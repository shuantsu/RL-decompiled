/* class_141e75600::vf79 @ 0x140e2eb30
 * name: class_141e75600::vf79 (vtable); C name class_141e75600__vf79
 * 19 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e5c6f8 u"Not implemented"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e75600 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e75600 vtable_141e75600 [code]
 * interface:
 *   signature: void class_141e75600__vf79()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2eb30 class_141e75600__vf79 (19 bytes)
// likely: that there is no result (heuristic)
void class_141e75600__vf79(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Not implemented") /* likely */; return;
}
