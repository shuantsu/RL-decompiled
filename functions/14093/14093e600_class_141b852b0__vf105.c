/* class_141b852b0::vf105 @ 0x14093e600
 * name: class_141b852b0::vf105 (vtable); C name class_141b852b0__vf105
 * 1660 bytes, 49 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093e66c (indirect)
 *   0x14093e681 (indirect)
 *   0x14093e72e (indirect)
 *   0x14093e740 sub_140900c30
 *   0x14093e7b0 sub_14097a510
 *   0x14093e87d (indirect)
 *   0x14093e889 (indirect)
 *   0x14093e897 sub_140417690
 *   0x14093e8f5 sub_14092c6c0
 *   0x14093e9d7 sub_14093e040
 *   0x14093ea1b sub_1404649f0
 *   0x14093ec04 sub_140372d00
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141b852b0 (slot 105, overrides sub_14028edf0; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 105 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 105 of 0x141b86860 vtable_141b86860 [code]
 *   slot 105 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 105 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 105 of 0x141bace08 vtable_141bace08 [code]
 *   slot 105 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 105 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 105 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 105 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 105 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 105 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 105 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xcc_32, f0x288_64 */

struct s_14093e600_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e600_3) == 12, "");

struct s_14093e600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct class_240 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e600_1) == 72, "");

struct s_14093e600_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* pointer */
            uint8_t _pad_0x68[72];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[12];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint8_t _pad_0xe8[16];
            uint64_t f0xf8_64; /* struct s_14093e600_33 * */
            uint8_t _pad_0x100[64];
            uint32_t f0x140_32;
            uint32_t f0x144_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e600_32) == 328, "");

struct s_14093e600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e600_33) == 216, "");

struct s_14092cf40_1; /* likely: accessed elsewhere (types.h) */

struct s_14093e600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14093e600_35 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e600_34) == 44, "");

struct s_14093e600_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e600_35) == 60, "");

// 0x14093e600 class_141b852b0__vf105 (1660 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf105(struct class_141b852b0 *this, struct s_14093e600_1 *a2, void *a3, struct s_14093e600_3 *a4, uint32_t a5)
{
    uint64_t v1, v13, v19, v35, v36;
    int32_t v2, v11, v54;
    float v3, v5, v6, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v38, v39, v40, v41,
        v42, v43, v44, v47, v48, v50, v51, v52, v53;
    uint32_t v4, v8, v12, v14, v15, v16, v30, v34;
    struct s_14093e600_32 *v7, *v9, *v17, *v20;
    bool v10;
    struct s_14092cf40_1 *v18;
    struct s_14093e600_34 *v37;
    uint128_t v45, v46;
    struct s_14093e600_35 *v49;
    uint64_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[8];
    uint32_t local_280;
    uint8_t local_278[8];
    uint32_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint128_t local_258;
    uint8_t local_248[24];
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_c0;

    v1 = this->f0x288_64;
    local_2a8 = (uint64_t)a3;
    if (v1 == 0) {
        return 1;
    }
    if ((uint32_t)this->vt->vf133_Bytes(this) /* likely */ == 0) {
        v2 = 1;
    } else {
        v2 = (uint32_t)this->vt->vf134_Bytes(this) /* likely */;
    }
    v3 = a4->f0x0_f32;
    if (f32_unordered(v3, 0.0f)) {
        v4 = 0;
    } else if (f32_lessgreater(v3, 0.0f)) {
        v4 = 0;
    } else {
        v5 = a4->f0x4_f32;
        if (f32_unordered(v5, 0.0f)) {
            v4 = 0;
        } else if (f32_lessgreater(v5, 0.0f)) {
            v4 = 0;
        } else {
            v6 = a4->f0x8_f32;
            if (f32_unordered(v6, 0.0f)) {
                v4 = 0;
            } else if (!f32_lessgreater(v6, 0.0f)) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
    }
    if ((a5 & 0x20000) == 0) {
        v7 = (struct s_14093e600_32 *)this->f0x288_64;
        if ((v7->f0x144_32 != 0 && v4 == 0) || (v7->f0x140_32 != 0 && v4 != 0)) {
            if (v7->f0xf8_64 == 0) {
                return (uint32_t)0 == 0;
            }
            if (v2 < 1) {
                return (uint32_t)0 == 0;
            }
            v8 = 0;
            for (;;) {
                this->vt->vf135(this, local_298, v8) /* likely */;
                sub_140900c30(local_298, local_1e8, 1e-8f);
                v9 = (struct s_14093e600_32 *)this->f0x288_64;
                *(uint64_u *)&local_248[16] = 0;
                local_258 = 0;
                *(uint128_u *)local_248 = 0;
                local_230 = 0x3f800000;
                local_22c = 0xffffffff;
                local_228 = 0;
                local_218 = 0;
                local_208 = 0;
                local_200 = 0;
                local_1f8 = 0xffffffff;
                local_1f4 = 0;
                v10 = (uint32_t)sub_14097a510(v9->f0xf8_64 + 112, &local_258, local_298, local_1e8, local_2a8, a4) == 0;
                if (v10) break;
                v11 = v8 + 1;
                if (v11 >= v2) {
                    return v10 == 0;
                }
                v8 = v11;
            }
            v12 = *(uint32_u *)&local_248[20];
            a2->f0x1c_64 = *(uint64_u *)&local_248[12];
            v13 = *(uint64_u *)local_248;
            a2->f0x24_32 = v12;
            v14 = *(uint32_u *)&local_248[8];
            a2->f0x10_64 = v13;
            a2->f0x18_32 = v14;
            a2->f0x8_64 = this->f0x90_64;
            a2->f0x40_64 = (uint64_t)this;
            a2->f0x38_64 = *(uint64_u *)(*(uint64_u *)(this->f0x288_64 + 248) + 208);
            return v10 == 0;
        }
    }
    if (*(uint32_u *)(this->f0x288_64 + 184) == 0) {
        return (uint32_t)0 == 0;
    }
    if (v2 < 1) {
        return (uint32_t)0 == 0;
    }
    v15 = 0;
    for (;;) {
        this->vt->vf135(this, &local_258, v15) /* likely */;
        if ((uint32_t)this->vt->vf133_Bytes(this) /* likely */ == 0) {
            v16 = this->f0xcc_32;
        } else {
            v16 = (uint32_t)sub_140417690(&local_258);
        }
        v17 = (struct s_14093e600_32 *)this->f0x288_64;
        v18 = (struct s_14092cf40_1 *)local_2a8;
        local_1d0 = (uint64_t)v17;
        local_1d8 = (uint64_t)this;
        local_1c8 = 0;
        v19 = *(uint64_u *)v17->f0x60_64 + 88;
        local_1b8 = (uint64_t)&local_258;
        local_1c0 = v19;
        local_1b0 = v16;
        sub_14092c6c0(&local_1a8, v18, v18, a4, 0, &local_1d8, a2);
        v20 = (struct s_14093e600_32 *)this->f0x288_64;
        v21 = as_f32(local_f0);
        v22 = as_f32(local_ec);
        v23 = as_f32(local_e8);
        v24 = as_f32(local_168);
        local_c0 = 0x47c35000;
        v25 = v20->f0xd4_f32 - v22;
        v26 = v21 + v20->f0xdc_f32;
        v27 = v22 + v20->f0xe0_f32;
        v28 = v20->f0xd8_f32 - v23;
        v29 = v23 + v20->f0xe4_f32;
        if (!(v24 >= v20->f0xd0_f32 - v21) || !(v26 >= v24)) {
            v30 = 0;
            v31 = 100000.0f;
        } else {
            v32 = as_f32(local_164);
            if (!(v32 >= v25) || !(v27 >= v32)) {
                v30 = 0;
                v31 = 100000.0f;
            } else {
                v33 = as_f32(local_160);
                if (!(v33 >= v28) || !(v29 >= v33)) {
                    v30 = 0;
                    v31 = 100000.0f;
                } else {
                    v34 = v20->f0xc8_32;
                    v35 = v20->f0xe0_64;
                    v36 = v20->f0xb0_64;
                    *(uint128_u *)local_298 = *(uint128_u *)&v20->f0xd0_32;
                    *(uint64_u *)local_288 = v35;
                    *(uint64_u *)local_278 = 0;
                    local_270 = v34;
                    v30 = (uint32_t)sub_14093e040(v36, local_298, &local_1a8);
                    v31 = as_f32(local_c0);
                    v24 = as_f32(local_168);
                }
            }
        }
        if (v30 == 0) goto continue_14093e9f5;
        v37 = (struct s_14093e600_34 *)local_1a8;
        sub_1404649f0(v37->f0x20_64, local_298);
        v38 = as_f32(local_118);
        v39 = as_f32(local_11c);
        v40 = as_f32(local_114);
        v41 = *(float_u *)local_288 * v38 + *(float_u *)local_298 * v39 + *(float_u *)local_278 * v40 + as_f32(local_268) * 0.0f;
        v42 = *(float_u *)&local_288[4] * v38 + *(float_u *)&local_298[4] * v39 + *(float_u *)&local_278[4] * v40 + as_f32(local_264) * 0.0f;
        v43 = as_f32(local_280) * v38 + *(float_u *)&local_298[8] * v39 + as_f32(local_270) * v40 + as_f32(local_260) * 0.0f;
        v44 = v42 * v42 + v41 * v41 + v43 * v43;
        if (!(v44 > 1e-8f)) {
            v45 = 0;
            v46 = 0;
            v47 = 0.0f;
        } else {
            v48 = 1.0f / f32_sqrt(v44);
            v45 = (uint128_t)as_u32(v41 * v48);
            v46 = (uint128_t)as_u32(v42 * v48);
            v47 = v43 * v48;
        }
        if (0.0f > v37->f0x28_f32) {
            v45 = v45 ^ 0x80000000;
            v46 = v46 ^ 0x80000000;
            v47 = as_f32(as_u32(v47) ^ 0x80000000);
        }
        a2->f0x1c_64 = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
        a2->f0x24_f32 = v47;
        v49 = (struct s_14093e600_35 *)v37->f0x20_64;
        v50 = v38 * v31 + as_f32(local_164);
        v51 = v39 * v31 + v24;
        v52 = v40 * v31 + as_f32(local_160);
        v53 = v50 * v49->f0x18_f32 + v51 * v49->f0x8_f32 + v52 * v49->f0x28_f32 + v49->f0x38_f32;
        a2->f0x10_64 = ((uint64_t)as_u32(v50 * v49->f0x14_f32 + v51 * v49->f0x4_f32 + v52 * v49->f0x24_f32 + v49->f0x34_f32) << 32) | as_u32(v50 * v49->f0x10_f32 + v51 * v49->f0x0_f32 + v52 * v49->f0x20_f32 + v49->f0x30_f32);
        a2->f0x18_f32 = v53;
        sub_140372d00((void *)a2 + 28, 1e-8f);
        a2->f0x8_64 = this->f0x90_64;
        a2->f0x40_64 = (uint64_t)this;
        break;
    continue_14093e9f5:
        v54 = v15 + 1;
        if (v54 >= v2) break;
        v15 = v54;
    }
    return v30 == 0;
}
