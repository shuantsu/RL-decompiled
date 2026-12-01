/* class_141f1d6a8::vf1 @ 0x1410419e0
 * name: class_141f1d6a8::vf1 (vtable); C name class_141f1d6a8__vf1
 * 222 bytes, 26 blocks, 70 instructions; found by Pointer (Medium confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d6a8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1d6a8 vtable_141f1d6a8 [code]
 * interface:
 *   signature: i32@rax class_141f1d6a8__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d6a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xc_32, f0x10_32, f0x14_8, f0x16_16, f0x18_8 */

// 0x1410419e0 class_141f1d6a8__vf1 (222 bytes)
// likely: the result (heuristic)
int32_t class_141f1d6a8__vf1(struct class_141f1d6a8 *this, uint16_t a2, void *a3)
{
    uint8_t v1, v6;
    uint32_t v2, v3, v4, v5;
    uint16_t v7;

    if (a3 == NULL) {
        return 31;
    }
    if (a2 == 0) {
        v1 = *(uint8_t *)a3;
        if (this->f0x8_8 != v1) {
            this->f0x18_8 = this->f0x18_8 | 1;
        }
        this->f0x8_8 = v1;
        return 1;
    }
    if (a2 == 1) {
        v2 = *(uint32_u *)a3;
        v3 = this->f0xc_32 ^ v2;
        if ((uint8_t)v3 == 0) {
            if ((v3 & 0xf00) == 0 && (v3 & 0xfffff000) == 0) {
                this->f0xc_32 = v2;
                return 1;
            }
        }
        this->f0x18_8 = this->f0x18_8 | 2;
        this->f0xc_32 = v2;
        return 1;
    }
    if (a2 == 2) {
        v4 = *(uint32_u *)a3;
        v5 = this->f0x10_32 ^ v4;
        if ((uint8_t)v5 == 0) {
            if ((v5 & 0xf00) == 0 && (v5 & 0xfffff000) == 0) {
                this->f0x10_32 = v4;
                return 1;
            }
        }
        this->f0x18_8 = this->f0x18_8 | 4;
        this->f0x10_32 = v4;
        return 1;
    }
    if (a2 == 3) {
        v6 = *(uint8_t *)a3;
        if (this->f0x14_8 != v6) {
            this->f0x18_8 = this->f0x18_8 | 8;
        }
        this->f0x14_8 = v6;
        return 1;
    }
    if (a2 == 4) {
        v7 = *(uint16_u *)a3;
        if (this->f0x16_16 != v7) {
            this->f0x18_8 = this->f0x18_8 | 0x10;
        }
        this->f0x16_16 = v7;
        return 1;
    }
    return 31;
}
