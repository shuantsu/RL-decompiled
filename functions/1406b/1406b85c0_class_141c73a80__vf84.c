/* class_141c73a80::vf84 @ 0x1406b85c0
 * name: class_141c73a80::vf84 (vtable); C name class_141c73a80__vf84
 * 26 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c57a60 u"%s: Attempt to call base function on HttpBase interface. Mus..."
 *   0x141c57c28 u"GetContent"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c73a80 (slot 84, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 84 of 0x141c73a80 vtable_141c73a80 [code]
 *   slot 84 of 0x141c73d28 vtable_141c73d28 [code]
 *   slot 84 of 0x141c74008 vtable_141c74008 [code]
 * interface:
 *   signature: void class_141c73a80__vf84()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b85c0 class_141c73a80__vf84 (26 bytes)
// likely: that there is no result (heuristic)
void class_141c73a80__vf84(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s: Attempt to call base function on HttpBase interface. Must completely define all inherited functions when inheriting from an HttpBase class", u"GetContent") /* likely */; return;
}
