/* class_141e4bd98::vf16 @ 0x140302180
 * name: class_141e4bd98::vf16 (vtable); C name class_141e4bd98__vf16
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140396360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b51420 u"CheckMemoryFragmentationLevel not implemented"
 * class: class_141e4bd98 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141e4bd98 vtable_141e4bd98 [code]
 * interface:
 *   signature: void class_141e4bd98__vf16(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

// 0x140302180 class_141e4bd98__vf16 (15 bytes)
// likely: that there is no result (heuristic)
void class_141e4bd98__vf16(uint64_t a1, struct s_140396360_0 *a2)
{
    sub_140396360(a2, u"CheckMemoryFragmentationLevel not implemented") /* likely */; return;
}
