/* class_141b852b0::vf181 @ 0x14093cff0
 * name: class_141b852b0::vf181 (vtable); C name class_141b852b0__vf181
 * 2738 bytes, 88 blocks, 583 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093d0d2 (indirect)
 *   0x14093d0e2 (indirect)
 *   0x14093d20b (indirect)
 *   0x14093d227 (indirect)
 *   0x14093d23b sub_140900c30
 *   0x14093d29f sub_140973e40
 *   0x14093d305 sqrt (import)
 *   0x14093d4ed (indirect)
 *   0x14093d50b (indirect)
 *   0x14093d51b (indirect)
 *   0x14093d536 sub_140417690
 *   0x14093d5ab sub_14092cf40
 *   0x14093d5cc sub_1406e8270
 *   0x14093d60f sub_14093c9e0
 *   0x14093d631 sub_1404649f0
 *   0x14093d692 sub_14092c6c0
 *   0x14093d728 sub_1406e8270
 *   0x14093d76d sub_14092fe10
 *   0x14093d78f sub_1404649f0
 *   0x14093d9ac sqrt (import)
 * structure: 42 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b852b0 (slot 181, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 181 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 181 of 0x141b86860 vtable_141b86860 [code]
 *   slot 181 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 181 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 181 of 0x141bace08 vtable_141bace08 [code]
 *   slot 181 of 0x141c01358 vtable_141c01358 [code]
 *   slot 181 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 181 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 181 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 181 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 181 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 181 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 181 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 181 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf181(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf106 at 0x14093cfe8, through class_141b852b0::vf181
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xcc_32, f0x288_64 */

struct s_14093cff0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_3) == 12, "");

struct s_14093cff0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_2) == 12, "");

struct s_14093cff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct class_240 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_1) == 104, "");

struct s_14093cff0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_32) == 12, "");

struct s_14093cff0_33 { /* likely: the fields this function accesses */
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
            uint64_t f0xf8_64; /* struct s_14093cff0_35 * */
            uint8_t _pad_0x100[64];
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint8_t _pad_0x148[32];
            uint32_t f0x168_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_33) == 364, "");

struct s_14093cff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_34) == 432, "");

struct s_14093cff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_35) == 216, "");

struct s_14093cff0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_36) == 432, "");

struct s_14093cff0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1404649f0_0 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093cff0_37) == 44, "");

struct s_1404649f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14092c6c0_3; /* likely: accessed elsewhere (types.h) */

// 0x14093cff0 class_141b852b0__vf181 (2738 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf181(struct class_141b852b0 *this, struct s_14093cff0_1 *a2, struct s_14093cff0_2 *a3, struct s_14093cff0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v34, v46, v59, v60, v72, v73, v89;
    struct s_14093cff0_32 *v2;
    float v3, v5, v6, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v35, v36, v37, v49,
        v50, v51, v52, v53, v54, v55, v56, v62, v63, v64, v66, v68, v69, v74, v75, v76, v77, v78, v79,
        v82, v83, v92, v93, v94, v95, v98, v99, v100, v101, v102, v103, v104;
    uint32_t v4, v8, v10, v11, v12, v40, v44, v47, v57, v58, v71, v91;
    struct s_14093cff0_33 *v7, *v39, *v45, *v48, *v70;
    int32_t v9, v38, v41, v90;
    void *v13, *v14, *v42, *v43;
    uint128_t v20, v29, v30, v31, v32, v33, v65, v67, v80, v81, v84, v85, v86, v87, v88, v96;
    double v21, v97;
    struct s_14093cff0_37 *v61;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint8_t local_348[8];
    uint32_t local_340;
    uint8_t local_338[16];
    uint8_t local_328[8];
    uint32_t local_320;
    uint8_t local_318[8];
    uint32_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint128_t local_2f8;
    uint8_t local_2e8[32];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint8_t local_298[8];
    uint64_t local_288;
    uint8_t local_278[16];
    uint8_t local_268[8];
    uint64_t local_258;
    uint32_t local_250;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint64_t local_208;
    uint8_t local_1e8[108];
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_118[64];

    v1 = this->f0x288_64;
    v2 = (struct s_14093cff0_32 *)a5;
    local_288 = (uint64_t)v2;
    *(ptr_u *)local_348 = a3;
    if (v1 == 0) {
        return 1;
    }
    v3 = v2->f0x0_f32;
    local_354 = 0;
    if (f32_unordered(v3, 0.0f)) {
        v4 = 0;
    } else if (f32_lessgreater(v3, 0.0f)) {
        v4 = 0;
    } else {
        v5 = v2->f0x4_f32;
        if (f32_unordered(v5, 0.0f)) {
            v4 = 0;
        } else if (f32_lessgreater(v5, 0.0f)) {
            v4 = 0;
        } else {
            v6 = v2->f0x8_f32;
            if (f32_unordered(v6, 0.0f)) {
                v4 = 0;
            } else if (!f32_lessgreater(v6, 0.0f)) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
    }
    a2->f0x28_32 = 0x3f800000;
    v7 = (struct s_14093cff0_33 *)this->f0x288_64;
    local_34c = v4;
    if ((v7->f0x144_32 == 0 || v4 != 0) && (v7->f0x140_32 == 0 || v4 == 0)) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    if ((uint32_t)this->vt->vf133_Bytes(this) /* likely */ == 0) {
        v9 = 1;
    } else {
        v9 = (uint32_t)this->vt->vf134_Bytes(this) /* likely */;
    }
    local_350 = v9;
    if (this->f0x90_64 != 0 && v8 != 0) {
        v10 = a6;
        if ((v10 & 0x20100) == 0) {
            if (*(uint64_u *)(this->f0x288_64 + 248) == 0) {
                return (uint32_t)0 == 0;
            }
            local_358 = v10 & 0x200;
            if (v9 < 1) {
                return (uint32_t)0 == 0;
            }
            v11 = 0;
            v12 = 0;
            do {
                v13 = (void *)(uint64_t)this->vt;
                *(uint64_u *)&local_2e8[16] = 0;
                local_2f8 = 0;
                *(uint128_u *)local_2e8 = 0;
                *(uint32_u *)&local_2e8[24] = 0x3f800000;
                *(uint32_u *)&local_2e8[28] = 0xffffffff;
                local_2c8 = 0;
                local_2b8 = 0;
                *(uint64_u *)local_2a8 = 0;
                *(uint64_u *)&local_2a8[8] = 0;
                *(uint32_u *)local_298 = 0xffffffff;
                *(uint32_u *)&local_298[4] = 0;
                ((struct class_141b852b0_vtbl *)v13)->vf135(this, local_338, v11) /* likely */;
                v14 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
                VCALL(v14, 16)(v14, local_338) /* likely */;
                sub_140900c30(local_338, local_348, 1e-8f);
                if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_348[4] * *(float_u *)local_348 * as_f32(local_340)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f)) goto continue_b41;
                if ((uint32_t)sub_140973e40(*(uint64_u *)(this->f0x288_64 + 248) + 112, &local_2f8, local_338, local_348, a3, a4, local_288, local_358, 0) != 0) goto continue_b41;
                v15 = a3->f0x0_f32 - a4->f0x0_f32;
                v16 = a3->f0x4_f32 - a4->f0x4_f32;
                v17 = a3->f0x8_f32 - a4->f0x8_f32;
                v18 = v17 * v17;
                v19 = v16 * v16 + v15 * v15 + v18;
                v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
                if (0.0 > as_f64((uint64_t)v20)) {
                    v21 = as_f64((uint64_t)sqrt(v20, v18, v19) /* likely */);
                } else {
                    v21 = as_f64((uint64_t)v_fsqrt64x2(v20));
                }
                v22 = (float)v21;
                if ((a6 & 0x80000) == 0) {
                    v23 = 0.1f / v22;
                    if (v23 > 0.1f) {
                        v24 = v23;
                    } else {
                        v24 = f32_min_x86(0.1f, 1.0f / v22);
                    }
                    v25 = *(float_u *)&local_2e8[24] - v24;
                    if (!(0.0f > v25)) {
                        v26 = f32_min_x86(v25, 1.0f);
                    } else {
                        v26 = 0.0f;
                    }
                } else {
                    v27 = *(float_u *)&local_2e8[24];
                    if (!(0.0f > v27)) {
                        v26 = f32_min_x86(v27, 1.0f);
                    } else {
                        v26 = 0.0f;
                    }
                }
                v28 = a2->f0x28_f32;
                *(float_u *)&local_2e8[24] = v26;
                if (v28 > v26 || v12 == 0) {
                    v29 = *(uint128_u *)local_2e8;
                    *(uint128_u *)a2 = local_2f8;
                    v30 = *(uint128_u *)&local_2e8[16];
                    *(uint128_u *)&a2->f0x10_32 = v29;
                    v31 = local_2c8;
                    *(uint128_u *)((void *)a2 + 32) = v30;
                    v32 = local_2b8;
                    *(uint128_u *)((void *)a2 + 48) = v31;
                    v33 = *(uint128_u *)local_2a8;
                    *(uint128_u *)&a2->f0x40_64 = v32;
                    v34 = *(uint64_u *)local_298;
                    *(uint128_u *)((void *)a2 + 80) = v33;
                    a2->f0x60_64 = v34;
                    v35 = a2->f0x28_f32;
                    v36 = v16 * v35 + a4->f0x4_f32;
                    v37 = v17 * v35 + a4->f0x8_f32;
                    a2->f0x10_f32 = v15 * v35 + a4->f0x0_f32;
                    a2->f0x14_f32 = v36;
                    a2->f0x18_f32 = v37;
                    a2->f0x8_64 = this->f0x90_64;
                    a2->f0x40_64 = (uint64_t)this;
                    a2->f0x38_64 = *(uint64_u *)(*(uint64_u *)(this->f0x288_64 + 248) + 208);
                }
                v12 = 1;
            continue_b41:
                v38 = v11 + 1;
                v11 = v38;
            } while ((int32_t)v11 < (int32_t)local_350);
            return v12 == 0;
        }
    }
    v39 = (struct s_14093cff0_33 *)this->f0x288_64;
    if (v39->f0xb8_32 == 0 || v39->f0x168_32 != 0) {
        return (uint32_t)0 == 0;
    }
    local_358 = 0;
    if (v9 < 1) {
        return (uint32_t)0 == 0;
    }
    v40 = 0;
    v41 = a7;
    v12 = 0;
    do {
        v42 = (void *)(uint64_t)this->vt;
        *(uint64_u *)&local_2e8[16] = 0;
        local_2f8 = 0;
        *(uint128_u *)local_2e8 = 0;
        *(uint32_u *)&local_2e8[24] = 0x3f800000;
        *(uint32_u *)&local_2e8[28] = 0xffffffff;
        local_2c8 = 0;
        local_2b8 = 0;
        *(uint64_u *)local_2a8 = 0;
        *(uint64_u *)&local_2a8[8] = 0;
        *(uint32_u *)local_298 = 0xffffffff;
        *(uint32_u *)&local_298[4] = 0;
        ((struct class_141b852b0_vtbl *)v42)->vf135(this, local_118, v40) /* likely */;
        v43 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
        if ((uint32_t)VCALL(v43, 16)(v43, local_118) /* likely */ != 0) {
            v44 = (uint32_t)sub_140417690(local_118);
        } else if ((uint32_t)this->vt->vf133_Bytes(this) /* likely */ != 0) {
            v44 = (uint32_t)sub_140417690(local_118);
        } else {
            v44 = this->f0xcc_32;
        }
        v45 = (struct s_14093cff0_33 *)this->f0x288_64;
        local_238 = (uint64_t)v45;
        local_240 = (uint64_t)this;
        local_230 = v41;
        v46 = *(uint64_u *)(v45->f0x60_64 + ((int64_t)v41 << 3)) + 88;
        local_220 = (uint64_t)local_118;
        v47 = local_34c;
        local_218 = v44;
        local_228 = v46;
        if (v47 != 1) {
            sub_14092c6c0(&local_208, a4, a3, local_288, a6, &local_240, &local_2f8);
            v48 = (struct s_14093cff0_33 *)this->f0x288_64;
            v49 = as_f32(local_150);
            v50 = as_f32(local_14c);
            v51 = as_f32(local_148);
            v52 = v49 + v48->f0xdc_f32;
            v53 = v48->f0xd4_f32 - v50;
            v54 = v50 + v48->f0xe0_f32;
            *(float_u *)local_278 = v48->f0xd0_f32 - v49;
            v55 = v48->f0xd8_f32 - v51;
            *(float_u *)&local_278[4] = v53;
            v56 = v51 + v48->f0xe4_f32;
            *(float_u *)&local_278[12] = v52;
            *(float_u *)local_268 = v54;
            *(float_u *)&local_278[8] = v55;
            *(float_u *)&local_268[4] = v56;
            if ((uint32_t)sub_1406e8270(local_278, local_1e8, local_244) == 0) {
                v57 = 0;
            } else {
                v58 = v48->f0xc8_32;
                v59 = v48->f0xe0_64;
                v60 = v48->f0xb0_64;
                *(uint128_u *)local_338 = *(uint128_u *)&v48->f0xd0_32;
                *(uint64_u *)local_328 = v59;
                *(uint64_u *)local_318 = 0;
                local_310 = v58;
                v57 = (uint32_t)sub_14092fe10(v60, local_338, &local_208);
            }
            if (v57 != 1) goto L_b67;
            v61 = (struct s_14093cff0_37 *)local_208;
            sub_1404649f0(v61->f0x20_64, local_338);
            v62 = as_f32(local_178);
            v63 = as_f32(local_17c);
            v64 = as_f32(local_174);
            v65 = (uint128_t)as_u32(v62 * *(float_u *)local_328);
            v66 = v63 * *(float_u *)local_338;
            v67 = (uint128_t)as_u32(v62);
            v68 = v64 * *(float_u *)local_318;
            v69 = v63;
        } else {
            sub_14092cf40(&local_208, a4, a3, a6, &local_240, &local_2f8);
            v70 = (struct s_14093cff0_33 *)this->f0x288_64;
            if ((uint32_t)sub_1406e8270((void *)v70 + 208, local_1e8, local_248) == 0) {
                v57 = 0;
            } else {
                v71 = v70->f0xc8_32;
                v72 = v70->f0xe0_64;
                v73 = v70->f0xb0_64;
                *(uint128_u *)local_278 = *(uint128_u *)&v70->f0xd0_32;
                *(uint64_u *)local_268 = v72;
                local_258 = 0;
                local_250 = v71;
                v57 = (uint32_t)sub_14093c9e0(v73, local_278, &local_208);
            }
            if (v57 != 1) {
                v12 = local_354;
                goto L_b67;
            }
            v61 = (struct s_14093cff0_37 *)local_208;
            sub_1404649f0(v61->f0x20_64, local_338);
            v74 = as_f32(local_178);
            v75 = as_f32(local_17c);
            v64 = as_f32(local_174);
            v65 = (uint128_t)as_u32(*(float_u *)local_328 * v74);
            v66 = *(float_u *)local_338 * v75;
            v67 = (uint128_t)as_u32(v74);
            v68 = *(float_u *)local_318 * v64;
            v69 = v75;
        }
        v76 = as_f32((uint32_t)v65) + v66 + v68 + as_f32(local_308) * 0.0f;
        v77 = as_f32((uint32_t)v67) * *(float_u *)&local_328[4] + v69 * *(float_u *)&local_338[4] + v64 * *(float_u *)&local_318[4] + as_f32(local_304) * 0.0f;
        v78 = as_f32((uint32_t)v67) * as_f32(local_320) + v69 * *(float_u *)&local_338[8] + v64 * as_f32(local_310) + as_f32(local_300) * 0.0f;
        v79 = v77 * v77 + v76 * v76 + v78 * v78;
        if (!(v79 > 1e-8f)) {
            v80 = 0;
            v81 = 0;
            v82 = 0.0f;
        } else {
            v83 = 1.0f / f32_sqrt(v79);
            v80 = insert128(v65, as_u32(v76 * v83), 0, 32);
            v81 = insert128(v67, as_u32(v77 * v83), 0, 32);
            v82 = v78 * v83;
        }
        if (0.0f > v61->f0x28_f32) {
            v80 = v80 ^ 0x80000000;
            v82 = as_f32(as_u32(v82) ^ 0x80000000);
            v81 = v81 ^ 0x80000000;
        }
        *(float_u *)&local_2e8[20] = v82;
        *(uint64_u *)&local_2e8[12] = v_shuffle32x4(v80, v81, 0, 4, 1, 5);
        goto L_b68;
    L_b67:
        if (v57 == 0) goto continue_b72;
    L_b68:
        if (a2->f0x28_f32 > *(float_u *)&local_2e8[24] || local_354 == 0) {
            v84 = *(uint128_u *)local_2e8;
            *(uint128_u *)a2 = local_2f8;
            v85 = *(uint128_u *)&local_2e8[16];
            *(uint128_u *)&a2->f0x10_32 = v84;
            v86 = local_2c8;
            *(uint128_u *)((void *)a2 + 32) = v85;
            v87 = local_2b8;
            *(uint128_u *)((void *)a2 + 48) = v86;
            v88 = *(uint128_u *)local_2a8;
            *(uint128_u *)&a2->f0x40_64 = v87;
            v89 = *(uint64_u *)local_298;
            *(uint128_u *)((void *)a2 + 80) = v88;
            a2->f0x60_64 = v89;
        }
        local_354 = 1;
        v12 = 1;
    continue_b72:
        a3 = *(ptr_u *)local_348;
        v90 = local_358 + 1;
        v41 = a7;
        local_358 = v90;
        v40 = v90;
    } while ((int32_t)v40 < (int32_t)local_350);
    if (v12 != 1) {
        return v12 == 0;
    }
    v91 = a6 & 0x80000;
    a2->f0x8_64 = this->f0x90_64;
    a2->f0x40_64 = (uint64_t)this;
    if (v91 == 0) {
        v92 = a3->f0x4_f32 - a4->f0x4_f32;
        v93 = a3->f0x0_f32 - a4->f0x0_f32;
        v94 = a3->f0x8_f32 - a4->f0x8_f32;
        v95 = v92 * v92 + v93 * v93 + v94 * v94;
        v96 = v_fconvert32to64x2((uint64_t)as_u32(v95));
        if (0.0 > as_f64((uint64_t)v96)) {
            v97 = as_f64((uint64_t)sqrt((uint32_t)v90, v96, v95) /* likely */);
        } else {
            v97 = as_f64((uint64_t)v_fsqrt64x2(v96));
        }
        v98 = (float)v97;
        v99 = 0.1f / v98;
        if (!(v99 > 0.1f)) {
            v99 = f32_min_x86(0.1f, 4.0f / v98);
        }
        v100 = a2->f0x28_f32 - v99;
        if (0.0f > v100) {
            v101 = 0.0f;
        } else {
            v101 = f32_min_x86(v100, 1.0f);
        }
    } else {
        v102 = a2->f0x28_f32;
        if (0.0f > v102) {
            v101 = 0.0f;
        } else {
            v101 = f32_min_x86(v102, 1.0f);
        }
    }
    a2->f0x28_f32 = v101;
    v103 = (a3->f0x4_f32 - a4->f0x4_f32) * v101 + a4->f0x4_f32;
    v104 = (a3->f0x8_f32 - a4->f0x8_f32) * v101 + a4->f0x8_f32;
    a2->f0x10_f32 = (a3->f0x0_f32 - a4->f0x0_f32) * v101 + a4->f0x0_f32;
    a2->f0x14_f32 = v103;
    a2->f0x18_f32 = v104;
    return v12 == 0;
}
