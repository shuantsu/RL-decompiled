/* sub_14168c9a0 @ 0x14168c9a0
 * 365 bytes, 9 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168c9b8 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14168c9c9 sub_141691fb0
 *   0x14168c9d9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14168c9f4 (indirect)
 *   0x14168caaf getenv (import)
 *   0x14168cad2 sub_1411ebbd0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142057b60 "JPEGMEM"
 *   0x142057b68 "%ld%c"
 * interface:
 *   signature: void sub_14168c9a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168c9a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14168c9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c9a0_0) == 16, "");

struct s_14168c9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c9a0_32) == 148, "");

// 0x14168c9a0 sub_14168c9a0 (365 bytes)
// likely: that there is no result (heuristic)
void sub_14168c9a0(struct s_14168c9a0_0 *a1)
{
    struct s_14168c9a0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    a1->f0x8_64 = 0;
    shadow_1 = (uint32_t)AK__WriteBytesCount__Bytes();
    v1 = (struct s_14168c9a0_32 *)sub_141691fb0(__noarg, 152) /* likely */;
    if (v1 == NULL) {
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)(a1->f0x0_64 + 40) = 56;
        *(uint32_u *)(a1->f0x0_64 + 44) = 0;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v1->f0x5c_32 = 0x3b9aca00;
    v1->f0x0_64 = (uint64_t)sub_14168c560;
    v1->f0x8_64 = (uint64_t)sub_14168c3a0;
    v1->f0x10_64 = (uint64_t)sub_14168c470;
    v1->f0x18_64 = (uint64_t)sub_14168c2b0;
    v1->f0x20_64 = (uint64_t)sub_14168cdc0;
    v1->f0x28_64 = (uint64_t)sub_14168cd10;
    v1->f0x30_64 = (uint64_t)sub_14168cb30;
    v1->f0x38_64 = (uint64_t)sub_14168c150;
    v1->f0x40_64 = (uint64_t)sub_14168bfe0;
    v1->f0x48_64 = (uint64_t)sub_14168c850;
    v1->f0x50_64 = (uint64_t)sub_14168ce70;
    v1->f0x58_32 = shadow_1;
    v1->f0x68_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x70_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x90_32 = 152;
    a1->f0x8_64 = (uint64_t)v1;
    v2 = getenv("JPEGMEM") /* likely */;
    if (v2 == 0) {
        return;
    }
    shadow_0 = 120;
    if ((int32_t)sub_1411ebbd0(v2, "%ld%c", &shadow_1, &shadow_0) /* likely */ < 1) {
        return;
    }
    if (((shadow_0 - 77) & 0xdf) != 0) {
        v3 = shadow_1;
    } else {
        v3 = shadow_1 * 1000;
    }
    v1->f0x58_32 = v3 * 1000;
    return;
}
