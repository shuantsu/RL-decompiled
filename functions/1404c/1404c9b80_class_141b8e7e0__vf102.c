/* class_141b8e7e0::vf102 @ 0x1404c9b80
 * name: class_141b8e7e0::vf102 (vtable); C name class_141b8e7e0__vf102
 * 25 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c9b8f sub_1404ede20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8e7e0 (slot 102, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 102 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 102 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf102(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b90638::vf18 at 0x1404566cb, through class_141b90638::vf102
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

// 0x1404c9b80 class_141b8e7e0__vf102 (25 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf102(struct class_141b8e7e0 *this, uint32_t a2, uint32_t a3)
{
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    sub_1404ede20(this, shadow_3, a2, a3);
    return;
}
