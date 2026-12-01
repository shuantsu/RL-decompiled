/* class_141d5b760::vf106 @ 0x140b6b620
 * name: class_141d5b760::vf106 (vtable); C name class_141d5b760__vf106
 * 2330 bytes, 61 blocks, 515 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6b70b sub_140b6c1e0
 *   0x140b6b7c9 sqrt (import)
 *   0x140b6b878 sub_140979080
 *   0x140b6b8a7 sub_140979080
 *   0x140b6b8db (indirect)
 *   0x140b6b928 (indirect)
 *   0x140b6b93f sub_140979080
 *   0x140b6b9c3 sub_140979080
 *   0x140b6ba02 sub_140979080
 *   0x140b6baad sub_14096d970
 *   0x140b6bac3 (indirect)
 *   0x140b6bb67 sqrt (import)
 *   0x140b6bc94 sub_140979080
 *   0x140b6bcba sub_140979080
 *   0x140b6bce6 sub_140979080
 *   0x140b6bd19 (indirect)
 *   0x140b6bd30 sub_14096d970
 *   0x140b6bd57 (indirect)
 *   0x140b6be17 sqrt (import)
 *   0x140b6be43 sub_140979080
 * structure: 29 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d5b760 (slot 106, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 106 of 0x141d5b760 vtable_141d5b760 [code]
 * interface:
 *   signature: i32@rax class_141d5b760__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b760; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x1d8_64, f0x320_32, f0x36c_32 */

struct s_140b6b620_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b6b620_3) == 12, "");

struct s_140b6b620_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_2) == 12, "");

struct s_140b6b620_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint64_t f0x1c_64;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64;
            uint64_t f0x40_64; /* struct class_2260 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_1) == 72, "");

struct s_140b6b620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[28];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_32) == 528, "");

struct s_140b6b620_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_33) == 12, "");

struct s_140b6b620_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_34) == 12, "");

struct s_140b6b620_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_35) == 12, "");

struct s_140b6b620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_36) == 144, "");

struct s_140b6b620_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_37) == 12, "");

struct s_140b6b620_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_38) == 12, "");

struct s_140b6b620_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b6b620_39) == 12, "");

struct s_140b6b620_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_40) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_140b6b620_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_41) == 16, "");

struct s_140b6b620_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_42) == 12, "");

struct s_140b6b620_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_43) == 12, "");

struct s_140b6b620_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6b620_44) == 528, "");

struct s_140b6b620_45 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b6b620_45) == 12, "");

// 0x140b6b620 class_141d5b760__vf106 (2330 bytes)
// likely: the result (heuristic)
int32_t class_141d5b760__vf106(struct class_141d5b760 *this, struct s_140b6b620_1 *a2, struct s_140b6b620_2 *a3, struct s_140b6b620_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v5, v92;
    struct s_140b6b620_32 *v3;
    struct s_140b6b620_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v32, v34, v35,
        v37, v38, v39, v40, v41, v42, v44, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v77, v78, v79, v80, v81, v82, v83, v84, v88, v89,
        v90, v91, v93;
    uint128_t v18, v19, v45, v59, v60, v85;
    struct s_140b6b620_34 *v25;
    struct s_140b6b620_35 *v26;
    struct s_140b6b620_36 *v27, *v73;
    void *v28, *v29, *v46, *v74, *v76;
    bool v30;
    struct s_140b6b620_37 *v31;
    struct s_140b6b620_38 *v33;
    struct s_140b6b620_39 *v36;
    uint64_t v43, v47, v75;
    struct s_140b6b620_42 *v71;
    struct s_140b6b620_43 *v72;
    double v86;
    struct s_140b6b620_45 *v87;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint8_t local_180[16];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint128_t local_130;
    uint8_t local_120[16];
    uint32_t local_110;
    uint32_t local_108;
    uint8_t local_d4[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x1d8_64 == 0) {
        return 1;
    }
    v1 = this->f0x36c_32;
    v2 = a6;
    if (((uint8_t)v1 & 1) == 0) {
        v3 = *(ptr_u *)&g_1424ffc98;
    } else if (*(uint32_u *)&g_1423b8e00 == 0) {
        v3 = *(ptr_u *)&g_1424ffc98;
    } else if (*(uint32_u *)&g_1423c1724 != 0) {
        v3 = *(ptr_u *)&g_1424ffc98;
    } else if ((int32_t)this->f0x320_32 < 1) {
        v3 = *(ptr_u *)&g_1424ffc98;
    } else {
        v3 = *(ptr_u *)&g_1424ffc98;
        if (v3 == NULL || v3->f0x1e0_32 == 0 || v3->f0x1e8_32 != 1) {
            v4 = v1 & 2;
            if ((v2 >> 16) & 1) {
                if (v4 == 0) goto L_b15;
                v5 = v1 & 0xfffffffd;
            } else {
                if (v4 != 0) goto L_b15;
                v5 = v1 | 2;
            }
            this->f0x36c_32 = v5;
            sub_140b6c1e0(this);
            v3 = *(ptr_u *)&g_1424ffc98;
        }
    }
L_b15:
    v6 = (struct s_140b6b620_33 *)a5;
    v7 = v6->f0x0_f32;
    if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
        v8 = v6->f0x4_f32;
        if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
            v9 = v6->f0x8_f32;
            if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
                v10 = a4->f0x0_f32;
                v11 = a4->f0x4_f32;
                v12 = a3->f0x0_f32 - v10;
                v13 = a4->f0x8_f32;
                v14 = a3->f0x4_f32 - v11;
                v15 = a3->f0x8_f32 - v13;
                v16 = v15 * v15;
                v17 = v14 * v14 + v12 * v12 + v16;
                v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
                if (0.0 > as_f64((uint64_t)v18)) {
                    v19 = sqrt(v3, v16, v17) /* likely */;
                } else {
                    v19 = v_fsqrt64x2(v18);
                }
                v20 = (float)as_f64((uint64_t)v19);
                if (!(v20 > 1e-8f)) {
                    return 1;
                }
                v21 = 1.0f / v20;
                v22 = v12 * v21;
                v23 = v14 * v21;
                v24 = v15 * v21;
                local_1a0 = as_u32(v22);
                local_19c = as_u32(v23);
                local_198 = as_u32(v24);
                local_190 = as_u32((v10 - v22 * 5.0f) * 0.02f);
                local_18c = as_u32((v11 - v23 * 5.0f) * 0.02f);
                local_188 = as_u32((v13 - v24 * 5.0f) * 0.02f);
                v25 = (struct s_140b6b620_34 *)sub_140979080(local_180, &local_190);
                local_168 = v25->f0x0_32;
                local_164 = v25->f0x4_32;
                local_160 = v25->f0x8_32;
                v26 = (struct s_140b6b620_35 *)sub_140979080(local_180, &local_1a0);
                local_15c = v26->f0x0_32;
                local_158 = v26->f0x4_32;
                v27 = (struct s_140b6b620_36 *)this->f0x1d8_64;
                local_154 = v26->f0x8_32;
                v28 = (void *)v27->f0x88_64;
                v29 = *(ptr_u *)VCALL(v28, 20)(v28, &local_1a0) /* likely */;
                v30 = (v2 & 0x800) == 0;
                if ((uint8_t)VCALL(v29, 30)(v29, &local_168, (v20 + 5.0f) * 0.02f, v30 ? (uint32_t)22 : 150, &local_148, (uint8_t)(v2 >> 9) & 1) /* likely */ == 0) {
                    return 1;
                }
                v31 = (struct s_140b6b620_37 *)sub_140979080(local_180, &local_134);
                if (as_f32(local_19c) * v31->f0x4_f32 + as_f32(local_1a0) * v31->f0x0_f32 + as_f32(local_198) * v31->f0x8_f32 > 0.0f) {
                    return 1;
                }
                v32 = *(float_u *)local_120;
                if (!(0.099999994f >= v32)) {
                    a2->f0x28_f32 = (v32 - 0.099999994f) / (v20 * 0.02f);
                    v33 = (struct s_140b6b620_38 *)sub_140979080(local_180, &local_140);
                    v34 = v33->f0x8_f32;
                    v35 = v33->f0x4_f32 * 50.0f;
                    a2->f0x10_f32 = v33->f0x0_f32 * 50.0f;
                    a2->f0x14_f32 = v35;
                    a2->f0x18_f32 = v34 * 50.0f;
                } else {
                    a2->f0x28_32 = 0;
                    a2->f0x10_64 = a4->f0x0_64;
                    a2->f0x18_32 = a4->f0x8_32;
                }
                v36 = (struct s_140b6b620_39 *)sub_140979080(local_180, &local_134);
                v37 = v36->f0x0_f32;
                v38 = v36->f0x4_f32;
                v39 = v36->f0x8_f32;
                v40 = v38 * v38 + v37 * v37 + v39 * v39;
                if (f32_unordered(v40, 1.0f) || f32_lessgreater(v40, 1.0f)) {
                    if (!(1e-8f > v40)) {
                        v41 = 1.0f / f32_sqrt(v40);
                        v42 = v37 * v41;
                        v43 = ((uint64_t)as_u32(v38 * v41) << 32) | as_u32(v42);
                        v44 = v39 * v41;
                        v45 = (uint128_t)as_u32(v42);
                    } else {
                        v43 = 0;
                        v44 = 0.0f;
                        v45 = (uint128_t)as_u32(v37);
                    }
                } else {
                    v43 = v36->f0x0_64;
                    v44 = v36->f0x8_f32;
                    v45 = (uint128_t)as_u32(v37);
                }
                a2->f0x1c_64 = v43;
                a2->f0x24_f32 = v44;
                a2->f0x8_64 = this->f0x90_64;
                a2->f0x40_64 = (uint64_t)this;
                if (!v30) {
                    v46 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
                    v47 = *(uint64_u *)(*(uint64_u *)v46 + 640);
                    a2->f0x38_64 = *(uint64_u *)(((fn_t)v47)(v46, *(uint16_u *)&local_120[12], v47, v45) /* likely */ + 8);
                }
                return 0;
            }
        }
    }
    if (v3->f0x208_64 == 0) {
        return 1;
    }
    v48 = a3->f0x8_f32;
    v49 = a3->f0x0_f32;
    v50 = a3->f0x4_f32;
    v51 = a4->f0x0_f32;
    v52 = a4->f0x4_f32;
    v53 = v49 - v51;
    v54 = a4->f0x8_f32;
    v55 = v50 - v52;
    local_170 = as_u32(v48);
    v56 = v48 - v54;
    local_1a8 = as_u32(v49);
    shadow_0 = as_u32(v50);
    v57 = v56 * v56;
    v58 = v55 * v55 + v53 * v53 + v57;
    v59 = v_fconvert32to64x2((uint64_t)as_u32(v58));
    if (0.0 > as_f64((uint64_t)v59)) {
        v60 = sqrt(v3, v57, v58) /* likely */;
        v49 = as_f32(local_1a8);
        v50 = as_f32(shadow_0);
    } else {
        v60 = v_fsqrt64x2(v59);
    }
    v61 = (float)as_f64((uint64_t)v60);
    if (!(v61 > 1e-8f)) {
        return 1;
    }
    v62 = v6->f0x4_f32 * 0.02f;
    local_160 = as_u32(v6->f0x8_f32 * 0.02f);
    local_164 = as_u32(v62);
    local_168 = as_u32(v7 * 0.02f);
    v63 = 1.0f / v61;
    v64 = v51 - v53 * v63 * 5.0f;
    v65 = as_f32(local_170);
    v66 = v52 - v55 * v63 * 5.0f;
    local_16c = as_u32(v63);
    v67 = v49 - v64;
    v68 = v50 - v66;
    v69 = v54 - v56 * v63 * 5.0f;
    local_1a0 = as_u32(v64 * 0.02f);
    local_1a8 = as_u32(v67);
    local_19c = as_u32(v66 * 0.02f);
    v70 = v65 - v69;
    shadow_0 = as_u32(v68);
    local_198 = as_u32(v69 * 0.02f);
    local_190 = as_u32(v67 * 0.02f);
    local_18c = as_u32(v68 * 0.02f);
    local_188 = as_u32(v70 * 0.02f);
    sub_140979080(local_180, &local_190);
    local_110 = 0x3f800000;
    local_130 = 0x3f800000;
    *(uint64_u *)local_120 = 0x3f800000;
    *(uint64_u *)&local_120[8] = 0;
    v71 = (struct s_140b6b620_42 *)sub_140979080(&local_190, &local_1a0);
    local_148 = v71->f0x0_32;
    local_144 = v71->f0x4_32;
    local_140 = v71->f0x8_32;
    v72 = (struct s_140b6b620_43 *)sub_140979080(&local_190, &local_168);
    local_13c = v72->f0x0_32;
    local_138 = v72->f0x4_32;
    v73 = (struct s_140b6b620_36 *)this->f0x1d8_64;
    local_134 = v72->f0x8_32;
    v74 = (void *)v73->f0x88_64;
    v75 = *(uint64_u *)VCALL(v74, 20)(v74, &local_168, 0.02f) /* likely */;
    v76 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    if ((uint8_t)VCALL(v76, 120)(v76, &local_148, v75, local_180, &local_108) /* likely */ == 0) {
        return 1;
    }
    v77 = as_f32(local_108);
    if (!(1.0f >= v77)) {
        return 1;
    }
    if (!(5.0f >= (v61 + 5.0f) * v77)) {
        v78 = v77 * as_f32(shadow_0) + v66;
        v79 = v77 * v70 + v69;
        a2->f0x10_f32 = v77 * as_f32(local_1a8) + v64;
        a2->f0x14_f32 = v78;
        a2->f0x18_f32 = v79;
        v80 = v78 - a4->f0x4_f32;
        v81 = a2->f0x10_f32 - a4->f0x0_f32;
        v82 = v79 - a4->f0x8_f32;
        v83 = v82 * v82;
        v84 = v80 * v80 + v81 * v81 + v83;
        v85 = v_fconvert32to64x2((uint64_t)as_u32(v84));
        if (0.0 > as_f64((uint64_t)v85)) {
            v86 = as_f64((uint64_t)sqrt(v85, v83, v84) /* likely */);
        } else {
            v86 = as_f64((uint64_t)v_fsqrt64x2(v85));
        }
        a2->f0x28_f32 = (float)v86 * as_f32(local_16c);
    } else {
        a2->f0x28_32 = 0;
        a2->f0x10_64 = a4->f0x0_64;
        a2->f0x18_32 = a4->f0x8_32;
    }
    a2->f0x40_64 = (uint64_t)this;
    a2->f0x8_64 = this->f0x90_64;
    v87 = (struct s_140b6b620_45 *)sub_140979080(&local_190, local_d4);
    v88 = v87->f0x0_f32;
    v89 = v87->f0x4_f32;
    v90 = v87->f0x8_f32;
    v91 = v89 * v89 + v88 * v88 + v90 * v90;
    if (!f32_unordered(v91, 1.0f) && !f32_lessgreater(v91, 1.0f)) {
        v92 = v87->f0x8_32;
        a2->f0x1c_64 = v87->f0x0_64;
        a2->f0x24_32 = v92;
        return 0;
    }
    if (!(1e-8f > v91)) {
        v93 = 1.0f / f32_sqrt(v91);
        a2->f0x1c_64 = v_shuffle32x4(insert128(0x3f800000, as_u32(v93 * v88), 0, 32), insert128(0x3f800000, as_u32(v93 * v89), 0, 32), 0, 4, 1, 5);
        a2->f0x24_f32 = v93 * v90;
        return 0;
    }
    a2->f0x1c_64 = 0;
    a2->f0x24_32 = 0;
    return 0;
}
