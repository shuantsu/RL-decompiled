/* class_141b8cfe8::vf79 @ 0x140451280
 * name: class_141b8cfe8::vf79 (vtable); C name class_141b8cfe8__vf79
 * 38 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140451299 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141b8d2b0 u"USurface::GetSurfaceHeight"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b8cfe8 (slot 79, overrides class_141b8deb0::vf79; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141b8cfe8 vtable_141b8cfe8 [code]
 *   slot 79 of 0x141c07340 vtable_141c07340 [code]
 *   slot 79 of 0x141c08968 vtable_141c08968 [code]
 * interface:
 *   signature: void class_141b8cfe8__vf79()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140451280 class_141b8cfe8__vf79 (38 bytes)
// likely: that there is no result (heuristic)
void class_141b8cfe8__vf79(void)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"USurface::GetSurfaceHeight") /* likely */;
    return;
}
