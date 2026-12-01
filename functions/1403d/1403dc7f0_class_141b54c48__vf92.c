/* class_141b54c48::vf92 @ 0x1403dc7f0
 * name: class_141b54c48::vf92 (vtable); C name class_141b54c48__vf92
 * 40 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc802 sub_1402d3fe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b54c48 (slot 92, overrides class_141a8bc00::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: i32@rax class_141b54c48__vf92(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x1403dc7f0 class_141b54c48__vf92 (40 bytes)
// likely: the result (heuristic)
int32_t class_141b54c48__vf92(uint64_t a1, struct s_1402d3fe0_0 *a2, void *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    sub_1402d3fe0(a2, *(uint64_u *)a3);
    return 1;
}
