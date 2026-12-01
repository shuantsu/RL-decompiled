/* sub_1414927d0 @ 0x1414927d0
 * 2406 bytes, 120 blocks, 567 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141492963 (indirect)
 *   0x141492972 (indirect)
 *   0x14149299f sub_141450450
 *   0x1414929bb (indirect)
 *   0x141492bcf (indirect)
 *   0x141492c33 sub_141479de0
 *   0x141492c87 sub_141479de0
 *   0x141492c9f sub_141479de0
 *   0x141492caf sub_14148c980
 *   0x141492cf2 sub_141450450
 *   0x141492d04 (indirect)
 *   0x141492dcd sub_14148c980
 *   0x141492ddc sub_14148c980
 *   0x141492df2 sub_1413b1650
 *   0x141492e04 (indirect)
 *   0x141492e18 sub_1413b1650
 *   0x141492e2a (indirect)
 *   0x141492e36 sub_14135f700
 *   0x141492e45 sub_14135f700
 *   0x141492e75 sub_14148c5b0
 *   0x141492e84 sub_14148c980
 *   0x141492e9e sub_1413b1650
 *   0x141492eb0 (indirect)
 *   0x141492ec4 sub_1413b1650
 *   0x141492ed6 (indirect)
 *   0x141492ee2 sub_14135f700
 *   0x141492ef1 sub_14135f700
 *   0x141492f95 (indirect)
 *   0x141493020 (indirect)
 *   0x14149304c (indirect)
 *   0x141493095 (indirect)
 *   0x141493126 __security_check_cookie
 * structure: 58 ifs, 0 switches, 4 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1414927d0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148d230_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1414927d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414927d0_38 * */
    uint64_t f0x8_64; /* struct s_1414927d0_36 * */
    uint64_t f0x10_64; /* struct s_1414927d0_37 * */
    uint64_t f0x18_64; /* struct s_1414927d0_35 * */
    uint64_t f0x20_64; /* struct s_1414927d0_47 * */
    uint64_t f0x28_64; /* struct s_1414927d0_32 * */
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[120];
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[8];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[12];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[480];
    uint64_t f0x310_64; /* struct s_1414927d0_42 * */
    uint64_t f0x318_64;
    uint8_t _pad_0x320[88];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[8];
    uint64_t f0x388_64; /* struct s_1414927d0_34 * */
    uint8_t _pad_0x390[72];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[68];
    uint64_t f0x420_64; /* struct s_1414927d0_33 * */
    uint64_t f0x428_64;
    uint8_t _pad_0x430[88];
    uint64_t f0x488_64;
    uint32_t f0x490_32;
    uint8_t _pad_0x494[8];
    uint32_t f0x49c_32;
    uint32_t f0x4a0_32;
    uint8_t f0x4a4_8;
    uint8_t _pad_0x4a5[3];
    uint32_t f0x4a8_32;
    uint8_t f0x4ac_8;
    uint8_t _pad_0x4ad[515];
    uint64_t f0x6b0_64; /* pointer */
    uint64_t f0x6b8_64;
    uint64_t f0x6c0_64; /* pointer */
    uint8_t _pad_0x6c8[8];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    uint8_t _pad_0x6d4[20];
    uint32_t f0x6e8_32;
    union { uint32_t f0x6ec_32; float f0x6ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_0) == 1776, "");

struct s_1414927d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_32) == 56, "");

struct s_1414927d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_33) == 16, "");

struct s_1414927d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_34) == 56, "");

struct s_1414927d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_35) == 12, "");

struct s_1414927d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_36) == 64, "");

struct s_1414927d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_37) == 28, "");

struct s_1414927d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141450450_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_38) == 40, "");

struct s_141450450_0; /* likely: accessed elsewhere (types.h) */

struct s_1414927d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_39) == 56, "");

struct s_1414927d0_40 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_40) == 5, "");

struct s_1414927d0_41 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_41) == 5, "");

struct s_14148c980_1; /* likely: accessed elsewhere (types.h) */

struct s_1414927d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_42) == 16, "");

struct s_14148c980_0; /* likely: accessed elsewhere (types.h) */

struct s_1414927d0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_43) == 4, "");

struct s_1414927d0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_44) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14148c5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414927d0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_45) == 4, "");

struct s_1414927d0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_46) == 4, "");

struct s_1414927d0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_47) == 8, "");

struct s_1414927d0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414927d0_48) == 12, "");

// 0x1414927d0 sub_1414927d0 (2406 bytes)
// likely: the result (heuristic)
int8_t sub_1414927d0(struct s_1414927d0_0 *a1)
{
    struct s_1414927d0_32 *v1;
    uint32_t v2, v4, v10, v12, v18, v26, v29, v32, v35, v36, v39, v40, v50, v51, v62, v65, v68, v73, v76,
        v86, v104, v105, v106;
    struct s_1414927d0_33 *v3, *v59;
    void *v5, *v17, *v19, *v22, *v23, *v24, *v55, *v63, *v66, *v69, *v74, *v77, *v87, *v89, *v94, *v96,
        *v103;
    uint64_t v6, v9, v11, v15, v16, v20, v45, v47, v48, v52, v53, v57, v58, v88, v93;
    struct s_1414927d0_35 *v7;
    uint128_t v8, v13, v82, v95, v100;
    int32_t v14, v85, v102;
    float v21, v27, v30, v33, v41, v42, v43, v44, v81, v91, v97, v99;
    uint16_t v25, v28, v31, v34, v38, v49, v90, v92;
    struct s_1414927d0_40 *v37;
    struct s_1414927d0_41 *v46;
    struct s_1414927d0_38 *v54;
    bool v56;
    struct s_1414927d0_42 *v60;
    struct s_14148c980_1 *v61;
    struct s_1414927d0_43 *v64;
    struct s_1414927d0_44 *v67;
    struct s_14135f700_0 *v70;
    struct s_14135f700_0 *v71;
    struct s_1414927d0_45 *v72;
    struct s_1414927d0_46 *v75;
    struct s_14135f700_0 *v78;
    struct s_14135f700_0 *v79;
    struct s_1414927d0_47 *v80, *v84;
    double v83, v101;
    struct s_1414927d0_48 *v98;
    uint8_t local_5f8[32];
    uint64_t local_5d8;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint64_t local_5b8;
    uint32_t local_5b0;
    uint32_t local_5ac;
    uint32_t local_5a8;
    uint32_t local_5a4;
    uint8_t local_5a0;
    uint8_t local_598[8];
    uint8_t local_590;
    uint8_t local_588[16];
    uint64_t local_578;
    uint64_t local_570;
    uint32_t local_568;
    uint64_t local_560;
    uint64_t local_558;
    uint64_t local_550;
    uint64_t local_548;
    uint128_t local_540;
    uint64_t local_530;
    uint64_t local_528;
    uint64_t local_520;
    uint64_t local_518;
    uint64_t local_510;
    uint16_t local_508;
    uint128_t local_500;
    uint128_t local_4f0;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint16_t local_4c8;
    uint64_t local_4c0;
    uint32_t local_4b8;
    uint128_t local_4b0;
    uint64_t local_4a0;
    uint32_t local_498;
    uint64_t local_490;
    uint32_t local_488;
    uint16_t local_484;
    uint64_t local_480;
    uint128_t local_478;
    uint8_t local_468[1024];

    v1 = (struct s_1414927d0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = a1->f0x4a0_32;
        if (v2 == 1) {
            if (a1->f0x4ac_8 != 0) {
                v3 = (struct s_1414927d0_33 *)a1->f0x420_64;
                if (v3 == NULL || a1->f0x428_64 >= v3->f0x8_64) {
                    v4 = a1->f0x78_32;
                    v5 = (void *)v1->f0x30_64;
                    v6 = a1->f0x128_64;
                } else {
                    v4 = a1->f0x3d8_32;
                    v5 = *(ptr_u *)(a1->f0x388_64 + 48);
                    v6 = a1->f0x488_64;
                }
                local_5d8 = a1->f0x6b0_64;
                v7 = (struct s_1414927d0_35 *)a1->f0x18_64;
                local_5d0 = a1->f0x6b8_64;
                v8 = v_sitof32x4((uint128_t)v4);
                if ((uint8_t)(v7->f0x0_32 >> 31) == 0) {
                    v9 = v7->f0x8_32;
                } else {
                    v10 = v7->f0x8_32 & 0xffffff;
                    v9 = v10 == 0xffffff ? 0xffffffff : v10;
                }
                v11 = a1->f0x128_64;
                local_5c0 = v9 - *(uint64_u *)(a1->f0x8_64 + 56);
                local_5b8 = v11;
                v12 = ((uint32_t)*(uint16_u *)(a1->f0x10_64 + 26) >> 9) & 3;
                if (v12 == 0) {
                    local_5a0 = 0;
                } else if (v12 == 1) {
                    local_5a0 = 1;
                } else if (v12 == 2) {
                    local_5a0 = 3;
                } else if (v12 == 3) {
                    local_5a0 = 2;
                }
                v13 = v_sitof32x4((uint128_t)a1->f0x78_32);
                local_5b0 = a1->f0x490_32;
                local_5ac = v13;
                local_5a8 = v8;
                v14 = (uint32_t)VCALL(v5, 2)(v5, 45, v8) /* likely */;
                if (v14 >= 1) {
                    local_5a4 = (uint32_t)VCALL(v5, 5)(v5, (uint32_t)v14) /* likely */;
                }
                v15 = local_5b8 + 1;
                *(uint64_u *)local_598 = v6;
                if (v15 < 257) {
                    v16 = (uint64_t)local_468;
                } else {
                    v17 = *(ptr_u *)(sub_141450450(*(uint64_u *)(a1->f0x0_64 + 16)) + 48);
                    v16 = VCALL(v17, 10)(v17, (local_5b8 << 2) + 4, 0) /* likely */;
                }
                v18 = a1->f0x108_32;
                v19 = (void *)a1->f0xf8_64;
                if (v18 < 4) {
                    v20 = 0;
                    v21 = 0.0f;
                } else {
                    v22 = v19 + 4;
                    v23 = v19 + 6;
                    v24 = v19 + 2;
                    v21 = 0.0f;
                    v20 = 0;
                    for (;;) {
                        if (*(uint16_u *)v22 > 4095) goto L_b44;
                        v25 = *(uint16_u *)v24;
                        if (((*(uint8_t *)v23 >> 6) & 1) == 0) {
                            v26 = v25;
                        } else {
                            v26 = -(uint32_t)v25;
                        }
                        v27 = v21 + as_f32((uint32_t)v_sitof32x4((uint128_t)v26));
                        if (*(uint16_u *)(v22 + 8) > 4095) {
                            v21 = v27;
                            v20 = (uint32_t)v20 + 1;
                            goto L_b44;
                        }
                        v28 = *(uint16_u *)(v24 + 8);
                        if (((*(uint8_t *)(v23 + 8) >> 6) & 1) == 0) {
                            v29 = v28;
                        } else {
                            v29 = -(uint32_t)v28;
                        }
                        v30 = v27 + as_f32((uint32_t)v_sitof32x4((uint128_t)v29));
                        if (*(uint16_u *)(v22 + 16) > 4095) {
                            v21 = v30;
                            v20 = (uint32_t)v20 + 2;
                            goto L_b44;
                        }
                        v31 = *(uint16_u *)(v24 + 16);
                        if (((*(uint8_t *)(v23 + 16) >> 6) & 1) == 0) {
                            v32 = v31;
                        } else {
                            v32 = -(uint32_t)v31;
                        }
                        v33 = v30 + as_f32((uint32_t)v_sitof32x4((uint128_t)v32));
                        if (*(uint16_u *)(v22 + 24) > 4095) {
                            v21 = v33;
                            v20 = (uint32_t)v20 + 3;
                            goto L_b44;
                        }
                        v34 = *(uint16_u *)(v24 + 24);
                        if (((*(uint8_t *)(v23 + 24) >> 6) & 1) == 0) {
                            v35 = v34;
                        } else {
                            v35 = -(uint32_t)v34;
                        }
                        v36 = (uint32_t)v20 + 4;
                        v21 = v33 + as_f32((uint32_t)v_sitof32x4((uint128_t)v35));
                        if (v36 < v18 - 3) {
                            v22 = v22 + 32;
                            v23 = v23 + 32;
                            v24 = v24 + 32;
                            v20 = v36;
                        } else {
                            v20 = v36;
                            break;
                        }
                    }
                }
                if ((uint32_t)v20 < v18) {
                    v37 = v19 + 2 + ((uint64_t)(uint32_t)v20 << 3);
                    while (v37->f0x2_16 <= 4095) {
                        v38 = v37->f0x0_16;
                        if (((v37->f0x4_8 >> 6) & 1) == 0) {
                            v39 = v38;
                        } else {
                            v39 = -(uint32_t)v38;
                        }
                        v40 = (uint32_t)v20 + 1;
                        v21 = v21 + as_f32((uint32_t)v_sitof32x4((uint128_t)v39));
                        if (v40 >= v18) {
                            v20 = v40;
                            break;
                        }
                        v37 = (void *)v37 + 8;
                        v20 = v40;
                    }
                }
            L_b44:
                v41 = as_f32(local_5ac);
                v42 = as_f32(local_5b0) - v21;
                local_5c8 = v16;
                local_5b0 = as_u32(v42);
                v43 = as_f32(local_5a8);
                local_5ac = as_u32(v41 - v21);
                local_5a8 = as_u32(v43 - v21);
                if ((uint32_t)v20 >= v18) {
                    v44 = 0.0f;
                    v45 = 0;
                } else {
                    v44 = 0.0f;
                    v45 = 0;
                    v46 = v19 + ((uint64_t)(uint32_t)v20 << 3) + 2;
                    v47 = v18 - (uint32_t)v20;
                    do {
                        v48 = v16 + (v45 << 2);
                        *(float_u *)v48 = v44;
                        v49 = v46->f0x0_16;
                        if (((v46->f0x4_8 >> 6) & 1) == 0) {
                            v50 = v49;
                        } else {
                            v50 = -(uint32_t)v49;
                        }
                        v51 = (uint32_t)v46->f0x2_16 >> 12;
                        v44 = v44 + as_f32((uint32_t)v_sitof32x4((uint128_t)v50));
                        if (v51 < 2) goto continue_141492ba1;
                        v52 = v45 << 1;
                        v53 = v51;
                        do {
                            v52 = v52 + 2;
                            *(uint16_u *)(v52 + a1->f0x6b0_64 - 2) = 160;
                            *(uint32_u *)v48 = 0;
                            v48 = v48 + 4;
                            v53 = v53 - 1;
                        } while (v53 != 0);
                    continue_141492ba1:
                        v45 = v45 + v51;
                        v46 = (void *)v46 + 8;
                        v47 = v47 - 1;
                    } while (v47 != 0);
                    v20 = v51;
                }
                *(float_u *)(v16 + (v45 << 2)) = v44;
                v54 = (struct s_1414927d0_38 *)a1->f0x0_64;
                local_590 = 0;
                v55 = (void *)v54->f0x20_64;
                v56 = (uint8_t)VCALL(v55, 1)(v55, v54, &local_5d8, v20) /* likely */ == 0;
                if (!v56) {
                    v57 = *(uint64_u *)local_598;
                    a1->f0x4a4_8 = local_590;
                    v58 = v57 == 0 ? 1 : v57;
                    *(uint64_u *)local_598 = v58;
                    if (v58 != v6) {
                        v59 = (struct s_1414927d0_33 *)a1->f0x420_64;
                        if (v59 == NULL || a1->f0x428_64 >= v59->f0x8_64 || v58 <= a1->f0x488_64) {
                            v60 = (struct s_1414927d0_42 *)a1->f0x310_64;
                            if (v60 == NULL || a1->f0x318_64 >= v60->f0x8_64 || v58 <= a1->f0x378_64) {
                                sub_141479de0((void *)a1 + 248, (void *)a1 + 568);
                                v61 = (void *)a1 + 352;
                            } else {
                                sub_141479de0((void *)a1 + 248, (void *)a1 + 840);
                                v61 = (void *)a1 + 624;
                            }
                        } else {
                            sub_141479de0((void *)a1 + 248, (void *)a1 + 1112);
                            v61 = (void *)a1 + 896;
                        }
                        sub_14148c980((void *)a1 + 32, v61);
                        v62 = *(uint32_u *)local_598;
                        a1->f0x49c_32 = 0;
                        a1->f0x4a0_32 = 2;
                        a1->f0x4a8_32 = v62;
                    }
                }
                if (v16 != (uint64_t)local_468) {
                    sub_141450450(*(uint64_u *)(a1->f0x0_64 + 16));
                    v63 = *(ptr_u *)&g_14251f348;
                    VCALL(v63, 12)(v63, v16) /* likely */;
                }
                local_578 = 0;
                *(uint128_u *)local_588 = 0;
                local_570 = 0;
                local_540 = 0;
                local_568 = 0;
                local_500 = 0;
                local_560 = 0;
                local_4b0 = 0;
                local_558 = 0xffffffffffffffff;
                local_488 = 0x3f800000;
                local_550 = 0;
                local_548 = 0;
                local_530 = 0;
                local_528 = 0;
                local_520 = 0;
                local_518 = 0;
                local_510 = 0;
                local_508 = 0;
                local_4f0 = 0xffffffffffffffff;
                local_4e0 = 0;
                local_4d8 = 0;
                local_4d0 = 0;
                local_4c8 = 0;
                local_4c0 = 0;
                local_4b8 = 0;
                local_4a0 = 0;
                local_498 = 0;
                local_490 = 0;
                local_484 = 0;
                local_480 = 0;
                sub_14148c980((void *)a1 + 352, sub_14148c980((void *)a1 + 624, local_588));
                v64 = (struct s_1414927d0_43 *)local_4d8;
                if (v64 != NULL) {
                    v65 = v64->f0x0_32;
                    v64->f0x0_32 = v65 - 1;
                    if (v65 == 1) {
                        sub_1413b1650(v64);
                        v66 = *(ptr_u *)&g_14251f348;
                        VCALL(v66, 12)(v66, v64) /* likely */;
                    }
                }
                v67 = (struct s_1414927d0_44 *)local_518;
                if (v67 != NULL) {
                    v68 = v67->f0x0_32;
                    v67->f0x0_32 = v68 - 1;
                    if (v68 == 1) {
                        sub_1413b1650(v67);
                        v69 = *(ptr_u *)&g_14251f348;
                        VCALL(v69, 12)(v69, v67) /* likely */;
                    }
                }
                v70 = (struct s_14135f700_0 *)local_560;
                if (v70 != NULL) {
                    sub_14135f700(v70);
                }
                v71 = *(ptr_u *)&local_588[8];
                if (v71 != NULL) {
                    sub_14135f700(v71);
                }
                if (v56 || a1->f0x4a0_32 != 2) goto L_b96;
                return 1;
            }
        }
        if (v2 != 2) {
        } else {
            sub_14148c980((void *)a1 + 896, sub_14148c5b0(local_588));
            v72 = (struct s_1414927d0_45 *)local_4d8;
            if (v72 != NULL) {
                v73 = v72->f0x0_32;
                v72->f0x0_32 = v73 - 1;
                if (v73 == 1) {
                    sub_1413b1650(v72);
                    v74 = *(ptr_u *)&g_14251f348;
                    VCALL(v74, 12)(v74, v72) /* likely */;
                }
            }
            v75 = (struct s_1414927d0_46 *)local_518;
            if (v75 != NULL) {
                v76 = v75->f0x0_32;
                v75->f0x0_32 = v76 - 1;
                if (v76 == 1) {
                    sub_1413b1650(v75);
                    v77 = *(ptr_u *)&g_14251f348;
                    VCALL(v77, 12)(v77, v75) /* likely */;
                }
            }
            v78 = (struct s_14135f700_0 *)local_560;
            if (v78 != NULL) {
                sub_14135f700(v78);
            }
            v79 = *(ptr_u *)&local_588[8];
            if (v79 == NULL) {
                a1->f0x4a0_32 = 1;
            } else {
                sub_14135f700(v79);
                a1->f0x4a0_32 = 1;
            }
        }
    L_b96:
        if (a1->f0x4a4_8 == 0) {
            return 0;
        }
        v80 = (struct s_1414927d0_47 *)(a1->f0xf8_64 + ((uint64_t)a1->f0x108_32 << 3));
        *(uint64_u *)v80 = 0;
        v81 = a1->f0x38_f32;
        v82 = v_fconvert32to64x2((uint64_t)as_u32(v81));
        if (!(v81 > 0.0f)) {
            v83 = as_f64((uint64_t)v82) - 0.5;
        } else {
            v83 = as_f64((uint64_t)v82) + 0.5;
        }
        v84 = (struct s_1414927d0_47 *)a1->f0x20_64;
        v85 = f64_to_i32_trunc(v83);
        if (v84 != NULL) {
            if (v85 < 0) {
                v86 = v85 >> 31;
                v84->f0x6_16 = v84->f0x6_16 | 0x40;
                v84->f0x2_16 = (v85 ^ v86) - v86;
            } else {
                v84->f0x2_16 = v85;
                v84->f0x6_16 = v84->f0x6_16 & 0xffbf;
            }
        }
        v87 = *(ptr_u *)(a1->f0x28_64 + 48);
        v88 = VCALL(v87, 2)(v87, 45) /* likely */;
        v89 = (void *)v80 + 4;
        *(uint16_u *)v89 = *(uint16_u *)v89 & 0xfff;
        v90 = *(uint16_u *)v89;
        *(uint16_u *)v80 = v88;
        v91 = a1->f0x6ec_f32;
        if (256.0f > v91) {
            v92 = f32_to_i64_trunc(v91 * 16.0f);
            if (((uint8_t)v92 & 0xf) != 0) {
                v80->f0x6_16 = v80->f0x6_16 | 0x10;
                *(uint16_u *)v89 = ((v92 ^ v90) & 0xfff) ^ v90;
                goto L_b108;
            }
        }
        v80->f0x6_16 = v80->f0x6_16 & 0xffef;
        *(uint16_u *)v89 = (((uint16_t)f32_to_i64_trunc(v91) ^ v90) & 0xfff) ^ v90;
    L_b108:
        v93 = (uint32_t)v88;
        a1->f0x78_32 = a1->f0x6e8_32;
        v94 = *(ptr_u *)(a1->f0x28_64 + 48);
        v95 = VCALL(v94, 3)(v94, v93, 4095) /* likely */;
        v96 = (void *)a1->f0x6c0_64;
        v97 = as_f32((uint32_t)v95) * a1->f0x6d0_f32;
        local_478 = 0;
        v98 = (struct s_1414927d0_48 *)VCALL(v96, 7)(v96, v93, &local_478) /* likely */;
        v99 = f32_max_x86(v98->f0x8_f32 * a1->f0x6d0_f32 + 20.0f, v97);
        v100 = v_fconvert32to64x2((uint64_t)as_u32(v99));
        if (!(v99 > 0.0f)) {
            v101 = as_f64((uint64_t)v100) - 0.5;
        } else {
            v101 = as_f64((uint64_t)v100) + 0.5;
        }
        v102 = f64_to_i32_trunc(v101);
        v103 = *(ptr_u *)(a1->f0x28_64 + 48);
        VCALL(v103, 5)(v103, v93) /* likely */;
        v104 = a1->f0x6e8_32;
        a1->f0x3c_32 = v102;
        a1->f0x34_32 = v88;
        a1->f0x11c_32 = 0;
        a1->f0x7c_32 = v102 + v104;
        a1->f0x4a4_8 = 0;
        a1->f0x38_32 = v_sitof32x4((uint128_t)(uint32_t)v102);
        a1->f0x20_64 = (uint64_t)v80;
        if (a1->f0xf8_64 == 0) {
        } else {
            v105 = a1->f0x108_32;
            if (v105 >= a1->f0x10c_32) {
            } else {
                v106 = v105 + 1;
                a1->f0x108_32 = v106;
            }
        }
        return 0;
    }
    return 0;
}
