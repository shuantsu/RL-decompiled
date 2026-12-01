/* class_141a61288::vf1 @ 0x1402930e0
 * name: class_141a61288::vf1 (vtable); C name class_141a61288__vf1
 * 3749 bytes, 69 blocks, 853 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029318e sub_140299710
 *   0x1402931da (indirect)
 *   0x140293239 sub_1402adb30
 *   0x14029329a sub_1402c4290
 *   0x1402932c5 memset (import)
 *   0x140293300 sub_1402c4290
 *   0x140293358 sub_14027a650
 *   0x140293670 sub_140284880
 *   0x140293a29 (indirect)
 *   0x140293d9f (indirect)
 *   0x140293dfa (indirect)
 *   0x140293e06 (indirect)
 *   0x140293e4e sub_1402c4250
 *   0x140293e98 sub_1402c4290
 *   0x140293ef3 (indirect)
 *   0x140293f10 sub_1402c4290
 *   0x140293f2d __security_check_cookie
 * structure: 34 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141a61288 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61288 vtable_141a61288 [code]
 * interface:
 *   signature: void class_141a61288__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402930e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402930e0_34 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1402930e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_2) == 32, "");

struct s_1402930e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402930e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_1) == 16, "");

struct class_141a61288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32, f0x1c_64, f0x20_32, f0x28_64, f0x30_8, f0x38_64, f0x44_32, f0x48_32 */

struct s_1402930e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402930e0_35 * */
    uint64_t f0x10_64; /* struct s_1402930e0_36 * */
    uint64_t f0x18_64; /* struct s_1402930e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_32) == 32, "");

struct s_1402930e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_33) == 108, "");

struct s_1402930e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_34) == 108, "");

struct class_141a61258; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

struct s_1402930e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_35) == 1124, "");

struct s_1402930e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_36) == 24, "");

struct s_1402930e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_37) == 24, "");

struct s_1402adb30_1; /* likely: accessed elsewhere (types.h) */

struct s_1402930e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14027a650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_38) == 32, "");

struct s_14027a650_0; /* likely: accessed elsewhere (types.h) */

struct s_1402930e0_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402930e0_39) == 60, "");

struct s_1402930e0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_40) == 60, "");

struct s_1402930e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_41) == 48, "");

struct s_1402930e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_42) == 48, "");

struct s_1402930e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402930e0_43) == 32, "");

// 0x1402930e0 class_141a61288__vf1 (3749 bytes)
// likely: that there is no result (heuristic)
void class_141a61288__vf1(struct class_141a61288 *this, struct s_1402930e0_1 *a2, struct s_1402930e0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1402930e0_32 *v1;
    struct s_1402930e0_33 *v2;
    struct s_1402930e0_34 *v3;
    struct class_141a61258 *v4, *v64, *v196;
    uint64_t v5, v8, v11, v17, v18, v20, v65, v67, v69, v125, v183, v188, v190, v191, v192, v194, v197,
        v199;
    int32_t v6, v9, v14, v15, v19, v66, v185, v186, v187, v189, v193, v195, v198;
    void *v7, *v21, *v22, *v68, *v70, *v73, *v126, *v127, *v129, *v131, *v182;
    struct s_1402930e0_35 *v10;
    struct s_1402adb30_1 *v12, *v13;
    int64_t v16;
    struct s_1402930e0_38 *v23;
    struct s_1402930e0_39 *v24;
    struct s_1402930e0_40 *v25;
    float v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v77, v78, v79, v80, v81, v82, v85, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v99, v100, v101, v102, v104, v105, v106, v107, v108, v134, v135, v136,
        v138, v139, v142, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v156, v157, v158,
        v159, v161, v162, v163, v164;
    uint128_t v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v72, v74, v75, v76, v83, v84,
        v86, v87, v98, v103, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v128, v130, v132, v133, v137, v140, v141, v143, v144, v155, v160, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180;
    struct s_14027a650_0 *v71;
    uint8_t v181;
    uint32_t v184;
    uint32_t local_308;
    uint32_t local_304;
    uint8_t local_300[8];
    uint8_t local_2f8[8];
    uint8_t local_2e8[16];
    uint64_t local_2d8;
    uint8_t local_2d0;
    uint128_t local_2c8;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint8_t local_2a8[16];
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    *(uint64_u *)local_300 = a4;
    local_288 = (uint64_t)a3;
    *(ptr_u *)local_2f8 = a2;
    v1 = (struct s_1402930e0_32 *)a5;
    v2 = (struct s_1402930e0_33 *)a2->f0x8_64;
    local_298 = (uint64_t)v2;
    v3 = (struct s_1402930e0_34 *)a3->f0x8_64;
    local_290 = (uint64_t)v3;
    if (v2->f0x68_32 != this->f0x44_32) {
        sub_140299710(this);
    } else if (v3->f0x68_32 != this->f0x48_32) {
        sub_140299710(this);
    }
    local_2d0 = 1;
    local_2d8 = 0;
    *(uint64_u *)&local_2e8[4] = 0;
    v4 = (struct class_141a61258 *)this->f0x10_64;
    if ((int32_t)v4->f0xc_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4->f0x18_64 + v5 + 8);
            if (v7 == NULL) goto continue_b28;
            VCALL(v7, 3)(v7, local_2e8) /* likely */;
            if (*(int32_u *)&local_2e8[4] >= 1) {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(local_2d8 + v8);
                    if (v10->f0x460_32 == 0) goto continue_b15;
                    v1->f0x8_64 = (uint64_t)v10;
                    if (v10->f0x460_32 != 0) {
                        v11 = *(uint64_u *)(v1->f0x10_64 + 16);
                        v12 = (struct s_1402adb30_1 *)(*(uint64_u *)(v1->f0x18_64 + 16) + 16);
                        if (v10->f0x450_64 == v11) {
                            v13 = v12;
                            v12 = (struct s_1402adb30_1 *)(v11 + 16);
                        } else {
                            v13 = (struct s_1402adb30_1 *)(v11 + 16);
                        }
                        sub_1402adb30(v10, v12, v13);
                    }
                    v1->f0x8_64 = 0;
                continue_b15:
                    v14 = v9 + 1;
                    v8 = v8 + 8;
                    v9 = v14;
                } while (v9 < *(int32_u *)&local_2e8[4]);
            }
            v15 = *(uint32_u *)&local_2e8[4];
            if (v15 <= 0) {
                if (v15 <= -1) {
                    if (*(int32_u *)&local_2e8[8] <= -1) {
                        if (v15 >= 1) {
                            v16 = 0;
                            do {
                                v17 = v16 << 3;
                                *(uint64_u *)v17 = *(uint64_u *)(local_2d8 + v17);
                                v16 = v16 + 1;
                            } while (v16 < v15);
                        }
                        v18 = local_2d8;
                        if (v18 != 0 && local_2d0 != 0) {
                            sub_1402c4290(v18);
                        }
                        local_2d0 = 1;
                        local_2d8 = 0;
                        *(uint32_u *)&local_2e8[8] = 0;
                    }
                    memset(local_2d8 + ((int64_t)v15 << 3), 0, (int64_t)-v15 << 3) /* likely */;
                }
            }
            *(uint32_u *)&local_2e8[4] = 0;
        continue_b28:
            v19 = v6 + 1;
            v5 = v5 + 16;
            v6 = v19;
        } while (v6 < (int32_t)v4->f0xc_32);
        v2 = (struct s_1402930e0_33 *)local_298;
        v3 = (struct s_1402930e0_34 *)local_290;
        a3 = (struct s_1402930e0_2 *)local_288;
    }
    v20 = local_2d8;
    if (v20 != 0 && local_2d0 != 0) {
        sub_1402c4290(v20);
    }
    v21 = (void *)v2->f0x60_64;
    v22 = (void *)v3->f0x60_64;
    *(uint32_u *)local_1d8 = 0;
    v23 = *(ptr_u *)local_2f8;
    *(ptr_u *)&local_1d8[8] = v23;
    *(ptr_u *)local_1c8 = a3;
    *(uint64_u *)&local_1c8[8] = this->f0x8_64;
    *(uint64_u *)local_1b8 = *(uint64_u *)local_300;
    *(ptr_u *)&local_1b8[8] = v1;
    local_1a8 = this->f0x10_64;
    local_1a0 = this->f0x38_64;
    v24 = (struct s_1402930e0_39 *)sub_14027a650(v23->f0x18_64, &local_168);
    v25 = (struct s_1402930e0_40 *)a3->f0x18_64;
    v26 = v25->f0x34_f32;
    v27 = v25->f0x30_f32;
    v28 = v25->f0x38_f32;
    v29 = v24->f0x4_f32;
    v30 = v24->f0x0_f32;
    v31 = v24->f0x8_f32;
    *(float_u *)local_2f8 = v27 * v24->f0x20_f32 + v26 * v24->f0x24_f32 + v28 * v24->f0x28_f32 + v24->f0x38_f32;
    *(float_u *)local_300 = v27 * v24->f0x10_f32 + v26 * v24->f0x14_f32 + v24->f0x18_f32 * v28 + v24->f0x34_f32;
    local_308 = as_u32(v30 * v27 + v29 * v26 + v31 * v28 + v24->f0x30_f32);
    local_304 = v25->f0x18_32;
    v32 = v25->f0x8_f32;
    v33 = v25->f0x28_f32;
    v34 = v25->f0x14_f32;
    v35 = v25->f0x4_f32;
    local_2b4 = as_u32(v35);
    v36 = v25->f0x24_f32;
    v37 = v25->f0x10_f32;
    v38 = v25->f0x0_f32;
    local_2b8 = as_u32(v38);
    v39 = v25->f0x20_f32;
    v40 = v32 * v30 + as_f32(local_304) * v29 + v33 * v31;
    *(uint32_u *)&local_198[12] = 0;
    v41 = v24->f0x10_f32;
    v42 = v24->f0x14_f32;
    v43 = v38 * v41 + v37 * v42 + v39 * v24->f0x18_f32;
    v44 = v35 * v41 + v34 * v42 + v36 * v24->f0x18_f32;
    v45 = v32 * v41 + as_f32(local_304) * v42 + v33 * v24->f0x18_f32;
    *(uint32_u *)&local_188[12] = 0;
    v46 = v24->f0x20_f32;
    v47 = v24->f0x24_f32;
    v48 = v24->f0x28_f32;
    v49 = as_f32(local_2b8) * v46 + v37 * v47 + v39 * v48;
    v50 = as_f32(local_2b4) * v46 + v34 * v47 + v36 * v48;
    v51 = as_f32(local_304) * v47 + v32 * v46 + v33 * v48;
    *(uint32_u *)&local_178[12] = 0;
    v52 = insert128(*(uint128_u *)local_198, as_u32(v38 * v30 + v37 * v29 + v39 * v31), 0, 32);
    v53 = insert128(v_shuffle32x4(v52, v52, 1, 0, 6, 7), as_u32(v35 * v30 + v34 * v29 + v36 * v31), 0, 32);
    v54 = insert128(v_shuffle32x4(v53, v53, 2, 1, 4, 7), as_u32(v40), 0, 32);
    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    *(uint128_u *)local_198 = v55;
    local_128 = v55;
    v56 = insert128(*(uint128_u *)local_188, as_u32(v43), 0, 32);
    v57 = insert128(v_shuffle32x4(v56, v56, 1, 0, 6, 7), as_u32(v44), 0, 32);
    v58 = insert128(v_shuffle32x4(v57, v57, 2, 1, 4, 7), as_u32(v45), 0, 32);
    v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    *(uint128_u *)local_188 = v59;
    local_118 = v59;
    v60 = insert128(*(uint128_u *)local_178, as_u32(v49), 0, 32);
    v61 = insert128(v_shuffle32x4(v60, v60, 1, 0, 6, 7), as_u32(v50), 0, 32);
    v62 = insert128(v_shuffle32x4(v61, v61, 2, 1, 4, 7), as_u32(v51), 0, 32);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    *(uint128_u *)local_178 = v63;
    local_108 = v63;
    local_f8 = local_308;
    local_f4 = *(uint32_u *)local_300;
    local_f0 = *(uint32_u *)local_2f8;
    local_ec = 0;
    sub_140284880(*(uint64_u *)v21, *(uint64_u *)v22, &local_128, local_1d8);
    v64 = (struct class_141a61258 *)this->f0x10_64;
    *(uint8_t *)&local_188[8] = 1;
    *(uint64_u *)local_188 = 0;
    *(uint64_u *)&local_198[4] = 0;
    if ((int32_t)v64->f0xc_32 >= 1) {
        v65 = 0;
        v66 = 0;
        do {
            v67 = v65 + v64->f0x18_64;
            v68 = *(ptr_u *)(v67 + 8);
            if (v68 == NULL) goto continue_b61;
            v69 = (int64_t)*(int32_u *)v67 * 96 + *(uint64_u *)(local_298 + 40);
            v70 = *(ptr_u *)(v69 + 64);
            v71 = (struct s_14027a650_0 *)v23->f0x18_64;
            v72 = *(uint128_u *)v71;
            v73 = (void *)v71 + 16;
            v74 = *(uint128_u *)v73;
            v75 = *(uint128_u *)((void *)v71 + 32);
            *(uint128_u *)local_2a8 = v75;
            v76 = *(uint128_u *)((void *)v71 + 48);
            v77 = *(float_u *)(v69 + 52);
            v78 = *(float_u *)(v69 + 48);
            v79 = *(float_u *)(v69 + 56);
            v80 = as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 5, 5));
            v81 = as_f32((uint32_t)v_shuffle32x4(v72, v72, 2, 2, 6, 6));
            v82 = v78 * as_f32((uint32_t)v72) + v77 * v80 + v79 * v81 + as_f32((uint32_t)v76);
            *(float_u *)local_2f8 = v82;
            v83 = v_shuffle32x4(v74, v74, 1, 1, 5, 5);
            local_2c8 = v83;
            v84 = v_shuffle32x4(v74, v74, 2, 2, 6, 6);
            local_1e8 = v84;
            v85 = v77 * as_f32((uint32_t)v83) + v78 * as_f32((uint32_t)v74) + v79 * as_f32((uint32_t)v84) + as_f32((uint32_t)v_shuffle32x4(v76, v76, 1, 1, 5, 5));
            *(float_u *)local_300 = v85;
            v86 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
            *(uint128_u *)local_278 = v86;
            v87 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
            local_1f8 = v87;
            v88 = v78 * as_f32((uint32_t)v75) + v77 * as_f32((uint32_t)v86) + v79 * as_f32((uint32_t)v87) + as_f32((uint32_t)v_shuffle32x4(v76, v76, 2, 2, 6, 6));
            local_308 = as_u32(v88);
            *(uint32_u *)&local_268[12] = 0;
            v89 = *(float_u *)(v69 + 24);
            v90 = *(float_u *)(v69 + 8);
            v91 = *(float_u *)(v69 + 40);
            v92 = *(float_u *)(v69 + 20);
            v93 = *(float_u *)(v69 + 4);
            v94 = *(float_u *)(v69 + 36);
            v95 = *(float_u *)(v69 + 16);
            v96 = *(float_u *)v69;
            v97 = *(float_u *)(v69 + 32);
            v98 = *(uint128_u *)v71;
            *(uint128_u *)local_2e8 = insert128(v98, as_u32(as_f32((uint32_t)v98) * v90 + v80 * v89 + v81 * v91), 0, 32);
            *(uint32_u *)&local_1d8[12] = 0;
            v99 = as_f32((uint32_t)local_2c8);
            v100 = as_f32((uint32_t)local_1e8);
            v101 = as_f32((uint32_t)*(uint128_u *)v73) * v96 + v99 * v95 + v100 * v97;
            v102 = v99 * v92 + as_f32((uint32_t)*(uint128_u *)v73) * v93 + v100 * v94;
            v103 = local_2c8;
            local_2c8 = insert128(v103, as_u32(as_f32((uint32_t)v103) * v89 + as_f32((uint32_t)*(uint128_u *)v73) * v90 + v100 * v91), 0, 32);
            *(uint32_u *)&local_1c8[12] = 0;
            v104 = as_f32((uint32_t)local_1f8);
            v105 = *(float_u *)local_2a8 * v96 + *(float_u *)local_278 * v95 + v104 * v97;
            v106 = as_f32((uint32_t)*(uint128_u *)local_278);
            v107 = *(float_u *)local_2a8 * v93 + v106 * v92 + v104 * v94;
            v108 = as_f32((uint32_t)*(uint128_u *)local_2a8) * v90 + v106 * v89 + v104 * v91;
            *(uint32_u *)&local_1b8[12] = 0;
            v109 = insert128(*(uint128_u *)local_1d8, as_u32(as_f32((uint32_t)v72) * v96 + v80 * v95 + v81 * v97), 0, 32);
            v110 = insert128(v_shuffle32x4(v109, v109, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v72) * v93 + v80 * v92 + v81 * v94), 0, 32);
            v111 = insert128(v_shuffle32x4(v110, v110, 2, 1, 4, 7), (uint32_t)*(uint128_u *)local_2e8, 0, 32);
            v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
            *(uint128_u *)local_1d8 = v112;
            local_168 = v112;
            v113 = insert128(*(uint128_u *)local_1c8, as_u32(v101), 0, 32);
            v114 = insert128(v_shuffle32x4(v113, v113, 1, 0, 6, 7), as_u32(v102), 0, 32);
            v115 = insert128(v_shuffle32x4(v114, v114, 2, 1, 4, 7), (uint32_t)local_2c8, 0, 32);
            v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
            *(uint128_u *)local_1c8 = v116;
            local_158 = v116;
            v117 = insert128(*(uint128_u *)local_1b8, as_u32(v105), 0, 32);
            v118 = insert128(v_shuffle32x4(v117, v117, 1, 0, 6, 7), as_u32(v107), 0, 32);
            v119 = insert128(v_shuffle32x4(v118, v118, 2, 1, 4, 7), as_u32(v108), 0, 32);
            v120 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
            *(uint128_u *)local_1b8 = v120;
            local_148 = v120;
            v121 = insert128(*(uint128_u *)local_268, *(uint32_u *)local_2f8, 0, 32);
            v122 = insert128(v_shuffle32x4(v121, v121, 1, 0, 6, 7), *(uint32_u *)local_300, 0, 32);
            v123 = insert128(v_shuffle32x4(v122, v122, 2, 1, 4, 7), local_308, 0, 32);
            v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
            *(uint128_u *)local_268 = v124;
            local_138 = v124;
            VCALL(v70, 1)(v70, &local_168, &local_248, &local_218, v88, v85, v82) /* likely */;
            v125 = (int64_t)*(int32_u *)(v65 + v64->f0x18_64 + 4) * 96 + *(uint64_u *)(local_290 + 40);
            v126 = *(ptr_u *)(v125 + 64);
            v127 = *(ptr_u *)(local_288 + 24);
            v128 = *(uint128_u *)v127;
            v129 = v127 + 16;
            v130 = *(uint128_u *)v129;
            v131 = v127 + 32;
            v132 = *(uint128_u *)v131;
            v133 = *(uint128_u *)(v127 + 48);
            v134 = *(float_u *)(v125 + 52);
            v135 = *(float_u *)(v125 + 48);
            v136 = *(float_u *)(v125 + 56);
            v137 = v_shuffle32x4(v128, v128, 1, 1, 5, 5);
            *(uint128_u *)local_2a8 = v137;
            v138 = as_f32((uint32_t)v_shuffle32x4(v128, v128, 2, 2, 6, 6));
            v139 = v135 * as_f32((uint32_t)v128) + v134 * as_f32((uint32_t)v137) + v136 * v138 + as_f32((uint32_t)v133);
            *(float_u *)local_2f8 = v139;
            v140 = v_shuffle32x4(v130, v130, 1, 1, 5, 5);
            local_2c8 = v140;
            v141 = v_shuffle32x4(v130, v130, 2, 2, 6, 6);
            *(uint128_u *)local_2e8 = v141;
            v142 = v135 * as_f32((uint32_t)v130) + v134 * as_f32((uint32_t)v140) + v136 * as_f32((uint32_t)v141) + as_f32((uint32_t)v_shuffle32x4(v133, v133, 1, 1, 5, 5));
            *(float_u *)local_300 = v142;
            v143 = v_shuffle32x4(v132, v132, 1, 1, 5, 5);
            *(uint128_u *)local_278 = v143;
            v144 = v_shuffle32x4(v132, v132, 2, 2, 6, 6);
            local_1f8 = v144;
            v145 = v135 * as_f32((uint32_t)v132) + v134 * as_f32((uint32_t)v143) + v136 * as_f32((uint32_t)v144) + as_f32((uint32_t)v_shuffle32x4(v133, v133, 2, 2, 6, 6));
            local_308 = as_u32(v145);
            *(uint32_u *)&local_258[12] = 0;
            v146 = *(float_u *)(v125 + 8);
            v147 = *(float_u *)(v125 + 24);
            v148 = *(float_u *)(v125 + 40);
            v149 = *(float_u *)(v125 + 4);
            v150 = *(float_u *)(v125 + 20);
            v151 = *(float_u *)(v125 + 36);
            v152 = *(float_u *)(v125 + 16);
            v153 = *(float_u *)v125;
            v154 = *(float_u *)(v125 + 32);
            v155 = *(uint128_u *)local_2a8;
            *(uint128_u *)local_2a8 = insert128(v155, as_u32(as_f32((uint32_t)v155) * v147 + as_f32((uint32_t)v128) * v146 + v138 * v148), 0, 32);
            *(uint32_u *)&local_1d8[12] = 0;
            v156 = as_f32((uint32_t)local_2c8);
            v157 = as_f32((uint32_t)*(uint128_u *)local_2e8);
            v158 = as_f32((uint32_t)*(uint128_u *)v129) * v153 + v156 * v152 + v157 * v154;
            v159 = v156 * v150 + as_f32((uint32_t)*(uint128_u *)v129) * v149 + v157 * v151;
            v160 = local_2c8;
            local_2c8 = insert128(v160, as_u32(as_f32((uint32_t)v160) * v147 + as_f32((uint32_t)*(uint128_u *)v129) * v146 + v157 * v148), 0, 32);
            *(uint32_u *)&local_1c8[12] = 0;
            v161 = as_f32((uint32_t)local_1f8);
            v162 = as_f32((uint32_t)*(uint128_u *)v131) * v153 + *(float_u *)local_278 * v152 + v161 * v154;
            v163 = as_f32((uint32_t)*(uint128_u *)local_278);
            v164 = as_f32((uint32_t)*(uint128_u *)v131);
            *(uint32_u *)&local_1b8[12] = 0;
            v165 = insert128(*(uint128_u *)local_1d8, as_u32(as_f32((uint32_t)v128) * v153 + as_f32((uint32_t)v155) * v152 + v138 * v154), 0, 32);
            v166 = insert128(v_shuffle32x4(v165, v165, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v155) * v150 + as_f32((uint32_t)v128) * v149 + v138 * v151), 0, 32);
            v167 = insert128(v_shuffle32x4(v166, v166, 2, 1, 4, 7), (uint32_t)*(uint128_u *)local_2a8, 0, 32);
            v168 = v_shuffle32x4(v167, v167, 1, 2, 4, 7);
            *(uint128_u *)local_1d8 = v168;
            local_168 = v168;
            v169 = insert128(*(uint128_u *)local_1c8, as_u32(v158), 0, 32);
            v170 = insert128(v_shuffle32x4(v169, v169, 1, 0, 6, 7), as_u32(v159), 0, 32);
            v171 = insert128(v_shuffle32x4(v170, v170, 2, 1, 4, 7), (uint32_t)local_2c8, 0, 32);
            v172 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
            *(uint128_u *)local_1c8 = v172;
            local_158 = v172;
            v173 = insert128(*(uint128_u *)local_1b8, as_u32(v162), 0, 32);
            v174 = insert128(v_shuffle32x4(v173, v173, 1, 0, 6, 7), as_u32(v163 * v150 + v164 * v149 + v161 * v151), 0, 32);
            v175 = insert128(v_shuffle32x4(v174, v174, 2, 1, 4, 7), as_u32(v163 * v147 + v164 * v146 + v161 * v148), 0, 32);
            v176 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
            *(uint128_u *)local_1b8 = v176;
            local_148 = v176;
            v177 = insert128(*(uint128_u *)local_258, *(uint32_u *)local_2f8, 0, 32);
            v178 = insert128(v_shuffle32x4(v177, v177, 1, 0, 6, 7), *(uint32_u *)local_300, 0, 32);
            v179 = insert128(v_shuffle32x4(v178, v178, 2, 1, 4, 7), local_308, 0, 32);
            v180 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
            *(uint128_u *)local_258 = v180;
            local_138 = v180;
            VCALL(v126, 1)(v126, &local_168, &local_228, &local_238, v145, v142, v139) /* likely */;
            if (as_f32(local_248) > as_f32(local_238) || as_f32(local_228) > as_f32(local_218)) {
                v181 = 0;
            } else {
                v181 = 1;
            }
            if (as_f32(local_240) > as_f32(local_230) || as_f32(local_220) > as_f32(local_210)) {
                v181 = 0;
            }
            if (!(as_f32(local_244) > as_f32(local_234))) {
                if (!(as_f32(local_224) > as_f32(local_214)) && v181 != 0) goto continue_b61;
            }
            VCALL(v68, 0)(v68, 0) /* likely */;
            v182 = (void *)this->f0x8_64;
            VCALL(v182, 14)(v182, v68) /* likely */;
            v183 = v65 + v64->f0x18_64;
            *(uint32_u *)local_208 = *(uint32_u *)v183;
            *(uint32_u *)&local_208[4] = *(uint32_u *)(v183 + 4);
            *(uint64_u *)&local_208[8] = 0;
            v184 = this->f0x1c_32;
            v185 = this->f0x20_32;
            if (v184 != (uint32_t)v185) {
                v186 = v184;
            } else {
                if (v184 != 0) {
                    v187 = v184 << 1;
                } else {
                    v187 = 1;
                }
                if (v185 >= v187) {
                    v186 = v184;
                } else {
                    if (v187 == 0) {
                        v188 = 0;
                    } else {
                        v188 = sub_1402c4250((int64_t)v187 << 4, 16) /* likely */;
                    }
                    v189 = this->f0x1c_32;
                    if (v189 < 1) {
                        v186 = v189;
                    } else {
                        v190 = 0;
                        v191 = v189;
                        do {
                            *(uint128_u *)(v188 + v190) = *(uint128_u *)(this->f0x28_64 + v190);
                            v190 = v190 + 16;
                            v191 = v191 - 1;
                        } while (v191 != 0);
                        v186 = this->f0x1c_32;
                    }
                    v192 = this->f0x28_64;
                    if (v192 != 0 && this->f0x30_8 != 0) {
                        sub_1402c4290(v192);
                        v186 = this->f0x1c_32;
                    }
                    this->f0x30_8 = 1;
                    this->f0x28_64 = v188;
                    this->f0x20_32 = v187;
                }
            }
            *(uint128_u *)(((int64_t)v186 << 4) + this->f0x28_64) = *(uint128_u *)local_208;
            this->f0x1c_32 = this->f0x1c_32 + 1;
        continue_b61:
            v193 = v66 + 1;
            v65 = v65 + 16;
            v66 = v193;
        } while (v66 < (int32_t)v64->f0xc_32);
    }
    if ((int32_t)this->f0x1c_32 >= 1) {
        v194 = 0;
        v195 = 0;
        do {
            v196 = (struct class_141a61258 *)this->f0x10_64;
            v197 = v194 + this->f0x28_64;
            v196->vt->vf1(v196, *(uint32_u *)v197, *(uint32_u *)(v197 + 4)) /* likely */;
            v198 = v195 + 1;
            v194 = v194 + 16;
            v195 = v198;
        } while (v195 < (int32_t)this->f0x1c_32);
    }
    v199 = this->f0x28_64;
    if (v199 != 0 && this->f0x30_8 != 0) {
        sub_1402c4290(v199);
    }
    this->f0x30_8 = 1;
    this->f0x28_64 = 0;
    this->f0x1c_64 = 0;
    return;
}
