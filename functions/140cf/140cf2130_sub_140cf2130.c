/* sub_140cf2130 @ 0x140cf2130
 * 1628 bytes, 112 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf21a2 sub_1402d7bd0
 *   0x140cf21ca sub_140324c10
 *   0x140cf22df (indirect)
 *   0x140cf234f (indirect)
 *   0x140cf23d0 sub_1403a9c70
 *   0x140cf23e2 (indirect)
 *   0x140cf2430 sub_1403a9c70
 *   0x140cf2442 (indirect)
 *   0x140cf2484 sub_140324c10
 *   0x140cf24ee sub_1402d7bd0
 *   0x140cf2511 sub_140324c10
 *   0x140cf2543 sub_1402d7bd0
 *   0x140cf2566 sub_140324c10
 *   0x140cf25cb (indirect)
 *   0x140cf269c sub_1403a9c70
 *   0x140cf26ae (indirect)
 *   0x140cf274e sub_140324820
 *   0x140cf275c sub_140324820
 *   0x140cf276e sub_140324820
 * structure: 62 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b710 g_14250b710 read 8
 *   0x14250b800 g_14250b800 read 8
 *   0x14250b840 g_14250b840 read 8
 * interface:
 *   signature: void sub_140cf2130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf2130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[740];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_0) == 832, "");

struct s_140cf2130_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[78];
    uint8_t f0x18a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_2) == 395, "");

struct s_140cf2130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* struct s_140cf2130_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_32) == 128, "");

struct s_140cf2130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf2130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_33) == 128, "");

struct s_140cf2130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[394];
    uint8_t f0x18a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_34) == 395, "");

struct s_140cf2130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_35) == 128, "");

struct s_140cf2130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_36) == 72, "");

struct s_140cf2130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_37) == 108, "");

struct s_140cf2130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf2130_39 * */
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_38) == 156, "");

struct s_140cf2130_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_39) == 24, "");

struct s_140cf2130_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_40) == 156, "");

struct s_140cf2130_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf2130_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_41) == 128, "");

struct s_140cf2130_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_42) == 24, "");

struct s_140cf2130_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf2130_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_43) == 128, "");

struct s_140cf2130_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[78];
    uint8_t f0x18a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_44) == 395, "");

struct s_140cf2130_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cf2130_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_45) == 128, "");

struct s_140cf2130_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2130_46) == 8, "");

// 0x140cf2130 sub_140cf2130 (1628 bytes)
// likely: that there is no result (heuristic)
void sub_140cf2130(struct s_140cf2130_0 *a1)
{
    struct s_140cf2130_2 *r8; // = r8 at entry
    int32_t v1, v5, v7, v9, v10, v17, v18, v24, v27, v30, v37, v39, v43, v46, v47, v49, v50, v52, v53,
        v54, v56, v58, v60, v61, v63, v65, v67, v71, v74, v75;
    uint32_t v2, v13, v40, v44, v45, v59, v62, v64, v66, v70, v73;
    uint64_t v3, v4, v8, v12, v14, v19, v23, v29, v33, v36, v38, v48, v51, v69, v77;
    void *v6, *v21, *v26, *v28, *v41, *v42, *v72, *v76;
    struct s_140cf2130_32 *v11;
    struct s_140cf2130_35 *v15;
    struct s_140cf2130_2 *v16;
    struct s_140cf2130_33 *v20;
    struct s_140cf2130_36 *v22;
    struct s_140cf2130_37 *v25;
    struct s_140cf2130_38 *v31;
    struct s_140cf2130_39 *v32;
    struct s_140cf2130_40 *v34;
    struct s_140cf2130_42 *v35;
    int64_t v55;
    struct s_140cf2130_44 *v57;
    struct s_140cf2130_46 *v68;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    if ((int32_t)a1->f0x50_32 < 1) {
        return;
    }
    *(uint64_u *)shadow_0 = *(uint64_u *)a1->f0x48_64;
    local_78 = 0;
    local_6c = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a1->f0x48_64;
        v7 = v1 + 1;
        local_70 = v7;
        if (v7 <= (int32_t)v2) goto continue_b6;
        v8 = sub_1402d7bd0((uint32_t)v7, v2, 8);
        v2 = v8;
        local_6c = v8;
        v4 = local_78;
        if (v4 != 0 || (int32_t)v8 >= 1) {
            v4 = sub_140324c10(v4, (uint32_t)(v8 << 3), 8) /* likely */;
            local_78 = v4;
            r8 = (struct s_140cf2130_2 *)__clobbered_r8;
        } else {
            r8 = (struct s_140cf2130_2 *)8;
        }
    continue_b6:
        *(uint64_u *)(v4 + ((int64_t)v1 << 3)) = *(uint64_u *)(v6 + v3);
        *(uint64_u *)(v3 + a1->f0x48_64) = 0;
        v9 = v5 + 1;
        v1 = v7;
        v3 = v3 + 24;
        v5 = v9;
    } while (v5 < (int32_t)a1->f0x50_32);
    v10 = a1->f0x30_32 - 1;
    if (v10 >= 0) {
        v4 = v10;
        do {
            v11 = *(ptr_u *)(a1->f0x28_64 + (v4 << 3));
            r8 = (struct s_140cf2130_2 *)v11->f0x78_64;
            if (r8 == NULL || v11->f0x68_32 == 0) goto continue_140cf226d;
            if ((r8->f0x128_32 & 0x1000) == 0) {
                if ((int32_t)a1->f0x50_32 < 1) {
                    r8 = NULL;
                    goto L_b27;
                }
                v12 = 0;
                v13 = 0;
                for (;;) {
                    v14 = v12 + a1->f0x48_64;
                    v15 = *(ptr_u *)v14;
                    if (v15 != NULL) {
                        v4 = v15->f0x78_64;
                        if (v4 == 0) goto continue_b26;
                        v16 = (struct s_140cf2130_2 *)v11->f0x78_64;
                        if (v16 == NULL || *(uint8_t *)(v4 + 394) >= v16->f0x18a_8) goto continue_b26;
                    }
                    *(ptr_u *)v14 = v11;
                continue_b26:
                    v17 = v13 + 1;
                    if (v17 >= (int32_t)a1->f0x50_32) {
                        r8 = (struct s_140cf2130_2 *)(uint64_t)(uint32_t)v17;
                        goto L_b27;
                    }
                    v12 = v12 + 24;
                    v13 = v17;
                }
            }
            v18 = r8->f0x138_32;
            if (v18 < 0 || v18 >= (int32_t)a1->f0x50_32) goto continue_140cf226d;
            v19 = a1->f0x48_64 + (int64_t)v18 * 24;
            v20 = *(ptr_u *)v19;
            if (v20 == NULL || *(uint8_t *)(v20->f0x78_64 + 394) < r8->f0x18a_8) {
                *(ptr_u *)v19 = v11;
            }
        continue_140cf226d:
            v4 = v4 - 1;
        } while ((int64_t)v4 > -1);
    }
L_b27:
    v21 = (void *)a1->f0x338_64;
    if (v21 != NULL) {
        v22 = *(ptr_u *)a1->f0x48_64;
        if (v22 != NULL) {
            VCALL(v21, 29)(v21, v22->f0x40_64, r8, v4) /* likely */;
        }
    }
    if (*(uint64_u *)shadow_0 != 0 && (int32_t)a1->f0x50_32 >= 1 && *(uint64_u *)a1->f0x48_64 == 0) {
        *(uint8_t *)&local_58[4] = 0;
        *(uint32_u *)local_58 = 1;
        local_48 = 0;
        *(uint32_u *)local_50 = 0xc3800000;
        *(uint32_u *)&local_50[4] = 0xc3800000;
        local_40 = 0;
        if ((int32_t)a1->f0x30_32 >= 1) {
            v23 = 0;
            v24 = 0;
            do {
                v25 = *(ptr_u *)(v23 + a1->f0x28_64);
                if (v25->f0x5c_32 != 0 && v25->f0x68_32 != 0) {
                    v26 = (void *)v25->f0x40_64;
                    VCALL(v26, 35)(v26, local_58) /* likely */;
                }
                v27 = v24 + 1;
                v23 = v23 + 8;
                v24 = v27;
            } while (v24 < (int32_t)a1->f0x30_32);
        }
    }
    if ((int32_t)a1->f0x50_32 >= 1) {
        v28 = (void *)local_78;
        v29 = 0;
        v30 = 0;
        do {
            v31 = *(ptr_u *)v28;
            if ((uint64_t)v31 == *(uint64_u *)(v29 + a1->f0x48_64)) goto continue_b50;
            if (v31 != NULL) {
                if (v31->f0x78_64 != 0) {
                    v31->f0x98_32 = 0;
                    v32 = *(ptr_u *)(*(uint64_u *)v28 + 120);
                    if ((v32->f0x10_64 & 0x2000000200000000) == 0) {
                        *(uint32_u *)shadow_0 = v30;
                        v33 = *(uint64_u *)(v32->f0x0_64 + 536);
                        ((fn_t)v33)(v32, sub_1403a9c70(v32, *(uint64_u *)&g_14250b840, 0), shadow_0, 0) /* likely */;
                    }
                }
            }
            v34 = *(ptr_u *)(v29 + a1->f0x48_64);
            if (v34 == NULL) goto continue_b50;
            if (v34->f0x78_64 == 0) goto continue_b50;
            v34->f0x98_32 = 0;
            v35 = *(ptr_u *)(*(uint64_u *)(v29 + a1->f0x48_64) + 120);
            if ((v35->f0x10_64 & 0x2000000200000000) == 0) {
                *(uint32_u *)shadow_0 = v30;
                v36 = *(uint64_u *)(v35->f0x0_64 + 536);
                ((fn_t)v36)(v35, sub_1403a9c70(v35, *(uint64_u *)&g_14250b800, 0), shadow_0, 0) /* likely */;
            }
        continue_b50:
            v37 = v30 + 1;
            v28 = v28 + 8;
            v29 = v29 + 24;
            v30 = v37;
        } while (v30 < (int32_t)a1->f0x50_32);
        v2 = local_6c;
    }
    local_70 = 0;
    if (v2 != 0) {
        local_6c = 0;
        v38 = local_78;
        if (v38 != 0) {
            local_78 = sub_140324c10(v38, 0, 8) /* likely */;
        }
    }
    shadow_1 = 0xffffffff;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)shadow_0 = 0;
    v39 = a1->f0x30_32;
    if (v39 < 1) {
        v40 = v39;
        v41 = NULL;
        v42 = NULL;
    } else {
        v43 = 0;
        v44 = 0;
        v41 = NULL;
        v45 = 0;
        v42 = NULL;
        v46 = 0;
        do {
            v47 = v43 + 1;
            *(uint32_u *)local_60 = v47;
            if (v47 > (int32_t)v44) {
                v48 = sub_1402d7bd0((uint32_t)v47, v44, 4);
                *(uint32_u *)&local_60[4] = v48;
                if (v41 != NULL || (int32_t)v48 >= 1) {
                    v41 = (void *)sub_140324c10(v41, (uint32_t)(v48 << 2), 8) /* likely */;
                    local_68 = (uint64_t)v41;
                }
                v46 = *(uint32_u *)shadow_0;
                v44 = v48;
            }
            *(uint32_u *)(v41 + ((int64_t)v43 << 2)) = 0xffffffff;
            v49 = *(uint32_u *)local_50;
            v50 = v49 + 1;
            *(uint32_u *)local_50 = v50;
            if (v50 <= (int32_t)v45) goto continue_b67;
            v51 = sub_1402d7bd0((uint32_t)v50, v45, 4);
            *(uint32_u *)&local_50[4] = v51;
            if (v42 != NULL || (int32_t)v51 >= 1) {
                v42 = (void *)sub_140324c10(v42, (uint32_t)(v51 << 2), 8) /* likely */;
                *(ptr_u *)local_58 = v42;
            }
            v46 = *(uint32_u *)shadow_0;
            v45 = v51;
        continue_b67:
            *(uint32_u *)(v42 + ((int64_t)v49 << 2)) = 0xffffffff;
            v52 = v46 + 1;
            *(uint32_u *)shadow_0 = v52;
            v53 = a1->f0x30_32;
            v43 = *(uint32_u *)local_60;
            v46 = v52;
        } while (v46 < v53);
        v40 = v53;
    }
    v54 = v40 - 1;
    *(uint64_u *)shadow_0 = v54;
    if (v54 >= 0) {
        v55 = v54;
        v56 = 0xffffffff;
        do {
            v57 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + (v55 << 3)) + 120);
            if (v57 == NULL) goto continue_b104;
            if ((uint32_t)VCALL(v57, 14)(v57) /* likely */ != 0 || (v57->f0x10_64 & 0x200000000) != 0) goto continue_b104;
            v58 = *(uint32_u *)local_60;
            if (v58 < 1) {
                v59 = 0;
            } else {
                v60 = v57->f0x138_32;
                if (v60 < 0) {
                    v59 = 0;
                } else if (v60 >= v58) {
                    v59 = 0;
                } else {
                    v59 = 1;
                }
            }
            v61 = *(uint32_u *)local_50;
            if (v61 < 1) {
                v62 = 0;
            } else {
                v63 = v57->f0x138_32;
                if (v63 < 0) {
                    v62 = 0;
                } else if (v63 >= v61) {
                    v62 = 0;
                } else {
                    v62 = 1;
                }
            }
            if (v59 == 0) {
                v64 = 0;
            } else {
                v65 = v57->f0x18a_8;
                if (v65 <= v56 || v65 <= *(int32_u *)(v41 + ((int64_t)(int32_t)v57->f0x138_32 << 2))) {
                    v64 = 1;
                } else {
                    v64 = 0;
                }
            }
            if (v62 == 0) {
                v66 = 1;
            } else {
                v67 = v57->f0x18a_8;
                if (v67 <= (int32_t)shadow_1) {
                    v66 = 1;
                } else if (v67 <= *(int32_u *)(v42 + ((int64_t)(int32_t)v57->f0x138_32 << 2))) {
                    v66 = 1;
                } else {
                    v66 = 0;
                }
            }
            v68 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + (*(uint64_u *)shadow_0 << 3)) + 120);
            shadow_2 = v64;
            shadow_2_4 = v66;
            v69 = *(uint64_u *)(v68->f0x0_64 + 536);
            ((fn_t)v69)(v68, sub_1403a9c70(v68, *(uint64_u *)&g_14250b710, 0), &shadow_2, 0) /* likely */;
            v70 = v57->f0x128_32;
            if ((v70 >> 21) & 1) {
                v71 = v57->f0x18a_8;
                if (v71 > v56) {
                    v56 = (v70 >> 12) & 1 ? v56 : v71;
                }
                v72 = v41 + ((int64_t)(int32_t)v57->f0x138_32 << 2);
                if (v71 > *(int32_u *)v72) {
                    *(uint32_u *)v72 = v71;
                }
            }
            v73 = v57->f0x128_32;
            if ((v73 >> 22) & 1) {
                v74 = v57->f0x18a_8;
                v75 = shadow_1;
                if (v74 > v75) {
                    shadow_1 = (v73 >> 12) & 1 ? v75 : v74;
                }
                v76 = v42 + ((int64_t)(int32_t)v57->f0x138_32 << 2);
                if (v74 > *(int32_u *)v76) {
                    *(uint32_u *)v76 = v74;
                }
            }
        continue_b104:
            v55 = *(uint64_u *)shadow_0 - 1;
            *(uint64_u *)shadow_0 = v55;
        } while (v55 > -1);
    }
    if (v42 != NULL) {
        sub_140324820(v42) /* likely */;
    }
    if (v41 != NULL) {
        sub_140324820(v41) /* likely */;
    }
    v77 = local_78;
    if (v77 != 0) {
        sub_140324820(v77) /* likely */;
    }
    return;
}
