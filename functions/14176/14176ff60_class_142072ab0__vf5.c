/* class_142072ab0::vf5 @ 0x14176ff60
 * name: class_142072ab0::vf5 (vtable); C name class_142072ab0__vf5
 * 10 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142072ab0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142072ab0 vtable_142072ab0 [code]
 * interface:
 *   signature: i8@rax class_142072ab0__vf5(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072ab0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x14176ff60 class_142072ab0__vf5 (10 bytes)
// likely: the result (heuristic)
int8_t class_142072ab0__vf5(struct class_142072ab0 *this, uint64_t a2, uint32_t a3)
{
    return a3 > this->f0x8_32;
}
