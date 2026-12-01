/* class_141a60a38::vf11 @ 0x14027da40
 * name: class_141a60a38::vf11 (vtable); C name class_141a60a38__vf11
 * 91 bytes, 6 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141a60a38 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: void class_141a60a38__vf11(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x40_16, f0x42_16, f0x48_64, f0x50_16 */

// 0x14027da40 class_141a60a38__vf11 (91 bytes)
// likely: that there is no result (heuristic)
void class_141a60a38__vf11(struct class_141a60a38 *this)
{
    uint16_t v1, v2, v4, v5;
    uint64_t v3;

    if (this->f0x40_16 != 0) {
        return;
    }
    v1 = this->f0x42_16;
    this->f0x50_16 = 1;
    if (v1 < 2) {
        v2 = v1;
    } else {
        v3 = 1;
        do {
            v4 = v3 + 1;
            *(uint16_u *)((uint64_t)(uint16_t)v3 * 96 + this->f0x48_64 + 64) = v4;
            v5 = this->f0x42_16;
            v3 = v4;
        } while (v4 < v5);
        v2 = v5;
    }
    *(uint16_u *)((uint64_t)v2 * 96 + this->f0x48_64 - 32) = 0;
    return;
}
