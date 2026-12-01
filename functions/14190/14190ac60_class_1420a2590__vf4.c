/* class_1420a2590::vf4 @ 0x14190ac60
 * name: class_1420a2590::vf4 (vtable); C name class_1420a2590__vf4
 * 104 bytes, 9 blocks, 29 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x448_64, f0x450_64 */

// 0x14190ac60 class_1420a2590__vf4 (104 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf4(struct class_1420a2590 *this, uint64_t a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4;

    if ((uint32_t)((this->f0x450_64 - this->f0x448_64) >> 3) == 0) {
        return 0;
    }
    v1 = this->f0x448_64;
    v2 = 0;
    for (;;) {
        if (*(uint64_u *)(v1 + (v2 << 3)) == a2) break;
        v3 = (uint32_t)v2 + 1;
        if (v3 >= (uint32_t)((this->f0x450_64 - v1) >> 3)) {
            return v3;
        }
        v2 = v3;
    }
    v4 = (void *)this->f0x450_64;
    if ((uint32_t)v2 != (uint32_t)(((uint64_t)v4 - v1) >> 3) - 1) {
        v5 = *(uint64_u *)(v4 - 8);
        *(uint64_u *)(v1 + ((uint64_t)(uint32_t)v2 << 3)) = v5;
        v2 = v5;
    }
    this->f0x450_64 = this->f0x450_64 - 8;
    return v2;
}
