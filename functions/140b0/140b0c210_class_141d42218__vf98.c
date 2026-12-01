/* class_141d42218::vf98 @ 0x140b0c210
 * name: class_141d42218::vf98 (vtable); C name class_141d42218__vf98
 * 865 bytes, 22 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0c271 sub_14038bc00
 *   0x140b0c335 (indirect)
 *   0x140b0c557 sqrt (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d42218 (slot 98, overrides class_141b842f8::vf98; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141d42218 vtable_141d42218 [code]
 *   slot 98 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 98 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf98(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 * virtual caller (likely): class_141d42218::vf81 at 0x140b0d5e9, through class_141d42218::vf98
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x100_32, f0x104_32, f0x108_32, f0x260_64, f0x280_64, f0x288_32, f0x2d0_32 */

struct s_140b0c210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c210_32) == 165, "");

struct s_140b0c210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c210_33) == 24, "");

struct s_140b0c210_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[284];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c210_34) == 296, "");

struct s_140b0c210_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c210_35) == 28, "");

// 0x140b0c210 class_141d42218__vf98 (865 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf98(struct class_141d42218 *this)
{
    struct s_140b0c210_32 *v1;
    float v2, v3, v4, v10, v11, v12, v18, v19, v20, v29, v30, v31;
    uint128_t v5, v6, v7, v21, v22, v23, v24, v25, v27, v28, v32, v33;
    uint64_t v8, v16;
    uint8_t v9;
    int32_t v13, v17;
    struct s_140b0c210_34 *v14;
    struct s_140b0c210_35 *v15;
    struct s_140b0c210_33 *v26;
    uint8_t local_b8[8];
    uint8_t local_a8[24];
    uint8_t local_90;

    if ((this->f0x2d0_32 & 0x2000) != 0) {
        return;
    }
    v1 = (struct s_140b0c210_32 *)this->f0x260_64;
    if (v1 == NULL || (v1->f0xa4_8 & 8) == 0) {
        v2 = this->f0x100_f32;
        v3 = this->f0x104_f32;
        v4 = this->f0x108_f32;
        if ((int32_t)this->f0x288_32 < 1) {
            v5 = (uint128_t)as_u32(v3);
            v6 = (uint128_t)as_u32(v4);
            v7 = (uint128_t)as_u32(v2);
        } else {
            v8 = 0;
            v9 = 1;
            v7 = (uint128_t)as_u32(v2);
            v10 = v3;
            v11 = v4;
            v12 = v2;
            v5 = (uint128_t)as_u32(v3);
            v6 = (uint128_t)as_u32(v4);
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v8 + this->f0x280_64);
                if (v14 == NULL || (int32_t)v14->f0x124_32 < 1) goto continue_b13;
                v15 = (struct s_140b0c210_35 *)VCALL(v14, 16)(v14, local_a8) /* likely */;
                if (v9 == 0) {
                    if (v15->f0x18_8 != 0) {
                        v7 = *(uint128_u *)v15;
                        v9 = v15->f0x18_32;
                        v16 = v15->f0x10_64;
                        *(uint64_u *)local_b8 = v16;
                        v10 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5));
                        v11 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6));
                        v12 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7));
                        v5 = *(uint32_u *)local_b8;
                        v6 = ((uint128_t)(uint32_t)(v16 >> 32) << 96) | (((uint128_t)(uint32_t)(v16 >> 32) << 64) | (((uint64_t)(uint32_t)(v16 >> 32) << 32) | (uint32_t)(v16 >> 32)));
                    }
                } else if (v15->f0x18_8 != 0) {
                    v7 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), v15->f0x0_f32)), 0, 32);
                    v10 = f32_min_x86(v10, v15->f0x4_f32);
                    v11 = f32_min_x86(v11, v15->f0x8_f32);
                    v12 = f32_max_x86(v12, v15->f0xc_f32);
                    v5 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), v15->f0x10_f32)), 0, 32);
                    v6 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), v15->f0x14_f32)), 0, 32);
                }
            continue_b13:
                v17 = v13 + 1;
                v8 = v8 + 8;
                v13 = v17;
            } while (v13 < (int32_t)this->f0x288_32);
            v3 = v10;
            v2 = v12;
            v4 = v11;
        }
        local_90 = 1;
        v18 = (as_f32((uint32_t)v5) - v3) * 0.5f * 0.1f;
        v19 = (as_f32((uint32_t)v6) - v4) * 0.5f * 0.1f;
        v20 = (v2 - as_f32((uint32_t)v7)) * 0.5f * 0.1f;
        v21 = insert128(v7, as_u32(as_f32((uint32_t)v7) - v20), 0, 32);
        *(uint64_u *)local_b8 = v_shuffle32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) + v18), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) + v19), 0, 32), 0, 4, 1, 5);
        v22 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), as_u32(v3 - v18), 0, 32);
        v23 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), as_u32(v4 - v19), 0, 32);
        v24 = insert128(v_shuffle32x4(v23, v23, 3, 1, 6, 4), as_u32(v2 + v20), 0, 32);
        v25 = v_shuffle32x4(v24, v24, 1, 2, 7, 4);
    } else {
        v26 = (struct s_140b0c210_33 *)sub_14038bc00((void *)v1 + 224, local_a8, (void *)this + 208);
        v25 = *(uint128_u *)v26;
        *(uint64_u *)local_b8 = v26->f0x10_64;
    }
    v27 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v28 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v29 = (as_f32((uint32_t)v_shuffle32x4(v25, v25, 3, 3, 7, 7)) - as_f32((uint32_t)v25)) * 0.5f;
    v30 = (*(float_u *)local_b8 - as_f32((uint32_t)v27)) * 0.5f;
    v31 = (*(float_u *)&local_b8[4] - as_f32((uint32_t)v28)) * 0.5f;
    this->f0xa4_f32 = v29 + as_f32((uint32_t)v25);
    this->f0xa8_f32 = v30 + as_f32((uint32_t)v27);
    this->f0xac_f32 = v31 + as_f32((uint32_t)v28);
    this->f0xb0_f32 = v29;
    this->f0xb4_f32 = v30;
    this->f0xb8_f32 = v31;
    v32 = v_fconvert32to64x2((uint64_t)as_u32(v30 * v30 + v29 * v29 + v31 * v31));
    if (0.0 > as_f64((uint64_t)v32)) {
        v33 = sqrt(v32, v32, v28, v27) /* likely */;
    } else {
        v33 = v_fsqrt64x2(v32);
    }
    this->f0xbc_f32 = (float)as_f64((uint64_t)v33);
    return;
}
