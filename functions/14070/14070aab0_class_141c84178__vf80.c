/* class_141c84178::vf80 @ 0x14070aab0
 * name: class_141c84178::vf80 (vtable); C name class_141c84178__vf80
 * 36 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c84178 (slot 80, overrides sub_14028b4b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141c84178 vtable_141c84178 [code]
 *   slot 80 of 0x141c880c0 vtable_141c880c0 [code]
 * interface:
 *   signature: f32@xmm0 class_141c84178__vf80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84178; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x14070aab0 class_141c84178__vf80 (36 bytes)
// likely: the result (heuristic)
float class_141c84178__vf80(struct class_141c84178 *this, int32_t a2)
{
    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        return 0.0f;
    }
    return *(float_u *)(this->f0xc8_64 + (int64_t)a2 * 12);
}
