/* sub_140715b90 @ 0x140715b90
 * 1606 bytes, 107 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140715bc9 sub_1406c5820
 *   0x140715c07 sub_140300bd0
 *   0x140715c87 sub_1403ad9a0
 *   0x140715c93 sub_1403ae6f0
 *   0x140715d0f sub_1406c5120
 *   0x140715d87 sub_1406f9c90
 *   0x140715dee (indirect)
 *   0x140715e06 (indirect)
 *   0x140715e26 (indirect)
 *   0x140715e6b sub_1403ad9a0
 *   0x140715e77 sub_1403ae6f0
 *   0x140715ec0 sub_1406c5be0
 *   0x140715ee7 sub_140300bd0
 *   0x140715f77 sub_1403ad9a0
 *   0x140715f83 sub_1403ae6f0
 *   0x140715ff5 sub_1406c5120
 *   0x140716077 sub_1406f9c90
 *   0x1407160de (indirect)
 *   0x1407160f6 (indirect)
 *   0x140716116 (indirect)
 *   0x14071615b sub_1403ad9a0
 *   0x140716167 sub_1403ae6f0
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
 *   signature: i64@rax sub_140715b90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140715b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_32) == 20, "");

struct s_140715b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140715b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140715b90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_34) == 88, "");

struct s_140715b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140715b90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_35) == 136, "");

struct s_140715b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140715b90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_36) == 72, "");

struct s_140715b90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140715b90_38 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_37) == 124, "");

struct s_140715b90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140715b90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_38) == 136, "");

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_140715b90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[4];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[27];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_39) == 588, "");

struct s_140715b90_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_40) == 120, "");

struct s_140715b90_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_41) == 120, "");

struct s_140715b90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_42) == 120, "");

struct s_140715b90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_43) == 24, "");

struct s_140715b90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140715b90_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_44) == 88, "");

struct s_140715b90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140715b90_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_45) == 136, "");

struct s_140715b90_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_46) == 20, "");

struct s_140715b90_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_47) == 24, "");

struct s_140715b90_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140715b90_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_48) == 88, "");

struct s_140715b90_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140715b90_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_49) == 136, "");

struct s_140715b90_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140715b90_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_50) == 72, "");

struct s_140715b90_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140715b90_52 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_51) == 124, "");

struct s_140715b90_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140715b90_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_52) == 136, "");

struct s_140715b90_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[4];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[27];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_53) == 588, "");

struct s_140715b90_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_54) == 120, "");

struct s_140715b90_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_55) == 120, "");

struct s_140715b90_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_56) == 120, "");

struct s_140715b90_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_57) == 24, "");

struct s_140715b90_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140715b90_59 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_58) == 88, "");

struct s_140715b90_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140715b90_59 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715b90_59) == 136, "");

// 0x140715b90 sub_140715b90 (1606 bytes)
// likely: the result (heuristic)
uint64_t sub_140715b90(void)
{
    uint64_t v1, v4, v5, v9, v12, v14, v16, v17, v18, v21, v22, v29, v32, v34, v36, v37, v42, v44, v47,
        v48, v52, v59;
    uint32_t v2, v7, v33, v39, v40;
    int32_t v3, v6, v8, v28, v35, v38, v41, v58;
    struct s_140715b90_33 *v10;
    struct s_140715b90_35 *v11;
    struct s_140715b90_37 *v13;
    struct s_140715b90_38 *v15;
    void *v19, *v23, *v27, *v49, *v51, *v53, *v57;
    struct s_140715b90_39 *v20;
    struct s_140715b90_40 *v24;
    struct s_140715b90_41 *v25;
    struct s_140715b90_42 *v26;
    struct s_140715b90_43 *v30;
    struct s_140715b90_45 *v31;
    struct s_140715b90_47 *v43;
    struct s_140715b90_51 *v45;
    struct s_140715b90_52 *v46;
    int64_t v50;
    struct s_140715b90_54 *v54;
    struct s_140715b90_55 *v55;
    struct s_140715b90_56 *v56;
    struct s_140715b90_57 *v60;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        return (uint64_t)ret_addr;
    }
    v1 = sub_1406c5820();
    v2 = *(uint32_u *)&g_1423c1718;
    local_48 = v1;
    local_40 = 0xffffffff;
    local_38 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v3 = local_40;
    v4 = local_38 | 0x200;
    v5 = local_48;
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
                    goto break_b18;
                }
                v11 = (struct s_140715b90_35 *)v11->f0x80_64;
                if (v11 == NULL) {
                    v7 = v8;
                    break;
                }
            }
        }
    }
break_b18:
    for (;;) {
    break_b19:
        if (v6 < 0) break;
        if (v6 >= *(int32_u *)&g_1424f1f68) break;
        v12 = (int64_t)v6 << 3;
        v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v12) + 64);
        if (v13 != NULL) {
            v14 = sub_1406c5120();
            if (v14 != 0) {
                v15 = (struct s_140715b90_38 *)v13->f0x50_64;
                if (v15 == NULL) goto L_b42;
                while ((uint64_t)v15 != v14) {
                    v15 = (struct s_140715b90_38 *)v15->f0x80_64;
                    if (v15 == NULL) goto L_b42;
                }
            }
            v16 = v13->f0x70_64;
            v17 = *(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v12);
            v18 = v16 + ((int64_t)(int32_t)v13->f0x78_32 << 3);
            if (v16 < v18) {
                v19 = (void *)v16;
                while (*(uint64_u *)v19 != v17) {
                    v19 = v19 + 8;
                    if ((uint64_t)v19 >= v18) goto L_b42;
                }
                if ((uint32_t)(((uint64_t)v19 - v16) >> 3) != -1) {
                    v20 = (struct s_140715b90_39 *)sub_1406f9c90(v13->f0x40_64);
                    if (v20 != NULL && (v20->f0x224_8 & 4) != 0) {
                        v21 = v20->f0x240_64;
                        v22 = v21 + ((int64_t)(int32_t)v20->f0x248_32 << 3);
                        if (v21 < v22) {
                            v23 = (void *)v21;
                            while (*(uint64_u *)v23 != (uint64_t)v13) {
                                v23 = v23 + 8;
                                if ((uint64_t)v23 >= v22) goto L_b42;
                            }
                            if ((uint32_t)(((uint64_t)v23 - v21) >> 3) != -1) {
                                v24 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v12);
                                VCALL(v24, 80)(v24, v24->f0x70_64) /* likely */;
                                v25 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v12);
                                VCALL(v25, 78)(v25, v25->f0x70_64) /* likely */;
                                v26 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v12);
                                v27 = (void *)v26->f0x70_64;
                                VCALL(v27, 92)(v27, v20->f0x21c_32, v26) /* likely */;
                            }
                        }
                    }
                }
            }
        }
        for (;;) {
        L_b42:
            v28 = v6 + 1;
            if (v28 >= *(int32_u *)&g_1424f1f68) {
                v6 = v28;
                break;
            }
            v29 = (int64_t)v28 << 3;
            v30 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v29);
            if (v30 == NULL || (v30->f0x10_64 & v4) != 0) {
                v6 = v28;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
            }
            if (v5 == *(uint64_u *)&g_142471e78 || v5 == 0) {
                v6 = v28;
                break;
            }
            v31 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v29) + 80);
            if (v31 == NULL) {
                v6 = v28;
                continue;
            }
            for (;;) {
                if ((uint64_t)v31 == v5) {
                    v6 = v28;
                    goto break_b19;
                }
                v31 = (struct s_140715b90_45 *)v31->f0x80_64;
                if (v31 == NULL) {
                    v6 = v28;
                    break;
                }
            }
        }
    }
    v32 = sub_1406c5be0();
    v33 = *(uint32_u *)&g_1423c1718;
    local_48 = v32;
    local_40 = 0xffffffff;
    local_38 = v33 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    v34 = sub_140300bd0(&local_48);
    v35 = local_40;
    v36 = local_38 | 0x200;
    v37 = local_48;
    if (v35 < 0) {
        return v34;
    }
    if (v35 >= *(int32_u *)&g_1424f1f68) {
        v38 = v35;
    } else {
        v39 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v35 << 3)) + 16);
        v34 = (uint64_t)v39 >> 9;
        if (((uint8_t)(v39 >> 9) & 1) == 0) {
            v38 = v35;
        } else {
            v40 = v35;
            for (;;) {
                v41 = v40 + 1;
                if (v41 >= *(int32_u *)&g_1424f1f68) {
                    v38 = v41;
                    break;
                }
                v34 = *(uint64_u *)&g_1424f1f60;
                v42 = (int64_t)v41 << 3;
                v43 = *(ptr_u *)(v34 + v42);
                if (v43 == NULL || (v43->f0x10_64 & v36) != 0) {
                    v40 = v41;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    v34 = sub_1403ae6f0();
                }
                if (v37 == *(uint64_u *)&g_142471e78 || v37 == 0) {
                    v38 = v41;
                    break;
                }
                v34 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v42) + 80);
                if (v34 == 0) {
                    v40 = v41;
                    continue;
                }
                for (;;) {
                    if (v34 == v37) {
                        v38 = v41;
                        goto break_b69;
                    }
                    v34 = *(uint64_u *)(v34 + 128);
                    if (v34 == 0) {
                        v40 = v41;
                        break;
                    }
                }
            }
        }
    }
    for (;;) {
    break_b69:
        if (v38 < 0 || v38 >= *(int32_u *)&g_1424f1f68) break;
        v34 = *(uint64_u *)&g_1424f1f60;
        v44 = (int64_t)v38 << 3;
        v45 = *(ptr_u *)(*(uint64_u *)(v34 + v44) + 64);
        if (v45 != NULL) {
            v34 = sub_1406c5120();
            if (v34 != 0) {
                v46 = (struct s_140715b90_52 *)v45->f0x50_64;
                if (v46 == NULL) goto L_b93;
                while ((uint64_t)v46 != v34) {
                    v46 = (struct s_140715b90_52 *)v46->f0x80_64;
                    if (v46 == NULL) goto L_b93;
                }
            }
            v34 = v45->f0x70_64;
            v47 = *(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v44);
            v48 = v34 + ((int64_t)(int32_t)v45->f0x78_32 << 3);
            if (v34 < v48) {
                v49 = (void *)v34;
                while (*(uint64_u *)v49 != v47) {
                    v49 = v49 + 8;
                    if ((uint64_t)v49 >= v48) {
                        v34 = (uint64_t)v49;
                        goto L_b93;
                    }
                }
                v50 = (uint64_t)v49 - v34;
                if ((uint32_t)((uint64_t)v50 >> 3) == -1) {
                    v34 = v50 >> 3;
                } else {
                    v34 = sub_1406f9c90(v45->f0x40_64);
                    if (v34 != 0 && (*(uint8_t *)(v34 + 548) & 4) != 0) {
                        v51 = *(ptr_u *)(v34 + 576);
                        v52 = (uint64_t)v51 + ((int64_t)*(int32_u *)(v34 + 584) << 3);
                        if ((uint64_t)v51 >= v52) {
                            v34 = (uint64_t)v51;
                        } else {
                            v53 = v51;
                            while (*(uint64_u *)v53 != (uint64_t)v45) {
                                v53 = v53 + 8;
                                if ((uint64_t)v53 >= v52) {
                                    v34 = (uint64_t)v51;
                                    goto L_b93;
                                }
                            }
                            if ((uint32_t)(((uint64_t)v53 - (uint64_t)v51) >> 3) == -1) {
                                v34 = (uint64_t)v51;
                            } else {
                                v54 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v44);
                                VCALL(v54, 80)(v54, v54->f0x70_64) /* likely */;
                                v55 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v44);
                                VCALL(v55, 78)(v55, v55->f0x70_64) /* likely */;
                                v56 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + v44);
                                v57 = (void *)v56->f0x70_64;
                                v34 = VCALL(v57, 92)(v57, *(uint32_u *)(v34 + 540), v56) /* likely */;
                            }
                        }
                    }
                }
            }
        }
        for (;;) {
        L_b93:
            v58 = v38 + 1;
            if (v58 >= *(int32_u *)&g_1424f1f68) {
                v38 = v58;
                break;
            }
            v34 = *(uint64_u *)&g_1424f1f60;
            v59 = (int64_t)v58 << 3;
            v60 = *(ptr_u *)(v34 + v59);
            if (v60 == NULL || (v60->f0x10_64 & v36) != 0) {
                v38 = v58;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                v34 = sub_1403ae6f0();
            }
            if (v37 == *(uint64_u *)&g_142471e78 || v37 == 0) {
                v38 = v58;
                break;
            }
            v34 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f60 + v59) + 80);
            if (v34 == 0) {
                v38 = v58;
                continue;
            }
            for (;;) {
                if (v34 == v37) {
                    v38 = v58;
                    goto break_b69;
                }
                v34 = *(uint64_u *)(v34 + 128);
                if (v34 == 0) {
                    v38 = v58;
                    break;
                }
            }
        }
    }
    return v34;
}
