/* class_141eb5d58::vf8 @ 0x140f28cb0
 * name: class_141eb5d58::vf8 (vtable); C name class_141eb5d58__vf8
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28cb9 sub_1405c1700
 * tail calls:
 *   sub_140f16c20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eb5d58 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141eb5d58 vtable_141eb5d58 [code]
 * interface:
 *   signature: void class_141eb5d58__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h */

// 0x140f28cb0 class_141eb5d58__vf8 (27 bytes)
// likely: that there is no result (heuristic)
void class_141eb5d58__vf8(struct class_141eb5d58 *this)
{
    sub_1405c1700((struct class_141b7eaa0 *)this);
    sub_140f16c20(this); return;
}
