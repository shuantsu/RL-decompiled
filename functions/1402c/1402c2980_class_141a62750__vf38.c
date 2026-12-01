/* class_141a62750::vf38 @ 0x1402c2980
 * name: class_141a62750::vf38 (vtable); C name class_141a62750__vf38
 * 488 bytes, 26 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c2a97 sub_14027f5e0
 *   0x1402c2af9 sub_14027f5e0
 *   0x1402c2b2c sub_14027f5e0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ac038 g_1422ac038 read 4
 *   0x1423b0754 g_1423b0754 read 1
 * class: class_141a62750 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf38(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0, xmm1}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b90e5, through class_141a62750::vf38
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x148_64 */

struct s_1402c2980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[44];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[52];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[144];
    union { uint32_t f0x20c_32; float f0x20c_f32; };
    union { uint32_t f0x210_32; float f0x210_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c2980_32) == 532, "");

// 0x1402c2980 class_141a62750__vf38 (488 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf38(struct class_141a62750 *this, float a2)
{
    uint64_t v1, v14, v16, v17, v18;
    int32_t v2, v19;
    struct s_1402c2980_32 *v3;
    uint32_t v4, v13;
    float v5, v6, v7, v8, v9, v10, v11, v12, v15;

    if ((int32_t)this->f0x13c_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x148_64);
        if (v3 == NULL) goto continue_b23;
        v4 = v3->f0xf4_32;
        if (v4 != 2 && v4 != 4) {
            v5 = v3->f0x164_f32;
            v6 = v3->f0x160_f32;
            v7 = v3->f0x168_f32;
            v8 = v3->f0x20c_f32;
            if (v8 * v8 > v6 * v6 + v5 * v5 + v7 * v7) {
                v9 = v3->f0x174_f32;
                v10 = v3->f0x170_f32;
                v11 = v3->f0x178_f32;
                v12 = v3->f0x210_f32;
                if (v12 * v12 > v10 * v10 + v9 * v9 + v11 * v11) {
                    v3->f0xf8_f32 = a2 + v3->f0xf8_f32;
                    goto L_b9;
                }
            }
            v3->f0xf8_32 = 0;
            sub_14027f5e0(v3, 0);
        }
    L_b9:
        v13 = v3->f0xf4_32;
        if (v13 == 4) goto continue_b23;
        if (*(uint8_t *)&g_1423b0754 != 0) {
            v14 = 1;
            sub_14027f5e0(v3, v14);
        } else {
            v15 = *(float_u *)&g_1422ac038;
            if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
                if (v13 - 2 >= 2) {
                    if (!(v3->f0xf8_f32 > *(float_u *)&g_1422ac038)) {
                        v16 = 1;
                        sub_14027f5e0(v3, v16);
                        goto continue_b23;
                    }
                }
                if ((v3->f0xe8_8 & 3) == 0) {
                    if (v13 == 1) {
                        sub_14027f5e0(v3, 3);
                    }
                    if (v3->f0xf4_32 == 2) {
                        v3->f0x128_32 = v3->f0x128_32 + 2;
                        *(uint128_u *)&v3->f0x170_32 = 0;
                        *(uint128_u *)&v3->f0x160_32 = 0;
                    }
                } else {
                    v17 = 2;
                    sub_14027f5e0(v3, v17);
                }
            } else {
                v18 = 1;
                sub_14027f5e0(v3, v18);
            }
        }
    continue_b23:
        v19 = v2 + 1;
        v1 = v1 + 8;
        v2 = v19;
    } while (v2 < (int32_t)this->f0x13c_32);
    return;
}
