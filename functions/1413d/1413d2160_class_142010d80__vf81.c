/* class_142010d80::vf81 @ 0x1413d2160
 * name: class_142010d80::vf81 (vtable); C name class_142010d80__vf81
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 81, overrides virtual bool AK::WriteBytesCount::Reserve(int); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x142010d80 vtable_142010d80 [code]
 *   slot 81 of 0x142011168 vtable_142011168 [code]
 *   slot 81 of 0x142011a40 vtable_142011a40 [code]
 *   slot 81 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 81 of 0x142052d08 vtable_142052d08 [code]
 *   slot 81 of 0x142053880 vtable_142053880 [code]
 *   slot 81 of 0x142053f30 vtable_142053f30 [code]
 *   slot 81 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i32@rax class_142010d80__vf81(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420159c0::vf72 at 0x1414680c8, through class_1420159c0::vf81 (vf81_Reserve)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0xba_16 */

// 0x1413d2160 class_142010d80__vf81 (11 bytes)
// likely: the result (heuristic)
int32_t class_142010d80__vf81(struct class_142010d80 *this)
{
    return (uint32_t)this->f0xba_16 & 0xf;
}
