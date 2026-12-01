/* sub_141418030 @ 0x141418030
 * 1933 bytes, 118 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141810e sub_1413c5b40
 *   0x141418196 (indirect)
 *   0x1414182a8 sub_14141b2e0
 *   0x141418415 sub_141419cd0
 *   0x14141842b sub_141465e90
 *   0x1414184c6 sub_141465e90
 *   0x141418594 sub_14141c1d0
 *   0x14141871e sub_141360210
 *   0x1414187a2 (indirect)
 *   0x1414187af __security_check_cookie
 * structure: 59 ifs, 0 switches, 1 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x1425305c8 g_1425305c8 read|write 4
 * interface:
 *   signature: i64@rax sub_141418030(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_16, f0x52_16, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x78_64 */

struct s_141418030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141418030_35 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418030_1) == 20, "");

struct s_141418030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418030_32) == 16, "");

struct s_141418030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141418030_33 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[12];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418030_33) == 112, "");

struct s_141418030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418030_34) == 16, "");

struct s_141418030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141418030_34 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418030_35) == 40, "");

struct s_141418030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141418030_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418030_36) == 40, "");

// 0x141418030 sub_141418030 (1933 bytes)
// likely: the result (heuristic)
uint64_t sub_141418030(struct class_14200e700 *a1, struct s_141418030_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v11, v14, v34, v36, v37, v44, v46, v48, v49, v50, v51, v68;
    struct s_141418030_32 *v4;
    uint32_t v5, v7, v8, v13, v26, v27, v31, v32, v35, v45, v47;
    void *v6, *v12, *v38, *v39, *v42, *v52, *v53, *v54, *v55, *v69;
    struct s_141418030_33 *v9;
    uint8_t v10, v30;
    float v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67;
    struct s_141418030_34 *v19;
    struct s_141418030_35 *v28;
    uint16_t v29;
    struct s_141418030_36 *v33;
    uint128_t v40, v41, v43;
    uint8_t local_578[16];
    uint8_t local_568[16];
    uint8_t local_558[8];
    uint32_t local_550;
    uint8_t local_548[16];
    uint8_t local_538[8];
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[15];
    uint8_t local_4a9[1025];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90;

    v1 = (uint64_t)local_4a9 & 0xfffffffffffffff0;
    a2->f0x8_64 = 0;
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    v2 = a1->f0x28_64;
    local_98 = v1;
    local_4e8 = v1;
    v3 = v2 & 0xfffffffffffff000;
    local_a8 = 0;
    local_a0 = 32;
    local_90 = 0;
    *(uint128_u *)local_548 = 0;
    *(uint128_u *)local_4d8 = 0;
    *(uint32_u *)local_538 = 0;
    local_4f0 = 0;
    v4 = (struct s_141418030_32 *)sub_1413c5b40((*(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 64, 7);
    if (v4 == NULL) {
        v5 = a3;
    } else {
        v6 = (void *)v4->f0x8_64;
        if ((*(uint8_t *)(v6 + 32) & 4) == 0) {
            v7 = 0;
            v5 = (uint32_t)a3 | v7;
        } else {
            if (*(uint8_t *)(v6 + 28) != 0) {
                v8 = 1;
            } else {
                v8 = 0;
            }
            v5 = (uint32_t)a3 | v8;
        }
    }
    v9 = (struct s_141418030_33 *)a1->f0x78_64;
    v10 = 0;
    v11 = (uint64_t)a1 + 112;
    while ((uint64_t)v9 != ((uint64_t)a1 == 0xffffffffffffff90 ? 0 : (uint64_t)&a1->f0x60_32)) {
        v12 = (void *)v9->f0x0_64;
        *(uint32_u *)local_558 = 0;
        *(uint128_u *)local_568 = 0;
        v11 = VTCALL(v12, 10)(v9, local_568, v5) /* likely */;
        if ((uint8_t)v11 == 0) {
            v9 = (struct s_141418030_33 *)v9->f0x18_64;
        } else {
            v13 = *(uint32_u *)local_558 & 0x7fffffff;
            if (v13 < 9) {
                v14 = v9->f0x28_64;
                *(uint128_u *)local_4c8 = 0;
                if (v14 == 0) {
                    v15 = *(float_u *)local_4c8;
                    v16 = *(float_u *)&local_4c8[8];
                    v17 = *(float_u *)&local_4c8[4];
                    v18 = *(float_u *)&local_4c8[12];
                } else {
                    v15 = v9->f0x60_f32;
                    v17 = v9->f0x64_f32;
                    v16 = v9->f0x68_f32;
                    v18 = v9->f0x6c_f32;
                    *(float_u *)local_4c8 = v15;
                    *(float_u *)&local_4c8[4] = v17;
                    *(float_u *)&local_4c8[8] = v16;
                    *(float_u *)&local_4c8[12] = v18;
                }
                if ((v9->f0x52_16 & 0x410) == 0) {
                    v19 = (struct s_141418030_34 *)1040;
                } else {
                    if (v9->f0x48_64 == 0) {
                        v19 = (struct s_141418030_34 *)1040;
                    } else {
                        *(uint128_u *)local_578 = 0;
                        v19 = (struct s_141418030_34 *)sub_14141b2e0(a1, local_578, v9);
                        if ((uint8_t)(uint64_t)v19 != 0) {
                            v20 = *(float_u *)local_578;
                            if (v10 == 0) {
                                v10 = 1;
                                if (*(float_u *)local_4d8 > v20) {
                                    *(float_u *)local_4d8 = v20;
                                }
                                v21 = *(float_u *)&local_578[8];
                                if (!(*(float_u *)&local_4d8[8] > v21)) {
                                    *(float_u *)&local_4d8[8] = v21;
                                }
                                v22 = *(float_u *)&local_578[4];
                                if (*(float_u *)&local_4d8[4] > v22) {
                                    *(float_u *)&local_4d8[4] = v22;
                                }
                                v23 = *(float_u *)&local_578[12];
                                if (*(float_u *)&local_4d8[12] > v23) {
                                    v24 = v21;
                                    v25 = v22;
                                } else {
                                    v24 = v21;
                                    v25 = v22;
                                    *(float_u *)&local_4d8[12] = v23;
                                }
                            } else {
                                v26 = *(uint32_u *)&local_578[4];
                                v27 = *(uint32_u *)&local_578[8];
                                v23 = *(float_u *)&local_578[12];
                                *(uint32_u *)&local_4d8[4] = v26;
                                *(uint32_u *)&local_4d8[8] = v27;
                                *(float_u *)local_4d8 = v20;
                                v24 = as_f32(v27);
                                v25 = as_f32(v26);
                                *(float_u *)&local_4d8[12] = v23;
                            }
                            if (v15 >= v16 || v17 >= v18) {
                                *(float_u *)local_4c8 = v20;
                                *(float_u *)&local_4c8[4] = v25;
                                *(float_u *)&local_4c8[8] = v24;
                                v17 = v25;
                                v16 = v24;
                                *(float_u *)&local_4c8[12] = v23;
                                v15 = v20;
                                v18 = v23;
                            } else {
                                if (v15 > v20) {
                                    *(float_u *)local_4c8 = v20;
                                    v15 = v20;
                                }
                                if (!(v16 > v24)) {
                                    *(float_u *)&local_4c8[8] = v24;
                                    v16 = v24;
                                }
                                if (v17 > v25) {
                                    *(float_u *)&local_4c8[4] = v25;
                                    v17 = v25;
                                }
                                if (!(v18 > v23)) {
                                    *(float_u *)&local_4c8[12] = v23;
                                    v18 = v23;
                                }
                            }
                        }
                    }
                    if (v10 == 0) {
                        v10 = 1;
                        if (*(float_u *)local_4d8 > v15) {
                            *(float_u *)local_4d8 = v15;
                        }
                        if (!(*(float_u *)&local_4d8[8] > v16)) {
                            *(float_u *)&local_4d8[8] = v16;
                        }
                        if (*(float_u *)&local_4d8[4] > v17) {
                            *(float_u *)&local_4d8[4] = v17;
                        }
                        if (!(*(float_u *)&local_4d8[12] > v18)) {
                            *(float_u *)&local_4d8[12] = v18;
                        }
                    } else {
                        *(float_u *)local_4d8 = v15;
                        *(float_u *)&local_4d8[4] = v17;
                        *(float_u *)&local_4d8[8] = v16;
                        *(float_u *)&local_4d8[12] = v18;
                    }
                }
                v28 = *(ptr_u *)local_548;
                if (v28 != NULL) {
                    if (((uint8_t)v5 & 1) == 0) {
                        v29 = v9->f0x52_16 >> 9;
                        v30 = (uint8_t)v29 & 1;
                        if (v30 == 0) {
                            if ((uint8_t)sub_141419cd0(local_4b8, local_4c8) != 0) {
                                v31 = *(uint32_u *)local_538 & 0x7fffffff;
                                if (v31 != 1) {
                                    v19 = (struct s_141418030_34 *)(uint64_t)v31;
                                    v28 = *(ptr_u *)local_548;
                                    v15 = *(float_u *)local_4c8;
                                    v16 = *(float_u *)&local_4c8[8];
                                    v17 = *(float_u *)&local_4c8[4];
                                    v18 = *(float_u *)&local_4c8[12];
                                    goto L_b65;
                                }
                                v32 = *(uint32_u *)local_558 & 0x7fffffff;
                                if (v32 != 1) {
                                    v19 = (struct s_141418030_34 *)(uint64_t)v32;
                                    v28 = *(ptr_u *)local_548;
                                    v15 = *(float_u *)local_4c8;
                                    v16 = *(float_u *)&local_4c8[8];
                                    v17 = *(float_u *)&local_4c8[4];
                                    v18 = *(float_u *)&local_4c8[12];
                                    goto L_b65;
                                }
                                v33 = *(ptr_u *)local_568;
                                v28 = *(ptr_u *)local_548;
                                v19 = (struct s_141418030_34 *)v33->f0x20_64;
                                if (v28->f0x20_64 != (uint64_t)v19) {
                                    v15 = *(float_u *)local_4c8;
                                    v16 = *(float_u *)&local_4c8[8];
                                    v17 = *(float_u *)&local_4c8[4];
                                    v18 = *(float_u *)&local_4c8[12];
                                    goto L_b65;
                                }
                                v19 = (struct s_141418030_34 *)v28->f0x18_64;
                                if ((uint64_t)v19 != v33->f0x18_64) {
                                    v15 = *(float_u *)local_4c8;
                                    v16 = *(float_u *)&local_4c8[8];
                                    v17 = *(float_u *)&local_4c8[4];
                                    v18 = *(float_u *)&local_4c8[12];
                                    goto L_b65;
                                }
                                if ((v19->f0xc_32 & 0x4000) == 0) {
                                    v15 = *(float_u *)local_4c8;
                                    v16 = *(float_u *)&local_4c8[8];
                                    v17 = *(float_u *)&local_4c8[4];
                                    v18 = *(float_u *)&local_4c8[12];
                                    goto L_b65;
                                }
                            } else {
                                v19 = (struct s_141418030_34 *)sub_141465e90(local_548, local_568, 0);
                                if ((uint8_t)(uint64_t)v19 == 0) {
                                    v28 = *(ptr_u *)local_548;
                                    v15 = *(float_u *)local_4c8;
                                    v16 = *(float_u *)&local_4c8[8];
                                    v17 = *(float_u *)&local_4c8[4];
                                    v18 = *(float_u *)&local_4c8[12];
                                    goto L_b65;
                                }
                            }
                            local_550 = a1->f0x50_16;
                            sub_141465e90(local_548, local_568, &local_550);
                            v15 = *(float_u *)local_4c8;
                            v16 = *(float_u *)&local_4c8[8];
                            v17 = *(float_u *)&local_4c8[4];
                            v18 = *(float_u *)&local_4c8[12];
                            v11 = local_90;
                            v34 = local_a8;
                            goto L_b77;
                        }
                        v19 = (struct s_141418030_34 *)(((uint64_t)v29 & 0xffffffffffffff00) | v30);
                    }
                L_b65:
                    if (v28 != NULL) {
                        if (a2->f0x0_64 == 0) {
                            a2->f0x0_64 = (uint64_t)v28;
                        } else {
                            *(ptr_u *)a2->f0x8_64 = v28;
                        }
                        a2->f0x8_64 = *(uint64_u *)&local_548[8];
                        v35 = *(uint32_u *)local_538;
                        a2->f0x10_32 = a2->f0x10_32 + v35;
                        v19 = (struct s_141418030_34 *)(uint64_t)v35;
                    }
                }
                v36 = *(uint64_u *)local_558;
                *(uint128_u *)local_548 = *(uint128_u *)local_568;
                local_90 = 0;
                *(uint64_u *)local_538 = v36;
                local_4f0 = 0;
                local_a8 = 0;
                v11 = ((uint64_t)v19 & 0xffffffffffffff00) | 0;
                v34 = 0;
            L_b77:
                if (!(v15 >= v16)) {
                    if (v17 >= v18) {
                        v9 = (struct s_141418030_33 *)v9->f0x18_64;
                        continue;
                    }
                    if ((uint8_t)v11 != 0) {
                        v11 = local_98;
                        v37 = (v34 << 5) + v11;
                        v38 = (void *)(v37 - 32);
                        v39 = (void *)(v37 - 16);
                        v40 = v_shuffle32x4(*(uint128_u *)v39, *(uint128_u *)local_4c8, 0, 1, 6, 7);
                        *(uint128_u *)v38 = v_shuffle32x4(*(uint128_u *)v38, *(uint128_u *)local_4c8, 0, 1, 4, 5);
                        *(uint128_u *)v39 = v40;
                        local_90 = 0;
                        v9 = (struct s_141418030_33 *)v9->f0x18_64;
                        continue;
                    }
                    if (v34 == local_a0) {
                        sub_14141c1d0(local_4b8, v34 << 1);
                        v34 = local_a8;
                    }
                    v41 = *(uint128_u *)local_4c8;
                    v11 = (v34 << 5) + local_98;
                    local_a8 = v34 + 1;
                    v42 = (void *)(v11 + 16);
                    v43 = v_shuffle32x4(v41, *(uint128_u *)v42, 2, 3, 6, 7);
                    *(uint128_u *)v11 = v_shuffle32x4(v41, *(uint128_u *)v11, 0, 1, 6, 7);
                    *(uint128_u *)v42 = v43;
                    local_90 = 1;
                }
                v9 = (struct s_141418030_33 *)v9->f0x18_64;
            } else {
                v44 = *(uint64_u *)local_548;
                if (v44 == 0) {
                    v11 = v13;
                } else {
                    if (a2->f0x0_64 == 0) {
                        a2->f0x0_64 = v44;
                    } else {
                        *(uint64_u *)a2->f0x8_64 = v44;
                    }
                    a2->f0x8_64 = *(uint64_u *)&local_548[8];
                    v45 = *(uint32_u *)local_538;
                    a2->f0x10_32 = a2->f0x10_32 + v45;
                    v11 = v45;
                }
                v46 = *(uint64_u *)local_568;
                if (v46 != 0) {
                    if (a2->f0x0_64 == 0) {
                        a2->f0x0_64 = v46;
                    } else {
                        *(uint64_u *)a2->f0x8_64 = v46;
                    }
                    a2->f0x8_64 = *(uint64_u *)&local_568[8];
                    v47 = *(uint32_u *)local_558;
                    a2->f0x10_32 = a2->f0x10_32 + v47;
                    v11 = v47;
                }
                *(uint64_u *)&local_548[8] = 0;
                *(uint64_u *)local_548 = 0;
                *(uint32_u *)local_538 = 0;
                local_a8 = 0;
                local_90 = 0;
                v9 = (struct s_141418030_33 *)v9->f0x18_64;
            }
        }
    }
    v48 = *(uint64_u *)local_548;
    if (v48 != 0) {
        if (a2->f0x0_64 == 0) {
            a2->f0x0_64 = *(uint64_u *)local_548;
        } else {
            *(uint64_u *)a2->f0x8_64 = v48;
        }
        v11 = *(uint64_u *)&local_548[8];
        a2->f0x10_32 = a2->f0x10_32 + *(uint32_u *)local_538;
        a2->f0x8_64 = v11;
    }
    if (v10 != 0) {
        v49 = a1->f0x28_64;
        v50 = v49 & 0xfffffffffffff000;
        v11 = *(uint64_u *)(v50 + 40);
        v51 = *(uint64_u *)(v11 + ((uint64_t)(uint32_t)((int64_t)(v49 - v50 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
        v52 = (void *)(v51 + 112);
        v53 = (void *)(v51 + 120);
        if (!(*(float_u *)v52 >= *(float_u *)v53)) {
            v54 = (void *)(v51 + 116);
            v55 = (void *)(v51 + 124);
            if (!(*(float_u *)v54 >= *(float_u *)v55)) {
                v56 = *(float_u *)v52;
                if (*(float_u *)local_4d8 > v56) {
                    *(float_u *)local_4d8 = v56;
                }
                v57 = *(float_u *)v53;
                if (!(*(float_u *)&local_4d8[8] > v57)) {
                    *(float_u *)&local_4d8[8] = v57;
                }
                v58 = *(float_u *)v54;
                if (*(float_u *)&local_4d8[4] > v58) {
                    *(float_u *)&local_4d8[4] = v58;
                }
                v59 = *(float_u *)v55;
                if (!(*(float_u *)&local_4d8[12] > v59)) {
                    *(float_u *)&local_4d8[12] = v59;
                }
            }
        }
        sub_141360210(v51 + 16, local_4d8, local_4d8);
        v60 = *(float_u *)local_4d8;
        v61 = a1->f0x60_f32;
        v62 = *(float_u *)&local_4d8[12];
        v63 = *(float_u *)&local_4d8[8];
        v64 = *(float_u *)&local_4d8[4];
        if (!f32_unordered(v60, v61) && !f32_lessgreater(v60, v61)) {
            v65 = a1->f0x68_f32;
            if (!f32_unordered(v63, v65) && !f32_lessgreater(v63, v65)) {
                v66 = a1->f0x64_f32;
                if (!f32_unordered(v64, v66) && !f32_lessgreater(v64, v66)) {
                    v67 = a1->f0x6c_f32;
                    if (!f32_unordered(v62, v67) && !f32_lessgreater(v62, v67)) goto L_b112;
                }
            }
        }
        a1->f0x60_f32 = v60;
        a1->f0x64_f32 = v64;
        a1->f0x68_f32 = v63;
        a1->f0x6c_f32 = v62;
        a1->f0x52_16 = a1->f0x52_16 | 0x400;
        v11 = 1024;
    }
L_b112:
    *(uint32_u *)&g_1425305c8 = *(uint32_u *)&g_1425305c8 + 1;
    local_a8 = 0;
    v68 = local_98;
    if (v68 != local_4e8) {
        v69 = *(ptr_u *)&g_14251f348;
        v11 = VCALL(v69, 12)(v69, v68) /* likely */;
    }
    return v11;
}
