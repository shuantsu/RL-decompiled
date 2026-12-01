/* class_141d39128::vf18 @ 0x140b1f870
 * name: class_141d39128::vf18 (vtable); C name class_141d39128__vf18
 * 3806 bytes, 82 blocks, 828 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1f8be sub_140375a70
 * structure: 35 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 * class: class_141d39128 (slot 18, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 18 of 0x141d39128 vtable_141d39128 [code]
 * interface:
 *   signature: i32@rax class_141d39128__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39090::vf14 at 0x140b1712c, through class_141d39090::vf18 (vf18_Bytes)
 */
struct s_140b1f870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b1f870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f870_1) == 24, "");

struct class_141d39128; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8, f0xcc_8, f0xec_32, f0xf0_32, f0xf8_64, f0x108_64, f0x128_32, f0x174_32, f0x1b0_32, f0x1c8_8 */

struct s_140b1f870_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f870_32) == 92, "");

struct s_140b1f870_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[16];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[32];
            union { uint32_t f0x50_32; float f0x50_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f870_33) == 84, "");

struct s_140b1f870_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f870_34) == 52, "");

struct s_140b1f870_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f870_35) == 16, "");

struct s_140b1f870_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1f870_36) == 16, "");

// 0x140b1f870 class_141d39128__vf18 (3806 bytes)
// likely: the result (heuristic)
int32_t class_141d39128__vf18(struct class_141d39128 *this, struct s_140b1f870_1 *a2)
{
    struct s_140b1f870_32 *v1;
    void *v2, *v4, *v64, *v67, *v115, *v116;
    uint128_t v3, v79, v80, v119;
    float v5, v6, v7, v8, v9, v10, v21, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v45, v48, v49, v50, v51, v52, v54, v56, v57, v58, v59, v60, v65, v66, v71, v72, v74,
        v77, v78, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v114, v118, v124, v125, v126,
        v127, v128, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139;
    uint32_t v11, v18, v19, v22, v23, v55, v61, v63, v68, v69, v112, v117, v120, v122;
    uint64_t v12, v15, v24, v31, v70, v73, v75, v76, v81, v82, v129;
    int32_t v13, v14, v20, v53, v86, v121;
    struct s_140b1f870_33 *v16, *v42, *v43;
    struct s_140b1f870_34 *v17, *v41, *v44;
    struct s_140b1f870_35 *v46;
    struct s_140b1f870_36 *v47;
    bool v62, v113;
    uint8_t v123;
    uint8_t local_2a0[8];
    uint8_t local_1c8[16];

    v1 = (struct s_140b1f870_32 *)a2->f0x10_64;
    v2 = (void *)a2->f0x0_64;
    v3 = sub_140375a70(0, *(uint128_u *)(v2 + 176), *(uint128_u *)(v2 + 192), *(uint128_u *)(v2 + 208));
    v4 = (void *)this->f0xf8_64;
    v5 = as_f32((uint32_t)__clobbered_xmm3);
    v6 = as_f32((uint32_t)v3) * 0.0f + as_f32((uint32_t)__clobbered_xmm1) * 0.0f + as_f32((uint32_t)__clobbered_xmm2) + v5 * 0.0f;
    v7 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
    v8 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + v7 * 0.0f;
    v9 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    v10 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + v9 * 0.0f;
    if (*(uint32_u *)&g_1424f69d4 != 0 || *(uint32_u *)&g_1423c17cc != 0) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if ((int32_t)this->f0xec_32 < 1) {
        return 0;
    }
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    do {
        v16 = v4 + (int32_t)(*(uint16_u *)(this->f0x108_64 + v12) * this->f0xf0_32);
        v17 = (void *)v16 + (int32_t)this->f0x1b0_32;
        v18 = v17->f0x0_32;
        v19 = v18 & 0xf0000000;
        if (v19 != 0x40000000 && v19 != 0x10000000) goto continue_b79;
        if ((v18 & 0x3fff) == 0x3fff) goto continue_b79;
        v20 = *(uint32_u *)((void *)v17 + 8);
        v21 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v20 - (v20 >> 31)) >> 1)));
        if ((this->f0xa8_8 & 1) == 0) {
            v22 = 0;
            v23 = 76;
            v24 = 76;
        } else if ((int32_t)this->f0x174_32 < 1) {
            v22 = 0;
            v23 = 92;
            v24 = 92;
        } else {
            v22 = 1;
            v23 = 92;
            v24 = 92;
        }
        v25 = *(float_u *)((void *)v17 + 60);
        *(uint64_u *)local_2a0 = *(uint64_u *)((void *)v17 + 52);
        if ((this->f0x1c8_8 & 3) == 0) {
            v26 = v16->f0x10_f32 - v5;
            v27 = v16->f0x14_f32 - v7;
            v28 = v16->f0x18_f32 - v9;
            v29 = v27 * v27 + v26 * v26 + v28 * v28;
            if (v29 > 1e-8f) {
                v30 = 1.0f / f32_sqrt(v29);
                v27 = v27 * v30;
                v28 = v28 * v30;
                v26 = v26 * v30;
            }
            v31 = v17->f0x28_64;
            v32 = v17->f0x30_f32;
            v33 = as_f32((uint32_t)(v31 >> 32)) * as_f32((uint32_t)(v31 >> 32)) + as_f32((uint32_t)v31) * as_f32((uint32_t)v31) + v32 * v32;
            if (!(v33 > 1e-8f)) {
                v34 = as_f32((uint32_t)(v31 >> 32));
                v35 = as_f32((uint32_t)v31);
            } else {
                v36 = 1.0f / f32_sqrt(v33);
                v32 = v32 * v36;
                v34 = as_f32((uint32_t)(v31 >> 32)) * v36;
                v35 = as_f32((uint32_t)v31) * v36;
            }
            v37 = v34 * v28 - v32 * v27;
            v38 = v35 * v27 - v34 * v26;
            v39 = v32 * v26 - v35 * v28;
            if (0.0001f > as_f32(as_u32(v37) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v39) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v38) & 0x7fffffff)) {
                *(float_u *)local_2a0 = v37;
                *(float_u *)&local_2a0[4] = v39;
                v39 = v8;
                v37 = v6;
                v38 = v10;
            }
            v40 = v39 * v39 + v37 * v37 + v38 * v38;
            if (!(v40 > 1e-8f)) {
                v41 = v17;
                v42 = v16;
                v43 = NULL;
                v44 = NULL;
                v45 = 0.0f;
                v46 = NULL;
                v47 = NULL;
                v48 = 0.0f;
                v49 = 0.0f;
                v50 = 1.0f;
                goto L_b24;
            }
            v51 = 1.0f / f32_sqrt(v40);
            v41 = v17;
            v42 = v16;
            v43 = NULL;
            v44 = NULL;
            v45 = 0.0f;
            v37 = v37 * v51;
            v39 = v39 * v51;
            v38 = v38 * v51;
            v46 = NULL;
            v47 = NULL;
            v48 = 0.0f;
            v49 = 0.0f;
            v50 = 1.0f;
            goto L_b24;
        }
        v42 = NULL;
        v41 = NULL;
        v37 = 0.0f;
        v46 = NULL;
        v47 = NULL;
        v48 = 0.0f;
        v39 = 0.0f;
        v38 = 1.0f;
    L_b23:
        v43 = v42;
        v44 = v41;
        v45 = v37;
        v37 = *(float_u *)local_2a0;
        v49 = v39;
        v50 = v38;
        v41 = v17;
        v42 = v16;
        v39 = *(float_u *)&local_2a0[4];
        v38 = v25;
        for (;;) {
        L_b24:
            v52 = this->f0x128_f32;
            v53 = v41->f0x1c_32;
            v54 = v52 * v42->f0x50_f32;
            if (v53 < 2) {
                if (v22 == 1) {
                    v46 = (void *)v42 + (int32_t)this->f0x174_32;
                }
                if ((this->f0xcc_8 & 0x20) == 0) {
                    v55 = as_u32(v48);
                } else {
                    v55 = v41->f0x14_32;
                }
                v56 = v54 * v37;
                v57 = v54 * v39;
                v58 = v54 * v38;
                v59 = v57 + v42->f0x14_f32;
                v60 = v58 + v42->f0x18_f32;
                v1->f0x0_f32 = v56 + v42->f0x10_f32;
                v1->f0x4_f32 = v59;
                v1->f0x8_f32 = v60;
                v1->f0xc_64 = v42->f0x0_64;
                v61 = v42->f0x8_32;
                v1->f0x18_f32 = v54;
                v1->f0x1c_f32 = v54;
                v1->f0x20_f32 = v54;
                v1->f0x14_32 = v61;
                v62 = v11 == 0;
                if (v62) {
                    v63 = as_u32(v48);
                } else {
                    v63 = v55;
                }
                v1->f0x3c_32 = v63;
                v1->f0x44_32 = v55;
                v1->f0x40_32 = 0;
                v1->f0x48_32 = 0;
                v1->f0x24_32 = v42->f0x2c_32;
                v64 = (void *)v42 + 96;
                *(uint128_u *)&v1->f0x2c_32 = *(uint128_u *)v64;
                if ((this->f0xa8_8 & 1) != 0) {
                    if (v46 == NULL) {
                        v1->f0x4c_32 = 0x3f800000;
                        v1->f0x50_32 = 0x3f800000;
                        v1->f0x54_32 = 0x3f800000;
                        v1->f0x58_32 = 0x3f800000;
                    } else {
                        v1->f0x4c_32 = v46->f0x0_32;
                        v1->f0x50_32 = v46->f0x4_32;
                        v1->f0x54_32 = v46->f0x8_32;
                        v1->f0x58_32 = v46->f0xc_32;
                    }
                }
                v65 = v42->f0x14_f32 - v57;
                v66 = v42->f0x18_f32 - v58;
                v67 = (void *)v1 + v23;
                *(float_u *)v67 = v42->f0x10_f32 - v56;
                *(float_u *)(v67 + 4) = v65;
                *(float_u *)(v67 + 8) = v66;
                *(uint64_u *)(v67 + 12) = v42->f0x0_64;
                v68 = v42->f0x8_32;
                *(float_u *)(v67 + 24) = v54;
                *(float_u *)(v67 + 28) = v54;
                *(float_u *)(v67 + 32) = v54;
                *(uint32_u *)(v67 + 20) = v68;
                if (v62) {
                    v69 = as_u32(v48);
                } else {
                    v69 = v55;
                }
                *(uint32_u *)(v67 + 60) = v69;
                *(uint32_u *)(v67 + 68) = v55;
                *(uint32_u *)(v67 + 64) = 0x3f800000;
                *(uint32_u *)(v67 + 72) = 0x3f800000;
                *(uint32_u *)(v67 + 36) = v42->f0x2c_32;
                *(uint128_u *)(v67 + 44) = *(uint128_u *)v64;
                if ((this->f0xa8_8 & 1) != 0) {
                    if (v46 == NULL) {
                        *(uint32_u *)(v67 + 76) = 0x3f800000;
                        *(uint32_u *)(v67 + 80) = 0x3f800000;
                        *(uint32_u *)(v67 + 84) = 0x3f800000;
                        *(uint32_u *)(v67 + 88) = 0x3f800000;
                    } else {
                        *(uint32_u *)(v67 + 76) = v46->f0x0_32;
                        *(uint32_u *)(v67 + 80) = v46->f0x4_32;
                        *(uint32_u *)(v67 + 84) = v46->f0x8_32;
                        *(uint32_u *)(v67 + 88) = v46->f0xc_32;
                    }
                }
                v48 = v48 + v21;
                v1 = v67 + v24;
            } else {
                v70 = v42->f0x10_64;
                v71 = v42->f0x18_f32;
                v72 = v52 * v43->f0x50_f32;
                v73 = v41->f0x28_64;
                v74 = v41->f0x30_f32;
                v75 = v43->f0x10_64;
                v76 = v44->f0x28_64;
                v77 = v43->f0x18_f32;
                v78 = v44->f0x30_f32;
                v79 = *(uint128_u *)((void *)v42 + 96);
                v80 = *(uint128_u *)((void *)v43 + 96);
                if (v22 == 1) {
                    v81 = (int32_t)this->f0x174_32;
                    v46 = (void *)v42 + v81;
                    v47 = (void *)v43 + v81;
                }
                v82 = v23;
                v83 = as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 5, 5));
                v84 = as_f32((uint32_t)v_shuffle32x4(v79, v79, 2, 2, 6, 6));
                v85 = as_f32((uint32_t)v_shuffle32x4(v79, v79, 3, 3, 7, 7));
                v86 = v53 - 1;
                v87 = 1.0f;
                v88 = 1.0f;
                v89 = 1.0f;
                v90 = 1.0f;
                do {
                    v91 = (float)v86 * (1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v53)));
                    v92 = v91 * v91;
                    v93 = v92 * 3.0f;
                    v94 = v92 * v91;
                    v95 = v94 + v94;
                    v96 = v93 - v95;
                    v97 = v95 - v93 + 1.0f;
                    v98 = v94 - v92;
                    v99 = v94 - (v92 + v92) + v91;
                    v100 = v99 * as_f32((uint32_t)v73) + v97 * as_f32((uint32_t)v70) + v98 * as_f32((uint32_t)v76) + v96 * as_f32((uint32_t)v75);
                    v101 = v99 * as_f32((uint32_t)(v73 >> 32)) + v97 * as_f32((uint32_t)(v70 >> 32)) + v98 * as_f32((uint32_t)(v76 >> 32)) + v96 * as_f32((uint32_t)(v75 >> 32));
                    v102 = v99 * v74 + v97 * v71 + v98 * v78 + v96 * v77;
                    v103 = (as_f32((uint32_t)v80) - as_f32((uint32_t)v79)) * v91 + as_f32((uint32_t)v79);
                    *(float_u *)local_1c8 = v103;
                    v104 = (as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 5, 5)) - v83) * v91 + v83;
                    *(float_u *)&local_1c8[4] = v104;
                    v105 = (as_f32((uint32_t)v_shuffle32x4(v80, v80, 2, 2, 6, 6)) - v84) * v91 + v84;
                    *(float_u *)&local_1c8[8] = v105;
                    v106 = (as_f32((uint32_t)v_shuffle32x4(v80, v80, 3, 3, 7, 7)) - v85) * v91 + v85;
                    *(float_u *)&local_1c8[12] = v106;
                    v107 = (v72 - v54) * v91 + v54;
                    if (v46 != NULL && v47 != NULL) {
                        v87 = (v47->f0x0_f32 - v46->f0x0_f32) * v91 + v46->f0x0_f32;
                        v88 = (v47->f0x4_f32 - v46->f0x4_f32) * v91 + v46->f0x4_f32;
                        v89 = (v47->f0x8_f32 - v46->f0x8_f32) * v91 + v46->f0x8_f32;
                        v90 = (v47->f0xc_f32 - v46->f0xc_f32) * v91 + v46->f0xc_f32;
                    }
                    if ((this->f0xcc_8 & 0x20) == 0) {
                        v108 = v48;
                    } else {
                        v108 = (v44->f0x14_f32 - v41->f0x14_f32) * v91 + v41->f0x14_f32;
                    }
                    v109 = (v91 * (v45 - v37) + v37) * v107;
                    v110 = (v91 * (v49 - v39) + v39) * v107;
                    v111 = (v91 * (v50 - v38) + v38) * v107;
                    v1->f0x0_f32 = v109 + v100;
                    v1->f0x4_f32 = v110 + v101;
                    v1->f0x8_f32 = v111 + v102;
                    v112 = v1->f0x8_32;
                    v1->f0xc_64 = v1->f0x0_64;
                    v1->f0x14_32 = v112;
                    v1->f0x18_f32 = v107;
                    v1->f0x1c_f32 = v107;
                    v1->f0x20_f32 = v107;
                    v113 = v11 == 0;
                    if (v113) {
                        v114 = v48;
                    } else {
                        v114 = v108;
                    }
                    v1->f0x3c_f32 = v114;
                    v1->f0x40_32 = 0;
                    v1->f0x48_32 = 0;
                    v1->f0x44_f32 = v108;
                    v1->f0x24_32 = v42->f0x2c_32;
                    v1->f0x2c_f32 = v103;
                    v1->f0x30_f32 = v104;
                    v1->f0x34_f32 = v105;
                    v1->f0x38_f32 = v106;
                    if ((this->f0xa8_8 & 1) != 0) {
                        v1->f0x4c_f32 = v87;
                        v1->f0x50_f32 = v88;
                        v1->f0x54_f32 = v89;
                        v1->f0x58_f32 = v90;
                    }
                    v115 = (void *)v1 + v82;
                    *(float_u *)v115 = v100 - v109;
                    *(float_u *)(v115 + 4) = v101 - v110;
                    v116 = v115 + 8;
                    *(float_u *)v116 = v102 - v111;
                    v117 = *(uint32_u *)v116;
                    *(uint64_u *)(v115 + 12) = *(uint64_u *)v115;
                    *(uint32_u *)(v115 + 20) = v117;
                    *(float_u *)(v115 + 24) = v107;
                    *(float_u *)(v115 + 28) = v107;
                    *(float_u *)(v115 + 32) = v107;
                    if (v113) {
                        v118 = v48;
                    } else {
                        v118 = v108;
                    }
                    *(float_u *)(v115 + 60) = v118;
                    v119 = *(uint128_u *)local_1c8;
                    *(uint32_u *)(v115 + 64) = 0x3f800000;
                    *(float_u *)(v115 + 68) = v108;
                    *(uint32_u *)(v115 + 72) = 0x3f800000;
                    v120 = v42->f0x2c_32;
                    *(uint128_u *)(v115 + 44) = v119;
                    *(uint32_u *)(v115 + 36) = v120;
                    if ((this->f0xa8_8 & 1) != 0) {
                        *(float_u *)(v115 + 76) = v87;
                        *(float_u *)(v115 + 80) = v88;
                        *(float_u *)(v115 + 84) = v89;
                        *(float_u *)(v115 + 88) = v90;
                    }
                    v48 = v48 + v21;
                    v1 = v115 + v82;
                    v121 = v86 - 1;
                    v86 = v121;
                } while (v86 > -1);
            }
            v122 = v41->f0x0_32 & 0x3fff;
            if (v122 == 0x3fff) {
                v13 = v14;
                break;
            }
            v16 = v4 + (int32_t)(v122 * this->f0xf0_32);
            v17 = (void *)v16 + (int32_t)this->f0x1b0_32;
            v123 = this->f0x1c8_8 & 3;
            v25 = *(float_u *)((void *)v17 + 60);
            *(uint64_u *)local_2a0 = *(uint64_u *)((void *)v17 + 52);
            if (v123 != 0) goto L_b23;
            v124 = v16->f0x10_f32 - v5;
            v125 = v16->f0x14_f32 - v7;
            v126 = v16->f0x18_f32 - v9;
            v127 = v125 * v125 + v124 * v124 + v126 * v126;
            if (v127 > 1e-8f) {
                v128 = 1.0f / f32_sqrt(v127);
                v125 = v125 * v128;
                v126 = v126 * v128;
                v124 = v124 * v128;
            }
            v129 = v17->f0x28_64;
            v130 = v17->f0x30_f32;
            v131 = as_f32((uint32_t)(v129 >> 32)) * as_f32((uint32_t)(v129 >> 32)) + as_f32((uint32_t)v129) * as_f32((uint32_t)v129) + v130 * v130;
            if (!(v131 > 1e-8f)) {
                v132 = as_f32((uint32_t)(v129 >> 32));
                v133 = as_f32((uint32_t)v129);
            } else {
                v134 = 1.0f / f32_sqrt(v131);
                v130 = v130 * v134;
                v132 = as_f32((uint32_t)(v129 >> 32)) * v134;
                v133 = as_f32((uint32_t)v129) * v134;
            }
            v135 = v126 * v132 - v125 * v130;
            v136 = v124 * v130 - v126 * v133;
            v137 = v125 * v133 - v124 * v132;
            if (0.0001f > as_f32(as_u32(v135) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v136) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v137) & 0x7fffffff)) {
                *(float_u *)local_2a0 = v135;
                *(float_u *)&local_2a0[4] = v136;
                v136 = v8;
                v135 = v6;
                v137 = v10;
            }
            v138 = v136 * v136 + v135 * v135 + v137 * v137;
            if (!(v138 > 1e-8f)) {
                v43 = v42;
                v44 = v41;
                v45 = v37;
                v37 = v135;
                v49 = v39;
                v50 = v38;
                v41 = v17;
                v42 = v16;
                v39 = v136;
                v38 = v137;
            } else {
                v139 = 1.0f / f32_sqrt(v138);
                v43 = v42;
                v44 = v41;
                v45 = v37;
                v37 = v135 * v139;
                v49 = v39;
                v50 = v38;
                v41 = v17;
                v42 = v16;
                v39 = v136 * v139;
                v38 = v137 * v139;
            }
        }
    continue_b79:
        v14 = v13 + 1;
        v12 = v15 + 2;
        v13 = v14;
        v15 = v12;
    } while (v13 < (int32_t)this->f0xec_32);
    return 0;
}
