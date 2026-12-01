/* class_1420a2590::vf94 @ 0x141906bd0
 * name: class_1420a2590::vf94 (vtable); C name class_1420a2590__vf94
 * 189 bytes, 7 blocks, 44 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 94, introduced)
 * vtable slots:
 *   slot 94 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf94(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x248_64, f0x250_64, f0x290_64 */

// 0x141906bd0 class_1420a2590__vf94 (189 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf94(struct class_1420a2590 *this)
{
    int64_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->f0x88_32 = 0;
    v1 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v1 >> 4) < 4) {
        v2 = 0;
    } else {
        v3 = ((uint32_t)((v1 >> 4) - 4) >> 2) + 1;
        v4 = 0;
        v5 = v3;
        do {
            v4 = v4 + 48;
            v6 = v4 + this->f0x290_64;
            *(uint64_u *)(v6 - 48) = 0;
            *(uint32_u *)(v6 - 40) = 0;
            v7 = this->f0x290_64 + v4;
            *(uint64_u *)(v7 - 36) = 0;
            *(uint32_u *)(v7 - 28) = 0;
            v8 = this->f0x290_64 + v4;
            *(uint64_u *)(v8 - 24) = 0;
            *(uint32_u *)(v8 - 16) = 0;
            v9 = v4 + this->f0x290_64;
            *(uint64_u *)(v9 - 12) = 0;
            *(uint32_u *)(v9 - 4) = 0;
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = v3 << 2;
    }
    if (v2 < (uint32_t)((uint64_t)v1 >> 4)) {
        v10 = (uint64_t)v2 * 12;
        v11 = (uint32_t)((uint64_t)v1 >> 4) - v2;
        do {
            v10 = v10 + 12;
            v12 = v10 + this->f0x290_64;
            *(uint64_u *)(v12 - 12) = 0;
            *(uint32_u *)(v12 - 4) = 0;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    return;
}
