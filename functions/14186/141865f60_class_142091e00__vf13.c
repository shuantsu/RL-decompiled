/* class_142091e00::vf13 @ 0x141865f60
 * name: class_142091e00::vf13 (vtable); C name class_142091e00__vf13
 * 93 bytes, 9 blocks, 29 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142091e00 (slot 13, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 13 of 0x142091e00 vtable_142091e00 [code]
 *   slot 13 of 0x142099e90 vtable_142099e90 [code]
 *   slot 13 of 0x1420a11f0 vtable_1420a11f0 [code]
 * interface:
 *   signature: i64@rax class_142091e00__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

// 0x141865f60 class_142091e00__vf13 (93 bytes)
// likely: the result (heuristic)
uint64_t class_142091e00__vf13(struct class_142091e00 *this, void *a2)
{
    int64_t v1, v6;
    uint64_t v2, v3, v9;
    void *v4, *v7;
    uint32_t v5, v8;

    v1 = this->f0x60_64 - this->f0x58_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = this->f0x58_64;
    v3 = 0;
    for (;;) {
        v4 = (void *)(v2 + (v3 << 3));
        if ((uint64_t)a2 == *(uint64_u *)v4) break;
        v5 = (uint32_t)v3 + 1;
        v6 = this->f0x60_64 - v2;
        if (v5 >= (uint32_t)((uint64_t)v6 >> 3)) {
            return v6 >> 3;
        }
        v3 = v5;
    }
    v7 = (void *)this->f0x60_64;
    v8 = (uint32_t)(((uint64_t)v7 - v2) >> 3) - 1;
    if ((uint32_t)v3 == v8) {
        v9 = v8;
    } else {
        v9 = *(uint64_u *)(v7 - 8);
        *(uint64_u *)v4 = v9;
    }
    this->f0x60_64 = this->f0x60_64 - 8;
    return v9;
}
