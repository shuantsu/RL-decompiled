/* sub_14094ac30 @ 0x14094ac30
 * 2647 bytes, 139 blocks, 709 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094ac6b sub_140734dc0
 *   0x14094aca6 (indirect)
 *   0x14094acbf (indirect)
 *   0x14094acd4 sub_14077f060
 *   0x14094ad3b (indirect)
 *   0x14094ad6e sub_140784b40
 *   0x14094ada4 sub_1405bdc60
 *   0x14094add3 sub_140956650
 *   0x14094adf6 (indirect)
 *   0x14094ae40 sub_1406529b0
 *   0x14094aec5 sub_14043c8f0
 *   0x14094af16 sub_140324c10
 *   0x14094af41 sub_1402dae00
 *   0x14094af52 sub_1403340c0
 *   0x14094afc3 (indirect)
 *   0x14094b034 sub_1402d7bd0
 *   0x14094b054 sub_140324c10
 *   0x14094b09f sub_1402d7bd0
 *   0x14094b0b4 sub_1402dae00
 *   0x14094b16b sub_1403a3420
 *   0x14094b21b sub_1403340c0
 *   0x14094b411 sub_1406529b0
 *   0x14094b471 sub_1403a3420
 *   0x14094b538 memcpy (import)
 *   0x14094b551 sub_1402d7bd0
 *   0x14094b57b sub_140324c10
 *   0x14094b5bd sub_140324820
 *   0x14094b5e5 sub_140324c10
 *   0x14094b60a sub_1402dae00
 *   0x14094b619 sub_140324820
 *   0x14094b633 sub_140324820
 *   0x14094b641 sub_140790a50
 *   0x14094b65a sub_140324820
 *   0x14094b667 __security_check_cookie
 * structure: 75 ifs, 0 switches, 15 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14094ac30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14094ac30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* struct s_14094ac30_36 * */
    uint8_t _pad_0x370[48];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[76];
    uint32_t f0x3f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_2) == 1012, "");

struct s_14094ac30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_14094ac30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_0) == 144, "");

struct s_14094ac30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_32) == 104, "");

struct s_14094ac30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14094ac30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_33) == 1608, "");

struct s_14094ac30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[415];
    uint64_t f0x298_64; /* struct s_14094ac30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_34) == 672, "");

struct s_14094ac30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_35) == 1012, "");

struct s_1405bdc60_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ac30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[752];
    uint64_t f0x2f8_64; /* struct s_14094ac30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_36) == 768, "");

struct s_14094ac30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_37) == 132, "");

struct s_1406529b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ac30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_38) == 144, "");

struct s_14094ac30_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_39) == 16, "");

struct s_14094ac30_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_40) == 32, "");

struct s_14094ac30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_41) == 1228, "");

struct s_14094ac30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ac30_42) == 24, "");

// 0x14094ac30 sub_14094ac30 (2647 bytes)
// likely: that there is no result (heuristic)
void sub_14094ac30(struct s_14094ac30_0 *a1, uint32_t a2, struct s_14094ac30_2 *a3)
{
    int32_t v1, v4, v7, v9, v10, v15, v16, v19, v20, v22, v24, v27, v29, v30, v31, v33, v34, v35, v36,
        v41, v48, v53, v56, v63, v73, v79, v80, v82, v86, v87, v88, v90, v99, v104, v105, v111, v118,
        v120, v124, v125;
    struct s_14094ac30_34 *v2;
    uint64_t v3, v6, v17, v18, v21, v32, v38, v39, v40, v42, v43, v45, v49, v50, v51, v57, v64, v65, v67,
        v68, v69, v72, v74, v75, v85, v89, v92, v93, v100, v102, v107, v109, v110, v113, v114, v115, v116,
        v117, v123, v126;
    struct s_14094ac30_35 *v5;
    void *v8, *v12, *v44, *v76;
    uint32_t v11, v13, v14, v28, v37, v47, v52, v54, v55, v58, v59, v60, v61, v62, v70, v71, v78, v81,
        v94, v95, v96, v97, v98, v101, v103, v106, v108, v112;
    struct s_14094ac30_38 *v23;
    struct s_14094ac30_39 *v25;
    uint128_t v26;
    struct s_14094ac30_40 *v46;
    bool v66, v83;
    struct s_14094ac30_41 *v77;
    struct s_1406529b0_0 *v84;
    struct s_14094ac30_42 *v91;
    struct s_1405bdc60_0 *v119;
    struct s_14094ac30_36 *v121;
    struct s_14094ac30_37 *v122;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[16];
    uint32_t local_c0;
    uint8_t local_bc[8];
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_e0 = (uint64_t)a3;
    v1 = (uint32_t)sub_140734dc0(a3);
    if (v1 == 0 && (int32_t)a3->f0x3f0_32 <= v1) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1600);
    while (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 14)(v2) /* likely */ == 0 && (v2->f0xf8_8 & 0x10) == 0) {
            VCALL(v2, 247)(v2, a3) /* likely */;
        }
        v2 = (struct s_14094ac30_34 *)v2->f0x298_64;
    }
    sub_14077f060(a3);
    local_100 = 0;
    *(uint64_u *)local_f8 = 0;
    if ((int32_t)a1->f0x80_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x78_64);
            if ((uint64_t)v5 == local_e0 && a2 != 0) goto continue_b18;
            if ((int32_t)v5->f0x3f0_32 < 1) goto continue_b18;
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v5->f0x3e8_64);
                if (v8 != NULL) {
                    VCALL(v8, 200)(v8, &local_100, a2) /* likely */;
                }
                v9 = v7 + 1;
                v6 = v6 + 8;
                v7 = v9;
            } while (v7 < (int32_t)v5->f0x3f0_32);
        continue_b18:
            v10 = v4 + 1;
            v3 = v3 + 8;
            v4 = v10;
        } while (v4 < (int32_t)a1->f0x80_32);
        a3 = (struct s_14094ac30_2 *)local_e0;
    }
    sub_140784b40(&local_100, a2);
    if (a2 == 0) {
        if (*(int32_u *)local_f8 > 0 || (int32_t)a3->f0x3a0_32 >= 1) {
            *(ptr_u *)local_d0 = &local_98;
            local_98 = 0;
            *(uint64_u *)local_90 = 0;
            local_78 = 0;
            *(uint64_u *)local_70 = 0;
            *(uint64_u *)local_68 = 0;
            local_58 = 0;
            local_50 = 0;
            local_c0 = 0xffffffff;
            *(uint64_u *)local_bc = 0;
            local_b4 = 0;
            local_b0 = 0;
            local_a8 = (uint64_t)local_108;
            local_a0 = (uint64_t)local_108;
            sub_14043c8f0(&local_c0);
            v11 = *(uint32_u *)&local_bc[4];
            local_ec = v11;
            if (v11 == 0) {
                v12 = (void *)local_b0;
                v13 = *(uint32_u *)local_bc;
                local_f0 = v13;
                v14 = v11;
                v15 = v13;
                v16 = local_c0;
                do {
                    *(uint32_u *)local_90 = 0;
                    if (*(uint32_u *)&local_90[4] != 5008) {
                        *(uint32_u *)&local_90[4] = 5008;
                        local_98 = sub_140324c10(local_98, 0x27200, 8) /* likely */;
                    }
                    *(uint64_u *)local_68 = 0;
                    *(uint32_u *)local_70 = 0;
                    if (*(uint32_u *)&local_70[4] != 5024) {
                        *(uint32_u *)&local_70[4] = 5024;
                        sub_1402dae00(local_88, 0);
                    }
                    if ((uint32_t)sub_1403340c0(&local_98, 5008, 1) != 0) {
                        v17 = __clobbered_rdx;
                        v18 = __clobbered_r8;
                    } else {
                        v19 = local_50;
                        if (v19 == 0) {
                            v17 = __clobbered_rdx;
                            v18 = __clobbered_r8;
                        } else if (v19 < 1) {
                            v17 = __clobbered_rdx;
                            v18 = 0;
                        } else {
                            v20 = 0;
                            do {
                                v17 = ((int64_t)(int32_t)local_50 - 1) & v20;
                                v21 = local_58;
                                *(uint32_u *)(((v21 != 0 ? 0 : (uint64_t)local_60) | v21) + (v17 << 2)) = 0xffffffff;
                                v22 = v20 + 1;
                                v20 = v22;
                            } while (v20 < (int32_t)local_50);
                            v18 = (uint32_t)v22;
                        }
                    }
                    v23 = *(ptr_u *)&g_1424ffc98;
                    if (v14 == 0) {
                        v24 = 0;
                        do {
                            if (v24 > 4999) break;
                            v25 = (struct s_14094ac30_39 *)VCALL(v12, 201)(v12, v17, v18, v23) /* likely */;
                            if (v25 != NULL) {
                                if ((v25->f0xc_32 | v25->f0x8_32 | v25->f0x4_32 | v25->f0x0_32) != 0) {
                                    local_e8 = v24 + 1;
                                    v26 = *(uint128_u *)v25;
                                    *(uint128_u *)local_d0 = v26;
                                    local_b0 = (uint64_t)v12;
                                    v27 = *(uint32_u *)&local_68[4];
                                    if (v27 < 1) {
                                        v28 = *(uint32_u *)local_90;
                                        v29 = v28 + 1;
                                        *(uint32_u *)local_90 = v29;
                                        v30 = *(uint32_u *)&local_90[4];
                                        if (v29 > v30) {
                                            v31 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 32);
                                            *(uint32_u *)&local_90[4] = v31;
                                            v32 = local_98;
                                            if (v32 != 0 || v31 >= 1) {
                                                local_98 = sub_140324c10(v32, (uint32_t)(v31 << 5), 8) /* likely */;
                                            }
                                        }
                                        v33 = *(uint32_u *)local_70;
                                        v34 = v33 + 1;
                                        *(uint32_u *)local_70 = v34;
                                        v35 = *(uint32_u *)&local_70[4];
                                        if (v34 > v35) {
                                            v36 = (v35 + 31) / 32;
                                            v37 = (v33 + 32) / 32;
                                            if (v37 > 4) {
                                                v38 = sub_1402d7bd0(v37, (uint32_t)v36, 4);
                                                v39 = *(uint32_u *)local_70;
                                            } else {
                                                v38 = 4;
                                                v39 = (uint32_t)v34;
                                            }
                                            *(uint32_u *)&local_70[4] = (uint32_t)v38 << 5;
                                            sub_1402dae00(local_88, (uint32_t)(v39 - 1));
                                        }
                                        v40 = local_78;
                                        if (v33 > -1) {
                                            v41 = v33;
                                        } else {
                                            v41 = v33 + 31;
                                        }
                                        v42 = ((v40 != 0 ? 0 : (uint64_t)local_88) | v40) + ((int64_t)(v41 >> 5) << 2);
                                        *(uint32_u *)v42 = *(uint32_u *)v42 | shl32(1, (uint8_t)((uint32_t)v33 & 0x1f));
                                        v43 = v28;
                                        v44 = (void *)local_98;
                                        v26 = *(uint128_u *)local_d0;
                                    } else {
                                        v43 = *(int32_u *)local_68;
                                        v44 = (void *)local_98;
                                        *(uint32_u *)local_68 = *(uint32_u *)(v44 + (v43 << 5));
                                        *(uint32_u *)&local_68[4] = v27 - 1;
                                    }
                                    v45 = (int64_t)(int32_t)v43 << 5;
                                    v46 = v44 + v45;
                                    v47 = v43;
                                    if ((int32_t)v43 > -1) {
                                        v48 = v47;
                                    } else {
                                        v48 = v43 + 31;
                                    }
                                    v49 = (int64_t)(v48 >> 5) << 2;
                                    *(uint64_u *)local_d0 = v49;
                                    v50 = local_78;
                                    v51 = (v50 | (v50 != 0 ? 0 : (uint64_t)local_88)) + v49;
                                    v52 = (uint32_t)1 << ((uint8_t)v43 & 0x1f);
                                    local_d8 = v52;
                                    *(uint32_u *)v51 = *(uint32_u *)v51 | v52;
                                    if (v46 != NULL) {
                                        *(uint128_u *)v46 = v26;
                                        v46->f0x10_64 = local_b0;
                                        v46->f0x18_32 = 0xffffffff;
                                    }
                                    v53 = (uint32_t)sub_1403a3420(v46, 16, 0);
                                    local_d4 = v53;
                                    v54 = *(uint32_u *)local_90;
                                    if (v54 - *(uint32_u *)&local_68[4] == 1) {
                                        v55 = v54;
                                    } else {
                                        v56 = local_50;
                                        if (v56 != 0) {
                                            v57 = local_58;
                                            v58 = *(uint32_u *)(((v57 != 0 ? 0 : (uint64_t)local_60) | v57) + ((((int64_t)v56 - 1) & v53) << 2));
                                            v59 = v46->f0x0_32;
                                            v60 = v46->f0x4_32;
                                            v61 = v46->f0x8_32;
                                            v62 = v46->f0xc_32;
                                            v63 = v58;
                                            while (v63 != -1) {
                                                v64 = (int64_t)v63 << 5;
                                                v65 = v64 + local_98;
                                                if (((v62 ^ *(uint32_u *)(v65 + 12)) | (v61 ^ *(uint32_u *)(v65 + 8)) | (v60 ^ *(uint32_u *)(v65 + 4)) | (v59 ^ *(uint32_u *)v65)) != 0) goto continue_14094b201;
                                                v66 = v63 == -1;
                                                if (v66) {
                                                    v55 = v54;
                                                } else {
                                                    v67 = v64 + local_98;
                                                    *(uint128_u *)v67 = *(uint128_u *)v46;
                                                    *(uint64_u *)(v67 + 16) = v46->f0x10_64;
                                                    *(uint32_u *)(local_98 + v45) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                                                    *(uint32_u *)local_68 = v43;
                                                    *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                                                    v68 = local_78;
                                                    v69 = ((v68 != 0 ? 0 : (uint64_t)local_88) | v68) + *(uint64_u *)local_d0;
                                                    *(uint32_u *)v69 = *(uint32_u *)v69 & ~local_d8;
                                                    v55 = *(uint32_u *)local_90;
                                                    v47 = v63;
                                                }
                                                if (v66) goto L_b78;
                                                v24 = local_e8;
                                                goto L_b86;
                                            continue_14094b201:
                                                v70 = *(uint32_u *)(v65 + 24);
                                                v63 = v70;
                                            }
                                        }
                                        v55 = v54;
                                    }
                                L_b78:
                                    v71 = v55 - *(uint32_u *)&local_68[4];
                                    v72 = sub_1403340c0(&local_98, v71, 0);
                                    v24 = local_e8;
                                    if ((uint32_t)v72 == 0) {
                                        v73 = (local_50 - 1) & local_d4;
                                        v46->f0x1c_32 = v73;
                                        v74 = local_58;
                                        v46->f0x18_32 = *(uint32_u *)(((v74 != 0 ? 0 : (uint64_t)local_60) | v74) + ((((int64_t)(int32_t)local_50 - 1) & v73) << 2));
                                        v75 = local_58;
                                        *(uint32_u *)(((v75 != 0 ? 0 : (uint64_t)local_60) | v75) + ((((int64_t)(int32_t)local_50 - 1) & v73) << 2)) = v47;
                                    }
                                }
                            }
                        L_b86:
                            v23 = *(ptr_u *)&g_1424ffc98;
                            v76 = (void *)v23->f0x78_64;
                            v77 = *(ptr_u *)(v76 + ((int64_t)v15 << 3));
                            v18 = v77->f0x68_32;
                            if (local_ec != 0) {
                                v12 = NULL;
                                break;
                            }
                            v78 = *(uint32_u *)&g_1423c1738;
                            v17 = v16;
                            for (;;) {
                                for (;;) {
                                    if (v77->f0x4c8_32 == 0 || v78 != 0) {
                                        v79 = v16 + 1;
                                        v17 = v17 + 1;
                                        if (v79 < (int32_t)v18) {
                                            v16 = v79;
                                            goto L_b96;
                                        }
                                        v16 = v79;
                                    }
                                    v80 = v15 + 1;
                                    local_f0 = v80;
                                    if (v80 >= (int32_t)v23->f0x80_32) {
                                        local_f0 = 0;
                                        local_ec = 1;
                                        v81 = 1;
                                        v12 = NULL;
                                        v15 = 0;
                                        v16 = 0;
                                        goto break_b100;
                                    }
                                    v77 = *(ptr_u *)(v76 + ((int64_t)v80 << 3));
                                    v82 = v77->f0x68_32;
                                    if (v77->f0x4c8_32 != 0 && v78 == 0) {
                                        v18 = (uint32_t)v82;
                                        v15 = v80;
                                        break;
                                    }
                                    v83 = (uint64_t)v77 != v23->f0x88_64;
                                    if (v83 >= v82) {
                                        v16 = v83;
                                        v17 = v83;
                                        v18 = (uint32_t)v82;
                                        v15 = v80;
                                        break;
                                    }
                                    v17 = v83;
                                    v16 = v83;
                                    v18 = (uint32_t)v82;
                                    v15 = v80;
                                L_b96:
                                    v12 = *(ptr_u *)(v77->f0x60_64 + (v17 << 3));
                                    if (v12 != NULL) {
                                        v81 = local_ec;
                                        goto break_b100;
                                    }
                                }
                            }
                        break_b100:;
                        } while (v81 == 0);
                    }
                    if ((int32_t)v23->f0x80_32 >= 1) {
                        v84 = (struct s_1406529b0_0 *)local_e0;
                        v85 = 0;
                        v86 = 0;
                        do {
                            sub_1406529b0(*(uint64_u *)(v23->f0x78_64 + v85), 0, &local_98, v84);
                            v87 = v86 + 1;
                            v23 = *(ptr_u *)&g_1424ffc98;
                            v85 = v85 + 8;
                            v86 = v87;
                        } while (v86 < (int32_t)v23->f0x80_32);
                        v15 = local_f0;
                    }
                    v88 = *(uint32_u *)local_f8 - 1;
                    if (v88 < 0) goto continue_b122;
                    v89 = (int64_t)v88 << 3;
                    v90 = v88;
                    do {
                        v91 = *(ptr_u *)(v89 + local_100);
                        if (local_50 == 0) goto continue_b120;
                        v92 = sub_1403a3420((void *)v91 + 8, 16, 0);
                        v93 = local_58;
                        v94 = *(uint32_u *)(((v93 != 0 ? 0 : (uint64_t)local_60) | v93) + ((((int64_t)(int32_t)local_50 - 1) & (int32_t)v92) << 2));
                        if (v94 == -1) goto continue_b120;
                        v95 = v91->f0xc_32;
                        v96 = v91->f0x10_32;
                        v97 = v91->f0x8_32;
                        v98 = v91->f0x14_32;
                        v99 = v94;
                        for (;;) {
                            v100 = ((int64_t)v99 << 5) + local_98;
                            if (((v98 ^ *(uint32_u *)(v100 + 12)) | (v96 ^ *(uint32_u *)(v100 + 8)) | (v95 ^ *(uint32_u *)(v100 + 4)) | (v97 ^ *(uint32_u *)v100)) == 0) break;
                            v101 = *(uint32_u *)(v100 + 24);
                            if (v101 == -1) goto continue_b120;
                            v99 = v101;
                        }
                        v102 = v100 == 0 ? 0 : v100 + 16;
                        if (v102 == 0) goto continue_b120;
                        *(uint64_u *)*(uint64_u *)(v89 + local_100) = *(uint64_u *)v102;
                        v103 = *(uint32_u *)local_f8;
                        v104 = v103 - v90 - 1;
                        v105 = v104 > 0 ? 1 : v104;
                        if (v105 == 0) {
                            v106 = v103;
                        } else {
                            v107 = local_100;
                            memcpy(v107 + v89, v107 + ((int64_t)(int32_t)(v103 - v105) << 3), (int64_t)v105 << 3, v96) /* likely */;
                            v106 = *(uint32_u *)local_f8;
                        }
                        v108 = v106 - 1;
                        *(uint32_u *)local_f8 = v108;
                        v109 = sub_1402d7bd0(v108, *(uint32_u *)&local_f8[4], 8);
                        if ((uint32_t)v109 == *(uint32_u *)&local_f8[4]) goto continue_b120;
                        *(uint32_u *)&local_f8[4] = v109;
                        v110 = local_100;
                        if (v110 != 0 || (int32_t)v109 >= 1) {
                            local_100 = sub_140324c10(v110, (uint32_t)(v109 << 3), 8) /* likely */;
                        }
                    continue_b120:
                        v111 = v90 - 1;
                        v89 = v89 - 8;
                        v90 = v111;
                    } while (v90 > -1);
                    v15 = local_f0;
                continue_b122:
                    v112 = local_ec;
                    v14 = v112;
                } while (v14 == 0);
            }
            local_50 = 0;
            v113 = local_58;
            if (v113 != 0) {
                sub_140324820(v113) /* likely */;
                local_58 = 0;
            }
            *(uint32_u *)local_90 = 0;
            if (*(uint32_u *)&local_90[4] != 0) {
                *(uint32_u *)&local_90[4] = 0;
                v114 = local_98;
                if (v114 != 0) {
                    local_98 = sub_140324c10(v114, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)local_68 = 0;
            *(uint32_u *)local_70 = 0;
            if (*(uint32_u *)&local_70[4] != 0) {
                *(uint32_u *)&local_70[4] = 0;
                sub_1402dae00(local_88, 0);
            }
            v115 = local_78;
            if (v115 != 0) {
                sub_140324820(v115) /* likely */;
                local_78 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v116 = local_98;
            if (v116 != 0) {
                sub_140324820(v116) /* likely */;
            }
            a3 = (struct s_14094ac30_2 *)local_e0;
        }
        sub_140790a50(a3);
    } else {
        if (*(int32_u *)local_f8 >= 1) {
            v117 = 0;
            v118 = 0;
            do {
                v119 = *(ptr_u *)*(uint64_u *)(v117 + local_100);
                if (v119 == NULL) goto continue_14094adb9;
                if ((uint32_t)sub_1405bdc60(v119, a3) != 0) {
                    *(uint64_u *)*(uint64_u *)(v117 + local_100) = 0;
                }
            continue_14094adb9:
                v120 = v118 + 1;
                v117 = v117 + 8;
                v118 = v120;
            } while (v118 < *(int32_u *)local_f8);
        }
        sub_140956650(a1, a3);
        v121 = (struct s_14094ac30_36 *)a3->f0x368_64;
        while (v121 != NULL) {
            VCALL(v121, 222)(v121) /* likely */;
            v121 = (struct s_14094ac30_36 *)v121->f0x2f8_64;
        }
        v122 = *(ptr_u *)&g_1424ffc98;
        if ((int32_t)v122->f0x80_32 >= 1) {
            v123 = 0;
            v124 = 0;
            do {
                sub_1406529b0(*(uint64_u *)(v122->f0x78_64 + v123), 1, 0, a3);
                v125 = v124 + 1;
                v122 = *(ptr_u *)&g_1424ffc98;
                v123 = v123 + 8;
                v124 = v125;
            } while (v124 < (int32_t)v122->f0x80_32);
        }
    }
    *(uint64_u *)local_f8 = 0;
    v126 = local_100;
    if (v126 != 0) {
        sub_140324820(v126) /* likely */;
    }
    return;
}
