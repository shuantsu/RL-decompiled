/* class_142094e80::vf47 @ 0x1418812b0
 * name: class_142094e80::vf47 (vtable); C name class_142094e80__vf47
 * 59 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418812c9 sub_14186eec0
 * tail calls:
 *   sub_1418f5b80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142094e80 (slot 47, overrides _purecall) [likely]
 * vtable slots:
 *   slot 47 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: void class_142094e80__vf47(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0x1dc_32 */

// 0x1418812b0 class_142094e80__vf47 (59 bytes)
// likely: that there is no result (heuristic)
void class_142094e80__vf47(struct class_142094e80 *this, float a2)
{
    this->f0x1dc_f32 = a2 * 0.5f;
    sub_14186eec0(this);
    sub_1418f5b80(this->f0xec_32, 1, __noarg, __noarg); return;
}
