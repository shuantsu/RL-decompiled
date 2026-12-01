/* class_142010a78::vf79 @ 0x1413cd0e0
 * name: class_142010a78::vf79 (vtable); C name class_142010a78__vf79
 * 14 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010a78 (slot 79, overrides virtual bool AK::WriteBytesCount::Reserve(int); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x142010a78 vtable_142010a78 [code]
 *   slot 79 of 0x142010d80 vtable_142010d80 [code]
 *   slot 79 of 0x142011168 vtable_142011168 [code]
 *   slot 79 of 0x142011a40 vtable_142011a40 [code]
 *   slot 79 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 79 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 79 of 0x142052058 vtable_142052058 [code]
 *   slot 79 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 79 of 0x142052d08 vtable_142052d08 [code]
 *   slot 79 of 0x142053880 vtable_142053880 [code]
 *   slot 79 of 0x142053f30 vtable_142053f30 [code]
 *   slot 79 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i32@rax class_142010a78__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010a78::~class_142010a78 at 0x1413ca489, through class_142010a78::vf79 (vf79_Reserve)
 * virtual caller (likely): class_142010a78::~class_142010a78 at 0x1413ca4b1, through class_142010a78::vf79 (vf79_Reserve)
 * virtual caller (likely): class_142011168::vf65 at 0x1413d335b, through class_142011168::vf79 (vf79_Reserve)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x88_16 */

// 0x1413cd0e0 class_142010a78__vf79 (14 bytes)
// likely: the result (heuristic)
int32_t class_142010a78__vf79(struct class_142010a78 *this)
{
    return ((uint32_t)this->f0x88_16 >> 2) & 1;
}
