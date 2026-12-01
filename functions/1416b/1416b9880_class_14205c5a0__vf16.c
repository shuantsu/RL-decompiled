/* class_14205c5a0::vf16 @ 0x1416b9880
 * name: class_14205c5a0::vf16 (vtable); C name class_14205c5a0__vf16
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b9889 class_14205c288::vf16
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c5a0 (slot 16, overrides class_14205c288::vf16) [likely]
 * vtable slots:
 *   slot 16 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i32@rax class_14205c5a0__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c288::vf18 at 0x1416b95eb, through class_14205c288::vf16
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_16 */

// 0x1416b9880 class_14205c5a0__vf16 (29 bytes)
// likely: the result (heuristic)
int32_t class_14205c5a0__vf16(struct class_14205c5a0 *this)
{
    class_14205c288__vf16((struct class_14205c288 *)this);
    this->f0xd8_16 = 0;
    return 0;
}
