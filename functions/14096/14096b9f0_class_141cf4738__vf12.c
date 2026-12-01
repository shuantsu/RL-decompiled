/* class_141cf4738::vf12 @ 0x14096b9f0
 * name: class_141cf4738::vf12 (vtable); C name class_141cf4738__vf12
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096b9fb sub_140981d50
 * tail calls:
 *   sub_1403aa140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf4738 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141cf4738 vtable_141cf4738 [code]
 * interface:
 *   signature: void class_141cf4738__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141cf4738; /* likely: a class, its layout is in types.h */

// 0x14096b9f0 class_141cf4738__vf12 (29 bytes)
// likely: that there is no result (heuristic)
void class_141cf4738__vf12(struct class_141cf4738 *this)
{
    sub_140981d50(this, 0);
    sub_1403aa140(this); return;
}
