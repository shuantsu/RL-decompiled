/* sub_140d52ed0 @ 0x140d52ed0
 * 2309 bytes, 143 blocks, 616 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d52f0a sub_140d40b20
 *   0x140d52f26 sub_140396550
 *   0x140d52f4c sub_140396550
 *   0x140d52f6b sub_14094d1d0
 *   0x140d52f96 sub_14094d1d0
 *   0x140d52fab sub_140d2a3a0
 *   0x140d530a1 sub_140396550
 *   0x140d530fe sub_1402d7bd0
 *   0x140d53122 sub_140324c10
 *   0x140d5315a sub_1402d7bd0
 *   0x140d5317e sub_140324c10
 *   0x140d532ad sub_140396550
 *   0x140d532c3 sub_140324820
 *   0x140d53300 sub_140324c10
 *   0x140d5331e memcpy (import)
 *   0x140d5338d sub_140324c10
 *   0x140d533a9 memcpy (import)
 *   0x140d533c3 sub_140d19030
 *   0x140d53404 sub_140324c10
 *   0x140d53420 memcpy (import)
 *   0x140d5342f sub_140d18ee0
 *   0x140d53480 sub_1402d7bd0
 *   0x140d534a6 sub_140324c10
 *   0x140d534df sub_140b5cdf0
 *   0x140d53549 sub_140d18aa0
 *   0x140d53573 memmove (import)
 *   0x140d53588 sub_1402d7bd0
 *   0x140d535b2 sub_140324c10
 *   0x140d53620 sub_140396550
 *   0x140d5364d sub_140324c10
 *   0x140d5366b memcpy (import)
 *   0x140d536c5 _wcsicmp (import)
 *   0x140d536fb sub_140324820
 *   0x140d53714 sub_140324820
 *   0x140d53755 sub_140324820
 *   0x140d53767 sub_140324820
 *   0x140d5378a sub_140324820
 *   0x140d537c0 sub_140d3ece0
 * structure: 70 ifs, 0 switches, 10 loops, 9 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0d3b0 u"WriteOnlineStats: SessionHasStats is FALSE"
 *   0x141e0d410 u"WriteOnlineStats: Ignoring unknown player"
 *   0x141e0d470 u"Attempted to write stats for UID which is not the clients"
 *   0x141e0d4f0 u"WriteOnlineStats: Can't write leaderboard stats on server, V..."
 *   0x141e0d580 u"WriteOnlineStats: Can not write leaderboard stats without se..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140d52ed0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d18ee0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d52ed0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_2) == 64, "");

struct s_140d52ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64;
    uint8_t _pad_0x450[1296];
    uint64_t f0x960_64; /* pointer */
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[4];
    uint64_t f0x970_64; /* pointer */
    uint32_t f0x978_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_0) == 2428, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d52ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_32) == 1497, "");

struct s_140d52ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_33) == 1497, "");

struct s_140d52ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_34) == 180, "");

struct s_140d52ed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* pointer */
    uint32_t f0x918_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_35) == 2332, "");

struct s_140d52ed0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_36) == 120, "");

struct s_140d52ed0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_37) == 2328, "");

struct s_140d52ed0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52ed0_38) == 2412, "");

// 0x140d52ed0 sub_140d52ed0 (2309 bytes)
// likely: the result (heuristic)
int32_t sub_140d52ed0(struct s_140d52ed0_0 *a1, uint64_t a2, struct s_140d52ed0_2 *a3, uint64_t a4)
{
    struct s_14094d1d0_0 *v1;
    struct s_140d52ed0_32 *v2;
    uint8_t v3, v8, v11;
    uint32_t v4, v7, v16, v17, v19, v25, v40, v53, v54, v55, v58, v79, v81, v94;
    struct s_140d52ed0_34 *v5;
    int32_t v6, v9, v10, v12, v18, v21, v27, v28, v30, v35, v37, v43, v48, v60, v62, v63, v64, v65, v72,
        v78, v84, v86, v97;
    uint64_t v13, v15, v22, v23, v24, v29, v32, v34, v36, v41, v42, v49, v50, v51, v52, v56, v57, v66,
        v67, v68, v69, v70, v76, v80, v82, v83, v87, v89, v90, v91, v93, v95, v96, v98, v99, v100;
    struct s_140d52ed0_35 *v14;
    void *v20, *v26, *v31, *v33, *v44, *v45, *v47, *v61, *v71, *v74, *v75, *v77, *v88;
    int64_t v38, v39, v46;
    struct s_140d52ed0_36 *v59;
    struct s_140d52ed0_37 *v73;
    bool v85;
    struct s_140d52ed0_38 *v92;
    uint8_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    if ((uint32_t)sub_140d40b20(a1) != 0) {
        if (a3->f0x0_64 != 0) {
            v1 = *(ptr_u *)&g_1424ffc98;
            if (v1 != NULL) {
                v2 = (struct s_140d52ed0_32 *)sub_14094d1d0(v1, 0);
                if (v2 != NULL) {
                    v3 = v2->f0x5d8_8;
                    if (v3 == 2 || v3 == 1) {
                        v1 = *(ptr_u *)&g_1424ffc98;
                        goto L_b9;
                    }
                }
                v1 = *(ptr_u *)&g_1424ffc98;
            }
            if (a3->f0x0_64 != a1->f0x448_64) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Attempted to write stats for UID which is not the clients") /* likely */;
                v4 = 0;
                goto L_b138;
            }
        L_b9:
            local_d8 = *(uint8_t *)(sub_14094d1d0(v1, 0) + 1496);
            local_88 = sub_140d2a3a0(a1, a3);
            v5 = (struct s_140d52ed0_34 *)shadow_3;
            v6 = v5->f0x98_32;
            local_d0 = v6;
            v7 = v5->f0x88_32;
            local_cc = v7;
            local_b8 = 0;
            *(uint64_u *)local_b0 = 0;
            local_98 = 0;
            *(uint64_u *)local_90 = 0;
            v8 = local_d8;
            if (v8 == 1) {
                v9 = v7;
                v10 = v6;
                v11 = v8;
                v12 = 0;
                v13 = 0;
            } else if (v6 < 1) {
                v9 = v7;
                v10 = v6;
                v11 = v8;
                v12 = 0;
                v13 = 0;
            } else {
                v14 = (struct s_140d52ed0_35 *)shadow_0;
                if ((int32_t)v14->f0x918_32 < 1) {
                    v9 = v7;
                    v10 = v6;
                    v11 = v8;
                    v12 = 0;
                    v13 = 0;
                } else {
                    v15 = 0;
                    v16 = 0xffffffff;
                    v12 = 0;
                    v13 = 0;
                    v17 = 0;
                    v18 = 0;
                    v19 = 0;
                    v20 = NULL;
                    v21 = 0;
                    do {
                        v22 = v14->f0x910_64 + v15;
                        if (((*(uint8_t *)(v22 + 24) & 1) == 0 && *(int32_u *)(v22 + 16) < 1) || *(int32_u *)(v22 + 20) < 1) goto continue_b42;
                        v23 = v5->f0x90_64;
                        v24 = v23 + ((int64_t)(int32_t)v5->f0x98_32 << 2);
                        if (v23 >= v24) goto continue_b42;
                        v25 = *(uint32_u *)(v22 + 12);
                        v26 = (void *)v23;
                        while (*(uint32_u *)v26 != v25) {
                            v26 = v26 + 4;
                            if ((uint64_t)v26 >= v24) goto continue_b42;
                        }
                        if ((uint32_t)(((uint64_t)v26 - v23) >> 2) == -1) goto continue_b42;
                        if (v25 != v16) {
                            if (v12 >= 1) {
                                v27 = 0;
                                do {
                                    if (*(uint32_u *)v13 == v25) {
                                        v16 = v25;
                                        goto L_b37;
                                    }
                                    v28 = v27 + 1;
                                    v13 = v13 + 4;
                                    v27 = v28;
                                } while (v27 < v12);
                            }
                            v29 = v12;
                            v30 = v12 + 1;
                            *(uint32_u *)local_90 = v30;
                            if (v30 <= (int32_t)v17) {
                                v31 = (void *)local_98;
                                *(uint32_u *)(v31 + (v29 << 2)) = v25;
                                v16 = v25;
                            } else {
                                v32 = sub_1402d7bd0((uint32_t)v30, v17, 4);
                                *(uint32_u *)&local_90[4] = v32;
                                v33 = (void *)local_98;
                                if (v33 != NULL || (int32_t)v32 >= 1) {
                                    v33 = (void *)sub_140324c10(v33, (uint32_t)(v32 << 2), 8) /* likely */;
                                    local_98 = (uint64_t)v33;
                                }
                                v19 = *(uint32_u *)&local_b0[4];
                                v17 = v32;
                                *(uint32_u *)(v33 + (v29 << 2)) = v25;
                                v16 = v25;
                            }
                        }
                    L_b37:
                        v34 = v18;
                        v35 = v18 + 1;
                        *(uint32_u *)local_b0 = v35;
                        if (v35 <= (int32_t)v19) {
                            *(uint32_u *)(v20 + (v34 << 2)) = v21;
                            v5 = (struct s_140d52ed0_34 *)shadow_3;
                            v12 = *(uint32_u *)local_90;
                            v13 = local_98;
                            v18 = v35;
                        } else {
                            v36 = sub_1402d7bd0((uint32_t)v35, v19, 4);
                            *(uint32_u *)&local_b0[4] = v36;
                            if (v20 != NULL || (int32_t)v36 >= 1) {
                                v20 = (void *)sub_140324c10(v20, (uint32_t)(v36 << 2), 8) /* likely */;
                                local_b8 = (uint64_t)v20;
                                v19 = *(uint32_u *)&local_b0[4];
                                *(uint32_u *)(v20 + (v34 << 2)) = v21;
                                v5 = (struct s_140d52ed0_34 *)shadow_3;
                                v12 = *(uint32_u *)local_90;
                                v13 = local_98;
                                v18 = v35;
                            } else {
                                v19 = v36;
                                *(uint32_u *)(v20 + (v34 << 2)) = v21;
                                v5 = (struct s_140d52ed0_34 *)shadow_3;
                                v12 = *(uint32_u *)local_90;
                                v13 = local_98;
                                v18 = v35;
                            }
                        }
                    continue_b42:
                        v37 = v21 + 1;
                        v14 = (struct s_140d52ed0_35 *)shadow_0;
                        v15 = v15 + 28;
                        v21 = v37;
                    } while (v21 < (int32_t)v14->f0x918_32);
                    v9 = local_cc;
                    v10 = local_d0;
                    v11 = local_d8;
                }
                a1 = (struct s_140d52ed0_0 *)shadow_0;
            }
            v38 = v9;
            local_80 = v38;
            local_40 = v10;
            if (v10 >= 1) {
                local_48 = 0;
                v39 = 0;
                do {
                    v40 = *(uint32_u *)(v5->f0x90_64 + (v39 << 2));
                    if (v11 == 1) {
                        local_cc = 0;
                    } else {
                        v41 = v13 + ((int64_t)v12 << 2);
                        if (v13 >= v41) {
                            local_cc = 0;
                        } else {
                            v42 = v13;
                            while (*(uint32_u *)v42 != v40) {
                                v42 = v42 + 4;
                                if (v42 >= v41) {
                                    local_cc = 0;
                                    goto L_140d53236;
                                }
                            }
                            local_cc = 1;
                            if ((uint32_t)((v42 - v13) >> 2) == -1) {
                                local_cc = 0;
                            }
                        }
                    }
                L_140d53236:
                    v43 = a1->f0x978_32;
                    if (v43 >= 1) {
                        v44 = (void *)a1->f0x970_64;
                        v45 = v44;
                        v46 = 0;
                        do {
                            if (*(uint32_u *)v45 != v40) goto continue_140d53255;
                            v47 = v44 + v46 * 24;
                            v48 = *(uint32_u *)(v47 + 16);
                            local_c8 = 0;
                            *(uint32_u *)local_c0 = v48;
                            *(uint32_u *)&local_c0[4] = v48;
                            if (v48 < 1) {
                                v49 = 0;
                                v50 = 0;
                            } else {
                                v49 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                                local_c8 = v49;
                                v50 = v49;
                            }
                            if (v48 != 0) {
                                memcpy(v49, *(uint64_u *)(v47 + 8), (int64_t)v48 << 1) /* likely */;
                            }
                            v51 = (uint32_t)v48;
                            v38 = local_80;
                            v5 = (struct s_140d52ed0_34 *)shadow_3;
                            v52 = v48;
                            goto L_b59;
                        continue_140d53255:
                            v46 = v46 + 1;
                            v45 = v45 + 24;
                        } while (v46 < v43);
                    }
                    local_c8 = 0;
                    *(uint64_u *)local_c0 = 0;
                    v51 = 0;
                    v50 = 0;
                    v52 = 0;
                L_b59:
                    v53 = (uint32_t)v51 == 0 ? 0 : (uint32_t)(v51 - 1);
                    local_d0 = v53;
                    local_d4 = 0;
                    if (v53 == 0 || local_d8 != 1) {
                        if (v38 < 1) {
                            v54 = v53;
                            v55 = 0;
                        } else {
                            local_50 = v38;
                            v56 = 0;
                            v54 = v53;
                            do {
                                v57 = v5->f0x80_64 + v56;
                                v58 = *(uint32_u *)v57;
                                if (v54 == 0) {
                                    v59 = (struct s_140d52ed0_36 *)local_88;
                                    v60 = v59->f0x70_32;
                                    if (v60 >= 1) {
                                        v61 = (void *)v59->f0x68_64;
                                        v62 = 0;
                                        do {
                                            if (*(uint32_u *)v61 == v40 && *(uint32_u *)(v61 + 4) == v58) goto L_b92;
                                            v63 = v62 + 1;
                                            v61 = v61 + 24;
                                            v62 = v63;
                                        } while (v62 < v60);
                                    }
                                    v64 = v60 + 1;
                                    v59->f0x70_32 = v64;
                                    v65 = v59->f0x74_32;
                                    if (v64 > v65) {
                                        v66 = sub_1402d7bd0((uint32_t)v64, (uint32_t)v65, 24);
                                        v59 = (struct s_140d52ed0_36 *)local_88;
                                        v59->f0x74_32 = v66;
                                        v67 = v59->f0x68_64;
                                        if (v67 != 0 || (int32_t)v66 >= 1) {
                                            v68 = sub_140324c10(v67, (uint32_t)(v66 * 3) << 3, 8) /* likely */;
                                            v59 = (struct s_140d52ed0_36 *)local_88;
                                            v59->f0x68_64 = v68;
                                        }
                                    }
                                    v69 = (int64_t)v60 * 24;
                                    v70 = v59->f0x68_64 + v69;
                                    *(uint128_u *)v70 = 0;
                                    *(uint64_u *)(v70 + 16) = 0;
                                    v61 = (void *)(v59->f0x68_64 + v69);
                                    *(uint32_u *)v61 = v40;
                                    *(uint32_u *)(v61 + 4) = v58;
                                L_b92:
                                    v71 = (void *)(v57 + 8);
                                    sub_140b5cdf0(v61 + 8, v71);
                                    if (local_d8 == 1) {
                                        v5 = (struct s_140d52ed0_34 *)shadow_3;
                                        v50 = local_c8;
                                        a1 = (struct s_140d52ed0_0 *)shadow_0;
                                    } else if (local_cc == 0) {
                                        v5 = (struct s_140d52ed0_34 *)shadow_3;
                                        v50 = local_c8;
                                        a1 = (struct s_140d52ed0_0 *)shadow_0;
                                    } else {
                                        v72 = *(uint32_u *)local_b0;
                                        if (v72 < 1) {
                                            v5 = (struct s_140d52ed0_34 *)shadow_3;
                                            v50 = local_c8;
                                            a1 = (struct s_140d52ed0_0 *)shadow_0;
                                        } else {
                                            v73 = (struct s_140d52ed0_37 *)shadow_0;
                                            v74 = (void *)v73->f0x910_64;
                                            v75 = (void *)local_b8;
                                            v76 = 0;
                                            for (;;) {
                                                v77 = v74 + (int64_t)*(int32_u *)v75 * 28;
                                                if (*(uint32_u *)(v77 + 12) == v40 && *(uint32_u *)v77 == *(uint32_u *)v57) break;
                                                v78 = (uint32_t)v76 + 1;
                                                if (v78 >= v72) {
                                                    v5 = (struct s_140d52ed0_34 *)shadow_3;
                                                    v50 = local_c8;
                                                    a1 = (struct s_140d52ed0_0 *)shadow_0;
                                                    goto L_b107;
                                                }
                                                v75 = v75 + 4;
                                                v76 = (uint32_t)v78;
                                            }
                                            sub_140d18aa0(v73, v77, v71);
                                            v79 = v72 - (uint32_t)v76;
                                            if (v79 != 1) {
                                                v80 = local_b8;
                                                memmove(v80 + ((int64_t)(int32_t)v76 << 2), v80 + ((int64_t)(int32_t)(v76 + 1) << 2), (int64_t)(int32_t)(v79 - 1) << 2, v80) /* likely */;
                                            }
                                            v81 = v72 - 1;
                                            *(uint32_u *)local_b0 = v81;
                                            v82 = sub_1402d7bd0(v81, *(uint32_u *)&local_b0[4], 4);
                                            if ((uint32_t)v82 == *(uint32_u *)&local_b0[4]) {
                                                v5 = (struct s_140d52ed0_34 *)shadow_3;
                                                v50 = local_c8;
                                                a1 = (struct s_140d52ed0_0 *)shadow_0;
                                            } else {
                                                *(uint32_u *)&local_b0[4] = v82;
                                                v83 = local_b8;
                                                if (v83 != 0 || (int32_t)v82 >= 1) {
                                                    local_b8 = sub_140324c10(v83, (uint32_t)(v82 << 2), 8) /* likely */;
                                                    v5 = (struct s_140d52ed0_34 *)shadow_3;
                                                    v50 = local_c8;
                                                    a1 = (struct s_140d52ed0_0 *)shadow_0;
                                                } else {
                                                    v5 = (struct s_140d52ed0_34 *)shadow_3;
                                                    v50 = local_c8;
                                                    a1 = (struct s_140d52ed0_0 *)shadow_0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    local_78 = (uint64_t)&local_70;
                                    local_70 = 0;
                                    v84 = v52;
                                    local_68 = v52;
                                    local_64 = v52;
                                    v85 = (int32_t)v52 < 1;
                                    if (v85) {
                                        v86 = v84;
                                        v87 = 0;
                                    } else {
                                        v87 = sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
                                        local_70 = v87;
                                        v86 = local_68;
                                    }
                                    if (v86 != 0) {
                                        memcpy(v87, v50, (int64_t)v86 << 1) /* likely */;
                                    }
                                    v88 = (void *)(v57 + 8);
                                    a1 = (struct s_140d52ed0_0 *)shadow_0;
                                    sub_140d19030(a1, &local_70, v58, v88);
                                    v5 = (struct s_140d52ed0_34 *)shadow_3;
                                    if (*(uint32_u *)v57 == v5->f0xb0_32) {
                                        local_78 = (uint64_t)&local_60;
                                        local_60 = 0;
                                        local_58 = v52;
                                        local_54 = v52;
                                        if (v85) {
                                            v89 = 0;
                                        } else {
                                            v89 = sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
                                            local_60 = v89;
                                            v84 = local_58;
                                        }
                                        if (v84 != 0) {
                                            memcpy(v89, v50, (int64_t)v84 << 1) /* likely */;
                                        }
                                        sub_140d18ee0(a1, &local_60, v88);
                                        local_d4 = 1;
                                        v5 = (struct s_140d52ed0_34 *)shadow_3;
                                        v55 = 1;
                                        goto continue_b108;
                                    }
                                }
                            L_b107:
                                v55 = local_d4;
                            continue_b108:
                                v90 = local_50;
                                local_50 = v90 - 1;
                                v54 = local_d0;
                                v56 = v56 + 32;
                            } while (v90 != 1);
                            v38 = local_80;
                            v39 = local_48;
                        }
                        if (v54 != 0 && v38 >= 1 && v55 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"WriteOnlineStats: Can not write leaderboard stats without setting rank, ViewId: %i, RatingId: %i", v40, v5->f0xb0_32) /* likely */;
                            local_78 = (uint64_t)&local_a8;
                            local_a8 = 0;
                            *(uint32_u *)local_a0 = v52;
                            *(uint32_u *)&local_a0[4] = v52;
                            if ((int32_t)v52 < 1) {
                                v91 = 0;
                            } else {
                                v91 = sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
                                local_a8 = v91;
                                v52 = *(uint32_u *)local_a0;
                            }
                            if ((uint32_t)v52 != 0) {
                                memcpy(v91, v50, (int64_t)(int32_t)v52 << 1) /* likely */;
                                v52 = *(uint32_u *)local_a0;
                                v91 = local_a8;
                            }
                            local_78 = (uint64_t)&local_a8;
                            if ((int32_t)a1->f0x968_32 < 1) {
                                *(uint64_u *)local_a0 = 0;
                            } else {
                                v92 = (struct s_140d52ed0_38 *)shadow_0;
                                v93 = 0;
                                v94 = 0;
                                for (;;) {
                                    v95 = v93 + a1->f0x960_64;
                                    if (*(uint32_u *)(v95 + 8) == 0) {
                                        v96 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v96 = *(uint64_u *)v95;
                                    }
                                    if ((uint32_t)_wcsicmp(v96, (uint32_t)v52 != 0 ? v91 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                                        sub_140d3ece0((void *)a1 + 2400, v94, 1, 1);
                                        *(uint64_u *)local_a0 = 0;
                                        v91 = local_a8;
                                        goto L_b127;
                                    }
                                    v97 = v94 + 1;
                                    v91 = local_a8;
                                    if (v97 >= (int32_t)v92->f0x968_32) break;
                                    v52 = *(uint32_u *)local_a0;
                                    v93 = v93 + 40;
                                    v94 = v97;
                                }
                                *(uint64_u *)local_a0 = 0;
                            }
                        L_b127:
                            if (v91 != 0) {
                                sub_140324820(v91) /* likely */;
                                local_a8 = 0;
                            }
                        }
                        *(uint64_u *)local_c0 = 0;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                            local_c8 = 0;
                        }
                        a1 = (struct s_140d52ed0_0 *)shadow_0;
                    } else {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"WriteOnlineStats: Can't write leaderboard stats on server, ViewId: %i", v40) /* likely */;
                        *(uint64_u *)local_c0 = 0;
                        if (v50 != 0) {
                            sub_140324820(v50) /* likely */;
                            local_c8 = 0;
                        }
                    }
                    v39 = v39 + 1;
                    local_48 = v39;
                    v5 = (struct s_140d52ed0_34 *)shadow_3;
                    v11 = local_d8;
                    v12 = *(uint32_u *)local_90;
                    v13 = local_98;
                    v38 = local_80;
                } while (v39 < (int64_t)local_40);
            }
            v98 = local_98;
            if (v98 != 0) {
                sub_140324820(v98) /* likely */;
            }
            v99 = local_b8;
            if (v99 == 0) {
                a3 = (struct s_140d52ed0_2 *)shadow_2;
                v4 = 1;
            } else {
                sub_140324820(v99) /* likely */;
                a3 = (struct s_140d52ed0_2 *)shadow_2;
                v4 = 1;
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"WriteOnlineStats: Ignoring unknown player") /* likely */;
            v4 = 0;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"WriteOnlineStats: SessionHasStats is FALSE") /* likely */;
        v4 = 0;
    }
L_b138:
    a3->f0x38_64 = 0;
    v100 = a3->f0x30_64;
    if (v100 != 0) {
        sub_140324820(v100) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v4;
}
