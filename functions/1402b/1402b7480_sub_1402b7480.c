/* sub_1402b7480 @ 0x1402b7480
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 26, introduced)
 * class: class_141a62750 (slot 27, introduced)
 * vtable slots:
 *   slot 26 of 0x141a62750 vtable_141a62750 [code]
 *   slot 27 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: i64@rax sub_1402b7480(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf5 at 0x1402b73bf, through class_141a62750::vf27
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x128_64 */

// 0x1402b7480 sub_1402b7480 (15 bytes)
// likely: the result (heuristic)
uint64_t sub_1402b7480(struct class_141a62750 *this, int32_t a2)
{
    return *(uint64_u *)(this->f0x128_64 + ((int64_t)a2 << 3));
}
