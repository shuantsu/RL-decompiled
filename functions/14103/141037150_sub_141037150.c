/* sub_141037150 @ 0x141037150
 * 163 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103719c sub_14100bb40
 *   0x1410371af (indirect)
 *   0x1410371b9 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141037150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141037150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141037150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037150_0) == 24, "");

struct s_141037150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037150_1) == 24, "");

struct s_141037150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037150_32) == 101, "");

// 0x141037150 sub_141037150 (163 bytes)
// likely: the result (heuristic)
struct s_141037150_0 *sub_141037150(struct s_141037150_0 *a1, struct s_141037150_1 *a2)
{
    struct s_141037150_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_141037150_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_32;
        if (v2 > 1) {
            v3 = 1;
        } else if (v1->f0x64_8 == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v4 = v2 - 1;
        v1->f0x60_32 = v4;
        if (v2 == 1) {
            sub_14100bb40(v1);
        } else if (v3 != 0 && v4 <= 1 && v1->f0x64_8 != 0) {
            sub_14100bb40(v1);
        }
        if (v1->f0x60_32 == 0) {
            VCALL(v1, 0)(v1, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 0;
    return a1;
}
