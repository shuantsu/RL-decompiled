/* class_1420a2590::vf84 @ 0x141905f30
 * name: class_1420a2590::vf84 (vtable); C name class_1420a2590__vf84
 * 81 bytes, 4 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x388_64, f0x390_64 */

// 0x141905f30 class_1420a2590__vf84 (81 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf84(struct class_1420a2590 *this, void *a2)
{
    int64_t v1, v6;
    uint64_t v2, v3, v4;
    uint32_t v5;

    v1 = this->f0x390_64 - this->f0x388_64;
    if ((uint32_t)((uint64_t)v1 >> 2) == 0) {
        v2 = v1 >> 2;
    } else {
        v3 = 0;
        do {
            v4 = v3 << 2;
            v5 = (uint32_t)v3 + 1;
            *(uint32_u *)(a2 + v4) = *(uint32_u *)(v4 + this->f0x388_64);
            v6 = this->f0x390_64 - this->f0x388_64;
            v3 = v5;
        } while (v5 < (uint32_t)((uint64_t)v6 >> 2));
        v2 = v6 >> 2;
    }
    return v2;
}
