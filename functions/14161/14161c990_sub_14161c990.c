/* sub_14161c990 @ 0x14161c990
 * 1802 bytes, 132 blocks, 496 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161ca24 sub_14163bcd0
 *   0x14161ca60 (indirect)
 *   0x14161ca6c sub_141650390
 *   0x14161ca96 sub_141622670
 *   0x14161caa4 sub_141622590
 *   0x14161cb06 sub_14163bcd0
 *   0x14161cb3e (indirect)
 *   0x14161cb47 sub_141650390
 *   0x14161cb7b (indirect)
 *   0x14161cba1 sub_141622670
 *   0x14161cbaf sub_141622590
 *   0x14161cc60 sub_1413c5580
 *   0x14161cc7c sub_1413c5580
 *   0x14161cc89 sub_1413c4860
 *   0x14161cca9 sub_1413c5580
 *   0x14161ccb8 sub_1413c5580
 *   0x14161ccdd (indirect)
 *   0x14161cce9 sub_141650390
 *   0x14161cd40 sub_1416258c0
 *   0x14161cd70 (indirect)
 *   0x14161cd79 sub_141650390
 *   0x14161cdb1 (indirect)
 *   0x14161ce05 sub_1413c9320
 *   0x14161ce0c NaN
 *   0x14161ce3d (indirect)
 *   0x14161ce53 sub_141650390
 *   0x14161ceac sub_1416258c0
 *   0x14161ceed (indirect)
 *   0x14161cf3e sub_1413c9320
 *   0x14161cf45 NaN
 *   0x14161cf77 (indirect)
 *   0x14161cf8d sub_141650390
 *   0x14161d030 (indirect)
 *   0x14161d039 sub_141650390
 *   0x14161d061 (indirect)
 *   0x14161d06a sub_141650390
 * structure: 67 ifs, 0 switches, 0 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14161c990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161c990_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163bcd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c990_2) == 24, "");

struct s_14161c990_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163bcd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c990_3) == 24, "");

struct s_14163bcd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161c990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c990_32) == 28, "");

struct s_14161c990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c990_33) == 28, "");

struct s_14161c990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c990_34) == 28, "");

struct s_14161c990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c990_35) == 28, "");

// 0x14161c990 sub_14161c990 (1802 bytes)
// likely: the result (heuristic)
void *sub_14161c990(void *a1, uint64_t a2, struct s_14161c990_2 *a3, struct s_14161c990_3 *a4)
{
    uint32_t v1, v2, v5, v7, v10, v11, v14, v16, v19, v20, v21, v24, v25, v29, v31, v32, v35, v41, v43,
        v45, v47, v53, v55, v57, v62, v64;
    void *v3, *v6, *v8, *v12, *v15, *v17, *v27, *v33, *v34, *v36, *v42, *v44, *v46, *v48, *v54, *v56,
        *v58, *v63, *v65;
    struct s_14163bcd0_0 *v4;
    uint128_t v9, v18, v38, v40, v49, v50, v52, v60;
    struct s_14163bcd0_0 *v13;
    struct s_14161c990_32 *v22;
    struct s_14161c990_33 *v23;
    uint64_t v26, v59, v61;
    struct s_14161c990_34 *v28;
    struct s_14161c990_35 *v30;
    bool v37;
    double v39, v51;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    local_98 = 0;
    v1 = a3->f0x0_32 & 0x1f;
    local_90 = 0;
    local_78 = 0;
    local_70 = 0;
    if (v1 < 5) {
        sub_141622590(&local_98, a3);
        v2 = local_98;
        v3 = (void *)local_90;
    } else if (v1 == 10) {
        sub_141622590(&local_98, a3);
        v2 = local_98;
        v3 = (void *)local_90;
    } else {
        if (((v1 - 5) & 0xfffffffd) != 0) {
            if (v1 == 11) {
                sub_141622670(&local_98, a3->f0x10_64 + 56);
                v2 = local_98;
                v3 = (void *)local_90;
                goto L_b16;
            }
            if (v1 - 16 >= 2) {
                v4 = (struct s_14163bcd0_0 *)a3->f0x10_64;
                if (v4 != NULL) {
                    if (*(uint8_t *)sub_14163bcd0(v4, shadow_2, &local_98, 1) != 0) {
                        v2 = local_98;
                        v3 = (void *)local_90;
                        goto L_b16;
                    }
                    v5 = local_98;
                    *(uint8_t *)a1 = 0;
                    if ((uint8_t)(v5 & 0x1f) < 10) {
                        return a1;
                    }
                    if (((uint8_t)(v5 >> 9) & 1) == 0) {
                        sub_141650390(&local_98);
                        return a1;
                    }
                    v6 = (void *)local_90;
                    v7 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = v7 - 1;
                    if (v7 != 1) {
                        return a1;
                    }
                    v8 = *(ptr_u *)&g_14251f348;
                    VCALL(v8, 12)(v8, v6) /* likely */;
                    return a1;
                }
            }
        }
        *(uint64_u *)local_a8 = 0;
        v9 = *(uint128_u *)local_a8;
        local_98 = 4;
        *(uint128_u *)local_88 = v9;
        v2 = 4;
        v3 = NULL;
    }
L_b16:
    v10 = a4->f0x0_32 & 0x1f;
    if (v10 < 5) {
        sub_141622590(&local_78, a4);
        v11 = local_78;
        v12 = (void *)local_70;
    } else if (v10 == 10) {
        sub_141622590(&local_78, a4);
        v11 = local_78;
        v12 = (void *)local_70;
    } else {
        if (((v10 - 5) & 0xfffffffd) != 0) {
            if (v10 == 11) {
                sub_141622670(&local_78, a4->f0x10_64 + 56);
                v11 = local_78;
                v12 = (void *)local_70;
                goto L_b36;
            }
            if (v10 - 16 >= 2) {
                v13 = (struct s_14163bcd0_0 *)a4->f0x10_64;
                if (v13 != NULL) {
                    if (*(uint8_t *)sub_14163bcd0(v13, shadow_2, &local_78, 1) != 0) {
                        v11 = local_78;
                        v12 = (void *)local_70;
                        goto L_b36;
                    }
                    v14 = local_78;
                    *(uint8_t *)a1 = 0;
                    if ((uint8_t)(v14 & 0x1f) >= 10) {
                        if (((uint8_t)(v14 >> 9) & 1) == 0) {
                            sub_141650390(&local_78);
                        } else {
                            v15 = (void *)local_70;
                            v16 = *(uint32_u *)v15;
                            *(uint32_u *)v15 = v16 - 1;
                            if (v16 == 1) {
                                v17 = *(ptr_u *)&g_14251f348;
                                VCALL(v17, 12)(v17, v15) /* likely */;
                            }
                        }
                    }
                    if ((uint8_t)(v2 & 0x1f) >= 10) goto L_b29;
                    return a1;
                }
            }
        }
        *(uint64_u *)local_a8 = 0;
        v18 = *(uint128_u *)local_a8;
        local_78 = 4;
        *(uint128_u *)local_68 = v18;
        v11 = 4;
        v12 = NULL;
    }
L_b36:
    v19 = v11 & 0x1f;
    v20 = v2 & 0x1f;
    *(uint32_u *)shadow_2 = v19;
    if (v20 != 2) {
        if (v20 != 3) {
            if (v20 != 10 || v19 != v20) {
                v21 = v19;
            } else {
                v22 = *(ptr_u *)local_88;
                if (v22 == NULL) {
                    v21 = v19;
                } else {
                    v23 = *(ptr_u *)local_68;
                    if (v23 != NULL) {
                        v22->f0x18_32 = v22->f0x18_32 + 1;
                        *(ptr_u *)local_a8 = v22;
                        v24 = v22->f0x18_32;
                        v22->f0x18_32 = v24;
                        if (v24 == 0) {
                            sub_1413c5580(v22);
                        }
                        v23->f0x18_32 = v23->f0x18_32 + 1;
                        *(ptr_u *)shadow_2 = v23;
                        v25 = v23->f0x18_32;
                        v23->f0x18_32 = v25;
                        if (v25 == 0) {
                            sub_1413c5580(v23);
                        }
                        v26 = sub_1413c4860(local_a8, shadow_2);
                        v27 = (void *)shadow_1;
                        *(uint8_t *)a1 = 1;
                        *(uint32_u *)v27 = (int32_t)-(int32_t)((uint8_t)v26 != 0) + 2;
                        v28 = *(ptr_u *)shadow_2;
                        v29 = v28->f0x18_32;
                        v28->f0x18_32 = v29 - 1;
                        if (v29 == 1) {
                            sub_1413c5580(v28);
                        }
                        v30 = *(ptr_u *)local_a8;
                        v31 = v30->f0x18_32;
                        v30->f0x18_32 = v31 - 1;
                        if (v31 == 1) {
                            sub_1413c5580(v30);
                        }
                        if (((uint8_t)(v11 >> 9) & 1) == 0) {
                            sub_141650390(&local_78);
                            goto L_b29;
                        }
                        v32 = *(uint32_u *)v12;
                        *(uint32_u *)v12 = v32 - 1;
                        if (v32 != 1) goto L_b29;
                        v33 = *(ptr_u *)&g_14251f348;
                        VCALL(v33, 12)(v33, v12) /* likely */;
                        goto L_b29;
                    }
                    v21 = *(uint32_u *)shadow_2;
                }
            }
        } else {
            if (v19 == v20) {
                v34 = (void *)shadow_1;
                v35 = -(int32_t)(*(uint32_u *)local_88 < *(uint32_u *)local_68);
                *(uint8_t *)a1 = 1;
                *(uint32_u *)v34 = v35 + 2;
                return a1;
            }
            v21 = v19;
        }
    } else {
        if (v19 == v20) {
            v36 = (void *)shadow_1;
            v37 = *(int32_u *)local_88 >= *(int32_u *)local_68;
            *(uint8_t *)a1 = 1;
            *(uint32_u *)v36 = (uint32_t)v37 + 1;
            return a1;
        }
        v21 = v19;
    }
    if (v20 == 0) {
        NaN(/*out xmm0*/ &v38);
        *(uint64_u *)local_a8 = v38;
        v39 = as_f64((uint64_t)v38);
    } else if (v20 == 1) {
        if (*(uint8_t *)local_88 == 0) {
            sub_1413c9320(/*out xmm0*/ &v40);
            *(uint64_u *)local_a8 = v40;
            v39 = as_f64((uint64_t)v40);
        } else {
            *(uint64_u *)local_a8 = 0x3ff0000000000000;
            v39 = 1.0;
        }
    } else if (v20 == 2) {
        v39 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)local_88));
        *(double_u *)local_a8 = v39;
    } else if (v20 == 3) {
        v39 = (double)(int64_t)(uint64_t)*(uint32_u *)local_88;
        *(double_u *)local_a8 = v39;
    } else if (v20 == 4) {
        v39 = *(double_u *)local_88;
        *(double_u *)local_a8 = v39;
    } else {
        sub_1416258c0(&local_98, shadow_2, local_a8, v20);
        if (*(uint8_t *)shadow_2 == 0) {
            *(uint8_t *)a1 = 0;
            if (v21 >= 10) {
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    sub_141650390(&local_78);
                } else {
                    v41 = *(uint32_u *)v12;
                    *(uint32_u *)v12 = v41 - 1;
                    if (v41 == 1) {
                        v42 = *(ptr_u *)&g_14251f348;
                        VCALL(v42, 12)(v42, v12) /* likely */;
                    }
                }
            }
            v43 = local_98;
            if ((uint8_t)(v43 & 0x1f) < 10) {
                return a1;
            }
            if (((uint8_t)(v43 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
                return a1;
            }
            v44 = (void *)local_90;
            v45 = *(uint32_u *)v44;
            *(uint32_u *)v44 = v45 - 1;
            if (v45 != 1) {
                return a1;
            }
            v46 = *(ptr_u *)&g_14251f348;
            VCALL(v46, 12)(v46, v44) /* likely */;
            return a1;
        }
        v2 = local_98;
        v3 = (void *)local_90;
        v39 = *(double_u *)local_a8;
    }
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
            v2 = local_98;
        } else {
            v47 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v47 - 1;
            if (v47 == 1) {
                v48 = *(ptr_u *)&g_14251f348;
                VCALL(v48, 12)(v48, v3) /* likely */;
            }
            local_90 = 0;
            v2 = v2 & 0xfffffde0;
        }
    }
    *(double_u *)local_a8 = v39;
    v49 = *(uint128_u *)local_a8;
    local_98 = (v2 & 0xffffffe4) | 4;
    *(uint128_u *)local_88 = v49;
    if (v21 == 0) {
        NaN(/*out xmm0*/ &v50);
        *(uint64_u *)local_a8 = v50;
        v51 = as_f64((uint64_t)v50);
    } else if (v21 == 1) {
        if (*(uint8_t *)local_68 == 0) {
            sub_1413c9320(/*out xmm0*/ &v52);
            *(uint64_u *)local_a8 = v52;
            v51 = as_f64((uint64_t)v52);
        } else {
            *(uint64_u *)local_a8 = 0x3ff0000000000000;
            v51 = 1.0;
        }
    } else if (v21 == 2) {
        v51 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)local_68));
        *(double_u *)local_a8 = v51;
    } else if (v21 == 3) {
        v51 = (double)(int64_t)(uint64_t)*(uint32_u *)local_68;
        *(double_u *)local_a8 = v51;
    } else if (v21 == 4) {
        v51 = *(double_u *)local_68;
        *(double_u *)local_a8 = v51;
    } else {
        sub_1416258c0(&local_78, shadow_2, local_a8, v21);
        if (*(uint8_t *)shadow_2 == 0) {
            v53 = local_78;
            *(uint8_t *)a1 = 0;
            if ((uint8_t)(v53 & 0x1f) < 10) {
                return a1;
            }
            if (((uint8_t)(v53 >> 9) & 1) == 0) {
                sub_141650390(&local_78);
                return a1;
            }
            v54 = (void *)local_70;
            v55 = *(uint32_u *)v54;
            *(uint32_u *)v54 = v55 - 1;
            if (v55 != 1) {
                return a1;
            }
            v56 = *(ptr_u *)&g_14251f348;
            VCALL(v56, 12)(v56, v54) /* likely */;
            return a1;
        }
        v11 = local_78;
        v12 = (void *)local_70;
        v51 = *(double_u *)local_a8;
    }
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
            v11 = local_78;
        } else {
            v57 = *(uint32_u *)v12;
            *(uint32_u *)v12 = v57 - 1;
            if (v57 == 1) {
                v58 = *(ptr_u *)&g_14251f348;
                VCALL(v58, 12)(v58, v12) /* likely */;
            }
            local_70 = 0;
            v11 = v11 & 0xfffffde0;
        }
    }
    *(double_u *)shadow_2 = v39;
    v59 = *(uint64_u *)shadow_2;
    *(double_u *)local_a8 = v51;
    v60 = *(uint128_u *)local_a8;
    local_78 = (v11 & 0xffffffe4) | 4;
    *(uint128_u *)local_68 = v60;
    if ((v59 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v59 & 0xfffffffffffff) == 0) {
        *(double_u *)shadow_2 = v51;
        v61 = *(uint64_u *)shadow_2;
        if ((v61 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v61 & 0xfffffffffffff) == 0) {
            v62 = (uint32_t)!(v51 > v39) + 1;
        } else {
            v62 = 0;
        }
    } else {
        v62 = 0;
    }
    v63 = (void *)shadow_1;
    *(uint8_t *)a1 = 1;
    *(uint32_u *)v63 = v62;
    return a1;
L_b29:
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_98);
        return a1;
    }
    v64 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v64 - 1;
    if (v64 != 1) {
        return a1;
    }
    v65 = *(ptr_u *)&g_14251f348;
    VCALL(v65, 12)(v65, v3) /* likely */;
    return a1;
}
