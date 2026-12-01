/* class_142014750::vf5 @ 0x14141c4b0
 * name: class_142014750::vf5 (vtable); C name class_142014750__vf5
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142014750 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x142014750 vtable_142014750 [code]
 *   slot 5 of 0x1420147b8 vtable_1420147b8 [code]
 * interface:
 *   signature: i32@rax class_142014750__vf5(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x52_16 */

// 0x14141c4b0 class_142014750__vf5 (14 bytes)
// likely: the result (heuristic)
int32_t class_142014750__vf5(struct class_142014750 *this, uint16_t a2)
{
    this->f0x52_16 = this->f0x52_16 & 0xffbf;
    this->f0x52_16 = this->f0x52_16 | a2;
    return 0xffbf;
}
