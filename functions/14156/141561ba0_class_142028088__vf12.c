/* class_142028088::vf12 @ 0x141561ba0
 * name: class_142028088::vf12 (vtable); C name class_142028088__vf12
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561ba7 sub_141622590
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142028088 (slot 12, overrides class_142025148::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142028088 vtable_142028088 [code]
 * interface:
 *   signature: i8@rax class_142028088__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

// 0x141561ba0 class_142028088__vf12 (19 bytes)
// likely: the result (heuristic)
int8_t class_142028088__vf12(uint64_t a1, void *a2, struct s_141622590_0 *a3)
{
    sub_141622590(a3, a2);
    return 1;
}
