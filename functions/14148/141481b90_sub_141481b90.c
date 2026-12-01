/* sub_141481b90 @ 0x141481b90
 * 158 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141481bbe sub_141480790
 *   0x141481bd8 sub_141481a30
 *   0x141481c01 sub_141481a30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141481b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141481a30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141481b90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141481b90_0) == 24, "");

// 0x141481b90 sub_141481b90 (158 bytes)
void sub_141481b90(struct s_141481b90_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
            return;
        }
        sub_141481a30(a1, a2, (a3 >> 2) + a3);
        a1->f0x8_64 = a3;
        return;
    }
    sub_141480790((a3 << 6) + a1->f0x0_64, v1 - a3);
    if (a3 < a1->f0x10_64 >> 1) {
        sub_141481a30(a1, a2, a3);
    }
    a1->f0x8_64 = a3;
    return;
}
