/* class_141b87058::vf22 @ 0x14041a1a0
 * name: class_141b87058::vf22 (vtable); C name class_141b87058__vf22
 * 98 bytes, 1 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b87058 (slot 22, overrides class_141b86e68::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x141b87058 vtable_141b87058 [code]
 * interface:
 *   signature: i32@rax class_141b87058__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b87058; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xf4_32, f0x104_32, f0x114_32, f0x124_32, f0x134_32, f0x144_32, f0x164_32, f0x174_32, f0x184_32, f0x194_32 */

// 0x14041a1a0 class_141b87058__vf22 (98 bytes)
// likely: the result (heuristic)
int32_t class_141b87058__vf22(struct class_141b87058 *this)
{
    uint32_t v1;

    v1 = this->f0xf4_32;
    return (uint32_t)((this->f0x194_32 + this->f0x174_32 + this->f0x134_32 + this->f0x104_32) * 28 + ((uint64_t)((uint32_t)((uint32_t)(v1 + ((uint64_t)(v1 + 26) << 1)) + ((uint64_t)(this->f0x164_32 * 3 + this->f0x184_32 + this->f0x144_32 + this->f0x124_32) << 2)) + this->f0xa4_32) << 3)) + ((uint64_t)(this->f0x114_32 * 5) << 2);
}
