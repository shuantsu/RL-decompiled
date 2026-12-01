/* class_141a61118::vf1 @ 0x1402925f0
 * name: class_141a61118::vf1 (vtable); C name class_141a61118__vf1
 * 2800 bytes, 58 blocks, 649 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402926d2 (indirect)
 *   0x1402926e3 (indirect)
 *   0x1402926fc sub_140292320
 *   0x14029277a (indirect)
 *   0x1402927d8 sub_1402adb30
 *   0x140292837 sub_1402c4290
 *   0x14029285c memset (import)
 *   0x140292893 sub_1402c4290
 *   0x1402928b5 sub_14027a650
 *   0x140292bc8 (indirect)
 *   0x140292beb sub_140282240
 *   0x140292c11 sub_140285880
 *   0x140292fd0 (indirect)
 *   0x140292feb (indirect)
 *   0x14029304a (indirect)
 *   0x14029305b (indirect)
 *   0x140293088 __security_check_cookie
 * structure: 29 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141a61118 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61118 vtable_141a61118 [code]
 * interface:
 *   signature: void class_141a61118__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402925f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402925f0_33 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14027a650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_1) == 32, "");

struct class_141a61118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x20_64, f0x30_64, f0x38_8, f0x3c_32 */

struct s_1402925f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402925f0_35 * */
    uint64_t f0x10_64; /* struct s_1402925f0_36 * */
    uint64_t f0x18_64; /* struct s_1402925f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_32) == 32, "");

struct s_1402925f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_33) == 108, "");

struct s_1402925f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_34) == 104, "");

struct s_1402925f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_35) == 1124, "");

struct s_1402925f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_36) == 24, "");

struct s_1402925f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_37) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

struct s_14027a650_0; /* likely: accessed elsewhere (types.h) */

struct s_1402925f0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402925f0_38) == 60, "");

struct s_1402925f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1402925f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_39) == 32, "");

struct s_1402925f0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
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
_Static_assert(sizeof(struct s_1402925f0_40) == 60, "");

struct s_1402925f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_41) == 32, "");

struct s_1402925f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402925f0_42) == 32, "");

// 0x1402925f0 class_141a61118__vf1 (2800 bytes)
// likely: that there is no result (heuristic)
void class_141a61118__vf1(struct class_141a61118 *this, struct s_1402925f0_1 *a2, struct s_1402925f0_1 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1402925f0_32 *v1;
    bool v2;
    struct s_1402925f0_1 *v3;
    struct s_1402925f0_33 *v4;
    int32_t v5, v11, v12, v14, v17, v22, v23, v27, v28, v79;
    int64_t v6, v24, v83;
    uint64_t v7, v13, v16, v19, v25, v26, v29, v32, v33, v81, v82, v84, v142;
    void *v8, *v9, *v15, *v30, *v78, *v85, *v86, *v88, *v90, *v140, *v143, *v144;
    struct s_1402925f0_34 *v10;
    struct s_1402925f0_35 *v18;
    struct s_1402adb30_1 *v20, *v21;
    uint32_t v31, v105;
    struct s_1402925f0_38 *v34;
    struct s_1402925f0_39 *v35;
    struct s_1402925f0_40 *v36;
    float v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v93, v94, v95, v96, v97, v98, v100, v103, v104, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122;
    uint128_t v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v87, v89,
        v91, v92, v99, v101, v102, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138;
    struct s_1402925f0_41 *v80;
    struct s_1402925f0_42 *v139;
    uint8_t v141;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint8_t local_270[8];
    uint8_t local_268[8];
    uint8_t local_258[16];
    uint8_t local_248[8];
    uint32_t local_240;
    uint64_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint64_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)local_270 = a4;
    v1 = (struct s_1402925f0_32 *)a5;
    v2 = this->f0x38_8 != 0;
    v3 = v2 ? a3 : a2;
    *(ptr_u *)local_248 = v3;
    local_238 = v2 ? (uint64_t)a2 : (uint64_t)a3;
    v4 = (struct s_1402925f0_33 *)v3->f0x8_64;
    *(ptr_u *)local_268 = v4;
    if (v4->f0x68_32 != this->f0x3c_32) {
        v5 = this->f0x14_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                v7 = v6 << 3;
                v8 = *(ptr_u *)(this->f0x20_64 + v7);
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 0) /* likely */;
                    v9 = (void *)this->f0x8_64;
                    VCALL(v9, 14)(v9, *(uint64_u *)(this->f0x20_64 + v7)) /* likely */;
                }
                v6 = v6 + 1;
            } while (v6 < v5);
            a4 = *(uint64_u *)local_270;
        }
        sub_140292320(this, a2, a3);
        v3 = *(ptr_u *)local_248;
    }
    v10 = *(ptr_u *)local_268;
    *(uint64_u *)local_270 = v10->f0x60_64;
    *(ptr_u *)local_1a8 = v3;
    *(uint64_u *)&local_1a8[8] = local_238;
    *(uint64_u *)local_198 = this->f0x8_64;
    *(uint64_u *)&local_198[8] = a4;
    *(ptr_u *)local_188 = v1;
    *(uint64_u *)&local_188[8] = this->f0x20_64;
    local_178 = this->f0x30_64;
    *(uint8_t *)&local_158[8] = 1;
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_168[4] = 0;
    v11 = this->f0x14_32;
    if (v11 < 1) {
        v12 = v11;
    } else {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + this->f0x20_64);
            if (v15 == NULL) goto continue_b33;
            VCALL(v15, 3)(v15, local_168) /* likely */;
            if (*(int32_u *)&local_168[4] >= 1) {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(v16 + *(uint64_u *)local_158);
                    if (v18->f0x460_32 == 0) goto continue_b20;
                    v1->f0x8_64 = (uint64_t)v18;
                    if (v18->f0x460_32 != 0) {
                        v19 = *(uint64_u *)(v1->f0x10_64 + 16);
                        v20 = (struct s_1402adb30_1 *)(*(uint64_u *)(v1->f0x18_64 + 16) + 16);
                        if (v18->f0x450_64 == v19) {
                            v21 = v20;
                            v20 = (struct s_1402adb30_1 *)(v19 + 16);
                        } else {
                            v21 = (struct s_1402adb30_1 *)(v19 + 16);
                        }
                        sub_1402adb30(v18, v20, v21);
                    }
                    v1->f0x8_64 = 0;
                continue_b20:
                    v22 = v17 + 1;
                    v16 = v16 + 8;
                    v17 = v22;
                } while (v17 < *(int32_u *)&local_168[4]);
            }
            v23 = *(uint32_u *)&local_168[4];
            if (v23 <= 0) {
                if (v23 <= -1) {
                    if (*(int32_u *)&local_168[8] <= -1) {
                        if (v23 >= 1) {
                            v24 = 0;
                            do {
                                v25 = v24 << 3;
                                *(uint64_u *)v25 = *(uint64_u *)(*(uint64_u *)local_158 + v25);
                                v24 = v24 + 1;
                            } while (v24 < v23);
                        }
                        v26 = *(uint64_u *)local_158;
                        if (v26 != 0 && *(uint8_t *)&local_158[8] != 0) {
                            sub_1402c4290(v26);
                        }
                        *(uint8_t *)&local_158[8] = 1;
                        *(uint64_u *)local_158 = 0;
                        *(uint32_u *)&local_168[8] = 0;
                    }
                    memset(*(uint64_u *)local_158 + ((int64_t)v23 << 3), 0, (int64_t)-v23 << 3) /* likely */;
                }
            }
            *(uint32_u *)&local_168[4] = 0;
        continue_b33:
            v27 = v14 + 1;
            v28 = this->f0x14_32;
            v13 = v13 + 8;
            v14 = v27;
        } while (v14 < v28);
        v3 = *(ptr_u *)local_248;
        v12 = v28;
        v10 = *(ptr_u *)local_268;
    }
    v29 = *(uint64_u *)local_158;
    if (v29 != 0 && *(uint8_t *)&local_158[8] != 0) {
        sub_1402c4290(v29);
        v12 = this->f0x14_32;
    }
    v30 = *(ptr_u *)local_270;
    if (v30 == NULL) {
        if (v12 >= 1) {
            v31 = 0;
            v32 = 0;
            v33 = v12;
            do {
                sub_140285880(local_1a8, *(uint64_u *)(v32 + v10->f0x28_64 + 64), v31);
                v31 = v31 + 1;
                v32 = v32 + 96;
                v33 = v33 - 1;
            } while (v33 != 0);
        }
    } else {
        v34 = (struct s_1402925f0_38 *)sub_14027a650(v3->f0x18_64, &local_128);
        v35 = (struct s_1402925f0_39 *)local_238;
        v36 = (struct s_1402925f0_40 *)v35->f0x18_64;
        v37 = v36->f0x34_f32;
        v38 = v36->f0x30_f32;
        v39 = v36->f0x38_f32;
        v40 = v34->f0x14_f32;
        v41 = v34->f0x10_f32;
        v42 = v34->f0x18_f32;
        v43 = v34->f0x4_f32;
        v44 = v34->f0x0_f32;
        v45 = v34->f0x8_f32;
        local_278 = as_u32(v44 * v38 + v43 * v37 + v45 * v39 + v34->f0x30_f32);
        *(float_u *)local_270 = v38 * v41 + v37 * v40 + v39 * v42 + v34->f0x34_f32;
        *(float_u *)local_268 = v38 * v34->f0x20_f32 + v37 * v34->f0x24_f32 + v39 * v34->f0x28_f32 + v34->f0x38_f32;
        *(uint32_u *)&local_258[12] = 0;
        v46 = v36->f0x18_f32;
        local_288 = v36->f0x8_32;
        v47 = v36->f0x28_f32;
        v48 = v36->f0x14_f32;
        local_284 = v36->f0x4_32;
        v49 = v36->f0x24_f32;
        v50 = v36->f0x10_f32;
        v51 = v36->f0x0_f32;
        local_280 = as_u32(v51);
        v52 = v36->f0x20_f32;
        v53 = v44 * as_f32(local_284) + v34->f0x4_f32 * v48 + v45 * v49;
        local_27c = as_u32(v34->f0x4_f32 * v46 + v44 * as_f32(local_288) + v45 * v47);
        *(uint32_u *)&local_1d8[12] = 0;
        v54 = as_f32(local_284) * v41 + v48 * v40 + v49 * v42;
        v55 = as_f32(local_288) * v41 + v46 * v40 + v47 * v42;
        *(uint32_u *)&local_1c8[12] = 0;
        v56 = v34->f0x20_f32;
        v57 = v34->f0x24_f32;
        v58 = v34->f0x28_f32;
        v59 = as_f32(local_280) * v56 + v50 * v57 + v52 * v58;
        v60 = as_f32(local_284) * v56 + v48 * v57 + v49 * v58;
        v61 = as_f32(local_288) * v56 + v46 * v57 + v47 * v58;
        *(uint32_u *)&local_1b8[12] = 0;
        v62 = insert128(*(uint128_u *)local_1d8, as_u32(v44 * v51 + v43 * v50 + v45 * v52), 0, 32);
        v63 = insert128(v_shuffle32x4(v62, v62, 1, 0, 6, 7), as_u32(v53), 0, 32);
        v64 = insert128(v_shuffle32x4(v63, v63, 2, 1, 4, 7), local_27c, 0, 32);
        v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        *(uint128_u *)local_1d8 = v65;
        *(uint128_u *)local_168 = v65;
        v66 = insert128(*(uint128_u *)local_1c8, as_u32(v51 * v41 + v50 * v40 + v52 * v42), 0, 32);
        v67 = insert128(v_shuffle32x4(v66, v66, 1, 0, 6, 7), as_u32(v54), 0, 32);
        v68 = insert128(v_shuffle32x4(v67, v67, 2, 1, 4, 7), as_u32(v55), 0, 32);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        *(uint128_u *)local_1c8 = v69;
        *(uint128_u *)local_158 = v69;
        v70 = insert128(*(uint128_u *)local_1b8, as_u32(v59), 0, 32);
        v71 = insert128(v_shuffle32x4(v70, v70, 1, 0, 6, 7), as_u32(v60), 0, 32);
        v72 = insert128(v_shuffle32x4(v71, v71, 2, 1, 4, 7), as_u32(v61), 0, 32);
        v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        *(uint128_u *)local_1b8 = v73;
        local_148 = v73;
        v74 = insert128(*(uint128_u *)local_258, local_278, 0, 32);
        v75 = insert128(v_shuffle32x4(v74, v74, 1, 0, 6, 7), *(uint32_u *)local_270, 0, 32);
        v76 = insert128(v_shuffle32x4(v75, v75, 2, 1, 4, 7), *(uint32_u *)local_268, 0, 32);
        v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        *(uint128_u *)local_258 = v77;
        local_138 = v77;
        v78 = (void *)v35->f0x8_64;
        VCALL(v78, 1)(v78, local_168, local_218, local_228) /* likely */;
        *(uint128_u *)local_1d8 = *(uint128_u *)local_218;
        *(uint128_u *)local_1c8 = *(uint128_u *)local_228;
        sub_140282240(v30, *(uint64_u *)v30, local_1d8, local_1a8);
    }
    *(uint8_t *)&local_1c8[8] = 1;
    *(uint64_u *)local_1c8 = 0;
    *(uint64_u *)&local_1d8[4] = 0;
    v79 = this->f0x14_32;
    if (v79 < 1) {
        return;
    }
    v80 = *(ptr_u *)local_248;
    v81 = 0;
    v82 = 0;
    v83 = 0;
    do {
        if (*(uint64_u *)(v81 + this->f0x20_64) == 0) goto continue_b56;
        v84 = v10->f0x28_64 + v82;
        v85 = *(ptr_u *)(v84 + 64);
        v86 = (void *)v80->f0x18_64;
        v87 = *(uint128_u *)v86;
        v88 = v86 + 16;
        v89 = *(uint128_u *)v88;
        v90 = v86 + 32;
        v91 = *(uint128_u *)v90;
        v92 = *(uint128_u *)(v86 + 48);
        v93 = *(float_u *)(v84 + 52);
        v94 = *(float_u *)(v84 + 48);
        v95 = *(float_u *)(v84 + 56);
        v96 = as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 5, 5));
        v97 = as_f32((uint32_t)v_shuffle32x4(v87, v87, 2, 2, 6, 6));
        v98 = v94 * as_f32((uint32_t)v87) + v93 * v96 + v95 * v97 + as_f32((uint32_t)v92);
        local_278 = as_u32(v98);
        v99 = v_shuffle32x4(v89, v89, 1, 1, 5, 5);
        local_1f8 = v99;
        v100 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 2, 2, 6, 6));
        local_27c = as_u32(v94 * as_f32((uint32_t)v89) + v93 * as_f32((uint32_t)v99) + v95 * v100 + as_f32((uint32_t)v_shuffle32x4(v92, v92, 1, 1, 5, 5)));
        v101 = v_shuffle32x4(v91, v91, 1, 1, 5, 5);
        local_1e8 = v101;
        v102 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
        *(uint128_u *)local_168 = v102;
        v103 = v94 * as_f32((uint32_t)v91) + v93 * as_f32((uint32_t)v101) + v95 * as_f32((uint32_t)v102) + as_f32((uint32_t)v_shuffle32x4(v92, v92, 2, 2, 6, 6));
        local_280 = as_u32(v103);
        *(uint32_u *)&local_258[12] = 0;
        v104 = *(float_u *)(v84 + 24);
        v105 = *(uint32_u *)(v84 + 8);
        local_288 = v105;
        v106 = *(float_u *)(v84 + 40);
        v107 = *(float_u *)(v84 + 20);
        v108 = *(float_u *)(v84 + 4);
        *(float_u *)local_270 = v108;
        v109 = *(float_u *)(v84 + 36);
        v110 = *(float_u *)(v84 + 16);
        v111 = *(float_u *)v84;
        *(float_u *)local_268 = v111;
        v112 = *(float_u *)(v84 + 32);
        v113 = as_f32(local_288) * as_f32((uint32_t)*(uint128_u *)v86) + v104 * v96 + v106 * v97;
        *(uint32_u *)&local_1a8[12] = 0;
        v114 = as_f32((uint32_t)*(uint128_u *)v88);
        v115 = as_f32((uint32_t)local_1f8);
        v116 = v104 * v115 + as_f32(local_288) * as_f32((uint32_t)*(uint128_u *)v88) + v106 * v100;
        *(uint32_u *)&local_198[12] = 0;
        v117 = as_f32((uint32_t)*(uint128_u *)v90);
        v118 = as_f32((uint32_t)local_1e8);
        v119 = as_f32((uint32_t)*(uint128_u *)local_168);
        v120 = *(float_u *)local_268 * v117 + v110 * v118 + v112 * v119;
        v121 = *(float_u *)local_270 * v117 + v107 * v118 + v109 * v119;
        v122 = as_f32(local_288) * v117 + v104 * v118 + v106 * v119;
        *(uint32_u *)&local_188[12] = 0;
        v123 = insert128(*(uint128_u *)local_1a8, as_u32(v111 * as_f32((uint32_t)v87) + v110 * v96 + v112 * v97), 0, 32);
        v124 = insert128(v_shuffle32x4(v123, v123, 1, 0, 6, 7), as_u32(v108 * as_f32((uint32_t)v87) + v107 * v96 + v109 * v97), 0, 32);
        v125 = insert128(v_shuffle32x4(v124, v124, 2, 1, 4, 7), as_u32(v113), 0, 32);
        v126 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
        *(uint128_u *)local_1a8 = v126;
        local_128 = v126;
        v127 = insert128(*(uint128_u *)local_198, as_u32(v111 * v114 + v110 * v115 + v112 * v100), 0, 32);
        v128 = insert128(v_shuffle32x4(v127, v127, 1, 0, 6, 7), as_u32(v108 * v114 + v107 * v115 + v109 * v100), 0, 32);
        v129 = insert128(v_shuffle32x4(v128, v128, 2, 1, 4, 7), as_u32(v116), 0, 32);
        v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
        *(uint128_u *)local_198 = v130;
        local_118 = v130;
        v131 = insert128(*(uint128_u *)local_188, as_u32(v120), 0, 32);
        v132 = insert128(v_shuffle32x4(v131, v131, 1, 0, 6, 7), as_u32(v121), 0, 32);
        v133 = insert128(v_shuffle32x4(v132, v132, 2, 1, 4, 7), as_u32(v122), 0, 32);
        v134 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
        *(uint128_u *)local_188 = v134;
        local_108 = v134;
        v135 = insert128(*(uint128_u *)local_258, local_278, 0, 32);
        v136 = insert128(v_shuffle32x4(v135, v135, 1, 0, 6, 7), local_27c, 0, 32);
        v137 = insert128(v_shuffle32x4(v136, v136, 2, 1, 4, 7), local_280, 0, 32);
        v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
        *(uint128_u *)local_258 = v138;
        local_f8 = v138;
        VCALL(v85, 1)(v85, &local_128, local_248, local_218, v105, v103, v98, v108, v111) /* likely */;
        v139 = (struct s_1402925f0_42 *)local_238;
        v140 = (void *)v139->f0x8_64;
        VCALL(v140, 1)(v140, v139->f0x18_64, local_228, &local_208) /* likely */;
        if (*(float_u *)local_248 > as_f32(local_208) || *(float_u *)local_228 > *(float_u *)local_218) {
            v141 = 0;
        } else {
            v141 = 1;
        }
        if (as_f32(local_240) > as_f32(local_200) || *(float_u *)&local_228[8] > *(float_u *)&local_218[8]) {
            v141 = 0;
        }
        if (!(*(float_u *)&local_248[4] > as_f32(local_204))) {
            if (!(*(float_u *)&local_228[4] > *(float_u *)&local_218[4]) && v141 != 0) goto continue_b56;
        }
        v142 = v83 << 3;
        v143 = *(ptr_u *)(this->f0x20_64 + v142);
        VCALL(v143, 0)(v143, 0) /* likely */;
        v144 = (void *)this->f0x8_64;
        VCALL(v144, 14)(v144, *(uint64_u *)(this->f0x20_64 + v142)) /* likely */;
        *(uint64_u *)(this->f0x20_64 + v142) = 0;
    continue_b56:
        v83 = v83 + 1;
        v81 = v81 + 8;
        v82 = v82 + 96;
    } while (v83 < v79);
    return;
}
