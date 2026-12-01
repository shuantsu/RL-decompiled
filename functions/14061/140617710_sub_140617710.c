/* sub_140617710 @ 0x140617710
 * 2196 bytes, 138 blocks, 557 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061776e sub_140601c40
 *   0x1406177a9 sub_140300bd0
 *   0x140617826 sub_1403ad9a0
 *   0x140617832 sub_1403ae6f0
 *   0x1406178b2 sub_140601c80
 *   0x14061791a sub_1402d7bd0
 *   0x140617941 sub_140324c10
 *   0x140617958 (indirect)
 *   0x14061798b sub_140608290
 *   0x1406179e4 sub_14060d3d0
 *   0x140617a0e sub_140324820
 *   0x140617a56 sub_1403ad9a0
 *   0x140617a62 sub_1403ae6f0
 *   0x140617aab sub_140601c80
 *   0x140617ae6 sub_140300bd0
 *   0x140617b5c sub_1403ad9a0
 *   0x140617b68 sub_1403ae6f0
 *   0x140617c49 sub_14060d3d0
 *   0x140617c8f sub_1403ad9a0
 *   0x140617c9b sub_1403ae6f0
 *   0x140617d2a sub_1402d86e0
 *   0x140617dfe sub_14060d890
 *   0x140617e82 sub_140337730
 *   0x140617ec8 sub_1402d86e0
 *   0x140617f52 sub_1406250b0
 *   0x140617f65 sub_140324820
 *   0x140617f72 sub_1402d3ad0
 *   0x140617f7e __security_check_cookie
 * structure: 80 ifs, 0 switches, 18 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_140617710(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140617710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_32) == 20, "");

struct s_140617710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140617710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140617710_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_34) == 88, "");

struct s_140617710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140617710_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_35) == 136, "");

struct s_140617710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_140617710_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_36) == 120, "");

struct s_140617710_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140617710_38 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_37) == 116, "");

struct s_140617710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140617710_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_38) == 136, "");

struct s_140608290_1; /* likely: accessed elsewhere (types.h) */

struct s_140617710_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_39) == 24, "");

struct s_140617710_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140617710_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_40) == 88, "");

struct s_140617710_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140617710_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_41) == 136, "");

struct s_140617710_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_42) == 20, "");

struct s_140617710_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_43) == 24, "");

struct s_140617710_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140617710_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_44) == 88, "");

struct s_140617710_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140617710_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_45) == 136, "");

struct s_140617710_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_46) == 60, "");

struct s_140617710_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_47) == 24, "");

struct s_140617710_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140617710_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_48) == 88, "");

struct s_140617710_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140617710_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_49) == 136, "");

struct s_140617710_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_50) == 76, "");

struct s_140617710_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_51) == 28, "");

struct s_140617710_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[129];
    uint8_t f0x81_8;
    uint8_t _pad_0x82[182];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_52) == 316, "");

struct s_140617710_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_53) == 16, "");

struct s_140617710_54 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_54) == 16, "");

struct s_140617710_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140617710_55) == 76, "");

// 0x140617710 sub_140617710 (2196 bytes)
// likely: that there is no result (heuristic)
void sub_140617710(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v8, v16, v25, v27, v28, v32, v36, v39, v47, v54, v61, v66, v68, v71, v75, v80, v82,
        v87, v93;
    int32_t v3, v5, v7, v14, v19, v21, v22, v23, v24, v31, v33, v34, v35, v41, v44, v46, v53, v57, v60,
        v64, v69, v74, v78, v84, v90, v92;
    void *v4, *v15, *v18, *v20, *v26, *v40, *v42, *v43, *v56, *v58, *v73, *v79, *v83;
    uint32_t v6, v30, v45, v52, v55, v59, v72, v76, v81, v85, v89, v91;
    struct s_140617710_33 *v9;
    struct s_140617710_34 *v10;
    struct s_140617710_35 *v11;
    struct s_140617710_36 *v12;
    struct s_140617710_37 *v13;
    struct s_140617710_38 *v17;
    int64_t v29;
    struct s_140617710_39 *v37;
    struct s_140617710_41 *v38;
    struct s_140617710_43 *v48;
    struct s_140617710_44 *v49;
    struct s_140617710_45 *v50;
    struct s_140617710_46 *v51;
    struct s_140617710_47 *v62;
    struct s_140617710_49 *v63;
    struct s_140617710_50 *v65;
    struct s_140617710_52 *v67;
    struct s_140617710_53 *v70;
    struct s_140617710_54 *v77;
    uint8_t v86;
    struct s_140617710_55 *v88;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    local_98 = a2;
    local_e8 = (uint64_t)&local_88;
    local_88 = 0;
    local_80 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_108 = sub_140601c40();
    *(uint32_u *)local_100 = 0xffffffff;
    *(uint64_u *)&local_100[8] = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_108);
    v1 = *(uint64_u *)&local_100[8] | 0x200;
    local_e8 = v1;
    v2 = local_108;
    v3 = *(uint32_u *)local_100;
    v4 = *(ptr_u *)&g_1424f1f60;
    if (v3 >= 0) {
        if (v3 >= *(int32_u *)&g_1424f1f68) {
            v5 = v3;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
            v5 = v3;
        } else {
            v6 = v3;
            for (;;) {
                v7 = v6 + 1;
                if (v7 >= *(int32_u *)&g_1424f1f68) {
                    v5 = v7;
                    break;
                }
                v8 = (int64_t)v7 << 3;
                v9 = *(ptr_u *)(v4 + v8);
                if (v9 == NULL || (v9->f0x10_64 & v1) != 0) {
                    v6 = v7;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v4 = *(ptr_u *)&g_1424f1f60;
                }
                if (v2 == *(uint64_u *)&g_142471e78) {
                    v5 = v7;
                    break;
                }
                v10 = *(ptr_u *)(v4 + v8);
                if (v2 == 0) {
                    v5 = v7;
                    break;
                }
                v11 = (struct s_140617710_35 *)v10->f0x50_64;
                if (v11 == NULL) {
                    v6 = v7;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v11 == v2) {
                        v5 = v7;
                        goto break_b15;
                    }
                    v11 = (struct s_140617710_35 *)v11->f0x80_64;
                    if (v11 == NULL) {
                        v6 = v7;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b15:
            if (v5 < 0 || v5 >= *(int32_u *)&g_1424f1f68) break;
            local_118 = 0;
            *(uint64_u *)local_110 = 0;
            v12 = *(ptr_u *)(v4 + ((int64_t)v5 << 3));
            v13 = (struct s_140617710_37 *)v12->f0x70_64;
            if (v13 == NULL) {
                v14 = 0;
                v15 = NULL;
            } else {
                v16 = sub_140601c80();
                if (v16 != 0) {
                    v17 = (struct s_140617710_38 *)v13->f0x50_64;
                    if (v17 == NULL) goto L_b33;
                    while ((uint64_t)v17 != v16) {
                        v17 = (struct s_140617710_38 *)v17->f0x80_64;
                        if (v17 == NULL) goto L_b33;
                    }
                }
                v18 = (void *)local_118;
                v19 = *(uint32_u *)local_110;
                if (v19 >= 1) {
                    v20 = v18;
                    v21 = 0;
                    do {
                        if (*(uint64_u *)v20 == (uint64_t)v13) goto L_b33;
                        v22 = v21 + 1;
                        v20 = v20 + 8;
                        v21 = v22;
                    } while (v21 < v19);
                }
                v23 = v19 + 1;
                *(uint32_u *)local_110 = v23;
                v24 = *(uint32_u *)&local_110[4];
                if (v23 <= v24) {
                    *(ptr_u *)(v18 + ((int64_t)v19 << 3)) = v13;
                } else {
                    v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
                    *(uint32_u *)&local_110[4] = v25;
                    v26 = (void *)local_118;
                    if (v26 != NULL || (int32_t)v25 >= 1) {
                        v27 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                        local_118 = v27;
                        *(ptr_u *)(v27 + ((int64_t)v19 << 3)) = v13;
                    } else {
                        *(ptr_u *)(v26 + ((int64_t)v19 << 3)) = v13;
                    }
                }
            L_b33:
                v28 = VCALL(v13, 86)(v13) /* likely */;
                if ((int32_t)v13->f0x70_32 >= 1) {
                    v29 = 0;
                    v30 = 0;
                    while (v29 < (int32_t)v28 || (uint32_t)v28 == -1) {
                        sub_140608290(v12, *(uint64_u *)(v13->f0x68_64 + (v29 << 3)), &local_118);
                        v31 = v30 + 1;
                        if (v31 >= (int32_t)v13->f0x70_32) break;
                        v29 = v29 + 1;
                        v30 = v31;
                    }
                }
                v14 = *(uint32_u *)local_110;
                v15 = (void *)local_118;
                v4 = *(ptr_u *)&g_1424f1f60;
                v1 = local_e8;
            }
            if (v14 >= 1) {
                v32 = 0;
                v33 = 0;
                do {
                    local_108 = *(uint64_u *)(v15 + v32);
                    *(uint64_u *)local_100 = v12->f0x60_64;
                    sub_14060d3d0(&local_88, local_f0, &local_108, 0);
                    v34 = v33 + 1;
                    v15 = (void *)local_118;
                    v32 = v32 + 8;
                    v33 = v34;
                } while (v33 < *(int32_u *)local_110);
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            *(uint64_u *)local_110 = 0;
            if (v15 != NULL) {
                sub_140324820(v15) /* likely */;
                local_118 = 0;
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            for (;;) {
                v35 = v5 + 1;
                if (v35 >= *(int32_u *)&g_1424f1f68) {
                    v5 = v35;
                    break;
                }
                v36 = (int64_t)v35 << 3;
                v37 = *(ptr_u *)(v4 + v36);
                if (v37 == NULL || (v37->f0x10_64 & v1) != 0) {
                    v5 = v35;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v4 = *(ptr_u *)&g_1424f1f60;
                }
                if (v2 == *(uint64_u *)&g_142471e78 || v2 == 0) {
                    v5 = v35;
                    break;
                }
                v38 = *(ptr_u *)(*(uint64_u *)(v4 + v36) + 80);
                if (v38 == NULL) {
                    v5 = v35;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v38 == v2) {
                        v5 = v35;
                        goto break_b15;
                    }
                    v38 = (struct s_140617710_41 *)v38->f0x80_64;
                    if (v38 == NULL) {
                        v5 = v35;
                        break;
                    }
                }
            }
        }
    }
    local_108 = sub_140601c80();
    *(uint32_u *)local_100 = 0xffffffff;
    *(uint64_u *)&local_100[8] = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_108);
    v39 = *(uint64_u *)&local_100[8] | 0x200;
    v40 = (void *)local_108;
    v41 = *(uint32_u *)local_100;
    v42 = *(ptr_u *)&g_1424f1f60;
    v43 = *(ptr_u *)&g_142471e78;
    if (v41 >= 0) {
        if (v41 >= *(int32_u *)&g_1424f1f68) {
            v44 = v41;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v42 + ((int64_t)v41 << 3)) + 16) >> 9) & 1) == 0) {
            v44 = v41;
        } else {
            v45 = v41;
            for (;;) {
                v46 = v45 + 1;
                if (v46 >= *(int32_u *)&g_1424f1f68) {
                    v44 = v46;
                    break;
                }
                v47 = (int64_t)v46 << 3;
                v48 = *(ptr_u *)(v42 + v47);
                if (v48 == NULL || (v48->f0x10_64 & v39) != 0) {
                    v45 = v46;
                    continue;
                }
                if (v43 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v43 = *(ptr_u *)&g_142471e78;
                    v42 = *(ptr_u *)&g_1424f1f60;
                }
                if (v40 == v43) {
                    v44 = v46;
                    break;
                }
                v49 = *(ptr_u *)(v42 + v47);
                if (v40 == NULL) {
                    v44 = v46;
                    break;
                }
                v50 = (struct s_140617710_45 *)v49->f0x50_64;
                if (v50 == NULL) {
                    v45 = v46;
                    continue;
                }
                for (;;) {
                    if (v50 == v40) {
                        v44 = v46;
                        goto break_b71;
                    }
                    v50 = (struct s_140617710_45 *)v50->f0x80_64;
                    if (v50 == NULL) {
                        v45 = v46;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b71:
            if (v44 < 0 || v44 >= *(int32_u *)&g_1424f1f68) break;
            v51 = *(ptr_u *)(v42 + ((int64_t)v44 << 3));
            v52 = local_40;
            if (v52 != 0) {
                if (v51 == NULL) {
                    v53 = 0;
                } else {
                    v53 = v51->f0x38_32;
                }
                v54 = local_48;
                v55 = *(uint32_u *)(((v54 != 0 ? 0 : (uint64_t)local_50) | v54) + (((int32_t)(v52 - 1) & (int64_t)v53) << 2));
                v56 = (void *)local_88;
                v57 = v55;
                while (v57 != -1) {
                    v58 = v56 + (int64_t)v57 * 24;
                    if (*(uint64_u *)v58 == (uint64_t)v51) {
                        if ((v58 == NULL ? 0 : (uint64_t)v58 + 8) != 0) goto L_b83;
                        break;
                    }
                    v59 = *(uint32_u *)(v58 + 16);
                    v57 = v59;
                }
            }
            local_118 = (uint64_t)v51;
            *(uint64_u *)local_110 = 862;
            sub_14060d3d0(&local_88, local_f0, &local_118, 0);
            v42 = *(ptr_u *)&g_1424f1f60;
            v43 = *(ptr_u *)&g_142471e78;
            for (;;) {
            L_b83:
                v60 = v44 + 1;
                if (v60 >= *(int32_u *)&g_1424f1f68) {
                    v44 = v60;
                    break;
                }
                v61 = (int64_t)v60 << 3;
                v62 = *(ptr_u *)(v42 + v61);
                if (v62 == NULL || (v62->f0x10_64 & v39) != 0) {
                    v44 = v60;
                    continue;
                }
                if (v43 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v43 = *(ptr_u *)&g_142471e78;
                    v42 = *(ptr_u *)&g_1424f1f60;
                }
                if (v40 == v43 || v40 == NULL) {
                    v44 = v60;
                    break;
                }
                v63 = *(ptr_u *)(*(uint64_u *)(v42 + v61) + 80);
                if (v63 == NULL) {
                    v44 = v60;
                    continue;
                }
                for (;;) {
                    if (v63 == v40) {
                        v44 = v60;
                        goto break_b71;
                    }
                    v63 = (struct s_140617710_49 *)v63->f0x80_64;
                    if (v63 == NULL) {
                        v44 = v60;
                        break;
                    }
                }
            }
        }
    }
    local_d8 = (uint64_t)&local_88;
    local_d0 = 0;
    local_cc = 1;
    local_c8 = (uint64_t)local_78;
    local_c0 = 0xffffffff;
    local_bc = 0;
    local_b8 = 0;
    if (*(uint32_u *)local_60 == 0) {
        v64 = 0;
    } else {
        sub_1402d86e0(&local_d0);
        v64 = local_bc;
    }
    local_b0 = (uint64_t)&local_88;
    local_a8 = (uint64_t)&local_88;
    *(uint64_u *)local_a0 = 0;
    v65 = (struct s_140617710_50 *)local_98;
    for (;;) {
        if (v64 < 0 || v64 >= *(int32_u *)(local_c8 + 24)) break;
        v66 = *(uint64_u *)local_d8 + (int64_t)v64 * 24;
        v67 = *(ptr_u *)v66;
        v68 = *(uint64_u *)(v66 + 8);
        v69 = v65->f0x48_32;
        if (v69 == 0) {
            v70 = (void *)v65 + 56;
        } else {
            v70 = (void *)v65 + 56;
            v71 = v65->f0x40_64;
            v72 = *(uint32_u *)(((v71 == 0 ? (uint64_t)v70 : 0) | v71) + ((((int64_t)v69 - 1) & (int32_t)v68) << 2));
            if (v72 == -1) {
                v70 = (void *)v65 + 56;
            } else {
                v73 = (void *)v65->f0x0_64;
                v74 = v72;
                for (;;) {
                    v75 = ((int64_t)v74 << 5) + (uint64_t)v73;
                    if (*(uint64_u *)v75 == v68) break;
                    v76 = *(uint32_u *)(v75 + 24);
                    if (v76 == -1) {
                        v70 = (void *)v65 + 56;
                        goto L_b106;
                    }
                    v74 = v76;
                }
                if (v74 != -1) {
                    v77 = (struct s_140617710_54 *)(v75 == 0 ? 0 : v75 + 8);
                    if (v77 != NULL) goto L_b113;
                }
            }
        }
    L_b106:
        local_108 = v68;
        *(uint128_u *)local_100 = 0;
        sub_14060d890(v65, local_f0, &local_108, 0);
        v78 = v65->f0x48_32;
        if (v78 == 0) {
            v79 = NULL;
            v77 = (struct s_140617710_54 *)(v79 == NULL ? 0 : (uint64_t)v79 + 8);
        } else {
            v80 = v70->f0x8_64;
            v81 = *(uint32_u *)(((v80 == 0 ? (uint64_t)v70 : 0) | v80) + ((((int64_t)v78 - 1) & (int32_t)v68) << 2));
            if (v81 == -1) {
                v82 = 0;
            } else {
                v83 = (void *)v65->f0x0_64;
                v84 = v81;
                for (;;) {
                    v82 = ((int64_t)v84 << 5) + (uint64_t)v83;
                    if (*(uint64_u *)v82 == v68) break;
                    v85 = *(uint32_u *)(v82 + 24);
                    if (v85 == -1) {
                        v82 = 0;
                        break;
                    }
                    v84 = v85;
                }
            }
            v77 = (struct s_140617710_54 *)(v82 == 0 ? 0 : v82 + 8);
        }
    L_b113:
        v86 = v67->f0x81_8;
        if (v86 == 2 || v86 == 3) {
            v77->f0x4_32 = v77->f0x4_32 + v67->f0x138_32;
            v77->f0x0_32 = v77->f0x0_32 + 1;
        } else if (v86 == 4) {
            v87 = sub_140337730((void *)v67 + 320);
            v77->f0xc_32 = v77->f0xc_32 + (uint32_t)v87;
            v77->f0x8_32 = v77->f0x8_32 + 1;
        }
        local_c0 = local_c0 & ~local_cc;
        sub_1402d86e0(&local_d0);
        v64 = local_bc;
    }
    if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
        v88 = (struct s_140617710_55 *)local_a8;
        v89 = v88->f0x8_32 - v88->f0x34_32;
        if (v89 < 4) {
            v90 = 1;
        } else {
            v91 = v89 >> 1;
            v90 = (uint32_t)1 << ((uint8_t)((32 - clz32(v91 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v91 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v89 >= 1) {
            v92 = v88->f0x48_32;
            if (v92 != 0) {
                if (v92 >= v90 && v92 <= v90) goto L_b131;
            }
            v88->f0x48_32 = v90;
            sub_1406250b0(v88);
        }
    }
L_b131:
    local_40 = 0;
    v93 = local_48;
    if (v93 != 0) {
        sub_140324820(v93) /* likely */;
        local_48 = 0;
    }
    sub_1402d3ad0(&local_88);
    return;
}
