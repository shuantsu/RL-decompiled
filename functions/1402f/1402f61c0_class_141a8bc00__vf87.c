/* class_141a8bc00::vf87 @ 0x1402f61c0
 * name: class_141a8bc00::vf87 (vtable); C name class_141a8bc00__vf87
 * 26 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141a8c040 u"UProperty::SerializeItem"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141a8bc00 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141a8bc00 vtable_141a8bc00 [code]
 * interface:
 *   signature: void class_141a8bc00__vf87()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f61c0 class_141a8bc00__vf87 (26 bytes)
// likely: that there is no result (heuristic)
void class_141a8bc00__vf87(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UProperty::SerializeItem") /* likely */; return;
}
