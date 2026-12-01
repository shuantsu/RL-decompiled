/* class_141b7c078::vf9 @ 0x1403e9b60
 * name: class_141b7c078::vf9 (vtable); C name class_141b7c078__vf9
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7c078 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141b7c078 vtable_141b7c078 [code]
 * interface:
 *   signature: v128@xmm0 class_141b7c078__vf9(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c078; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x1403e9b60 class_141b7c078__vf9 (9 bytes)
// likely: the result (heuristic)
uint128_t class_141b7c078__vf9(struct class_141b7c078 *this)
{
    return v_sitof32x4((uint128_t)this->f0x18_32);
}
