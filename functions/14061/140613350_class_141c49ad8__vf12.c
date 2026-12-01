/* class_141c49ad8::vf12 @ 0x140613350
 * name: class_141c49ad8::vf12 (vtable); C name class_141c49ad8__vf12
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140613359 sub_140613830
 * tail calls:
 *   sub_1403aa140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c49ad8 (slot 12, overrides sub_1403aa140; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 12 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: void class_141c49ad8__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h */

// 0x140613350 class_141c49ad8__vf12 (27 bytes)
// likely: that there is no result (heuristic)
void class_141c49ad8__vf12(struct class_141c49ad8 *this)
{
    sub_140613830(this);
    sub_1403aa140(this); return;
}
