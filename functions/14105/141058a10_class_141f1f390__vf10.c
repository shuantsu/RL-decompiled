/* class_141f1f390::vf10 @ 0x141058a10
 * name: class_141f1f390::vf10 (vtable); C name class_141f1f390__vf10
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1f390 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1f390 vtable_141f1f390 [code]
 * interface:
 *   signature: i32@rax class_141f1f390__vf10(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141058a10 class_141f1f390__vf10 (12 bytes)
// likely: the result (heuristic)
int32_t class_141f1f390__vf10(struct class_141f1f390 *this, uint16_t a2)
{
    return *(uint32_u *)(this->f0x8_64 + ((uint64_t)a2 << 3) + 4);
}
