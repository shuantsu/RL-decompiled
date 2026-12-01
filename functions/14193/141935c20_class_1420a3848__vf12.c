/* class_1420a3848::vf12 @ 0x141935c20
 * name: class_1420a3848::vf12 (vtable); C name class_1420a3848__vf12
 * 158 bytes, 7 blocks, 42 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i64@rax class_1420a3848__vf12(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_8, f0xf0_64, f0x100_64, f0x108_32 */

// 0x141935c20 class_1420a3848__vf12 (158 bytes)
// likely: the result (heuristic)
uint64_t class_1420a3848__vf12(struct class_1420a3848 *this, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = this->f0xd0_32;
    v2 = a2 & 0x3ffff;
    if (v2 >= this->f0xd8_32 * v1) {
        return 0;
    }
    if (v2 >> 5 < this->f0x108_32 && (*(uint32_u *)(this->f0x100_64 + ((uint64_t)v2 >> 5 << 2)) >> (a2 & 0x1f)) & 1) {
        if (this->f0xd4_32 != 1) {
            return ((v1 - 1) & (uint64_t)v2) * 96 + *(uint64_u *)(this->f0xf0_64 + ((uint64_t)v2 >> (this->f0xdc_8 & 0x3f) << 3));
        }
        return (uint64_t)v2 * 96 + *(uint64_u *)this->f0xf0_64;
    }
    return 0;
}
