/* class_141bd6a58::vf18 @ 0x140507680
 * name: class_141bd6a58::vf18 (vtable); C name class_141bd6a58__vf18
 * 39 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140507689 class_141bd6178::vf18
 *   0x140507694 (indirect)
 * tail calls:
 *   sub_14050d2b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6a58 (slot 18, overrides class_141bd6178::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h */

// 0x140507680 class_141bd6a58__vf18 (39 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf18(struct class_141bd6a58 *this, void *a2)
{
    class_141bd6178__vf18((struct class_141bd6178 *)this, a2);
    this->vt->vf134(this) /* likely */;
    sub_14050d2b0(this); return;
}
