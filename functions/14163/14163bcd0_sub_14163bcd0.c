/* sub_14163bcd0 @ 0x14163bcd0
 * 1698 bytes, 102 blocks, 464 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163bdbc sub_141655ae0
 *   0x14163bddd (indirect)
 *   0x14163be0b (indirect)
 *   0x14163be27 sub_141650390
 *   0x14163be52 sub_141543270
 *   0x14163be80 (indirect)
 *   0x14163be8a sub_141650390
 *   0x14163beca (indirect)
 *   0x14163bf85 sub_141655ae0
 *   0x14163bfa7 (indirect)
 *   0x14163bfb1 sub_14154f150
 *   0x14163bfdd (indirect)
 *   0x14163bfe6 sub_141650390
 *   0x14163c024 (indirect)
 *   0x14163c046 sub_141650390
 *   0x14163c0b6 sub_141655ae0
 *   0x14163c0d8 (indirect)
 *   0x14163c106 (indirect)
 *   0x14163c122 sub_141650390
 *   0x14163c14f sub_141543270
 *   0x14163c17b (indirect)
 *   0x14163c184 sub_141650390
 *   0x14163c248 sub_141655ae0
 *   0x14163c26a (indirect)
 *   0x14163c274 sub_14154f150
 *   0x14163c2a0 (indirect)
 *   0x14163c2a9 sub_141650390
 *   0x14163c310 (indirect)
 *   0x14163c320 sub_141650390
 *   0x14163c349 sub_141650390
 * structure: 53 ifs, 0 switches, 0 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14163bcd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163bcd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14163bcd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_0) == 48, "");

struct s_14163bcd0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_2) == 16, "");

struct s_14163bcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_14163bcd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_32) == 136, "");

struct s_14163bcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14163bcd0_34 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_14163bcd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_33) == 440, "");

struct s_14163bcd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_14163bcd0_36 * */
    uint64_t f0xc8_64; /* struct s_14163bcd0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_34) == 208, "");

struct s_14163bcd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_35) == 36, "");

struct s_14163bcd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_36) == 28, "");

struct s_14163bcd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_37) == 36, "");

struct s_14163bcd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_38) == 28, "");

struct s_14163bcd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163bcd0_39) == 36, "");

// 0x14163bcd0 sub_14163bcd0 (1698 bytes)
// likely: the result (heuristic)
void *sub_14163bcd0(struct s_14163bcd0_0 *a1, void *a2, struct s_14163bcd0_2 *a3, uint64_t a4)
{
    struct s_14163bcd0_32 *v1;
    struct s_14163bcd0_33 *v2;
    uint32_t v3, v11, v14, v17, v18, v20, v22, v23, v29, v30, v35, v37, v39, v44, v47, v50, v51, v53,
        v55, v56, v61, v66, v68, v71, v73, v78, v80, v81;
    struct s_14163bcd0_34 *v4;
    struct s_14163bcd0_35 *v5;
    uint64_t v6, v10, v25, v32, v43, v58, v63;
    struct s_14163bcd0_38 *v7, *v62;
    uint128_t v8, v24, v27, v33, v41, v57, v60, v64, v76, v77;
    bool v9, v42;
    uint8_t v12, v34, v45, v65;
    void *v13, *v15, *v19, *v21, *v26, *v28, *v36, *v38, *v46, *v48, *v52, *v54, *v59, *v67, *v69, *v70,
        *v72, *v74, *v75, *v79, *v82;
    struct s_14163bcd0_39 *v16;
    struct s_14163bcd0_36 *v31, *v40;
    struct s_14163bcd0_37 *v49;
    uint32_t local_e8;
    uint8_t local_e0[32];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_14163bcd0_32 *)a1->f0x28_64;
    v2 = (struct s_14163bcd0_33 *)v1->f0x80_64;
    v3 = v1->f0x78_32;
    v4 = (struct s_14163bcd0_34 *)v2->f0x10_64;
    v5 = (struct s_14163bcd0_35 *)v2->f0x1b0_64;
    if (v3 - 13 > 1) {
        if ((uint32_t)a4 == 0) {
            if (v3 == 8) {
                local_b8 = 0;
                local_b0 = 0;
                v6 = 0;
                goto L_b7;
            }
            a4 = 1;
        }
    } else {
        a4 = 2;
    }
    local_b8 = 0;
    local_b0 = 0;
    if ((uint32_t)a4 != 2) {
        v7 = (struct s_14163bcd0_38 *)v4->f0xc8_64;
        local_98 = 10;
        local_90 = 0;
        *(ptr_u *)local_88 = v7;
        if ((uint64_t)v7 != v7->f0x8_64 + 104) {
            v7->f0x18_32 = v7->f0x18_32 + 1;
        } else {
            *(uint64_u *)local_68 = 0;
            v8 = *(uint128_u *)local_68;
            local_98 = 12;
            *(uint128_u *)local_88 = v8;
        }
        local_e8 = 0;
        *(ptr_u *)local_e0 = v5;
        v9 = v5 == NULL;
        if (!v9) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(uint32_u *)&local_e0[8] = 0;
        *(uint64_u *)&local_e0[16] = 0;
        sub_141655ae0(&local_e8, &local_98);
        v10 = VCALL(a1, 10)(a1, shadow_3, &local_e8, &local_b8, 0, 0) /* likely */;
        v11 = *(uint32_u *)&local_e0[8];
        v12 = *(uint8_t *)v10;
        if ((uint8_t)(v11 & 0x1f) >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                sub_141650390(&local_e0[8]);
            } else {
                v13 = *(ptr_u *)&local_e0[16];
                v14 = *(uint32_u *)v13;
                *(uint32_u *)v13 = v14 - 1;
                if (v14 == 1) {
                    v15 = *(ptr_u *)&g_14251f348;
                    VCALL(v15, 12)(v15, v13) /* likely */;
                }
                *(uint32_u *)&local_e0[8] = *(uint32_u *)&local_e0[8] & 0xfffffde0;
                *(uint128_u *)&local_e0[16] = 0;
                local_c0 = 0;
            }
        }
        v16 = *(ptr_u *)local_e0;
        if (v16 != NULL) {
            if (((uint8_t)(uint64_t)v16 & 1) == 0) {
                v17 = v16->f0x20_32;
                if ((v17 & 0x3fffff) != 0) {
                    v16->f0x20_32 = v17 - 1;
                    sub_141543270(v16);
                }
            } else {
                *(ptr_u *)local_e0 = (void *)v16 - 1;
            }
        }
        v18 = local_98;
        if ((uint8_t)(v18 & 0x1f) >= 10) {
            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
            } else {
                v19 = (void *)local_90;
                v20 = *(uint32_u *)v19;
                *(uint32_u *)v19 = v20 - 1;
                if (v20 == 1) {
                    v21 = *(ptr_u *)&g_14251f348;
                    VCALL(v21, 12)(v21, v19) /* likely */;
                }
            }
        }
        if (v12 == 0) {
            *(uint8_t *)a2 = 0;
            goto L_b30;
        }
        v22 = local_b8;
        v23 = a3->f0x0_32;
        v24 = local_a8;
        v25 = local_b0;
        v26 = (void *)a3 + 16;
        v27 = *(uint128_u *)v26;
        v28 = (void *)a3->f0x8_64;
        a3->f0x0_32 = v22;
        v29 = v22 & 0x1f;
        local_b8 = v23;
        local_b0 = (uint64_t)v28;
        a3->f0x8_64 = v25;
        local_a8 = v27;
        *(uint128_u *)v26 = v24;
        if (v29 < 5 || v29 == 10) {
            v30 = v23;
            goto L_b98;
        }
        v31 = (struct s_14163bcd0_36 *)v4->f0xc0_64;
        local_e8 = 0;
        *(uint64_u *)local_e0 = 0;
        local_98 = 10;
        v32 = v31->f0x8_64 + 104;
        local_90 = 0;
        *(ptr_u *)local_88 = v31;
        if ((uint64_t)v31 != v32) {
            v31->f0x18_32 = v31->f0x18_32 + 1;
        } else {
            *(uint64_u *)local_68 = 0;
            v33 = *(uint128_u *)local_68;
            local_98 = 12;
            *(uint128_u *)local_88 = v33;
        }
        local_58 = 0;
        local_50 = (uint64_t)v5;
        if (!v9) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
        local_48 = 0;
        local_40 = 0;
        sub_141655ae0(&local_58, &local_98);
        v34 = *(uint8_t *)VCALL(a1, 10)(a1, shadow_3, &local_58, &local_e8, 0, 0) /* likely */;
        sub_14154f150(&local_58);
        v35 = local_98;
        if ((uint8_t)(v35 & 0x1f) >= 10) {
            if (((uint8_t)(v35 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
            } else {
                v36 = (void *)local_90;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)v36 = v37 - 1;
                if (v37 == 1) {
                    v38 = *(ptr_u *)&g_14251f348;
                    VCALL(v38, 12)(v38, v36) /* likely */;
                }
            }
        }
        v39 = local_e8;
        if (v34 != 0) goto L_b92;
        *(uint8_t *)a2 = 0;
        v6 = 0;
        goto L_b49;
    }
    v6 = 0;
L_b7:
    v40 = (struct s_14163bcd0_36 *)v4->f0xc0_64;
    local_e8 = 10;
    *(uint64_u *)local_e0 = v6;
    *(ptr_u *)&local_e0[8] = v40;
    if ((uint64_t)v40 != v40->f0x8_64 + 104) {
        v40->f0x18_32 = v40->f0x18_32 + 1;
    } else {
        *(uint64_u *)local_68 = v6;
        v41 = *(uint128_u *)local_68;
        local_e8 = 12;
        *(uint128_u *)&local_e0[8] = v41;
    }
    local_98 = v6;
    local_90 = (uint64_t)v5;
    v42 = v5 == NULL;
    if (!v42) {
        v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
    }
    *(uint32_u *)local_88 = v6;
    *(uint64_u *)&local_88[8] = v6;
    sub_141655ae0(&local_98, &local_e8);
    v43 = VCALL(a1, 10)(a1, shadow_3, &local_98, &local_b8, (uint32_t)v6, v6) /* likely */;
    v44 = *(uint32_u *)local_88;
    v45 = *(uint8_t *)v43;
    if ((uint8_t)(v44 & 0x1f) >= 10) {
        if (((uint8_t)(v44 >> 9) & 1) == 0) {
            sub_141650390(local_88);
        } else {
            v46 = *(ptr_u *)&local_88[8];
            v47 = *(uint32_u *)v46;
            *(uint32_u *)v46 = v47 - 1;
            if (v47 == 1) {
                v48 = *(ptr_u *)&g_14251f348;
                VCALL(v48, 12)(v48, v46) /* likely */;
            }
            *(uint32_u *)local_88 = *(uint32_u *)local_88 & 0xfffffde0;
            *(uint128_u *)&local_88[8] = 0;
            local_70 = v6;
        }
    }
    v49 = (struct s_14163bcd0_37 *)local_90;
    if (v49 != NULL) {
        if (((uint8_t)(uint64_t)v49 & 1) == 0) {
            v50 = v49->f0x20_32;
            if ((v50 & 0x3fffff) != 0) {
                v49->f0x20_32 = v50 - 1;
                sub_141543270(v49);
            }
        } else {
            local_90 = (uint64_t)v49 - 1;
        }
    }
    v51 = local_e8;
    if ((uint8_t)(v51 & 0x1f) >= 10) {
        if (((uint8_t)(v51 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            v52 = *(ptr_u *)local_e0;
            v53 = *(uint32_u *)v52;
            *(uint32_u *)v52 = v53 - 1;
            if (v53 == 1) {
                v54 = *(ptr_u *)&g_14251f348;
                VCALL(v54, 12)(v54, v52) /* likely */;
            }
        }
    }
    if (v45 == 0) {
        *(uint8_t *)a2 = v45;
        goto L_b30;
    }
    v55 = local_b8;
    v56 = a3->f0x0_32;
    v57 = local_a8;
    v58 = local_b0;
    v59 = (void *)a3 + 16;
    v60 = *(uint128_u *)v59;
    v28 = (void *)a3->f0x8_64;
    a3->f0x0_32 = v55;
    v61 = v55 & 0x1f;
    local_b8 = v56;
    local_b0 = (uint64_t)v28;
    a3->f0x8_64 = v58;
    local_a8 = v60;
    *(uint128_u *)v59 = v57;
    if (v61 >= 5 && v61 != 10) {
        v62 = (struct s_14163bcd0_38 *)v4->f0xc8_64;
        local_e8 = v6;
        *(uint64_u *)local_e0 = v6;
        local_98 = 10;
        v63 = v62->f0x8_64 + 104;
        local_90 = v6;
        *(ptr_u *)local_88 = v62;
        if ((uint64_t)v62 != v63) {
            v62->f0x18_32 = v62->f0x18_32 + 1;
        } else {
            *(uint64_u *)local_68 = v6;
            v64 = *(uint128_u *)local_68;
            local_98 = 12;
            *(uint128_u *)local_88 = v64;
        }
        local_58 = v6;
        local_50 = (uint64_t)v5;
        if (!v42) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
        local_48 = v6;
        local_40 = v6;
        sub_141655ae0(&local_58, &local_98);
        v65 = *(uint8_t *)VCALL(a1, 10)(a1, shadow_3, &local_58, &local_e8, (uint32_t)v6, v6) /* likely */;
        sub_14154f150(&local_58);
        v66 = local_98;
        if ((uint8_t)(v66 & 0x1f) >= 10) {
            if (((uint8_t)(v66 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
            } else {
                v67 = (void *)local_90;
                v68 = *(uint32_u *)v67;
                *(uint32_u *)v67 = v68 - 1;
                if (v68 == 1) {
                    v69 = *(ptr_u *)&g_14251f348;
                    VCALL(v69, 12)(v69, v67) /* likely */;
                }
            }
        }
        v39 = local_e8;
        if (v65 == 0) {
            *(uint8_t *)a2 = v65;
        L_b49:
            if ((uint8_t)(v39 & 0x1f) < 10) goto L_b30;
            if (((uint8_t)(v39 >> 9) & 1) == 0) {
                sub_141650390(&local_e8);
                goto L_b30;
            }
            v70 = *(ptr_u *)local_e0;
            v71 = *(uint32_u *)v70;
            *(uint32_u *)v70 = v71 - 1;
            if (v71 == 1) {
                v72 = *(ptr_u *)&g_14251f348;
                VCALL(v72, 12)(v72, v70) /* likely */;
            }
            local_e8 = local_e8 & 0xfffffde0;
            *(uint128_u *)local_e0 = 0;
            *(uint64_u *)&local_e0[16] = v6;
            goto L_b30;
        }
    L_b92:
        v73 = a3->f0x0_32;
        v74 = (void *)a3->f0x8_64;
        v75 = (void *)a3 + 16;
        v76 = *(uint128_u *)v75;
        a3->f0x8_64 = *(uint64_u *)local_e0;
        v77 = *(uint128_u *)&local_e0[8];
        a3->f0x0_32 = v39;
        *(ptr_u *)local_e0 = v74;
        local_e8 = v73;
        *(uint128_u *)v75 = v77;
        *(uint128_u *)&local_e0[8] = v76;
        if ((uint8_t)(v73 & 0x1f) < 10) {
            *(uint8_t *)a2 = 1;
        } else if (((uint8_t)(v73 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
            *(uint8_t *)a2 = 1;
        } else {
            v78 = *(uint32_u *)v74;
            *(uint32_u *)v74 = v78 - 1;
            if (v78 != 1) {
                *(uint8_t *)a2 = 1;
            } else {
                v79 = *(ptr_u *)&g_14251f348;
                VCALL(v79, 12)(v79, v74, v73 >> 9) /* likely */;
                *(uint8_t *)a2 = 1;
            }
        }
    L_b30:
        v80 = local_b8;
        if ((uint8_t)(v80 & 0x1f) < 10) {
            return a2;
        }
        if (((uint8_t)(v80 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
            return a2;
        }
        v28 = (void *)local_b0;
        goto L_b33;
    }
    v30 = v56;
L_b98:
    *(uint8_t *)a2 = 1;
    if ((uint8_t)(v30 & 0x1f) < 10) {
        return a2;
    }
    if (((uint8_t)(v30 >> 9) & 1) == 0) {
        sub_141650390(&local_b8);
        return a2;
    }
L_b33:
    v81 = *(uint32_u *)v28;
    *(uint32_u *)v28 = v81 - 1;
    if (v81 != 1) {
        return a2;
    }
    v82 = *(ptr_u *)&g_14251f348;
    VCALL(v82, 12)(v82, v28) /* likely */;
    return a2;
}
