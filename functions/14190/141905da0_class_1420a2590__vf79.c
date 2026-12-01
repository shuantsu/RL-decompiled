/* class_1420a2590::vf79 @ 0x141905da0
 * name: class_1420a2590::vf79 (vtable); C name class_1420a2590__vf79
 * 192 bytes, 1 blocks, 43 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i32@rax class_1420a2590__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x250_64, f0x2d8_64, f0x2e0_64, f0x320_64, f0x328_64, f0x338_64, f0x340_64, f0x368_64, f0x370_64 */

// 0x141905da0 class_1420a2590__vf79 (192 bytes)
// likely: the result (heuristic)
int32_t class_1420a2590__vf79(struct class_1420a2590 *this)
{
    return (uint32_t)((((uint32_t)((this->f0x2e0_64 - this->f0x2d8_64) >> 3) + 2 + (uint32_t)((int64_t)(this->f0x340_64 - this->f0x338_64) / 48 * 3)) << 4) + ((uint64_t)((uint32_t)((int64_t)(this->f0x328_64 - this->f0x320_64) / 20 + (((int64_t)(this->f0x370_64 - this->f0x368_64) / 40) << 1)) * 5) << 2)) + (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4) * 70;
}
