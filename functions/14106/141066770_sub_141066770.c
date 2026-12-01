/* sub_141066770 @ 0x141066770
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106677c (indirect)
 * tail calls:
 *   sub_141023a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20180 (slot 10, overrides _purecall; also inherited by 4 classes) [likely]
 * class: class_141f20180 (slot 12, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 12 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 10 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 12 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 10 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 12 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 10 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 12 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 10 of 0x141f20180 vtable_141f20180 [code]
 *   slot 12 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: void sub_141066770(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410328ef, through class_141f1ced8::vf12 (vf12__purecall)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032c37, through class_141f1ced8::vf10 (vf10__purecall)
 */
struct class_141f20180; /* likely: a class, its layout is in types.h */

// 0x141066770 sub_141066770 (38 bytes)
// likely: that there is no result (heuristic)
void sub_141066770(struct class_141f20180 *this)
{
    this->vt->vf14__purecall(this) /* likely */;
    sub_141023a40(this == NULL ? 0 : (uint64_t)this - 24); return;
}
