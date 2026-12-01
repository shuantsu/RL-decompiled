/* class_141b8deb0::vf101 @ 0x1404564f0
 * name: class_141b8deb0::vf101 (vtable); C name class_141b8deb0__vf101
 * 26 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141b8e420 u"UMaterialInterface::OverrideTexture"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b8deb0 (slot 101, introduced)
 * vtable slots:
 *   slot 101 of 0x141b8deb0 vtable_141b8deb0 [code]
 * interface:
 *   signature: void class_141b8deb0__vf101()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404564f0 class_141b8deb0__vf101 (26 bytes)
// likely: that there is no result (heuristic)
void class_141b8deb0__vf101(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UMaterialInterface::OverrideTexture") /* likely */; return;
}
