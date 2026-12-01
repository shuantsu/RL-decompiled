/* sub_14145f7e0 @ 0x14145f7e0
 * 68 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145f7f0 sub_14145f830
 *   0x14145f7fb sub_14145f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145f7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f7e0_0) == 43, "");

struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

// 0x14145f7e0 sub_14145f7e0 (68 bytes)
// likely: that there is no result (heuristic)
void sub_14145f7e0(struct s_14145f7e0_0 *a1, struct s_14145f830_1 *a2, uint64_t a3)
{
    uint8_t v1;

    sub_14145f830(a1, a2, a3);
    sub_14145f680(a1, a3);
    v1 = a1->f0x2a_8;
    a1->f0x28_16 = a1->f0x28_16 + 1;
    a1->f0x20_64 = 0;
    if ((v1 & 2) != 0) {
        a1->f0x2a_8 = v1 | 1;
    }
    return;
}
