/* class_141ce1b48::vf12 @ 0x140900e50
 * name: class_141ce1b48::vf12 (vtable); C name class_141ce1b48__vf12
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140900e59 sub_14091af60
 *   0x140900e61 sub_1409af990
 * tail calls:
 *   sub_1403aa140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1b48 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: void class_141ce1b48__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h */

// 0x140900e50 class_141ce1b48__vf12 (35 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__vf12(struct class_141ce1b48 *this)
{
    sub_14091af60(this);
    sub_1409af990(this);
    sub_1403aa140(this); return;
}
