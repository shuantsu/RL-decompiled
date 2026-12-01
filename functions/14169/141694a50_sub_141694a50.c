/* sub_141694a50 @ 0x141694a50
 * 187 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141694a68 (indirect)
 *   0x141694abb (indirect)
 *   0x141694ae0 (indirect)
 *   0x141694ae5 sub_1416947f0
 *   0x141694aed sub_141694680
 * tail calls:
 *   sub_141694490
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141694a50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141694a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* struct s_141694a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694a50_0) == 624, "");

struct s_141694a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694a50_32) == 120, "");

// 0x141694a50 sub_141694a50 (187 bytes)
// likely: that there is no result (heuristic)
void sub_141694a50(struct s_141694a50_0 *a1)
{
    struct s_141694a50_32 *v1;

    v1 = (struct s_141694a50_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 152) /* likely */;
    a1->f0x268_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141695260;
    v1->f0x10_64 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    v1->f0x18_64 = (uint64_t)sub_141694bb0;
    v1->f0x70_64 = 0;
    v1->f0x50_64 = 0;
    if ((int32_t)a1->f0x7c_32 >= 5) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 57;
        *(uint32_u *)(a1->f0x0_64 + 44) = 4;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if ((int32_t)a1->f0x6c_32 >= 257) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 59;
        *(uint32_u *)(a1->f0x0_64 + 44) = 256;
        VCALL(a1, 0)(a1) /* likely */;
    }
    sub_1416947f0(a1);
    sub_141694680(a1);
    if (a1->f0x64_32 != 2) {
        return;
    }
    sub_141694490(a1); return;
}
