/* class_141c20438::vf241 @ 0x140820b10
 * name: class_141c20438::vf241 (vtable); C name class_141c20438__vf241
 * 4086 bytes, 112 blocks, 851 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140820bfd sub_1405b0210
 *   0x140820c65 sub_14073d160
 *   0x140820ed5 sub_14073d160
 *   0x140820f32 sqrt (import)
 *   0x140820f8d sqrt (import)
 *   0x14082109a sub_14073d160
 *   0x140821146 sqrt (import)
 *   0x140821249 sub_1405b0210
 *   0x14082127d sub_14073d160
 *   0x140821309 sub_1405b0210
 *   0x1408213de sub_14073d160
 *   0x140821406 (indirect)
 *   0x14082148c sub_14082fd40
 *   0x140821500 sub_1405b0210
 *   0x14082157d sub_14073d160
 *   0x1408215b7 (indirect)
 *   0x14082169b sub_1405b0210
 *   0x1408216ce sub_14073d160
 *   0x1408216ee sub_1405b0210
 *   0x14082176c sub_14073d160
 *   0x140821880 sub_1405b0210
 *   0x1408218b4 sub_14073d160
 *   0x1408218d4 sub_1405b0210
 *   0x140821956 sub_14073d160
 *   0x140821a68 sub_14082fd40
 * structure: 51 ifs, 0 switches, 0 loops, 23 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 241, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 241 of 0x141c20438 vtable_141c20438 [code]
 *   slot 241 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 241 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 241 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 241 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 241 of 0x141eda310 vtable_141eda310 [code]
 *   slot 241 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 241 of 0x141edb440 vtable_141edb440 [code]
 *   slot 241 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 241 of 0x141edc570 vtable_141edc570 [code]
 *   slot 241 of 0x141edce08 vtable_141edce08 [code]
 *   slot 241 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf241(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf127 at 0x140834dfb, through class_141c20438::vf241
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xe0_64, f0x208_64, f0x280_32, f0x288_32, f0x28c_32, f0x290_64, f0x298_32, f0x2a0_64, f0x2c8_32, f0x440_64 */

struct s_140820b10_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_3) == 12, "");

struct s_140820b10_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_2) == 12, "");

struct s_140820b10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_1) == 12, "");

struct s_140820b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_32) == 556, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140820b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_33) == 608, "");

struct s_140820b10_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_34) == 12, "");

struct s_140820b10_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_35) == 4, "");

struct s_140820b10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140820b10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_36) == 40, "");

struct s_140820b10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140820b10_37) == 92, "");

// 0x140820b10 class_141c20438__vf241 (4086 bytes)
// likely: the result (heuristic)
struct s_140820b10_1 *class_141c20438__vf241(struct class_141c20438 *this, struct s_140820b10_1 *a2, struct s_140820b10_2 *a3, struct s_140820b10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140820b10_32 *v1;
    uint64_t v2, v13, v16, v17, v19, v34, v76, v91, v94, v142;
    float v3, v6, v7, v9, v10, v11, v12, v15, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v36, v37, v42, v43, v44, v47, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v63,
        v67, v68, v70, v71, v72, v73, v74, v75, v78, v79, v81, v82, v83, v84, v86, v96, v98, v99, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v115, v117, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v133, v135, v136, v137, v138;
    struct s_1405b0210_1 *v4;
    struct s_140737860_0 *v5;
    void *v8, *v87, *v88, *v139;
    uint32_t v14, v20, v35, v41, v57, v66, v92, v143;
    struct s_140737860_0 *v33;
    uint128_t v38, v45, v64;
    double v39, v46, v65;
    struct s_140820b10_33 *v40, *v62;
    struct s_140820b10_34 *v48;
    struct s_140737860_0 *v49;
    struct s_1405b0210_1 *v69;
    struct s_140820b10_35 *v77;
    struct s_140737860_0 *v80;
    struct s_140820b10_36 *v85, *v89, *v93, *v100, *v140, *v144;
    struct s_140820b10_37 *v90, *v141;
    struct s_1405b0210_1 *v95;
    struct s_140737860_0 *v97;
    struct s_1405b0210_1 *v113;
    struct s_1405b0210_1 *v116;
    struct s_140737860_0 *v118;
    struct s_1405b0210_1 *v128;
    struct s_1405b0210_1 *v132;
    struct s_140737860_0 *v134;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint8_t local_180[12];
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_158[24];
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140820b10_32 *)this->f0x208_64;
    local_168 = 0;
    *(uint128_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0;
    local_140 = 0x3f800000;
    local_13c = 0xffffffff;
    local_138 = 0;
    local_128 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = 0xffffffff;
    local_104 = 0;
    if (v1 == NULL) {
        v2 = this->f0x90_64;
        v3 = this->f0x98_f32;
    } else {
        v2 = ((uint64_t)as_u32(this->f0x94_f32 + v1->f0x224_f32) << 32) | as_u32(this->f0x90_f32 + v1->f0x220_f32);
        v3 = this->f0x98_f32 + v1->f0x228_f32;
    }
    *(uint64_u *)local_1a8 = v2;
    local_1a0 = as_u32(v3);
    if (this->f0xe0_64 == 0) {
        v4 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_1d8);
        v5 = *(ptr_u *)&g_1424ffc98;
        v6 = *(float_u *)&local_1a8[4] - 0.0f;
        *(float_u *)local_1b8 = *(float_u *)local_1a8 - 0.0f;
        v7 = as_f32(local_1a0) - this->f0x28c_f32;
        *(float_u *)&local_1b8[4] = v6;
        local_1b0 = as_u32(v7);
        if ((uint32_t)sub_14073d160(v5, &local_168, this, local_1b8, local_1a8, 0x1022df, v4, 0) != 0) {
            v8 = (void *)a7;
            a2->f0x0_64 = a4->f0x0_64;
            *(uint32_u *)v8 = 1;
            a2->f0x8_32 = a4->f0x8_32;
            return a2;
        }
    }
    if (0.0001f > as_f32(a3->f0x0_32 & 0x7fffffff)) {
        if (0.0001f > as_f32(a3->f0x4_32 & 0x7fffffff)) {
            if (0.0001f > as_f32(a3->f0x8_32 & 0x7fffffff)) {
                v9 = a4->f0x0_f32;
                v10 = a4->f0x4_f32;
                v11 = a4->f0x8_f32;
                v12 = v10 * v10 + v9 * v9 + v11 * v11;
                if (!f32_unordered(v12, 1.0f) && !f32_lessgreater(v12, 1.0f)) {
                    v13 = a4->f0x0_64;
                    v14 = a4->f0x8_32;
                    *(uint64_u *)local_180 = v13;
                    *(uint32_u *)&local_180[8] = v14;
                    v15 = as_f32((uint32_t)v13);
                    v16 = (uint64_t)&local_180[4];
                    v17 = (uint64_t)&local_180[8];
                    goto L_b16;
                }
                if (!(1e-8f > v12)) {
                    v18 = 1.0f / f32_sqrt(v12);
                    v15 = v9 * v18;
                    *(float_u *)&local_180[4] = v10 * v18;
                    *(float_u *)local_180 = v15;
                    *(float_u *)&local_180[8] = v11 * v18;
                    v16 = (uint64_t)&local_180[4];
                    v17 = (uint64_t)&local_180[8];
                    goto L_b16;
                }
                *(uint64_u *)&local_180[4] = 0;
                *(uint32_u *)local_180 = 0;
                v15 = 0.0f;
                v16 = (uint64_t)&local_180[4];
                v17 = (uint64_t)&local_180[8];
                goto L_b16;
            }
        }
    }
    v19 = a3->f0x0_64;
    v20 = a3->f0x8_32;
    *(uint64_u *)local_f8 = v19;
    local_f0 = v20;
    v15 = as_f32((uint32_t)v19);
    v16 = (uint64_t)&local_f8[4];
    v17 = (uint64_t)&local_f0;
L_b16:
    v21 = *(float_u *)local_1a8;
    v22 = a4->f0x0_f32;
    v23 = a4->f0x4_f32;
    v24 = a4->f0x8_f32;
    v25 = *(float_u *)(this->f0x440_64 + 604);
    v26 = v25 * *(float_u *)v16;
    v27 = v25 * *(float_u *)v17;
    v28 = v21 + v22 + v15 * v25;
    v29 = *(float_u *)&local_1a8[4];
    local_1c8 = as_u32(v28);
    v30 = v29 + v23 + v26;
    v31 = as_f32(local_1a0);
    local_1c4 = as_u32(v30);
    v32 = v31 + v24 + v27;
    local_1c0 = as_u32(v32);
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v21 - v28) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v29 - v30) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && 0.0001f > as_f32(as_u32(v31 - v32) & 0x7fffffff)) goto L_b21;
    }
    v33 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_1b8 = 0;
    local_1b0 = 0;
    if ((uint32_t)sub_14073d160(v33, &local_168, this, &local_1c8, local_1a8, 0x1022df, local_1b8, 0) == 0) {
        v34 = a4->f0x0_64;
        v35 = a4->f0x8_32;
        goto L_b106;
    }
    v28 = as_f32(local_1c8);
    v30 = as_f32(local_1c4);
    v32 = as_f32(local_1c0);
L_b21:
    v36 = v24 * v24;
    v37 = v23 * v23 + v22 * v22 + v36;
    v38 = v_fconvert32to64x2((uint64_t)as_u32(v37));
    if (0.0 > as_f64((uint64_t)v38)) {
        v39 = as_f64((uint64_t)sqrt(v38, v36) /* likely */);
    } else {
        v39 = as_f64((uint64_t)v_fsqrt64x2(v38));
    }
    v40 = (struct s_140820b10_33 *)this->f0x440_64;
    v41 = this->f0x280_32;
    v42 = (float)v39;
    v43 = this->f0x288_f32;
    v44 = v40->f0x258_f32;
    local_198 = v41;
    shadow_0 = as_u32(v44);
    v45 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(1.0f - v43 * v43), 0, 32));
    if (0.0 > as_f64((uint64_t)v45)) {
        v46 = as_f64((uint64_t)sqrt(v45, 0.0, v44) /* likely */);
        v47 = as_f32(local_198);
        v44 = as_f32(shadow_0);
    } else {
        v46 = as_f64((uint64_t)v_fsqrt64x2(v45));
        v47 = as_f32(v41);
    }
    v48 = (struct s_140820b10_34 *)a5;
    v49 = *(ptr_u *)&g_1424ffc98;
    v50 = v42 + v40->f0x25c_f32;
    v51 = (float)v46 / this->f0x288_f32;
    local_e8 = 0x3f000000;
    local_e4 = 0x3f000000;
    local_e0 = 0x3f000000;
    v52 = v44 + this->f0x28c_f32;
    v53 = v48->f0x0_f32;
    local_170 = as_u32(v53);
    v54 = f32_max_x86(v47, v51 * v50) + v52;
    local_198 = v48->f0x4_32;
    local_174 = as_u32(v54);
    shadow_0 = as_u32((v44 + v47) / v54);
    v55 = v48->f0x8_f32;
    local_16c = as_u32(v55);
    v56 = v48->f0x4_f32;
    *(float_u *)local_1b8 = v54 * v53 + v28;
    *(float_u *)&local_1b8[4] = v54 * v56 + v30;
    local_1b0 = as_u32(v54 * v55 + v32);
    sub_14073d160(v49, &local_168, this, local_1b8, &local_1c8, 0x1020df, &local_e8, 0);
    v57 = this->f0x2c8_32;
    if (!((v57 >> 14) & 1)) {
        v58 = *(float_u *)&local_1a8[4] + v23;
        local_1c8 = as_u32(*(float_u *)local_1a8 + v22);
        v59 = as_f32(local_1a0) + a4->f0x8_f32;
        local_1c4 = as_u32(v58);
        local_1c0 = as_u32(v59);
    }
    v60 = as_f32(local_140);
    if (f32_unordered(v60, 1.0f) || f32_lessgreater(v60, 1.0f)) {
        v61 = *(float_u *)&local_158[20];
        if (!(this->f0x288_f32 > v61)) {
            v62 = (struct s_140820b10_33 *)this->f0x440_64;
            v63 = v60 * as_f32(local_174);
            v64 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(1.0f - v61 * v61), 0, 32));
            if (0.0 > as_f64((uint64_t)v64)) {
                v65 = as_f64((uint64_t)sqrt(v64, 0.0) /* likely */);
            } else {
                v65 = as_f64((uint64_t)v_fsqrt64x2(v64));
            }
            if (!(v63 > f32_min_x86(this->f0x280_f32, (float)v65 * (v42 + v62->f0x25c_f32) / v61) + (v62->f0x258_f32 + this->f0x28c_f32))) {
                if (!(v60 > as_f32(shadow_0))) goto L_b67;
                this->f0x2c8_32 = v57 | 0x20000;
                if (!f32_unordered(v37, 1.0f) && !f32_lessgreater(v37, 1.0f)) {
                    v66 = a4->f0x8_32;
                    this->f0x290_64 = a4->f0x0_64;
                    this->f0x298_32 = v66;
                    goto L_b67;
                }
                if (!(1e-8f > v37)) {
                    v67 = 1.0f / f32_sqrt(v37);
                    v68 = v67 * a4->f0x8_f32;
                    this->f0x290_64 = v_shuffle32x4(insert128(0x3f800000, as_u32(v67 * v22), 0, 32), insert128(0x3f800000, as_u32(v67 * v23), 0, 32), 0, 4, 1, 5);
                    this->f0x298_f32 = v68;
                    goto L_b67;
                }
                this->f0x290_64 = 0;
                this->f0x298_32 = 0;
                goto L_b67;
            }
        }
        v56 = as_f32(local_198);
    }
    v69 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_1d8);
    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_168, this, &local_1c8, local_1a8, 0x1022df, v69, 0) == 0) {
        v34 = a4->f0x0_64;
        v35 = a4->f0x8_32;
        goto L_b106;
    }
    if ((this->f0x2c8_32 & 0x10000) != 0) {
        v70 = as_f32(local_170);
        v71 = as_f32(local_16c);
    } else {
        if (f32_unordered(v37, 1.0f) || f32_lessgreater(v37, 1.0f)) {
            if (!(1e-8f > v37)) {
                v72 = 1.0f / f32_sqrt(v37);
                v73 = v72 * v22;
                v74 = v72 * v23;
                v75 = v72 * a4->f0x8_f32;
            } else {
                v73 = 0.0f;
                v74 = 0.0f;
                v75 = 0.0f;
            }
        } else {
            v76 = a4->f0x0_64;
            v75 = a4->f0x8_f32;
            *(uint64_u *)local_1d8 = v76;
            v73 = as_f32((uint32_t)v76);
            v74 = as_f32((uint32_t)(v76 >> 32));
        }
        v77 = (struct s_140820b10_35 *)sub_1405b0210(this, local_1d8);
        v78 = this->f0x28c_f32 + this->f0x280_f32;
        v70 = v48->f0x0_f32;
        v79 = v77->f0x0_f32;
        v80 = *(ptr_u *)&g_1424ffc98;
        v81 = v73 * v79 + as_f32(local_1c8);
        v82 = v74 * v79 + as_f32(local_1c4);
        v83 = v75 * v79 + as_f32(local_1c0);
        *(uint64_u *)local_1b8 = 0;
        local_190 = as_u32(v81);
        local_18c = as_u32(v82);
        local_188 = as_u32(v83);
        v56 = v48->f0x4_f32;
        local_1b0 = 0;
        *(float_u *)local_1d8 = v78 * v70 + v81;
        v71 = v48->f0x8_f32;
        *(float_u *)&local_1d8[4] = v78 * v56 + v82;
        local_1d0 = as_u32(v78 * v71 + v83);
        sub_14073d160(v80, &local_168, this, local_1d8, &local_190, 0x1022df, local_1b8, 0);
        v84 = as_f32(local_140);
        if (!f32_unordered(v84, 1.0f) && !f32_lessgreater(v84, 1.0f)) {
            v85 = (struct s_140820b10_36 *)this->f0x2a0_64;
            if (v85 == NULL) {
                v86 = v84;
            } else {
                if ((uint32_t)VCALL(v85, 228)(v85, v84) /* likely */ != 0) goto L_b72;
                v86 = as_f32(local_140);
            }
            v87 = (void *)a6;
            v88 = (void *)a7;
            if (*(uint32_u *)v87 == 0) {
                v89 = (struct s_140820b10_36 *)this->f0x2a0_64;
                if (v89 != NULL) {
                    v90 = (struct s_140820b10_37 *)v89->f0x20_64;
                    if (v90 == NULL || (v90->f0x58_32 >> 16) & 1) {
                        v91 = *(uint64_u *)&local_158[12];
                        v92 = *(uint32_u *)&local_158[20];
                        *(uint32_u *)v87 = 1;
                        this->f0x2c8_32 = this->f0x2c8_32 | 0x400;
                        v93 = (struct s_140820b10_36 *)this->f0x2a0_64;
                        local_1d0 = v92;
                        *(uint64_u *)local_1d8 = v91;
                        sub_14082fd40(v93, 1.0f > v86, local_1d8);
                        *(uint32_u *)v88 = (this->f0x2c8_32 >> 10) & 1;
                    }
                }
            }
            if (*(uint32_u *)v88 == 0) {
                *(uint64_u *)local_1d8 = 0;
                local_1d0 = 0;
                v34 = *(uint64_u *)local_1d8;
                v35 = local_1d0;
                goto L_b106;
            }
            v94 = a4->f0x0_64;
            local_1d0 = a4->f0x8_32;
            *(uint64_u *)local_1d8 = v94;
            v34 = *(uint64_u *)local_1d8;
            v35 = local_1d0;
            goto L_b106;
        }
    }
    v95 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_1b8);
    v96 = this->f0x28c_f32 + this->f0x280_f32;
    v97 = *(ptr_u *)&g_1424ffc98;
    v98 = v96 * v56 + as_f32(local_1c4);
    v99 = v96 * v71 + as_f32(local_1c0);
    *(float_u *)local_1d8 = v96 * v70 + as_f32(local_1c8);
    *(float_u *)&local_1d8[4] = v98;
    local_1d0 = as_u32(v99);
    sub_14073d160(v97, &local_168, this, local_1d8, &local_1c8, 0x1022df, v95, 0);
    v60 = as_f32(local_140);
    v61 = *(float_u *)&local_158[20];
L_b67:
    if (f32_unordered(v60, 1.0f) || f32_lessgreater(v60, 1.0f)) {
        if (!(this->f0x288_f32 > v61)) {
            v34 = a4->f0x0_64;
            v35 = a4->f0x8_32;
            goto L_b106;
        }
    }
    v100 = (struct s_140820b10_36 *)this->f0x2a0_64;
    if (v100 != NULL) {
        if ((uint32_t)VCALL(v100, 228)(v100) /* likely */ != 0) goto L_b72;
    }
    v101 = as_f32(local_1c8) - *(float_u *)local_1a8;
    v102 = as_f32(local_1c4) - *(float_u *)&local_1a8[4];
    v103 = as_f32(local_1c0) - as_f32(local_1a0);
    v104 = v102 * v102 + v101 * v101 + v103 * v103;
    if (f32_unordered(v104, 1.0f) || f32_lessgreater(v104, 1.0f)) {
        if (!(1e-8f > v104)) {
            v105 = 1.0f / f32_sqrt(v104);
            v106 = v105 * v101;
            v107 = v105 * v102;
        } else {
            v106 = 0.0f;
            v107 = 0.0f;
        }
    } else {
        v106 = v101;
        v107 = v102;
    }
    v108 = v42 * v107;
    v109 = v106 * -1.0f * v42;
    v110 = v42 * 0.0f;
    v111 = v109 + as_f32(local_1c4);
    local_190 = as_u32(v108 + as_f32(local_1c8));
    v112 = as_f32(local_1c0) + v110;
    local_18c = as_u32(v111);
    local_188 = as_u32(v112);
    v113 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_1d8);
    sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_168, this, &local_190, &local_1c8, 0x1022df, v113, 0);
    v114 = as_f32(local_140);
    if (f32_unordered(v114, 1.0f) || f32_lessgreater(v114, 1.0f)) {
        v115 = *(float_u *)&local_158[20];
        if (!(v115 >= this->f0x288_f32)) goto L_140821846;
    } else {
        v116 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_d8);
        v117 = this->f0x28c_f32 + this->f0x280_f32;
        v118 = *(ptr_u *)&g_1424ffc98;
        v119 = v117 * v48->f0x4_f32 + as_f32(local_18c);
        v120 = v117 * v48->f0x8_f32 + as_f32(local_188);
        *(float_u *)local_1d8 = v117 * v48->f0x0_f32 + as_f32(local_190);
        *(float_u *)&local_1d8[4] = v119;
        local_1d0 = as_u32(v120);
        sub_14073d160(v118, &local_168, this, local_1d8, &local_190, 0x1022df, v116, 0);
        v114 = as_f32(local_140);
        v115 = *(float_u *)&local_158[20];
    }
    if (1.0f > v114 && v115 >= this->f0x288_f32) {
        v121 = as_f32(local_190) - *(float_u *)local_1a8;
        v122 = as_f32(local_18c) - *(float_u *)&local_1a8[4];
        v123 = as_f32(local_188) - as_f32(local_1a0);
        v124 = v122 * v122 + v121 * v121 + v123 * v123;
        if (!f32_unordered(v124, 1.0f) && !f32_lessgreater(v124, 1.0f)) goto L_b89;
        if (!(1e-8f > v124)) {
            v125 = 1.0f / f32_sqrt(v124);
            v121 = v125 * v121;
            v122 = v125 * v122;
            v123 = v125 * v123;
            goto L_b89;
        }
        v121 = 0.0f;
        v122 = 0.0f;
        v123 = 0.0f;
        goto L_b89;
    }
L_140821846:
    v126 = as_f32(local_1c4) - v109;
    *(float_u *)local_1b8 = as_f32(local_1c8) - v108;
    v127 = as_f32(local_1c0) - v110;
    *(float_u *)&local_1b8[4] = v126;
    local_1b0 = as_u32(v127);
    v128 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_d8);
    sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_168, this, local_1b8, &local_1c8, 0x1022df, v128, 0);
    v129 = as_f32(local_140);
    if (f32_unordered(v129, 1.0f) || f32_lessgreater(v129, 1.0f)) {
        v130 = *(float_u *)&local_158[20];
        if (!(v130 >= this->f0x288_f32)) {
            v131 = v129;
            goto L_b100;
        }
        v131 = v129;
    } else {
        v132 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_d8);
        v133 = this->f0x28c_f32 + this->f0x280_f32;
        v134 = *(ptr_u *)&g_1424ffc98;
        v135 = v133 * v48->f0x4_f32 + *(float_u *)&local_1b8[4];
        v136 = v133 * v48->f0x8_f32 + as_f32(local_1b0);
        *(float_u *)local_1d8 = v133 * v48->f0x0_f32 + *(float_u *)local_1b8;
        *(float_u *)&local_1d8[4] = v135;
        local_1d0 = as_u32(v136);
        sub_14073d160(v134, &local_168, this, local_1d8, local_1b8, 0x1022df, v132, 0);
        v131 = as_f32(local_140);
        v130 = *(float_u *)&local_158[20];
    }
    if (1.0f > v131 && v130 >= this->f0x288_f32) {
        v121 = *(float_u *)local_1b8 - *(float_u *)local_1a8;
        v122 = *(float_u *)&local_1b8[4] - *(float_u *)&local_1a8[4];
        v123 = as_f32(local_1b0) - as_f32(local_1a0);
        v137 = v122 * v122 + v121 * v121 + v123 * v123;
        if (!f32_unordered(v137, 1.0f) && !f32_lessgreater(v137, 1.0f)) goto L_b89;
        if (1e-8f > v137) {
            v121 = 0.0f;
            v122 = 0.0f;
            v123 = 0.0f;
            goto L_b89;
        }
        v138 = 1.0f / f32_sqrt(v137);
        v121 = v121 * v138;
        v122 = v122 * v138;
        v123 = v123 * v138;
        goto L_b89;
    }
L_b100:
    v139 = (void *)a6;
    if (*(uint32_u *)v139 != 0) {
        v34 = a4->f0x0_64;
        v35 = a4->f0x8_32;
    } else {
        v140 = (struct s_140820b10_36 *)this->f0x2a0_64;
        if (v140 == NULL) {
            v34 = a4->f0x0_64;
            v35 = a4->f0x8_32;
        } else {
            v141 = (struct s_140820b10_37 *)v140->f0x20_64;
            if (v141 == NULL || (v141->f0x58_32 >> 16) & 1) {
                v142 = *(uint64_u *)&local_158[12];
                v143 = *(uint32_u *)&local_158[20];
                *(uint32_u *)v139 = 1;
                this->f0x2c8_32 = this->f0x2c8_32 | 0x400;
                v144 = (struct s_140820b10_36 *)this->f0x2a0_64;
                local_1d0 = v143;
                *(uint64_u *)local_1d8 = v142;
                sub_14082fd40(v144, 1.0f > v131, local_1d8);
                *(uint32_u *)a7 = (this->f0x2c8_32 >> 10) & 1;
                v34 = a4->f0x0_64;
                v35 = a4->f0x8_32;
            } else {
                v34 = a4->f0x0_64;
                v35 = a4->f0x8_32;
            }
        }
    }
L_b106:
    a2->f0x0_64 = v34;
    a2->f0x8_32 = v35;
    return a2;
L_b72:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
L_b89:
    a2->f0x0_f32 = v121 * v42;
    a2->f0x4_f32 = v122 * v42;
    a2->f0x8_f32 = v123 * v42;
    return a2;
}
