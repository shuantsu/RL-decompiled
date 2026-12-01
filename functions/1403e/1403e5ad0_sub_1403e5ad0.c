/* sub_1403e5ad0 @ 0x1403e5ad0
 * 71 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e5add sub_14135c410
 *   0x1403e5afd (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403e5ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e5ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1403e5ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5ad0_0) == 16, "");

struct s_1403e5ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e5ad0_32) == 17, "");

// 0x1403e5ad0 sub_1403e5ad0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1403e5ad0(struct s_1403e5ad0_0 *a1)
{
    struct s_1403e5ad0_32 *v1;

    sub_14135c410();
    v1 = (struct s_1403e5ad0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x10_8 = 0;
        VCALL(a1, 0)(a1, 0) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
