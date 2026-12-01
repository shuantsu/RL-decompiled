/* class_141d67090::vf82 @ 0x140baa360
 * name: class_141d67090::vf82 (vtable); C name class_141d67090__vf82
 * 26 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141d67348 u"UChannel::ReceivedBunch"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d67090 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141d67090 vtable_141d67090 [code]
 * interface:
 *   signature: i64@rax class_141d67090__vf82()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140baa360 class_141d67090__vf82 (26 bytes)
// likely: the result (heuristic)
uint64_t class_141d67090__vf82(void)
{
    return sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UChannel::ReceivedBunch") /* likely */;
}
