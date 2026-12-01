/* class_142012460::vf1 @ 0x1413f5e90
 * name: class_142012460::vf1 (vtable); C name class_142012460__vf1
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012460 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142012460 vtable_142012460 [code]
 * interface:
 *   signature: i32@rax class_142012460__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x58_8 */

// 0x1413f5e90 class_142012460__vf1 (14 bytes)
// likely: the result (heuristic)
int32_t class_142012460__vf1(struct class_142012460 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    this->f0x58_8 = a5;
    return 1;
}
