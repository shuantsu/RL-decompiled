/* class_1420822e8::vf13 @ 0x1418176e0
 * name: class_1420822e8::vf13 (vtable); C name class_1420822e8__vf13
 * 56 bytes, 3 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420822e8 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: i64@rax class_1420822e8__vf13(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0x110_32 */

// 0x1418176e0 class_1420822e8__vf13 (56 bytes)
// likely: the result (heuristic)
uint64_t class_1420822e8__vf13(struct class_1420822e8 *this)
{
    int32_t v1;

    this->f0x110_32 = this->f0x110_32 + 1;
    v1 = this->f0x110_32;
    if (v1 >= (int32_t)((uint32_t)((this->f0xe8_64 - this->f0xe0_64) >> 3) - 1)) {
        return 0;
    }
    return *(uint64_u *)(this->f0xe0_64 + ((uint64_t)(uint32_t)(v1 + 1) << 3));
}
