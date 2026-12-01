/* class_141c10478::vf82 @ 0x140828180
 * name: class_141c10478::vf82 (vtable); C name class_141c10478__vf82
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14094bd90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c10478 (slot 82, overrides sub_140828100; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141c10478 vtable_141c10478 [code]
 *   slot 82 of 0x141c10b38 vtable_141c10b38 [code]
 * interface:
 *   signature: void class_141c10478__vf82()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c10478::vf215 at 0x1405b9793, through class_141c10478::vf82
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140830e68, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834298, through class_141b7eaa0::vf82
 */
struct s_14094bd90_0; /* likely: accessed elsewhere (types.h) */

// 0x140828180 class_141c10478__vf82 (12 bytes)
// likely: that there is no result (heuristic)
void class_141c10478__vf82(void)
{
    sub_14094bd90(*(uint64_u *)&g_1424ffc98); return;
}
