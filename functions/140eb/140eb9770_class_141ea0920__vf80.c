/* class_141ea0920::vf80 @ 0x140eb9770
 * name: class_141ea0920::vf80 (vtable); C name class_141ea0920__vf80
 * 26 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141ea0bd0 u"UBTNode::Abort"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ea0920 (slot 80, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 80 of 0x141ea0920 vtable_141ea0920 [code]
 *   slot 80 of 0x141ea0bf0 vtable_141ea0bf0 [code]
 *   slot 80 of 0x141ea0e80 vtable_141ea0e80 [code]
 *   slot 80 of 0x141ea1110 vtable_141ea1110 [code]
 *   slot 80 of 0x141ea13a0 vtable_141ea13a0 [code]
 *   slot 80 of 0x141ea1638 vtable_141ea1638 [code]
 *   slot 80 of 0x141ea18d0 vtable_141ea18d0 [code]
 *   slot 80 of 0x141ea1b70 vtable_141ea1b70 [code]
 *   slot 80 of 0x141ea1e00 vtable_141ea1e00 [code]
 * interface:
 *   signature: void class_141ea0920__vf80()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea1e00::vf79 at 0x140eedfc3, through class_141ea1e00::vf80
 * virtual caller (likely): class_141ea1e00::vf79 at 0x140eedfd9, through class_141ea1e00::vf80
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eb9770 class_141ea0920__vf80 (26 bytes)
// likely: that there is no result (heuristic)
void class_141ea0920__vf80(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UBTNode::Abort") /* likely */; return;
}
