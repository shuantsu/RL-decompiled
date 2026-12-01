/* class_141f1f458::vf8 @ 0x1410597d0
 * name: class_141f1f458::vf8 (vtable); C name class_141f1f458__vf8
 * 65 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410597e9 sub_141058e40
 *   0x1410597fc class_141f1c4b0::vf8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f458 (slot 8, overrides class_141f1c4b0::vf8; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 8 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: void class_141f1f458__vf8(i64 a0@rcx, v128 a1@xmm1, i8 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h */

// 0x1410597d0 class_141f1f458__vf8 (65 bytes)
// likely: that there is no result (heuristic)
void class_141f1f458__vf8(struct class_141f1f458 *this, uint128_t a2, uint8_t a3)
{
    if ((uint8_t)sub_141058e40(this) != 0) {
        class_141f1c4b0__vf8((struct class_141f1c4b0 *)this, a2, a3);
    }
    return;
}
