/* class_141f224b0::vf11 @ 0x1410957b0
 * name: class_141f224b0::vf11 (vtable); C name class_141f224b0__vf11
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410957b9 class_141f21b98::vf11
 * tail calls:
 *   sub_141095e50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f224b0 (slot 11, overrides class_141f21b98::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141f224b0 vtable_141f224b0 [code]
 * interface:
 *   signature: void class_141f224b0__vf11(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f224b0; /* likely: a class, its layout is in types.h */

// 0x1410957b0 class_141f224b0__vf11 (27 bytes)
// likely: that there is no result (heuristic)
void class_141f224b0__vf11(struct class_141f224b0 *this)
{
    class_141f21b98__vf11((struct class_141f21b98 *)this);
    sub_141095e50(this); return;
}
