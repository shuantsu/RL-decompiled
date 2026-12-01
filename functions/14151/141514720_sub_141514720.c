/* sub_141514720 @ 0x141514720
 * 182 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141514760 sub_141466290
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141514720(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d7310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141514720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141514720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514720_0) == 64, "");

struct s_141514720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514720_32) == 264, "");

// 0x141514720 sub_141514720 (182 bytes)
// likely: that there is no result (heuristic)
void sub_141514720(struct s_141514720_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_141514720_32 *v3;

    if (a1->f0x28_64 < 2) {
        v1 = a1->f0x0_64;
        a1->f0x0_64 = v1 + 8;
        v2 = (void *)a1->f0x0_64;
        if (v1 != -8) {
            *(uint64_u *)v2 = 0;
            return;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
        v3->f0x100_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)v3;
        sub_141466290((void *)a1 + 32, a1->f0x28_64 - 1);
        v4 = *(uint64_u *)(a1->f0x20_64 + (a1->f0x28_64 << 3) - 8);
        v5 = a1->f0x28_64;
        a1->f0x8_64 = v4;
        a1->f0x10_64 = v4 + 256;
        a1->f0x0_64 = v4 + 248;
        if (v5 < 2) {
            a1->f0x18_64 = v4;
            return;
        }
        a1->f0x18_64 = *(uint64_u *)(a1->f0x20_64 + (v5 << 3) - 16) + 248;
    }
    return;
}
