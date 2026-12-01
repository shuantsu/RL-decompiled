/* sub_1402d3310 @ 0x1402d3310
 * 43 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d3329 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402d3310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1402d3310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d3310_0) == 16, "");

// 0x1402d3310 sub_1402d3310 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1402d3310(struct s_1402d3310_0 *a1)
{
    uint64_t v1;

    a1->f0x8_64 = 0;
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
