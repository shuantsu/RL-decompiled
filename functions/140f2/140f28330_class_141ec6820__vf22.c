/* class_141ec6820::vf22 @ 0x140f28330
 * name: class_141ec6820::vf22 (vtable); C name class_141ec6820__vf22
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28339 sub_1403b2190
 * tail calls:
 *   sub_140f22160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec6820 (slot 22, overrides sub_1403b2190; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 22 of 0x141ec6820 vtable_141ec6820 [code]
 *   slot 22 of 0x141ec6eb8 vtable_141ec6eb8 [code]
 * interface:
 *   signature: void class_141ec6820__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h */

// 0x140f28330 class_141ec6820__vf22 (29 bytes)
// likely: that there is no result (heuristic)
void class_141ec6820__vf22(struct class_141ec6820 *this)
{
    sub_1403b2190(this);
    sub_140f22160(this, 0) /* likely */; return;
}
