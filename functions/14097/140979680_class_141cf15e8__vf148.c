/* class_141cf15e8::vf148 @ 0x140979680
 * name: class_141cf15e8::vf148 (vtable); C name class_141cf15e8__vf148
 * 2270 bytes, 72 blocks, 492 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409796e7 class_141b7eaa0::vf148
 *   0x14097971a (indirect)
 *   0x140979769 sub_14096e9b0
 *   0x1409797ba (indirect)
 *   0x140979809 sub_14096e9b0
 *   0x1409798cd sqrt (import)
 *   0x14097991e sqrt (import)
 *   0x140979949 sub_14094ce20
 *   0x140979969 sub_14047d910
 *   0x140979980 sub_140375a70
 *   0x140979b8a sub_140388610
 *   0x140979be9 sub_1408669f0
 *   0x140979c2a sub_1405d5570
 *   0x140979c51 (indirect)
 *   0x140979c5d sub_140af3ff0
 *   0x140979c9d sub_1408669f0
 *   0x140979cba sub_140626ec0
 *   0x140979cc9 (indirect)
 *   0x140979ce7 sub_1408669f0
 *   0x140979d04 sub_140626ec0
 *   0x140979d13 (indirect)
 *   0x140979d27 sub_14094ce20
 *   0x140979d68 sub_14094ce20
 *   0x140979db3 sub_1408669f0
 *   0x140979dda (indirect)
 *   0x140979de6 sub_140af3ff0
 *   0x140979e03 sub_1408669f0
 *   0x140979e20 sub_140626ec0
 *   0x140979e38 sub_1406126d0
 *   0x140979e6b sub_1408669f0
 *   0x140979e92 (indirect)
 *   0x140979ed1 sub_1405d5570
 *   0x140979eee sub_1408669f0
 *   0x140979f0b sub_140626ec0
 * structure: 41 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1422de0f0 g_1422de0f0 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cf15e8 (slot 148, overrides class_141b7eaa0::vf148; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 148 of 0x141cf15e8 vtable_141cf15e8 [code]
 *   slot 148 of 0x141cf1c80 vtable_141cf1c80 [code]
 *   slot 148 of 0x141cf7d08 vtable_141cf7d08 [code]
 * interface:
 *   signature: void class_141cf15e8__vf148(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140979680_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140979680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_3) == 8, "");

struct s_140979680_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_2) == 16, "");

struct s_140979680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_1) == 16, "");

struct class_141cf15e8; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_8, f0x2c8_32, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x2e8_32, f0x2f0_32, f0x2f4_32, f0x308_64, f0x310_64, f0x318_32, f0x320_32, f0x324_32 */

struct s_140979680_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_32) == 52, "");

struct s_140979680_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_33) == 132, "");

struct s_140979680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_34) == 12, "");

struct s_140979680_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_35) == 132, "");

struct s_140979680_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_36) == 12, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140979680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[391];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[32];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_37) == 608, "");

struct s_140979680_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_38) == 153, "");

struct s_140979680_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_39) == 153, "");

struct s_140979680_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[391];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
    uint8_t _pad_0x238[32];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_40) == 608, "");

struct s_140979680_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979680_41) == 153, "");

// 0x140979680 class_141cf15e8__vf148 (2270 bytes)
// likely: that there is no result (heuristic)
void class_141cf15e8__vf148(struct class_141cf15e8 *this, struct s_140979680_1 *a2, struct s_140979680_2 *a3, struct s_140979680_3 *a4)
{
    struct s_140979680_32 *v1, *v13, *v25, *v43;
    void *v2, *v14, *v76, *v89, *v93;
    float v3, v4, v5, v6, v8, v9, v10, v15, v16, v17, v18, v20, v21, v22, v26, v27, v28, v29, v30, v31,
        v32, v35, v36, v37, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60,
        v61, v63, v64, v65, v66, v69, v83, v84;
    struct s_140979680_33 *v7;
    struct s_140979680_34 *v11;
    uint64_t v12, v24, v71;
    struct s_140979680_35 *v19;
    struct s_140979680_36 *v23;
    uint128_t v33, v41, v42, v44, v56, v62, v67, v68, v85;
    double v34, v38, v39;
    struct s_14094ce20_0 *v40;
    uint32_t v70, v72, v86;
    struct s_140979680_37 *v73, *v74, *v75;
    struct s_140979680_38 *v77, *v81, *v82;
    struct s_140979680_39 *v78, *v79, *v80;
    uint8_t v87;
    struct s_140979680_40 *v88, *v92, *v94, *v95;
    struct s_140979680_41 *v90, *v91, *v96, *v97;
    uint8_t local_198[8];
    uint8_t local_188[8];
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    class_141b7eaa0__vf148((struct class_141b7eaa0 *)this, a2, a3, a4);
    v1 = (struct s_140979680_32 *)a4->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    v3 = as_f32(v1->f0x24_32);
    *(uint64_u *)local_198 = v1->f0x1c_64;
    if (v2 == NULL) {
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
    } else {
        v7 = (struct s_140979680_33 *)VCALL(v2, 128)(v2) /* likely */;
        if (v7 == NULL) {
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
        } else {
            v8 = v7->f0x78_f32;
            if (f32_unordered(v8, 0.0f)) {
                v3 = v7->f0x80_f32;
                *(uint64_u *)local_198 = v7->f0x78_64;
            } else if (f32_lessgreater(v8, 0.0f)) {
                v3 = v7->f0x80_f32;
                *(uint64_u *)local_198 = v7->f0x78_64;
            } else {
                v9 = v7->f0x7c_f32;
                if (f32_unordered(v9, 0.0f)) {
                    v3 = v7->f0x80_f32;
                    *(uint64_u *)local_198 = v7->f0x78_64;
                } else if (f32_lessgreater(v9, 0.0f)) {
                    v3 = v7->f0x80_f32;
                    *(uint64_u *)local_198 = v7->f0x78_64;
                } else {
                    v10 = v7->f0x80_f32;
                    if (f32_unordered(v10, 0.0f)) {
                        v3 = v7->f0x80_f32;
                        *(uint64_u *)local_198 = v7->f0x78_64;
                    } else if (f32_lessgreater(v10, 0.0f)) {
                        v3 = v7->f0x80_f32;
                        *(uint64_u *)local_198 = v7->f0x78_64;
                    }
                }
            }
            v11 = (struct s_140979680_34 *)sub_14096e9b0(v7, local_178);
            v12 = v11->f0x0_64;
            v6 = v11->f0x8_f32;
            *(uint64_u *)local_178 = v12;
            v4 = as_f32((uint32_t)(v12 >> 32));
            v5 = *(float_u *)local_178;
        }
    }
    v13 = (struct s_140979680_32 *)a4->f0x0_64;
    v14 = (void *)a3->f0x8_64;
    v15 = as_f32(v13->f0x30_32);
    *(uint64_u *)local_178 = v13->f0x28_64;
    if (v14 == NULL) {
        v16 = 0.0f;
        v17 = 0.0f;
        v18 = 0.0f;
    } else {
        v19 = (struct s_140979680_35 *)VCALL(v14, 128)(v14) /* likely */;
        if (v19 == NULL) {
            v16 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
        } else {
            v20 = v19->f0x78_f32;
            if (f32_unordered(v20, 0.0f)) {
                v15 = v19->f0x80_f32;
                *(uint64_u *)local_178 = v19->f0x78_64;
            } else if (f32_lessgreater(v20, 0.0f)) {
                v15 = v19->f0x80_f32;
                *(uint64_u *)local_178 = v19->f0x78_64;
            } else {
                v21 = v19->f0x7c_f32;
                if (f32_unordered(v21, 0.0f)) {
                    v15 = v19->f0x80_f32;
                    *(uint64_u *)local_178 = v19->f0x78_64;
                } else if (f32_lessgreater(v21, 0.0f)) {
                    v15 = v19->f0x80_f32;
                    *(uint64_u *)local_178 = v19->f0x78_64;
                } else {
                    v22 = v19->f0x80_f32;
                    if (f32_unordered(v22, 0.0f)) {
                        v15 = v19->f0x80_f32;
                        *(uint64_u *)local_178 = v19->f0x78_64;
                    } else if (f32_lessgreater(v22, 0.0f)) {
                        v15 = v19->f0x80_f32;
                        *(uint64_u *)local_178 = v19->f0x78_64;
                    }
                }
            }
            v23 = (struct s_140979680_36 *)sub_14096e9b0(v19, local_188);
            v24 = v23->f0x0_64;
            v18 = v23->f0x8_f32;
            *(uint64_u *)local_188 = v24;
            v16 = as_f32((uint32_t)(v24 >> 32));
            v17 = *(float_u *)local_188;
        }
    }
    v25 = (struct s_140979680_32 *)a4->f0x0_64;
    v26 = *(float_u *)&local_178[4] - *(float_u *)&local_198[4];
    v27 = *(float_u *)local_178 - *(float_u *)local_198;
    v28 = v15 - v3;
    v29 = v26 * v25->f0x10_f32 + v27 * v25->f0xc_f32 + v28 * v25->f0x14_f32;
    v30 = v27 - v29 * v25->f0xc_f32;
    v31 = v26 - v29 * v25->f0x10_f32;
    v32 = v28 - v29 * v25->f0x14_f32;
    v33 = v_fconvert32to64x2((uint64_t)as_u32(v31 * v31 + v30 * v30 + v32 * v32));
    if (0.0 > as_f64((uint64_t)v33)) {
        v34 = as_f64((uint64_t)sqrt(v33) /* likely */);
    } else {
        v34 = as_f64((uint64_t)v_fsqrt64x2(v33));
    }
    v35 = v16 - v4;
    v36 = v17 - v5;
    v37 = v18 - v6;
    *(float_u *)local_198 = (float)v34;
    v38 = (double)(v35 * v35 + v36 * v36 + v37 * v37);
    if (0.0 > v38) {
        v39 = as_f64((uint64_t)sqrt(v38) /* likely */);
    } else {
        v39 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v38)));
    }
    v40 = *(ptr_u *)&g_1424ffc98;
    local_168 = as_u32(f32_max_x86((float)v39 * 70.0f, as_f32(as_u32(v29) & 0x7fffffff)));
    v41 = sub_14094ce20(v40);
    *(float_u *)local_188 = as_f32((uint32_t)v41) - this->f0x2e8_f32;
    sub_14047d910(this, local_118);
    v42 = sub_140375a70(0, local_108, local_f8, local_e8);
    v43 = (struct s_140979680_32 *)a4->f0x0_64;
    v44 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v45 = v43->f0x4_f32;
    v46 = v43->f0x0_f32;
    v47 = v43->f0x8_f32;
    local_138 = v44;
    v48 = as_f32((uint32_t)__clobbered_xmm1);
    v49 = as_f32((uint32_t)__clobbered_xmm2);
    v50 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 5, 5));
    v51 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v52 = as_f32((uint32_t)__clobbered_xmm3);
    v53 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 2, 2, 6, 6));
    *(float_u *)local_178 = v48 * v45 + as_f32((uint32_t)v42) * v46 + v49 * v47 + v52;
    v54 = v43->f0xc_f32;
    v55 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
    *(float_u *)&local_178[4] = as_f32((uint32_t)v44) * v45 + v50 * v46 + v51 * v47 + v55;
    v56 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6);
    local_128 = v56;
    v57 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    v58 = v43->f0x10_f32;
    v59 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    local_170 = as_u32(as_f32((uint32_t)v56) * v45 + v53 * v46 + v57 * v47 + v59);
    v60 = v43->f0x14_f32;
    v61 = v48 * v58 + as_f32((uint32_t)v42) * v54 + v49 * v60 + v52 * 0.0f;
    v62 = local_138;
    v63 = as_f32((uint32_t)v62) * v58 + v50 * v54 + v51 * v60 + v55 * 0.0f;
    v64 = as_f32((uint32_t)local_128) * v58 + v53 * v54 + v57 * v60 + v59 * 0.0f;
    v65 = v63 * v63 + v61 * v61 + v64 * v64;
    if (f32_unordered(v65, 1.0f) || f32_lessgreater(v65, 1.0f)) {
        if (!(1e-8f > v65)) {
            v66 = 1.0f / f32_sqrt(v65);
            v67 = insert128(__clobbered_xmm1, as_u32(v61 * v66), 0, 32);
            v64 = v64 * v66;
            v68 = insert128(v62, as_u32(v63 * v66), 0, 32);
        } else {
            v67 = 0;
            v64 = 0.0f;
            v68 = 0;
        }
    } else {
        v67 = insert128(__clobbered_xmm1, as_u32(v61), 0, 32);
        v68 = insert128(v62, as_u32(v63), 0, 32);
    }
    local_158 = as_u32(v64);
    *(uint64_u *)local_160 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
    if (a2->f0x0_64 != (uint64_t)this) {
        *(uint32_u *)local_160 = (uint32_t)v67 ^ 0x80000000;
        *(uint32_u *)&local_160[4] = (uint32_t)v68 ^ 0x80000000;
        local_158 = as_u32(v64) ^ 0x80000000;
    }
    sub_140388610(local_160, &local_150);
    v69 = as_f32(local_168);
    v70 = local_170;
    v71 = *(uint64_u *)local_178;
    if (!(v69 > this->f0x2f0_f32)) {
        v72 = 0;
    } else if (!(*(float_u *)local_188 > this->f0x2f4_f32)) {
        v72 = 0;
    } else if ((this->f0x2c8_8 & 8) != 0) {
        v72 = 0;
    } else {
        v73 = (struct s_140979680_37 *)this->f0x2d0_64;
        if (v73 != NULL) {
            if ((v73->f0x98_8 & 1) == 0) {
                sub_1408669f0(this, v73);
            }
            v74 = (struct s_140979680_37 *)this->f0x2d0_64;
            v74->f0x220_64 = v71;
            v74->f0x228_32 = v70;
            v75 = (struct s_140979680_37 *)this->f0x2d0_64;
            v75->f0x22c_64 = local_150;
            v75->f0x234_32 = local_148;
            sub_1405d5570(this->f0x2d0_64);
            v76 = (void *)(this->f0x2d0_64 + 600);
            *(uint64_u *)local_188 = 403;
            VCALL(v76, 3)(v76, *(uint64_u *)local_188, v69) /* likely */;
            sub_140af3ff0(this->f0x2d0_64, 0);
        }
        v77 = (struct s_140979680_38 *)this->f0x2d8_64;
        if (v77 != NULL) {
            v78 = (struct s_140979680_39 *)this->f0x2e0_64;
            if (v78 != NULL) {
                if (*(uint32_u *)&g_1422de0f0 == 0) {
                    if ((v78->f0x98_8 & 1) == 0) {
                        sub_1408669f0(this, v78);
                    }
                    v79 = (struct s_140979680_39 *)this->f0x2e0_64;
                    *(uint64_u *)local_188 = 403;
                    sub_140626ec0(v79, *(uint64_u *)local_188, v69);
                    v80 = (struct s_140979680_39 *)this->f0x2e0_64;
                    VCALL(v80, 92)(v80) /* likely */;
                    *(uint32_u *)&g_1422de0f0 = 1;
                } else {
                    if ((v77->f0x98_8 & 1) == 0) {
                        sub_1408669f0(this, v77);
                    }
                    v81 = (struct s_140979680_38 *)this->f0x2d8_64;
                    *(uint64_u *)local_188 = 403;
                    sub_140626ec0(v81, *(uint64_u *)local_188, v69);
                    v82 = (struct s_140979680_38 *)this->f0x2d8_64;
                    VCALL(v82, 92)(v82) /* likely */;
                    *(uint32_u *)&g_1422de0f0 = 0;
                }
            }
        }
        this->f0x2e8_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        v72 = 1;
    }
    this->f0x2c8_32 = this->f0x2c8_32 & 0xfffffffb;
    v83 = *(float_u *)local_198;
    v84 = this->f0x318_f32;
    this->f0x2c8_32 = this->f0x2c8_32 | (v83 > this->f0x320_f32 ? (uint32_t)4 : 0);
    v85 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    v86 = this->f0x2c8_32;
    if (((uint8_t)v86 & 0xc) != 4 || !(as_f32((uint32_t)v85) - v84 > this->f0x324_f32) || v72 != 0) {
        v87 = v86;
    } else {
        v88 = (struct s_140979680_40 *)this->f0x308_64;
        if (v88 != NULL) {
            if ((v88->f0x98_8 & 1) == 0) {
                sub_1408669f0(this, v88);
            }
            v89 = (void *)(this->f0x308_64 + 600);
            *(uint64_u *)local_198 = 404;
            VCALL(v89, 3)(v89, *(uint64_u *)local_198, v83) /* likely */;
            sub_140af3ff0(this->f0x308_64, 0);
        }
        v90 = (struct s_140979680_41 *)this->f0x310_64;
        if (v90 != NULL) {
            if ((v90->f0x98_8 & 1) == 0) {
                sub_1408669f0(this, v90);
            }
            v91 = (struct s_140979680_41 *)this->f0x310_64;
            *(uint64_u *)local_198 = 404;
            sub_140626ec0(v91, *(uint64_u *)local_198, v83);
            sub_1406126d0(this->f0x310_64, 0.5f, 1.0f);
        }
        this->f0x2c8_32 = this->f0x2c8_32 | 8;
        v87 = this->f0x2c8_32;
    }
    if ((v87 & 8) == 0) {
        return;
    }
    v92 = (struct s_140979680_40 *)this->f0x308_64;
    if (v92 != NULL) {
        if ((v92->f0x98_8 & 1) == 0) {
            sub_1408669f0(this, v92);
        }
        v93 = (void *)(this->f0x308_64 + 600);
        *(uint64_u *)local_198 = 404;
        VCALL(v93, 3)(v93, *(uint64_u *)local_198, v83) /* likely */;
        v94 = (struct s_140979680_40 *)this->f0x308_64;
        v94->f0x220_64 = v71;
        v94->f0x228_32 = v70;
        v95 = (struct s_140979680_40 *)this->f0x308_64;
        v95->f0x22c_64 = local_150;
        v95->f0x234_32 = local_148;
        sub_1405d5570(this->f0x308_64);
    }
    v96 = (struct s_140979680_41 *)this->f0x310_64;
    if (v96 != NULL) {
        if ((v96->f0x98_8 & 1) == 0) {
            sub_1408669f0(this, v96);
        }
        v97 = (struct s_140979680_41 *)this->f0x310_64;
        *(uint64_u *)local_198 = 404;
        sub_140626ec0(v97, *(uint64_u *)local_198, v83);
    }
    return;
}
