/* class_141b8e7e0::vf141 @ 0x1404e7af0
 * name: class_141b8e7e0::vf141 (vtable); C name class_141b8e7e0__vf141
 * 335 bytes, 30 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e7b5c sub_140506f30
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141b8e7e0 (slot 141, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 141 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 141 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf141(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xb0_64, f0xc3_8, f0xc4_8, f0xc5_8, f0xc7_8, f0xf8_64, f0x110_64, f0x134_32, f0x158_64 */

// 0x1404e7af0 class_141b8e7e0__vf141 (335 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf141(struct class_141b8e7e0 *this, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = *(uint64_u *)a2;
    if (v1 == 1150) {
        return 1;
    }
    if (v1 == 1151) {
        return (this->f0xa0_32 >> 7) & 1;
    }
    if (v1 != 1152) {
        if (v1 != 1153) {
            if (v1 != 1154) {
                if (v1 == 1155) {
                    if ((this->f0xa0_32 & 0x400) == 0 || this->f0x158_64 != 0) {
                        return 0;
                    }
                    return 1;
                }
                if (v1 - 1156 < 2) {
                    return 1;
                }
                if (v1 == 1158) {
                    return (this->f0xa0_32 & 0x3000) != 0;
                }
                if (v1 == 1159) {
                    return (this->f0xa0_32 & 0xf8000) != 0;
                }
                if (v1 != 1160) {
                    return 0;
                }
                return (this->f0xa0_32 >> 20) & 1;
            }
            if (!(this->f0x134_f32 > 0.0001f)) {
                return 0;
            }
            v2 = this->f0xc7_8;
        } else {
            if (this->f0x110_64 == 0) {
                return 0;
            }
            v2 = this->f0xc5_8;
        }
    } else {
        v3 = this->f0xc3_8;
        if (v3 != 2) {
            if (v3 != 0) {
                if (v3 != 1 || this->f0xb0_64 == 0) {
                    return 0;
                }
            } else if (this->f0xf8_64 == 0) {
                return 0;
            }
        }
        v2 = this->f0xc4_8;
    }
    if ((uint32_t)sub_140506f30(this, v2) == 0) {
        return 0;
    }
    return 1;
}
