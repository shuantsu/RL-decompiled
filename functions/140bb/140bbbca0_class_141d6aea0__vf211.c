/* class_141d6aea0::vf211 @ 0x140bbbca0
 * name: class_141d6aea0::vf211 (vtable); C name class_141d6aea0__vf211
 * 24 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140396550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d6a400 u"Mirroring operations not supported on destructible actors!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d6aea0 (slot 211, introduced)
 * vtable slots:
 *   slot 211 of 0x141d6aea0 vtable_141d6aea0 [code]
 * interface:
 *   signature: void class_141d6aea0__vf211()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbbca0 class_141d6aea0__vf211 (24 bytes)
// likely: that there is no result (heuristic)
void class_141d6aea0__vf211(void)
{
    sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Mirroring operations not supported on destructible actors!") /* likely */; return;
}
