/* class_141cdf598::vf98 @ 0x1408e31b0
 * name: class_141cdf598::vf98 (vtable); C name class_141cdf598__vf98
 * 1839 bytes, 72 blocks, 376 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e31cc sub_14094d270
 *   0x1408e32bd sub_1405bdc20
 *   0x1408e345b sub_140965170
 *   0x1408e3468 sub_140410820
 *   0x1408e34d9 sub_140965170
 *   0x1408e34e6 sub_140410820
 *   0x1408e3526 class_141b842f8::vf98
 *   0x1408e3595 sub_14038bf60
 *   0x1408e3635 sub_140906ef0
 *   0x1408e3691 sub_1408da9c0
 *   0x1408e371a sub_1408da9c0
 *   0x1408e372b sub_14038bc00
 *   0x1408e37c0 sqrt (import)
 *   0x1408e37db sub_140412cd0
 *   0x1408e3895 sub_1409a2890
 * structure: 34 ifs, 0 switches, 1 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 98, overrides class_141b842f8::vf98; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 98 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 98 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 98 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 98 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 98 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 98 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 98 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 98 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb0_32, f0xb4_32, f0xb4_64, f0xb8_32, f0xbc_32, f0x186_8, f0x18c_8, f0x18c_32, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x248_32, f0x280_64, f0x2f0_64, … (23 in all) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e31b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[17];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[46];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_32) == 249, "");

struct s_1408e31b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[252];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[24];
    uint64_t f0x1f0_64; /* pointer */
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_33) == 508, "");

struct s_1408e31b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[448];
    uint64_t f0x280_64; /* struct s_1408e31b0_35 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_140965170_0 * */
    uint8_t _pad_0x2f8[496];
    uint8_t f0x4e8_8;
    uint8_t _pad_0x4e9[547];
    union { uint32_t f0x70c_32; float f0x70c_f32; };
    union { uint32_t f0x710_32; float f0x710_f32; };
    union { uint32_t f0x714_32; float f0x714_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_34) == 1816, "");

struct s_1408e31b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_35) == 124, "");

struct s_140965170_0; /* likely: accessed elsewhere (types.h) */

struct s_140410820_1; /* likely: accessed elsewhere (types.h) */

struct s_1408e31b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_36) == 28, "");

struct s_1408e31b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_37) == 28, "");

struct s_1408e31b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_38) == 28, "");

struct s_1408e31b0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_39) == 24, "");

struct s_1408e31b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e31b0_40) == 28, "");

// 0x1408e31b0 class_141cdf598__vf98 (1839 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf98(struct class_141cdf598 *this)
{
    struct s_1408e31b0_32 *v1, *v2, *v12;
    float v3, v4, v5, v6, v8, v25, v26, v27, v34, v36, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58,
        v59, v60, v65, v66, v67;
    bool v7, v14, v22;
    uint32_t v9, v10, v11, v13, v16, v35, v45;
    void *v15, *v41, *v51;
    struct s_1408e31b0_33 *v17, *v19, *v37;
    struct s_1408e31b0_34 *v18, *v21;
    uint8_t v20;
    struct s_1408e31b0_35 *v23;
    uint128_t v24, v33, v44, v61;
    struct s_140965170_0 *v28;
    struct s_1408e31b0_36 *v29;
    struct s_140965170_0 *v30;
    struct s_1408e31b0_38 *v31;
    struct s_1408e31b0_37 *v32;
    uint64_t v38, v39, v42, v43, v46;
    int32_t v40, v64;
    struct s_1408e31b0_39 *v52;
    double v62;
    struct s_1408e31b0_40 *v63;
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_170[4];
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_108[28];
    uint8_t local_ec[36];
    uint8_t local_c8[64];

    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0 && (int32_t)this->f0x4e0_32 >= 6) {
        v1 = (struct s_1408e31b0_32 *)this->f0x90_64;
        if (v1 != NULL && v1->f0xc9_8 == 9) {
            return;
        }
    }
    v2 = (struct s_1408e31b0_32 *)this->f0x90_64;
    v3 = this->f0x238_f32;
    v4 = v3 * this->f0x23c_f32;
    v5 = v3 * this->f0x240_f32;
    v6 = v3 * this->f0x244_f32;
    v7 = v2 == NULL;
    if (!v7) {
        v8 = v2->f0xa8_f32;
        v4 = v8 * v2->f0xac_f32 * v4;
        v5 = v8 * v2->f0xb0_f32 * v5;
        v6 = v8 * v2->f0xb4_f32 * v6;
    }
    if ((this->f0x18c_8 & 0x10) != 0) {
        v9 = 0;
    } else if (v7) {
        v9 = 1;
    } else if ((uint32_t)sub_1405bdc20(v2) != 0) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    v10 = this->f0x18c_32;
    if (((uint8_t)v10 & 8) != 0) {
        v11 = 0;
    } else {
        v12 = (struct s_1408e31b0_32 *)this->f0x90_64;
        if (v12 == NULL || (v12->f0xf8_8 & 2) == 0 || (int8_t)v10 <= -1) {
            v11 = 1;
        } else {
            v11 = 0;
        }
    }
    if (this->f0x186_8 > *(int32_u *)&g_1422c3e08) {
        v13 = 0;
    } else {
        if (*(uint32_u *)&g_1423c1728 == 0) {
            v14 = v9 == 0;
        } else {
            v14 = v11 == 0;
        }
        if (v14 && !((v10 >> 26) & 1)) {
            v13 = 0;
        } else {
            v13 = 1;
        }
    }
    if (!(0.0001f > as_f32(as_u32(v4 - v5) & 0x7fffffff))) {
        v15 = (void *)this + 640;
        v16 = 0;
    } else if (!(0.0001f > as_f32(as_u32(v5 - v6) & 0x7fffffff))) {
        v15 = (void *)this + 640;
        v16 = 0;
    } else {
        v17 = (struct s_1408e31b0_33 *)this->f0x280_64;
        if (v17 == NULL) {
            v15 = (void *)this + 640;
            v16 = 0;
        } else {
            if (this->f0x330_32 != v17->f0xd0_32) {
                v18 = (struct s_1408e31b0_34 *)this->f0x390_64;
                if (v18 == NULL) {
                    v15 = (void *)this + 640;
                    v16 = 0;
                    goto L_b34;
                }
                if (v18->f0x2f0_64 == 0) {
                    v15 = (void *)this + 640;
                    v16 = 0;
                    goto L_b34;
                }
            }
            v16 = 1;
            v15 = (void *)this + 640;
        }
    }
L_b34:
    if (v13 == 0) {
        v19 = *(ptr_u *)v15;
    } else {
        v20 = this->f0x4e8_32;
        if ((v20 & 0x20) != 0) {
            v19 = *(ptr_u *)v15;
        } else {
            v21 = (struct s_1408e31b0_34 *)this->f0x390_64;
            v22 = v21 == NULL;
            if (!v22) {
                v23 = (struct s_1408e31b0_35 *)v21->f0x280_64;
                if (v23 != NULL && (v21->f0x4e8_8 & 0x20) != 0) {
                    v24 = *(uint128_u *)((void *)v23 + 96);
                    *(uint128_u *)local_188 = v24;
                    *(uint64_u *)local_178 = v23->f0x70_64;
                    v25 = *(float_u *)&local_188[4];
                    *(uint32_u *)local_170 = v23->f0x78_32;
                    *(float_u *)local_188 = as_f32((uint32_t)v24) + v21->f0x70c_f32;
                    v26 = *(float_u *)&local_188[8];
                    *(float_u *)&local_188[4] = v25 + v21->f0x710_f32;
                    v27 = v26 + v21->f0x714_f32;
                    goto L_b54;
                }
            }
            v28 = (struct s_140965170_0 *)this->f0x2f0_64;
            if (v28 != NULL && v16 != 0 && (v20 & 8) != 0) {
                v29 = (struct s_1408e31b0_36 *)sub_140410820(local_188, sub_140965170(v28, &local_168, this));
                goto L_b55;
            }
            if (!v22) {
                v30 = (struct s_140965170_0 *)v21->f0x2f0_64;
                if (v30 != NULL && v16 != 0) {
                    if ((v20 & 0x40) == 0) {
                        v31 = (struct s_1408e31b0_38 *)sub_140410820(local_188, sub_140965170(v30, &local_168, this));
                        v32 = (void *)this + 164;
                        *(uint128_u *)v32 = *(uint128_u *)v31;
                        this->f0xb4_64 = v31->f0x10_64;
                        this->f0xbc_32 = v31->f0x18_32;
                        goto L_b56;
                    }
                    v32 = (void *)this + 164;
                    *(uint128_u *)v32 = *(uint128_u *)((void *)v21 + 164);
                    this->f0xb4_64 = v21->f0xb4_64;
                    this->f0xbc_32 = v21->f0xbc_32;
                    goto L_b56;
                }
            }
            v19 = (struct s_1408e31b0_33 *)this->f0x280_64;
            if (v19 == NULL) {
                class_141b842f8__vf98((struct class_141b842f8 *)this);
                return;
            }
        }
    }
    v33 = *(uint128_u *)((void *)v19 + 96);
    *(uint128_u *)local_188 = v33;
    v34 = as_f32((uint32_t)v33) + this->f0x70c_f32;
    *(uint64_u *)local_178 = v19->f0x70_64;
    v35 = v19->f0x78_32;
    v36 = *(float_u *)&local_188[4] + this->f0x710_f32;
    *(float_u *)local_188 = v34;
    v27 = *(float_u *)&local_188[8] + this->f0x714_f32;
    *(uint32_u *)local_170 = v35;
    *(float_u *)&local_188[4] = v36;
L_b54:
    *(float_u *)&local_188[8] = v27;
    v29 = (struct s_1408e31b0_36 *)sub_14038bf60(local_188, &local_168, (void *)this + 208);
L_b55:
    v32 = (void *)this + 164;
    *(uint128_u *)v32 = *(uint128_u *)v29;
    this->f0xb4_64 = v29->f0x10_64;
    this->f0xbc_32 = v29->f0x18_32;
L_b56:
    v37 = (struct s_1408e31b0_33 *)this->f0x280_64;
    if (v37 != NULL) {
        if ((int32_t)this->f0x330_32 >= 1) {
            if ((int32_t)v37->f0x1f8_32 >= 1) {
                v38 = 0;
                v39 = 0;
                v40 = 0;
                do {
                    v41 = (void *)v37->f0x1f0_64;
                    v42 = sub_140906ef0(v37, *(uint64_u *)(v38 + v37->f0x1d0_64));
                    if ((uint32_t)v42 == -1) goto continue_b67;
                    v43 = v39 + (uint64_t)v41;
                    if (*(int32_u *)(v43 + 24) < 1) goto continue_b67;
                    v44 = *(uint128_u *)(v43 + 32);
                    *(uint8_t *)local_170 = 1;
                    v45 = *(uint32_u *)local_170;
                    v46 = ((uint64_t)*(uint32_u *)(v43 + 52) << 32) | *(uint32_u *)(v43 + 48);
                    *(uint128_u *)local_188 = v44;
                    local_150 = v45;
                    local_168 = v44;
                    local_158 = v46;
                    sub_1408da9c0(this, &local_148, (uint32_t)v42);
                    v47 = as_f32(local_124);
                    v48 = as_f32(local_134);
                    v49 = as_f32(local_144);
                    v50 = as_f32(local_140);
                    if (!(as_f32(as_u32((v48 * as_f32(local_120) - v47 * as_f32(local_130)) * as_f32(local_148) - (v49 * as_f32(local_120) - v50 * v47) * as_f32(local_138) + (v49 * as_f32(local_130) - v50 * v48) * as_f32(local_128)) & 0x7fffffff) > 0.0001f)) goto continue_b67;
                    v51 = (void *)sub_1408da9c0(this, local_c8, (uint32_t)v42);
                    v52 = (struct s_1408e31b0_39 *)sub_14038bc00(&local_168, local_108, v51);
                    v53 = v52->f0x14_f32 - v52->f0x8_f32;
                    v54 = (v52->f0x10_f32 - v52->f0x4_f32) * 0.5f;
                    v55 = (v52->f0xc_f32 - v52->f0x0_f32) * 0.5f;
                    *(float_u *)local_178 = v54;
                    v56 = v54 + v52->f0x4_f32;
                    v57 = v53 * 0.5f;
                    v58 = v55 + v52->f0x0_f32;
                    *(float_u *)&local_188[12] = v55;
                    *(float_u *)local_188 = v58;
                    v59 = v57 + v52->f0x8_f32;
                    *(float_u *)&local_178[4] = v57;
                    v60 = v57 * v57;
                    *(float_u *)&local_188[4] = v56;
                    *(float_u *)&local_188[8] = v59;
                    v61 = v_fconvert32to64x2((uint64_t)as_u32(v54 * v54 + v55 * v55 + v60));
                    if (0.0 > as_f64((uint64_t)v61)) {
                        v62 = as_f64((uint64_t)sqrt(&local_168, local_108, v51, v60) /* likely */);
                    } else {
                        v62 = as_f64((uint64_t)v_fsqrt64x2(v61));
                    }
                    *(float_u *)local_170 = (float)v62;
                    v63 = (struct s_1408e31b0_40 *)sub_140412cd0(v32, local_ec, local_188);
                    *(uint128_u *)v32 = *(uint128_u *)v63;
                    v32->f0x10_64 = v63->f0x10_64;
                    v32->f0x18_32 = v63->f0x18_32;
                continue_b67:
                    v37 = (struct s_1408e31b0_33 *)this->f0x280_64;
                    v64 = v40 + 1;
                    v38 = v38 + 8;
                    v39 = v39 + 80;
                    v40 = v64;
                } while (v40 < (int32_t)v37->f0x1f8_32);
            }
        }
    }
    v65 = this->f0x248_f32;
    v66 = v65 * this->f0xb4_f32;
    v67 = v65 * this->f0xb8_f32;
    this->f0xb0_f32 = v65 * this->f0xb0_f32;
    this->f0xb4_f32 = v66;
    this->f0xb8_f32 = v67;
    this->f0xbc_f32 = this->f0x248_f32 * this->f0xbc_f32;
    sub_1409a2890(this);
    return;
}
