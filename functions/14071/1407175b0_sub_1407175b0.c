/* sub_1407175b0 @ 0x1407175b0
 * 1518 bytes, 104 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407175ec sub_1406c5820
 *   0x14071762a sub_140300bd0
 *   0x1407176a8 sub_1403ad9a0
 *   0x1407176b4 sub_1403ae6f0
 *   0x140717737 sub_1406c5120
 *   0x1407177b7 sub_1406f9c90
 *   0x140717812 (indirect)
 *   0x14071782a (indirect)
 *   0x14071786b sub_1403ad9a0
 *   0x140717877 sub_1403ae6f0
 *   0x1407178c0 sub_1406c5be0
 *   0x1407178e7 sub_140300bd0
 *   0x140717977 sub_1403ad9a0
 *   0x140717983 sub_1403ae6f0
 *   0x1407179fd sub_1406c5120
 *   0x140717a77 sub_1406f9c90
 *   0x140717ad2 (indirect)
 *   0x140717aea (indirect)
 *   0x140717b2b sub_1403ad9a0
 *   0x140717b37 sub_1403ae6f0
 * structure: 66 ifs, 0 switches, 16 loops, 12 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_1407175b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407175b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_32) == 20, "");

struct s_1407175b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407175b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407175b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_34) == 88, "");

struct s_1407175b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407175b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_35) == 136, "");

struct s_1407175b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407175b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_36) == 72, "");

struct s_1407175b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1407175b0_38 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_37) == 124, "");

struct s_1407175b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407175b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_38) == 136, "");

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407175b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[27];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_39) == 588, "");

struct s_1407175b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_40) == 120, "");

struct s_1407175b0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_41) == 120, "");

struct s_1407175b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_42) == 24, "");

struct s_1407175b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407175b0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_43) == 88, "");

struct s_1407175b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407175b0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_44) == 136, "");

struct s_1407175b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_45) == 20, "");

struct s_1407175b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_46) == 24, "");

struct s_1407175b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407175b0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_47) == 88, "");

struct s_1407175b0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407175b0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_48) == 136, "");

struct s_1407175b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407175b0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_49) == 72, "");

struct s_1407175b0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1407175b0_51 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_50) == 124, "");

struct s_1407175b0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407175b0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_51) == 136, "");

struct s_1407175b0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[27];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_52) == 588, "");

struct s_1407175b0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_53) == 120, "");

struct s_1407175b0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_54) == 120, "");

struct s_1407175b0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_55) == 24, "");

struct s_1407175b0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407175b0_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_56) == 88, "");

struct s_1407175b0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407175b0_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407175b0_57) == 136, "");

// 0x1407175b0 sub_1407175b0 (1518 bytes)
// likely: that there is no result (heuristic)
void sub_1407175b0(void)
{
    uint64_t v1, v4, v5, v9, v12, v14, v16, v17, v18, v21, v22, v27, v30, v33, v34, v38, v41, v43, v45,
        v46, v47, v50, v51, v56;
    uint32_t v2, v7, v31, v36;
    int32_t v3, v6, v8, v26, v32, v35, v37, v55;
    struct s_1407175b0_33 *v10;
    struct s_1407175b0_35 *v11;
    struct s_1407175b0_37 *v13;
    struct s_1407175b0_38 *v15;
    void *v19, *v23, *v48, *v52;
    struct s_1407175b0_39 *v20;
    struct s_1407175b0_40 *v24;
    struct s_1407175b0_41 *v25;
    struct s_1407175b0_42 *v28;
    struct s_1407175b0_44 *v29;
    struct s_1407175b0_46 *v39;
    struct s_1407175b0_48 *v40;
    struct s_1407175b0_50 *v42;
    struct s_1407175b0_51 *v44;
    struct s_1407175b0_52 *v49;
    struct s_1407175b0_53 *v53;
    struct s_1407175b0_54 *v54;
    struct s_1407175b0_55 *v57;
    struct s_1407175b0_57 *v58;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        return;
    }
    v1 = sub_1406c5820();
    v2 = *(uint32_u *)&g_1423c1718;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_28 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v3 = local_30;
    v4 = local_28 | 0x200;
    v5 = local_38;
    if (v3 < 0) {
        v6 = v3;
    } else if (v3 >= *(int32_u *)&g_1424f1f68) {
        v6 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v6 = v3;
    } else {
        v7 = v3;
        for (;;) {
            v8 = v7 + 1;
            if (v8 >= *(int32_u *)&g_1424f1f68) {
                v6 = v8;
                break;
            }
            v9 = (int64_t)v8 << 3;
            v10 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v9);
            if (v10 == NULL || (v10->f0x10_64 & v4) != 0) {
                v7 = v8;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
            }
            if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                v6 = v8;
                break;
            }
            v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v9) + 80);
            if (v11 == NULL) {
                v7 = v8;
                continue;
            }
            for (;;) {
                if ((uint64_t)v11 == v5) {
                    v6 = v8;
                    goto break_b17;
                }
                v11 = (struct s_1407175b0_35 *)v11->f0x80_64;
                if (v11 == NULL) {
                    v7 = v8;
                    break;
                }
            }
        }
    }
break_b17:
    for (;;) {
    break_b18:
        if (v6 < 0) break;
        if (v6 >= *(int32_u *)&g_1424f1f68) break;
        v12 = (int64_t)v6 << 3;
        v13 = *(ptr_u *)(*(uint64_u *)(v12 + *(uint64_u *)&g_1424f1f60) + 64);
        if (v13 != NULL) {
            v14 = sub_1406c5120();
            if (v14 != 0) {
                v15 = (struct s_1407175b0_38 *)v13->f0x50_64;
                if (v15 == NULL) goto L_b41;
                while ((uint64_t)v15 != v14) {
                    v15 = (struct s_1407175b0_38 *)v15->f0x80_64;
                    if (v15 == NULL) goto L_b41;
                }
            }
            v16 = v13->f0x70_64;
            v17 = *(uint64_u *)(v12 + *(uint64_u *)&g_1424f1f60);
            v18 = v16 + ((int64_t)(int32_t)v13->f0x78_32 << 3);
            if (v16 < v18) {
                v19 = (void *)v16;
                while (*(uint64_u *)v19 != v17) {
                    v19 = v19 + 8;
                    if ((uint64_t)v19 >= v18) goto L_b41;
                }
                if ((uint32_t)(((uint64_t)v19 - v16) >> 3) != -1) {
                    v20 = (struct s_1407175b0_39 *)sub_1406f9c90(v13->f0x40_64);
                    if (v20 != NULL && (v20->f0x224_8 & 4) != 0) {
                        v21 = v20->f0x240_64;
                        v22 = v21 + ((int64_t)(int32_t)v20->f0x248_32 << 3);
                        if (v21 < v22) {
                            v23 = (void *)v21;
                            while (*(uint64_u *)v23 != (uint64_t)v13) {
                                v23 = v23 + 8;
                                if ((uint64_t)v23 >= v22) goto L_b41;
                            }
                            if ((uint32_t)(((uint64_t)v23 - v21) >> 3) != -1) {
                                v24 = *(ptr_u *)(v12 + *(uint64_u *)&g_1424f1f60);
                                VCALL(v24, 79)(v24, v24->f0x70_64) /* likely */;
                                v25 = *(ptr_u *)(v12 + *(uint64_u *)&g_1424f1f60);
                                VCALL(v25, 81)(v25, v25->f0x70_64) /* likely */;
                            }
                        }
                    }
                }
            }
        }
        for (;;) {
        L_b41:
            v26 = v6 + 1;
            if (v26 >= *(int32_u *)&g_1424f1f68) {
                v6 = v26;
                break;
            }
            v27 = (int64_t)v26 << 3;
            v28 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v27);
            if (v28 == NULL || (v28->f0x10_64 & v4) != 0) {
                v6 = v26;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
            }
            if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                v6 = v26;
                break;
            }
            v29 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v27) + 80);
            if (v29 == NULL) {
                v6 = v26;
                continue;
            }
            for (;;) {
                if ((uint64_t)v29 == v5) {
                    v6 = v26;
                    goto break_b18;
                }
                v29 = (struct s_1407175b0_44 *)v29->f0x80_64;
                if (v29 == NULL) {
                    v6 = v26;
                    break;
                }
            }
        }
    }
    v30 = sub_1406c5be0();
    v31 = *(uint32_u *)&g_1423c1718;
    local_38 = v30;
    local_30 = 0xffffffff;
    local_28 = v31 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v32 = local_30;
    v33 = local_28 | 0x200;
    v34 = local_38;
    if (v32 < 0) {
        return;
    }
    if (v32 >= *(int32_u *)&g_1424f1f68) {
        v35 = v32;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v32 << 3)) + 16) >> 9) & 1) == 0) {
        v35 = v32;
    } else {
        v36 = v32;
        for (;;) {
            v37 = v36 + 1;
            if (v37 >= *(int32_u *)&g_1424f1f68) {
                v35 = v37;
                break;
            }
            v38 = (int64_t)v37 << 3;
            v39 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v38);
            if (v39 == NULL || (v39->f0x10_64 & v33) != 0) {
                v36 = v37;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
            }
            if (v34 == *(uint64_u *)&g_142471e78 || v34 == 0) {
                v35 = v37;
                break;
            }
            v40 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v38) + 80);
            if (v40 == NULL) {
                v36 = v37;
                continue;
            }
            for (;;) {
                if ((uint64_t)v40 == v34) {
                    v35 = v37;
                    goto break_b68;
                }
                v40 = (struct s_1407175b0_48 *)v40->f0x80_64;
                if (v40 == NULL) {
                    v36 = v37;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b68:
        if (v35 < 0 || v35 >= *(int32_u *)&g_1424f1f68) break;
        v41 = (int64_t)v35 << 3;
        v42 = *(ptr_u *)(*(uint64_u *)(v41 + *(uint64_u *)&g_1424f1f60) + 64);
        if (v42 != NULL) {
            v43 = sub_1406c5120();
            if (v43 != 0) {
                v44 = (struct s_1407175b0_51 *)v42->f0x50_64;
                if (v44 == NULL) goto L_b90;
                while ((uint64_t)v44 != v43) {
                    v44 = (struct s_1407175b0_51 *)v44->f0x80_64;
                    if (v44 == NULL) goto L_b90;
                }
            }
            v45 = v42->f0x70_64;
            v46 = *(uint64_u *)(v41 + *(uint64_u *)&g_1424f1f60);
            v47 = v45 + ((int64_t)(int32_t)v42->f0x78_32 << 3);
            if (v45 < v47) {
                v48 = (void *)v45;
                while (*(uint64_u *)v48 != v46) {
                    v48 = v48 + 8;
                    if ((uint64_t)v48 >= v47) goto L_b90;
                }
                if ((uint32_t)(((uint64_t)v48 - v45) >> 3) != -1) {
                    v49 = (struct s_1407175b0_52 *)sub_1406f9c90(v42->f0x40_64);
                    if (v49 != NULL && (v49->f0x224_8 & 4) != 0) {
                        v50 = v49->f0x240_64;
                        v51 = v50 + ((int64_t)(int32_t)v49->f0x248_32 << 3);
                        if (v50 < v51) {
                            v52 = (void *)v50;
                            while (*(uint64_u *)v52 != (uint64_t)v42) {
                                v52 = v52 + 8;
                                if ((uint64_t)v52 >= v51) goto L_b90;
                            }
                            if ((uint32_t)(((uint64_t)v52 - v50) >> 3) != -1) {
                                v53 = *(ptr_u *)(v41 + *(uint64_u *)&g_1424f1f60);
                                VCALL(v53, 79)(v53, v53->f0x70_64) /* likely */;
                                v54 = *(ptr_u *)(v41 + *(uint64_u *)&g_1424f1f60);
                                VCALL(v54, 81)(v54, v54->f0x70_64) /* likely */;
                            }
                        }
                    }
                }
            }
        }
        for (;;) {
        L_b90:
            v55 = v35 + 1;
            if (v55 >= *(int32_u *)&g_1424f1f68) {
                v35 = v55;
                break;
            }
            v56 = (int64_t)v55 << 3;
            v57 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v56);
            if (v57 == NULL || (v57->f0x10_64 & v33) != 0) {
                v35 = v55;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
            }
            if (v34 == *(uint64_u *)&g_142471e78 || v34 == 0) {
                v35 = v55;
                break;
            }
            v58 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v56) + 80);
            if (v58 == NULL) {
                v35 = v55;
                continue;
            }
            for (;;) {
                if ((uint64_t)v58 == v34) {
                    v35 = v55;
                    goto break_b68;
                }
                v58 = (struct s_1407175b0_57 *)v58->f0x80_64;
                if (v58 == NULL) {
                    v35 = v55;
                    break;
                }
            }
        }
    }
    return;
}
