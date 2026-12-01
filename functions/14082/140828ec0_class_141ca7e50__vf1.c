/* class_141ca7e50::vf1 @ 0x140828ec0
 * name: class_141ca7e50::vf1 (vtable); C name class_141ca7e50__vf1
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140a8fd30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141ca7e50 (slot 1, overrides sub_140279090) [likely]
 * vtable slots:
 *   slot 1 of 0x141ca7e50 vtable_141ca7e50 [code]
 * interface:
 *   signature: i64@rax class_141ca7e50__vf1()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140828ec0 class_141ca7e50__vf1 (17 bytes)
// likely: the result (heuristic)
uint64_t class_141ca7e50__vf1(void)
{
    return sub_140a8fd30(&g_142505eb0, 59);
}
