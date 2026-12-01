/* class_14207d4d0::vf97 @ 0x1417de7f0
 * name: class_14207d4d0::vf97 (vtable); C name class_14207d4d0__vf97
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417de808 sub_1418586e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 97, introduced)
 * vtable slots:
 *   slot 97 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf97(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x560_32 */

// 0x1417de7f0 class_14207d4d0__vf97 (42 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf97(struct class_14207d4d0 *this, uint16_t a2, uint16_t a3, uint32_t a4)
{
    sub_1418586e0((void *)this + 968, a2, a3, a4, 1);
    this->f0x560_32 = this->f0x560_32 | 8;
    return;
}
