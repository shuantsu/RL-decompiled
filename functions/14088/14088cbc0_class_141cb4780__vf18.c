/* class_141cb4780::vf18 @ 0x14088cbc0
 * name: class_141cb4780::vf18 (vtable); C name class_141cb4780__vf18
 * 46 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088cbd3 (indirect)
 * tail calls:
 *   sub_1405c0cc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb4780 (slot 18, overrides sub_1405c0cc0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141cb4780 vtable_141cb4780 [code]
 *   slot 18 of 0x141cb4e20 vtable_141cb4e20 [code]
 *   slot 18 of 0x141cb54c0 vtable_141cb54c0 [code]
 *   slot 18 of 0x141cb5b68 vtable_141cb5b68 [code]
 *   slot 18 of 0x141cb6210 vtable_141cb6210 [code]
 * interface:
 *   signature: void class_141cb4780__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb4780; /* likely: a class, its layout is in types.h */

// 0x14088cbc0 class_141cb4780__vf18 (46 bytes)
// likely: that there is no result (heuristic)
void class_141cb4780__vf18(struct class_141cb4780 *this, void *a2)
{
    this->vt->vf211_DumpTempAllocsToFile(this) /* likely */;
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}
