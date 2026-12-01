/* class_141c076c0::vf80 @ 0x14058f8e0
 * name: class_141c076c0::vf80 (vtable); C name class_141c076c0__vf80
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c076c0 (slot 80, overrides class_141b8deb0::vf80; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 80 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 80 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 80 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 80 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: v128@xmm0 class_141c076c0__vf80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x1f8_32 */

// 0x14058f8e0 class_141c076c0__vf80 (12 bytes)
// likely: the result (heuristic)
uint128_t class_141c076c0__vf80(struct class_141c076c0 *this)
{
    return v_sitof32x4((uint128_t)this->f0x1f8_32);
}
