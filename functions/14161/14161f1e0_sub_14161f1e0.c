/* sub_14161f1e0 @ 0x14161f1e0
 * 2236 bytes, 140 blocks, 621 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161f256 sub_14163fc90
 *   0x14161f29c sub_141572050
 *   0x14161f350 sub_1413c5580
 *   0x14161f39a sub_141572050
 *   0x14161f3dd sub_14163f0a0
 *   0x14161f415 sub_141572050
 *   0x14161f4f0 sub_1413c5580
 *   0x14161f53a sub_141572050
 *   0x14161f588 sub_14163f0a0
 *   0x14161f5c2 sub_1416149f0
 *   0x14161f603 sub_141543270
 *   0x14161f625 sub_14161dc10
 *   0x14161f648 sub_141543270
 *   0x14161f66b sub_141543270
 *   0x14161f698 sub_141543270
 *   0x14161f6ba sub_141572050
 *   0x14161f711 sub_141636a90
 *   0x14161f757 sub_141572050
 *   0x14161f79a sub_14163f0a0
 *   0x14161f7e1 sub_14161dc10
 *   0x14161f82e sub_1416410f0
 *   0x14161f848 sub_1416410f0
 *   0x14161f85e sub_14161fd70
 *   0x14161f896 sub_1416410f0
 *   0x14161f8a8 sub_1416410f0
 *   0x14161f8be sub_14161fd70
 *   0x14161f8fb sub_1416410f0
 *   0x14161f915 sub_1416410f0
 *   0x14161f92e sub_14161fd70
 *   0x14161f965 sub_1416410f0
 *   0x14161f97c sub_1416410f0
 *   0x14161f98f sub_14161fd70
 *   0x14161f9cb sub_1413c5580
 *   0x14161fa1d (indirect)
 *   0x14161fa64 sub_141613380
 *   0x14161fa76 sub_14165ad40
 *   0x14161fa86 sub_1413c5580
 *   0x14161fa95 sub_1413c5580
 * structure: 74 ifs, 0 switches, 7 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 * interface:
 *   signature: void sub_14161f1e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14161f1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_0) == 136, "");

struct s_14161f1e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[31];
    uint64_t f0x90_64; /* struct s_14161f1e0_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_2) == 152, "");

struct s_14161f1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_32) == 32, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_14161f1e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14161f1e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_33) == 16, "");

struct s_14161f1e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_34) == 64, "");

struct s_14161f1e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14161f1e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_35) == 16, "");

struct s_14161f1e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_36) == 32, "");

struct s_14161f1e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_37) == 32, "");

struct s_14161f1e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14161f1e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_38) == 16, "");

struct s_14161f1e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_39) == 64, "");

struct s_14161f1e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_14161f1e0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_40) == 440, "");

struct s_14161f1e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_41) == 64, "");

struct s_14161f1e0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14161f1e0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_42) == 16, "");

struct s_14161f1e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_43) == 32, "");

struct s_14161f1e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_44) == 32, "");

struct s_14161f1e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14161f1e0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_45) == 16, "");

struct s_14161f1e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_46) == 64, "");

struct s_1416149f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14161f1e0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_47) == 36, "");

struct s_14161f1e0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_48) == 36, "");

struct s_14161f1e0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14161f1e0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_49) == 16, "");

struct s_14161f1e0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_50) == 64, "");

struct s_14161f1e0_51 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_51) == 4, "");

struct s_14161f1e0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_52) == 16, "");

struct s_14161fd70_0; /* likely: accessed elsewhere (types.h) */

struct s_14161f1e0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_53) == 16, "");

struct s_14161f1e0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_54) == 16, "");

struct s_14161f1e0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_55) == 16, "");

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161f1e0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_14161f1e0_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_56) == 152, "");

struct s_14161f1e0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_57) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14161f1e0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161f1e0_58) == 28, "");

// 0x14161f1e0 sub_14161f1e0 (2236 bytes)
// likely: that there is no result (heuristic)
void sub_14161f1e0(struct s_14161f1e0_0 *a1, void *a2, struct s_14161f1e0_2 *a3)
{
    uint64_t v1, v2, v7, v11, v16, v18, v21, v24, v25, v27, v32, v37, v40, v43, v46, v47, v53, v55, v56,
        v58, v62, v64, v65, v67, v72, v74, v77, v81;
    bool v3, v19, v23, v41, v45, v61;
    struct s_14161f1e0_32 *v4;
    uint32_t v5, v17, v30, v39, v50, v51, v57, v69, v79, v84, v86, v88, v89, v90;
    struct s_14161f1e0_33 *v6;
    struct s_14161f1e0_34 *v8, *v54, *v82, *v83;
    void *v9, *v10, *v29, *v31, *v66, *v68, *v71, *v73, *v76, *v78, *v80;
    int64_t v12, v14, v33, v35;
    struct s_14161f1e0_35 *v13;
    struct s_14161f1e0_37 *v15;
    struct s_14161f1e0_38 *v20;
    struct s_14161f1e0_39 *v22;
    struct s_14161f1e0_0 *v26;
    struct s_14161f1e0_41 *v28;
    struct s_14161f1e0_42 *v34;
    struct s_14161f1e0_44 *v36;
    struct s_1416149f0_1 *v38;
    struct s_14161f1e0_45 *v42;
    struct s_14161f1e0_46 *v44;
    struct s_141613380_2 *v48;
    struct s_14161f1e0_58 *v49;
    int32_t v52;
    struct s_14161f1e0_49 *v59;
    struct s_14161f1e0_50 *v60;
    struct s_14161f1e0_51 *v63;
    struct s_14161f1e0_54 *v70;
    struct s_14161f1e0_52 *v75;
    struct s_14161f1e0_47 *v85;
    struct s_14161f1e0_48 *v87;
    struct s_14161f1e0_56 *v91;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_b8 = a1->f0x80_64;
    v1 = a3->f0x28_64;
    if (a3->f0x40_64 + v1 != 0) {
        v2 = 0;
        do {
            v3 = (int64_t)v2 < 0;
            if (v3 || v2 < v1) {
                v4 = (struct s_14161f1e0_32 *)sub_14163fc90(a3->f0x30_64, v2);
            } else {
                v4 = *(ptr_u *)(((uint32_t)v2 - v1) * 56 + a3->f0x38_64);
            }
            v4->f0x18_32 = v4->f0x18_32 + 1;
            v5 = v4->f0x18_32;
            shadow_2 = (uint64_t)v4;
            if (v3) {
                v6 = (struct s_14161f1e0_33 *)sub_141572050(a3->f0x30_64, v2);
            } else {
                v7 = a3->f0x28_64;
                if (v2 < v7) {
                    v6 = (struct s_14161f1e0_33 *)sub_141572050(a3->f0x30_64, v2);
                } else {
                    v6 = (struct s_14161f1e0_33 *)(a3->f0x38_64 + 16 + ((uint32_t)v2 - v7) * 56);
                }
            }
            v8 = (struct s_14161f1e0_34 *)v6->f0x8_64;
            v4->f0x18_32 = v5 + 1;
            v9 = (void *)a1->f0x50_64;
            shadow_3 = (uint64_t)v6;
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v11 = *(uint64_u *)(v9 + 8);
                v12 = v4->f0x1c_32 & v11;
                v13 = v9 + ((v12 + ((v12 + 1) << 1)) << 3);
                if (v13->f0x0_64 == -2) {
                    v10 = NULL;
                } else if ((*(uint32_u *)(v13->f0x8_64 + 28) & v11) != (uint64_t)v12) {
                    v10 = NULL;
                } else {
                    v14 = v12;
                    for (;;) {
                        v15 = (struct s_14161f1e0_37 *)v13->f0x8_64;
                        if ((v15->f0x1c_32 & v11) == (uint64_t)v12 && (void *)v15 == v4) break;
                        v14 = v13->f0x0_64;
                        if (v14 == -1) {
                            v10 = NULL;
                            goto L_b20;
                        }
                        v13 = v9 + ((v14 + ((v14 + 1) << 1)) << 3);
                    }
                    if (v14 < 0) {
                        v10 = NULL;
                    } else {
                        v10 = v9 + (v14 + 1) * 24;
                    }
                }
            }
        L_b20:
            v4->f0x18_32 = v5;
            v16 = v10 == NULL ? 0 : (uint64_t)v10 + 8;
            if (v5 == 0) {
                sub_1413c5580(v4);
            }
            if (v16 != 0) {
                v17 = (int64_t)(v8->f0x28_64 << 60) >> 60;
                v18 = *(uint32_u *)v16;
                for (;;) {
                    v19 = (int64_t)v18 < 0;
                    if (v19) {
                        v20 = (struct s_14161f1e0_38 *)sub_141572050(a1->f0x30_64, v18);
                    } else {
                        v21 = a1->f0x28_64;
                        if (v18 < v21) {
                            v20 = (struct s_14161f1e0_38 *)sub_141572050(a1->f0x30_64, v18);
                        } else {
                            v20 = (struct s_14161f1e0_38 *)(a1->f0x38_64 + 16 + ((uint32_t)v18 - v21) * 56);
                        }
                    }
                    v22 = (struct s_14161f1e0_39 *)v20->f0x8_64;
                    if ((uint32_t)((int64_t)(v22->f0x28_64 << 60) >> 60) == v17) {
                        if (v17 != 1) {
                            if (v17 == 3) {
                                v23 = (void *)v8 == v22;
                            } else {
                                v23 = v22->f0x38_64 == v8->f0x38_64;
                            }
                            if (!v23) goto L_14161f3ce;
                        }
                        if (v19) break;
                        v24 = a1->f0x28_64;
                        if (v18 >= v24) {
                            v25 = a1->f0x38_64 + 16 + ((uint32_t)v18 - v24) * 56;
                        } else {
                            v25 = sub_141572050(a1->f0x30_64, v18);
                        }
                        if (v25 == 0) break;
                        v26 = (struct s_14161f1e0_0 *)shadow_0;
                        goto L_b126;
                    }
                L_14161f3ce:
                    v27 = a1->f0x28_64;
                    if (v18 >= v27) {
                        v18 = *(uint64_u *)((v18 - v27) * 56 + a1->f0x38_64 + 8);
                    } else {
                        v18 = sub_14163f0a0(a1->f0x30_64, v18);
                    }
                    if ((int64_t)v18 < 0) break;
                }
            }
            v28 = *(ptr_u *)(local_b8 + 432);
            v4->f0x18_32 = v4->f0x18_32 + 1;
            v29 = (void *)a1->f0x50_64;
            v30 = v4->f0x18_32;
            if (v29 == NULL) {
                v31 = NULL;
            } else {
                v32 = *(uint64_u *)(v29 + 8);
                v33 = v4->f0x1c_32 & v32;
                v34 = v29 + ((v33 + ((v33 + 1) << 1)) << 3);
                if (v34->f0x0_64 == -2) {
                    v31 = NULL;
                } else if ((*(uint32_u *)(v34->f0x8_64 + 28) & v32) != (uint64_t)v33) {
                    v31 = NULL;
                } else {
                    v35 = v33;
                    for (;;) {
                        v36 = (struct s_14161f1e0_44 *)v34->f0x8_64;
                        if ((v36->f0x1c_32 & v32) == (uint64_t)v33 && (void *)v36 == v4) break;
                        v35 = v34->f0x0_64;
                        if (v35 == -1) {
                            v31 = NULL;
                            goto L_b55;
                        }
                        v34 = v29 + ((v35 + ((v35 + 1) << 1)) << 3);
                    }
                    if (v35 < 0) {
                        v31 = NULL;
                    } else {
                        v31 = v29 + (v35 + 1) * 24;
                    }
                }
            }
        L_b55:
            v4->f0x18_32 = v30 - 1;
            v37 = v31 == NULL ? 0 : (uint64_t)v31 + 8;
            if (v30 == 1) {
                sub_1413c5580(v4);
            }
            if (v37 == 0) {
                v38 = NULL;
            } else {
                v39 = (int64_t)(v28->f0x28_64 << 60) >> 60;
                v40 = *(uint32_u *)v37;
                do {
                    v41 = (int64_t)v40 < 0;
                    if (v41) {
                        v42 = (struct s_14161f1e0_45 *)sub_141572050(a1->f0x30_64, v40);
                    } else {
                        v43 = a1->f0x28_64;
                        if (v40 < v43) {
                            v42 = (struct s_14161f1e0_45 *)sub_141572050(a1->f0x30_64, v40);
                        } else {
                            v42 = (struct s_14161f1e0_45 *)(a1->f0x38_64 + 16 + ((uint32_t)v40 - v43) * 56);
                        }
                    }
                    v44 = (struct s_14161f1e0_46 *)v42->f0x8_64;
                    if ((uint32_t)((int64_t)(v44->f0x28_64 << 60) >> 60) == v39) {
                        if (v39 != 1) {
                            if (v39 == 3) {
                                v45 = (void *)v28 == v44;
                            } else {
                                v45 = v44->f0x38_64 == v28->f0x38_64;
                            }
                            if (!v45) goto L_14161f579;
                        }
                        if (v41) {
                            v38 = NULL;
                            goto L_b74;
                        }
                        v46 = a1->f0x28_64;
                        if (v40 >= v46) {
                            v38 = (struct s_1416149f0_1 *)(a1->f0x38_64 + 16 + ((uint32_t)v40 - v46) * 56);
                            goto L_b74;
                        }
                        v38 = (struct s_1416149f0_1 *)sub_141572050(a1->f0x30_64, v40);
                        goto L_b74;
                    }
                L_14161f579:
                    v47 = a1->f0x28_64;
                    if (v40 >= v47) {
                        v40 = *(uint64_u *)((v40 - v47) * 56 + a1->f0x38_64 + 8);
                    } else {
                        v40 = sub_14163f0a0(a1->f0x30_64, v40);
                    }
                } while ((int64_t)v40 > -1);
                v38 = NULL;
            }
        L_b74:
            if (v38 == NULL) {
                if (((a3->f0x70_8 >> 2) & 1) == 0) {
                    v48 = *(ptr_u *)(shadow_0 + 128);
                    sub_14165ad40(v48, sub_141613380(local_b0, 1122, v48), &g_142025710);
                    v49 = (struct s_14161f1e0_58 *)local_a8;
                    v50 = v49->f0x18_32;
                    v49->f0x18_32 = v50 - 1;
                    if (v50 == 1) {
                        sub_1413c5580(v49);
                    }
                    v51 = v4->f0x18_32;
                    v4->f0x18_32 = v51 - 1;
                    if (v51 != 1) {
                        return;
                    }
                    sub_1413c5580(v4);
                    return;
                }
                v52 = (int32_t)(v6->f0x0_32 << 22) >> 27;
                v53 = v6->f0x8_64 + 40;
                *(uint64_u *)v53 = *(uint64_u *)v53 | 0x10;
                v54 = (struct s_14161f1e0_34 *)v6->f0x8_64;
                v55 = sub_141636a90((void *)a1 + 40, &shadow_2);
                if (v55 == 0) {
                    v56 = 0xffffffffffffffff;
                } else {
                    v57 = (int64_t)(v54->f0x28_64 << 60) >> 60;
                    v56 = *(uint32_u *)v55;
                    for (;;) {
                        v58 = a1->f0x28_64;
                        if (v56 < v58) {
                            v59 = (struct s_14161f1e0_49 *)sub_141572050(a1->f0x30_64, v56);
                        } else {
                            v59 = (struct s_14161f1e0_49 *)(a1->f0x38_64 + 16 + ((uint32_t)v56 - v58) * 56);
                        }
                        v60 = (struct s_14161f1e0_50 *)v59->f0x8_64;
                        if ((uint32_t)((int64_t)(v60->f0x28_64 << 60) >> 60) == v57) {
                            if (v57 == 1) break;
                            if (v57 == 3) {
                                v61 = (void *)v54 == v60;
                            } else {
                                v61 = v60->f0x38_64 == v54->f0x38_64;
                            }
                            if (v61) break;
                        }
                        v62 = a1->f0x28_64;
                        if (v56 >= v62) {
                            v56 = *(uint64_u *)((v56 - v62) * 56 + a1->f0x38_64 + 8);
                        } else {
                            v56 = sub_14163f0a0(a1->f0x30_64, v56);
                        }
                        if ((int64_t)v56 <= -1) {
                            v56 = 0xffffffffffffffff;
                            break;
                        }
                    }
                }
                v63 = (struct s_14161f1e0_51 *)shadow_3;
                if ((int64_t)v56 <= -1) {
                    v56 = *(uint64_u *)sub_14161dc10((void *)a1 + 40, local_70, &shadow_2, v63);
                }
                v64 = ((uint32_t)v56 - a1->f0x28_64) * 56 + a1->f0x38_64;
                if (v52 < 11) {
                    v26 = (struct s_14161f1e0_0 *)shadow_0;
                } else if (v52 < 13) {
                    v65 = (int32_t)(v63->f0x0_32 << 5);
                    v66 = (void *)(((uint64_t)(uint32_t)(v65 >> 15) << 5) + *(uint64_u *)(sub_1416410f0(a3) + 8));
                    v67 = sub_14161fd70(sub_1416410f0(shadow_0), local_b0, v66, (uint32_t)v52);
                    v68 = (void *)(v64 + 16);
                    *(uint32_u *)v68 = (((((uint32_t)*(uint64_u *)v67 & 0x1ffff) << 5) | ((uint32_t)v52 & 0x1f)) << 5) | (*(uint32_u *)v68 & 0xf800001f);
                    v26 = (struct s_14161f1e0_0 *)shadow_0;
                } else if (v52 == 13) {
                    v69 = ((int64_t)(int32_t)(v63->f0x0_32 << 5) >> 15) + 1;
                    v70 = (struct s_14161f1e0_54 *)sub_1416410f0(a3);
                    v26 = (struct s_14161f1e0_0 *)shadow_0;
                    v71 = (void *)(((uint64_t)v69 << 5) + v70->f0x8_64);
                    v72 = sub_14161fd70(sub_1416410f0(v26), local_58, v71, 13);
                    v73 = (void *)(v64 + 16);
                    *(uint32_u *)v73 = (((uint32_t)*(uint64_u *)v72 & 0x1ffff) << 10) | (*(uint32_u *)v73 & 0xf80001bf) | 0x1a0;
                } else if (v52 != 14) {
                    v26 = (struct s_14161f1e0_0 *)shadow_0;
                } else {
                    v74 = (int32_t)(v63->f0x0_32 << 5);
                    v75 = (struct s_14161f1e0_52 *)sub_1416410f0(a3);
                    v26 = (struct s_14161f1e0_0 *)shadow_0;
                    v76 = (void *)(((uint64_t)(uint32_t)(v74 >> 15) << 5) + v75->f0x8_64);
                    v77 = sub_14161fd70(sub_1416410f0(v26), local_68, v76, 12);
                    v78 = (void *)(v64 + 16);
                    *(uint32_u *)v78 = (((uint32_t)*(uint64_u *)v77 & 0x1ffff) << 10) | (*(uint32_u *)v78 & 0xf800019f) | 0x180;
                    v79 = ((int64_t)(int32_t)(v63->f0x0_32 << 5) >> 15) + 1;
                    v80 = (void *)(((uint64_t)v79 << 5) + *(uint64_u *)(sub_1416410f0(a3) + 8));
                    v81 = sub_14161fd70(sub_1416410f0(v26), local_60, v80, 13);
                    *(uint32_u *)v78 = (((uint32_t)*(uint64_u *)v81 & 0x1ffff) << 10) | (*(uint32_u *)v78 & 0xf80001bf) | 0x1a0;
                }
            } else {
                sub_1416149f0(local_a0, v38);
                v82 = (struct s_14161f1e0_34 *)v6->f0x8_64;
                v83 = (struct s_14161f1e0_34 *)local_98;
                if (v82 != v83) {
                    if (v82 != NULL) {
                        v82->f0x20_32 = (v82->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    if (v83 != NULL && ((uint8_t)(uint64_t)v83 & 1) == 0) {
                        v84 = v83->f0x20_32;
                        if ((v84 & 0x3fffff) != 0) {
                            v83->f0x20_32 = v84 - 1;
                            sub_141543270(v83);
                        }
                    }
                    local_98 = (uint64_t)v82;
                    v83 = v82;
                }
                sub_14161dc10((void *)a1 + 40, local_78, &shadow_2, local_a0);
                v85 = (struct s_14161f1e0_47 *)local_88;
                if (v85 != NULL && ((uint8_t)(uint64_t)v85 & 1) == 0) {
                    v86 = v85->f0x20_32;
                    if ((v86 & 0x3fffff) != 0) {
                        v85->f0x20_32 = v86 - 1;
                        sub_141543270(v85);
                    }
                }
                v87 = (struct s_14161f1e0_48 *)local_90;
                if (v87 != NULL && ((uint8_t)(uint64_t)v87 & 1) == 0) {
                    v88 = v87->f0x20_32;
                    if ((v88 & 0x3fffff) != 0) {
                        v87->f0x20_32 = v88 - 1;
                        sub_141543270(v87);
                    }
                }
                if (v83 == NULL) {
                    v26 = (struct s_14161f1e0_0 *)shadow_0;
                } else if (((uint8_t)(uint64_t)v83 & 1) != 0) {
                    v26 = (struct s_14161f1e0_0 *)shadow_0;
                } else {
                    v89 = v83->f0x20_32;
                    if ((v89 & 0x3fffff) == 0) {
                        v26 = (struct s_14161f1e0_0 *)shadow_0;
                    } else {
                        v83->f0x20_32 = v89 - 1;
                        sub_141543270(v83);
                        v26 = (struct s_14161f1e0_0 *)shadow_0;
                    }
                }
            }
        L_b126:
            v90 = v4->f0x18_32;
            v4->f0x18_32 = v90 - 1;
            if (v90 == 1) {
                sub_1413c5580(v4);
            }
            if (v3 || v2 < a3->f0x28_64 + a3->f0x40_64) {
                v2 = v2 + 1;
            }
            v1 = a3->f0x28_64;
        } while ((uint32_t)v2 < a3->f0x40_64 + v1);
        a1 = v26;
        a2 = (void *)shadow_1;
    }
    v91 = (struct s_14161f1e0_56 *)a3->f0x90_64;
    if (v91 == NULL) {
        return;
    }
    for (;;) {
        VCALL(v91, 15)(v91, a2, a1) /* likely */;
        v91 = (struct s_14161f1e0_56 *)v91->f0x90_64;
        if (v91 == NULL) {
            return;
        }
        a2 = (void *)shadow_1;
    }
}
