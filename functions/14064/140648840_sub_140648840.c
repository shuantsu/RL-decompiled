/* sub_140648840 @ 0x140648840
 * 3356 bytes, 195 blocks, 869 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064889c sub_140324c10
 *   0x1406488f0 sub_1402d7bd0
 *   0x140648918 sub_140324c10
 *   0x140648982 sub_140753fa0
 *   0x14064898e sub_140754510
 *   0x1406489d4 sub_1408c05f0
 *   0x1406489e0 sub_1408c4180
 *   0x140648a9b sub_14058a180
 *   0x140648ab2 sub_140646e30
 *   0x140648b13 sub_140324c10
 *   0x140648b69 sub_1402e23b0
 *   0x140648bb3 memcpy (import)
 *   0x140648bd3 sub_1402d7bd0
 *   0x140648c04 sub_140324c10
 *   0x140648c57 sub_1402d86e0
 *   0x140648ca2 sub_14062f970
 *   0x140648cb0 sub_140642850
 *   0x140648cc1 sub_1402d86e0
 *   0x140648d48 sub_14030ce40
 *   0x140648d7a sub_140324c10
 *   0x140648da2 sub_1402dae00
 *   0x140648e3d sub_1402d7bd0
 *   0x140648e65 sub_140324c10
 *   0x140648ee1 sub_1402d86e0
 *   0x140648f62 sub_1402d86e0
 *   0x140648fe9 sub_14030ce40
 *   0x14064901b sub_1402eba80
 *   0x140649091 sub_1402daf70
 *   0x140649110 sub_1402d86e0
 *   0x140649182 sub_1404c8f00
 *   0x140649195 sub_140324820
 *   0x1406491e3 sub_140324c10
 *   0x140649227 sub_1402d7bd0
 *   0x14064924a sub_140324c10
 *   0x140649324 sub_1402d86e0
 *   0x1406493c4 sub_1402daf70
 *   0x140649420 sub_140324c10
 *   0x140649484 (indirect)
 *   0x1406494d6 sub_140324c10
 *   0x140649539 sub_140324c10
 * tail calls:
 *   sub_140647a40
 * structure: 99 ifs, 0 switches, 14 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1424fb520 g_1424fb520 read 8
 *   0x1424fb528 g_1424fb528 read 4,8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fdae0 g_1424fdae0 read|write 8
 *   0x1424ff638 g_1424ff638 read|write 8
 * interface:
 *   signature: void sub_140648840(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140648840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[80];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[48];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[24];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[12];
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[4];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_0) == 460, "");

struct s_140648840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140648840_34 * */
    uint8_t _pad_0x58[138];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[117];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[204];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[64];
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[16];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_32) == 641, "");

struct s_140648840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140648840_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_33) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140648840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140648840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_34) == 136, "");

struct s_14058a180_0; /* likely: accessed elsewhere (types.h) */

struct s_140648840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_35) == 620, "");

struct s_140648840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_36) == 28, "");

struct s_14062f970_1; /* likely: accessed elsewhere (types.h) */

struct s_140648840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_37) == 76, "");

struct s_140648840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[28];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[8];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[144];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_38) == 460, "");

struct s_140648840_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_39) == 92, "");

struct s_140648840_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_40) == 28, "");

struct s_140648840_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_41) == 620, "");

struct s_140648840_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_42) == 76, "");

struct s_140648840_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_43) == 28, "");

struct s_140648840_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_44) == 76, "");

struct s_140648840_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_45) == 1900, "");

struct s_140648840_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140648840_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_46) == 128, "");

struct s_140648840_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140648840_47) == 1208, "");

// 0x140648840 sub_140648840 (3356 bytes)
// likely: that there is no result (heuristic)
void sub_140648840(struct s_140648840_0 *a1)
{
    int32_t v1, v4, v6, v7, v8, v13, v21, v23, v24, v25, v28, v32, v33, v37, v39, v45, v47, v49, v50,
        v51, v53, v54, v56, v58, v59, v60, v65, v70, v72, v74, v76, v77, v78, v79, v81, v82, v84, v92,
        v97, v100, v101, v102, v110, v113, v115, v116, v120, v124, v125, v128, v130, v133;
    uint64_t v2, v3, v9, v10, v22, v26, v27, v29, v34, v35, v36, v40, v42, v48, v52, v55, v61, v62, v67,
        v80, v85, v87, v88, v89, v93, v96, v98, v103, v105, v106, v107, v108, v109, v117, v119, v123,
        v127, v129, v131, v132;
    struct s_140648840_32 *v5, *v15;
    struct s_140648840_33 *v11;
    void *v12, *v14, *v17, *v20, *v38, *v64, *v83, *v86, *v90, *v91, *v94, *v95, *v99, *v104;
    struct s_140648840_34 *v16, *v18;
    uint32_t v19, v30, v31, v44, v46, v69, v71, v73, v75, v112, v114, v126;
    struct s_14062f970_1 *v41;
    struct s_140648840_37 *v43;
    struct s_140648840_38 *v57;
    struct s_140648840_39 *v63;
    struct s_140648840_41 *v66;
    struct s_140648840_42 *v68;
    struct s_140648840_44 *v111;
    struct s_140648840_45 *v118;
    struct s_140648840_46 *v121;
    struct s_140648840_47 *v122;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_bc[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x108_32 + a1->f0x148_32;
    if (v1 > (int32_t)a1->f0x10c_32) {
        a1->f0x10c_32 = v1;
        v2 = a1->f0x100_64;
        if (v2 != 0 || v1 >= 1) {
            a1->f0x100_64 = sub_140324c10(v2, (uint32_t)(v1 * 160), 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x148_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a1->f0x140_64 + v3);
            v6 = a1->f0x108_32;
            v7 = v6 + 1;
            a1->f0x108_32 = v7;
            v8 = a1->f0x10c_32;
            if (v7 > v8) {
                v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 160);
                a1->f0x10c_32 = v9;
                v10 = a1->f0x100_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a1->f0x100_64 = sub_140324c10(v10, (uint32_t)(v9 * 5) << 5, 8) /* likely */;
                }
            }
            v11 = (struct s_140648840_33 *)((int64_t)v6 * 160 + a1->f0x100_64);
            if (v11 != NULL) {
                v11->f0x0_64 = (uint64_t)v5;
                *(uint32_u *)((void *)v11 + 20) = v5->f0x228_32;
                v12 = (void *)v11 + 8;
                *(uint32_u *)v12 = v5->f0x158_32;
                *(uint32_u *)((void *)v11 + 100) = v5->f0xe2_8;
                v13 = v5->f0x158_32 - v5->f0x26c_32;
                *(uint32_u *)((void *)v11 + 108) = v13 < 1 ? 0 : v13;
                *(uint32_u *)((void *)v11 + 96) = 0;
                v14 = *(ptr_u *)&g_1424fdae0;
                if (v14 == NULL) {
                    *(uint64_u *)&g_1424fdae0 = sub_140753fa0(u"Engine");
                    sub_140754510();
                    v14 = *(ptr_u *)&g_1424fdae0;
                    if (v14 == NULL) {
                        v15 = v5;
                        goto L_b18;
                    }
                }
                v16 = (struct s_140648840_34 *)v5->f0x50_64;
                while (v16 != NULL) {
                    if (v16 == v14) {
                        v15 = v5;
                        goto L_b18;
                    }
                    v16 = (struct s_140648840_34 *)v16->f0x80_64;
                }
                v15 = NULL;
            L_b18:
                v17 = *(ptr_u *)&g_1424ff638;
                if (v17 == NULL) {
                    *(uint64_u *)&g_1424ff638 = sub_1408c05f0(u"Engine");
                    sub_1408c4180();
                    v17 = *(ptr_u *)&g_1424ff638;
                    if (v17 == NULL) goto L_b25;
                }
                v18 = (struct s_140648840_34 *)v5->f0x50_64;
                if (v18 == NULL) {
                    v5 = NULL;
                } else {
                    while (v18 != v17) {
                        v18 = (struct s_140648840_34 *)v18->f0x80_64;
                        if (v18 == NULL) {
                            v5 = NULL;
                            break;
                        }
                    }
                }
            L_b25:
                if (v15 == NULL || (v15->f0x280_8 & 1) == 0) {
                    if (v5 == NULL || (v5->f0x280_8 & 1) == 0) {
                        v19 = 0;
                    } else {
                        v19 = 8;
                    }
                } else {
                    v19 = 8;
                }
                v20 = (void *)v11 + 152;
                *(uint32_u *)v20 = ((*(uint32_u *)v20 & 0xfffffff7) | v19) & 0xfffffc0f;
                *(uint32_u *)((void *)v11 + 148) = 0x3f800000;
                *(uint64_u *)((void *)v11 + 128) = 0xc7efffffe0000000;
                *(uint64_u *)((void *)v11 + 136) = 0xc7efffffe0000000;
                *(uint32_u *)((void *)v11 + 144) = 0;
                v21 = 1;
                v22 = 36;
                do {
                    v23 = *(uint32_u *)v12;
                    *(uint32_u *)((void *)v11 + v22) = (uint32_t)sub_14058a180(v11->f0x0_64, (uint32_t)(v21 <= v23 ? v21 : v23));
                    v24 = v21 + 1;
                    v21 = v24;
                    v22 = v22 + 4;
                } while (v21 < 15);
                sub_140646e30(v11);
            }
            *(uint32_u *)(v11->f0x0_64 + 616) = a1->f0x108_32 - 1;
            v25 = v4 + 1;
            v3 = v3 + 8;
            v4 = v25;
        } while (v4 < (int32_t)a1->f0x148_32);
    }
    a1->f0x148_32 = 0;
    if (a1->f0x14c_32 != 0) {
        a1->f0x14c_32 = 0;
        v26 = a1->f0x140_64;
        if (v26 != 0) {
            a1->f0x140_64 = sub_140324c10(v26, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x98_32 >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            if (*(uint32_u *)(v27 + a1->f0x90_64 + 8) == 0) goto continue_b51;
            v29 = v28;
            v30 = v28 - 1;
            v27 = v27 - 96;
            if (v28 < v28 + 1) {
                sub_1402e23b0(v29 * 96 + (a1->f0x90_64 + 16));
            }
            v31 = a1->f0x98_32;
            v32 = v31 - v28 - 1;
            v33 = v32 > 0 ? 1 : v32;
            if (v33 != 0) {
                v34 = a1->f0x90_64;
                memcpy(v29 * 96 + v34, (int64_t)(int32_t)(v31 - v33) * 96 + v34, (int64_t)v33 * 96, v34) /* likely */;
            }
            a1->f0x98_32 = a1->f0x98_32 - 1;
            v35 = sub_1402d7bd0(a1->f0x98_32, a1->f0x9c_32, 96);
            if ((uint32_t)v35 == a1->f0x9c_32) {
                v28 = v30;
                goto continue_b51;
            }
            a1->f0x9c_32 = v35;
            v36 = a1->f0x90_64;
            if (v36 != 0 || (int32_t)v35 >= 1) {
                a1->f0x90_64 = sub_140324c10(v36, (uint32_t)(v35 * 3) << 5, 8) /* likely */;
                v28 = v30;
            } else {
                v28 = v30;
            }
        continue_b51:
            v37 = v28 + 1;
            v27 = v27 + 96;
            v28 = v37;
        } while (v28 < (int32_t)a1->f0x98_32);
    }
    local_d8 = (uint64_t)&a1->f0x150_64;
    local_d0 = 0;
    local_cc = 1;
    v38 = (void *)a1 + 352;
    local_c8 = (uint64_t)v38;
    local_c0 = 0xffffffff;
    *(uint64_u *)local_bc = 0;
    if (a1->f0x178_32 == 0) {
        v39 = 0;
    } else {
        sub_1402d86e0(&local_d0);
        v39 = *(uint32_u *)local_bc;
    }
    local_b0 = (uint64_t)&a1->f0x150_64;
    local_a8 = (uint64_t)&a1->f0x150_64;
    *(uint64_u *)local_a0 = 0;
    for (;;) {
        if (v39 < 0) break;
        if (v39 >= *(int32_u *)(local_c8 + 24)) break;
        v40 = *(uint64_u *)local_d8 + (int64_t)v39 * 24;
        v41 = *(ptr_u *)v40;
        v42 = *(uint64_u *)(v40 + 8);
        if ((uint32_t)(v42 >> 32) == 0) {
            sub_140642850((void *)a1 + 176, v41);
        } else {
            sub_14062f970(a1, v41, v42);
        }
        local_c0 = local_c0 & ~local_cc;
        sub_1402d86e0(&local_d0);
        v39 = *(uint32_u *)local_bc;
    }
    if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
        v43 = (struct s_140648840_37 *)local_a8;
        v44 = v43->f0x8_32 - v43->f0x34_32;
        if (v44 < 4) {
            v45 = 1;
        } else {
            v46 = v44 >> 1;
            v45 = (uint32_t)1 << ((uint8_t)((32 - clz32(v46 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v46 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v44 >= 1) {
            v47 = v43->f0x48_32;
            if (v47 != 0) {
                if (v47 >= v45 && v47 <= v45) goto L_b71;
            }
            v43->f0x48_32 = v45;
            sub_14030ce40(v43);
        }
    }
L_b71:
    a1->f0x158_32 = 0;
    if (a1->f0x15c_32 != 0) {
        a1->f0x15c_32 = 0;
        v48 = a1->f0x150_64;
        if (v48 != 0) {
            a1->f0x150_64 = sub_140324c10(v48, 0, 8) /* likely */;
        }
    }
    a1->f0x180_64 = 0;
    a1->f0x178_32 = 0;
    if (a1->f0x17c_32 != 0) {
        a1->f0x17c_32 = 0;
        sub_1402dae00(v38, 0);
    }
    v49 = a1->f0x198_32;
    if (v49 != 0) {
        if (v49 >= 1) {
            v50 = v49;
            v51 = 0;
            do {
                v52 = a1->f0x190_64;
                *(uint32_u *)(((v52 == 0 ? (uint64_t)a1 + 392 : 0) | v52) + ((((int64_t)v50 - 1) & v51) << 2)) = 0xffffffff;
                v53 = v51 + 1;
                v54 = a1->f0x198_32;
                v50 = v54;
                v51 = v53;
            } while (v51 < v50);
        }
    }
    shadow_1 = 0;
    if ((int32_t)a1->f0x1a8_32 >= 1) {
        local_98 = 0;
        v55 = 0;
        v56 = 0;
        do {
            v57 = *(ptr_u *)(v55 + a1->f0x1a0_64);
            v58 = a1->f0x98_32;
            v59 = v58 + 1;
            a1->f0x98_32 = v59;
            v60 = a1->f0x9c_32;
            if (v59 > v60) {
                v61 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 96);
                a1->f0x9c_32 = v61;
                v62 = a1->f0x90_64;
                if (v62 != 0 || (int32_t)v61 >= 1) {
                    a1->f0x90_64 = sub_140324c10(v62, (uint32_t)(v61 * 3) << 5, 8) /* likely */;
                }
            }
            v63 = (struct s_140648840_39 *)((int64_t)v58 * 96 + a1->f0x90_64);
            if (v63 != NULL) {
                *(ptr_u *)v63 = v57;
                *(uint32_u *)((void *)v63 + 8) = 0;
                shadow_3 = (uint64_t)&v63->f0x10_64;
                v63->f0x10_64 = 0;
                *(uint64_u *)((void *)v63 + 24) = 0;
                *(uint64_u *)((void *)v63 + 48) = 0;
                *(uint64_u *)((void *)v63 + 56) = 0;
                *(uint64_u *)((void *)v63 + 64) = 0;
                v63->f0x50_64 = 0;
                v63->f0x58_32 = 0;
            }
            v64 = (void *)v57 + 416;
            local_d8 = (uint64_t)v64;
            local_d0 = 0;
            local_cc = 1;
            local_c8 = (uint64_t)v57 + 432;
            local_c0 = 0xffffffff;
            *(uint64_u *)local_bc = 0;
            if (v57->f0x1c8_32 == 0) {
                v65 = 0;
            } else {
                sub_1402d86e0(&local_d0);
                v65 = *(uint32_u *)local_bc;
            }
            local_b0 = (uint64_t)v64;
            local_a8 = (uint64_t)v64;
            *(uint64_u *)local_a0 = 0;
            for (;;) {
                if (v65 < 0) break;
                if (v65 >= *(int32_u *)(local_c8 + 24)) break;
                v66 = *(ptr_u *)(*(uint64_u *)local_d8 + (int64_t)v65 * 24);
                if (v66 != NULL && (v66->f0x204_8 & 2) != 0 && (v66->f0x60_32 & 0x100) == 0 && (int32_t)v66->f0x158_32 > *(int32_u *)&g_1422c207c) {
                    v67 = (int64_t)(int32_t)v66->f0x268_32 * 160 + a1->f0x100_64 + 96;
                    *(uint32_u *)v67 = *(uint32_u *)v67 + 1;
                }
                local_c0 = local_c0 & ~local_cc;
                sub_1402d86e0(&local_d0);
                v65 = *(uint32_u *)local_bc;
            }
            if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
                v68 = (struct s_140648840_42 *)local_a8;
                v69 = v68->f0x8_32 - v68->f0x34_32;
                if (v69 < 4) {
                    v70 = 1;
                } else {
                    v71 = v69 >> 1;
                    v70 = (uint32_t)1 << ((uint8_t)((32 - clz32(v71 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v71 + 8)) << 26)) >> 31)) & 0x1f);
                }
                if ((int32_t)v69 >= 1) {
                    v72 = v68->f0x48_32;
                    if (v72 != 0) {
                        if (v72 >= v70 && v72 <= v70) goto L_b110;
                    }
                    v68->f0x48_32 = v70;
                    sub_14030ce40(v68);
                }
            }
        L_b110:
            if (a1->f0x1c0_32 == 0 && a1->f0x1bc_32 == 0) goto continue_b159;
            v73 = v57->f0x108_32 - v57->f0x134_32;
            sub_1402eba80((void *)v63 + 16, v73);
            if (v73 < 4) {
                v74 = 1;
            } else {
                v75 = v73 >> 1;
                v74 = (uint32_t)1 << ((uint8_t)((32 - clz32(v75 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v75 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v73 >= 1) {
                v76 = v63->f0x58_32;
                if (v76 != 0) {
                    if (v76 >= v74 && v76 <= v74) goto L_140649098;
                }
                v63->f0x58_32 = v74;
                sub_1402daf70((void *)v63 + 16);
                goto L_b124;
            }
        L_140649098:
            v77 = v63->f0x58_32;
            if (v77 != 0) {
                if (v77 >= 1) {
                    v78 = v77;
                    v79 = 0;
                    do {
                        v80 = v63->f0x50_64;
                        *(uint32_u *)(((v80 == 0 ? (uint64_t)v63 + 72 : 0) | v80) + ((((int64_t)v78 - 1) & v79) << 2)) = 0xffffffff;
                        v81 = v79 + 1;
                        v82 = v63->f0x58_32;
                        v78 = v82;
                        v79 = v81;
                    } while (v79 < v78);
                }
            }
        L_b124:
            v83 = (void *)v57 + 256;
            local_d8 = (uint64_t)v83;
            local_d0 = 0;
            local_cc = 1;
            local_c8 = (uint64_t)v57 + 272;
            local_c0 = 0xffffffff;
            *(uint64_u *)local_bc = 0;
            if (v57->f0x128_32 == 0) {
                v84 = 0;
            } else {
                sub_1402d86e0(&local_d0);
                v84 = *(uint32_u *)local_bc;
            }
            local_b0 = (uint64_t)v83;
            local_a8 = (uint64_t)v83;
            *(uint64_u *)local_a0 = 0;
            for (;;) {
                if (v84 < 0) break;
                if (v84 >= *(int32_u *)(local_c8 + 24)) break;
                v85 = (int64_t)v84 << 5;
                local_68 = v85;
                v86 = *(ptr_u *)local_d8;
                shadow_3 = (uint64_t)v86;
                v87 = *(uint64_u *)(v86 + v85);
                if (v87 == 0) goto continue_b146;
                local_90 = v87;
                local_88 = 0;
                local_78 = 0;
                local_80 = 0;
                local_70 = 0;
                sub_1404c8f00((void *)v63 + 16, &shadow_2, &local_90, 0);
                local_80 = 0;
                v88 = local_88;
                if (v88 != 0) {
                    sub_140324820(v88) /* likely */;
                }
                v89 = (int64_t)(int32_t)shadow_2 << 5;
                v90 = (void *)v63->f0x10_64;
                local_70 = 0;
                v91 = (void *)shadow_3;
                v92 = (int32_t)(*(uint32_u *)(v91 + v85 + 16) + 3) / 4;
                v93 = v89 + (uint64_t)v90;
                v94 = (void *)(v93 + 20);
                if (v92 > *(int32_u *)v94) {
                    *(uint32_u *)v94 = v92;
                    v95 = (void *)(v93 + 8);
                    v96 = *(uint64_u *)v95;
                    if (v96 != 0 || v92 >= 1) {
                        *(uint64_u *)v95 = sub_140324c10(v96, (uint32_t)(v92 * 80), 8) /* likely */;
                        v91 = (void *)shadow_3;
                    }
                }
                if (*(int32_u *)(v91 + v85 + 16) < 1) goto continue_b146;
                v97 = 0;
                v98 = 0;
                do {
                    if (((uint8_t)v97 & 3) != 0) goto continue_b145;
                    v99 = (void *)(v93 + 16);
                    v100 = *(uint32_u *)v99;
                    v101 = v100 + 1;
                    *(uint32_u *)v99 = v101;
                    v102 = *(uint32_u *)v94;
                    if (v101 > v102) {
                        v103 = sub_1402d7bd0((uint32_t)v101, (uint32_t)v102, 80);
                        *(uint32_u *)v94 = v103;
                        v104 = (void *)(v93 + 8);
                        v105 = *(uint64_u *)v104;
                        if (v105 != 0 || (int32_t)v103 >= 1) {
                            *(uint64_u *)v104 = sub_140324c10(v105, (uint32_t)(v103 * 5) << 4, 8) /* likely */;
                        }
                        v91 = (void *)shadow_3;
                    }
                    v106 = *(uint64_u *)(v93 + 8) + (int64_t)v100 * 80;
                    *(uint32_u *)v106 = 0x7f7fffff;
                    *(uint32_u *)(v106 + 4) = 0x7f7fffff;
                    *(uint32_u *)(v106 + 8) = 0x7f7fffff;
                    *(uint64_u *)(v106 + 12) = 0x7f7fffff;
                    *(uint64_u *)(v106 + 20) = 0;
                    *(uint64_u *)(v106 + 28) = 0;
                    *(uint64_u *)(v106 + 36) = 0;
                    *(uint64_u *)(v106 + 44) = 0;
                    *(uint64_u *)(v106 + 52) = 0;
                    *(uint64_u *)(v106 + 60) = 0;
                    *(uint64_u *)(v106 + 68) = 0;
                    *(uint32_u *)(v106 + 76) = 0;
                    v85 = local_68;
                continue_b145:
                    v107 = v85 + (uint64_t)v91;
                    v108 = *(uint64_u *)(v107 + 8) + v98;
                    v109 = (int64_t)(v97 / 4) * 80 + *(uint64_u *)(v93 + 8) + ((uint64_t)((uint32_t)v97 & 3) << 2);
                    *(uint32_u *)v109 = *(uint32_u *)v108;
                    *(uint32_u *)(v109 + 16) = *(uint32_u *)(v108 + 4);
                    *(uint32_u *)(v109 + 32) = *(uint32_u *)(v108 + 8);
                    *(uint32_u *)(v109 + 48) = *(uint32_u *)(v108 + 12);
                    *(uint32_u *)(v109 + 64) = *(uint32_u *)(v108 + 16);
                    v110 = v97 + 1;
                    v97 = v110;
                    v98 = v98 + 20;
                } while (v97 < *(int32_u *)(v107 + 16));
            continue_b146:
                local_c0 = local_c0 & ~local_cc;
                sub_1402d86e0(&local_d0);
                v84 = *(uint32_u *)local_bc;
            }
            a1 = (struct s_140648840_0 *)shadow_0;
            if (*(uint32_u *)local_a0 == 0) {
                v56 = shadow_1;
            } else {
                if (*(uint32_u *)&local_a0[4] != 0) {
                    v111 = (struct s_140648840_44 *)local_a8;
                    v112 = v111->f0x8_32 - v111->f0x34_32;
                    if (v112 < 4) {
                        v113 = 1;
                    } else {
                        v114 = v112 >> 1;
                        v113 = (uint32_t)1 << ((uint8_t)((32 - clz32(v114 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v114 + 8)) << 26)) >> 31)) & 0x1f);
                    }
                    if ((int32_t)v112 >= 1) {
                        v115 = v111->f0x48_32;
                        if (v115 != 0) {
                            if (v115 >= v113 && v115 <= v113) {
                                v56 = shadow_1;
                                goto continue_b159;
                            }
                        }
                        v111->f0x48_32 = v113;
                        sub_1402daf70(v111);
                        v56 = shadow_1;
                        goto continue_b159;
                    }
                }
                v56 = shadow_1;
            }
        continue_b159:
            v116 = v56 + 1;
            shadow_1 = v116;
            v55 = local_98 + 8;
            local_98 = v55;
            v56 = v116;
        } while (v56 < (int32_t)a1->f0x1a8_32);
    }
    a1->f0x1a8_32 = 0;
    if (a1->f0x1ac_32 != 0) {
        a1->f0x1ac_32 = 0;
        v117 = a1->f0x1a0_64;
        if (v117 != 0) {
            a1->f0x1a0_64 = sub_140324c10(v117, 0, 8) /* likely */;
        }
    }
    v118 = *(ptr_u *)&g_1424fb810;
    if (v118 != NULL) {
        if ((int32_t)v118->f0x768_32 >= 1) {
            v119 = 0;
            v120 = 0;
            do {
                v121 = *(ptr_u *)(v119 + v118->f0x760_64);
                if (v121 == NULL) goto continue_b170;
                v122 = (struct s_140648840_47 *)v121->f0x78_64;
                if (v122 == NULL) goto continue_b170;
                v123 = v122->f0x4b0_64;
                if (v123 != 0) {
                    VCALL(a1, 8)(a1, v123, a1->f0x1c8_32) /* likely */;
                    v118 = *(ptr_u *)&g_1424fb810;
                }
            continue_b170:
                v124 = v120 + 1;
                v119 = v119 + 8;
                v120 = v124;
            } while (v120 < (int32_t)v118->f0x768_32);
        }
    }
    if ((uint64_t)a1 == 0x1424fb480) {
        sub_140647a40(a1); return;
    }
    v125 = *(uint32_u *)&g_1424fb528;
    a1->f0xa8_32 = 0;
    v126 = a1->f0xac_32;
    if (v125 < 1) {
        if (v126 != 0) {
            a1->f0xac_32 = 0;
            v127 = a1->f0xa0_64;
            if (v127 != 0) {
                a1->f0xa0_64 = sub_140324c10(v127, 0, 8) /* likely */;
            }
        }
    } else {
        if (v126 != (uint32_t)v125) {
            a1->f0xac_32 = v125;
            a1->f0xa0_64 = sub_140324c10(a1->f0xa0_64, (uint32_t)(v125 << 5), 8) /* likely */;
        }
        v128 = *(uint64_u *)&g_1424fb528;
        if (v128 >= 1) {
            v129 = 0;
            v130 = 0;
            do {
                v131 = v129 + *(uint64_u *)&g_1424fb520;
                v132 = a1->f0xa0_64 + v129;
                *(uint128_u *)v132 = *(uint128_u *)v131;
                *(uint128_u *)(v132 + 16) = *(uint128_u *)(v131 + 16);
                v133 = v130 + 1;
                v128 = *(uint64_u *)&g_1424fb528;
                v129 = v129 + 32;
                v130 = v133;
            } while (v130 < v128);
        }
        a1->f0xa8_32 = v128;
    }
    sub_140647a40(a1); return;
}
