/* sub_140c216d0 @ 0x140c216d0
 * 2830 bytes, 187 blocks, 779 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ded50
 * calls:
 *   0x140c21737 sub_140b67870
 *   0x140c2175d sub_1403c4d50
 *   0x140c2178d sub_140396550
 *   0x140c217a0 sub_140324820
 *   0x140c217b6 sub_140324820
 *   0x140c2184c _wcsicmp (import)
 *   0x140c21860 _wcsicmp (import)
 *   0x140c218cc sub_140b67870
 *   0x140c218eb sub_1403c4d50
 *   0x140c2191b sub_140396550
 *   0x140c21932 sub_140324820
 *   0x140c2194c sub_140324820
 *   0x140c219b4 sub_1402d4070
 *   0x140c21a26 sub_1402d7bd0
 *   0x140c21a4c sub_140324c10
 *   0x140c21aab sub_1402d3fe0
 *   0x140c21ada sub_1402d7bd0
 *   0x140c21af8 sub_140324c10
 *   0x140c21b0c sub_140bdb180
 *   0x140c21b63 sub_140324820
 *   0x140c21ba6 memmove (import)
 *   0x140c21bba sub_1402d7bd0
 *   0x140c21bdd sub_140324c10
 *   0x140c21c50 sub_1402d4070
 *   0x140c21cfb sub_1402d3fe0
 *   0x140c21d73 sub_1402d4070
 *   0x140c21e07 sub_140324820
 *   0x140c21e4b memmove (import)
 *   0x140c21e5f sub_1402d7bd0
 *   0x140c21e82 sub_140324c10
 *   0x140c21f0e sub_140bdc6c0
 *   0x140c21f22 sub_140324820
 *   0x140c21f76 memmove (import)
 *   0x140c21f96 sub_1402d7bd0
 *   0x140c21fc7 sub_140324c10
 *   0x140c22042 sub_1402d7bd0
 *   0x140c2206a sub_140324c10
 *   0x140c220d6 sub_1402d3fe0
 *   0x140c220fe sub_140bda8d0
 *   0x140c2211d sub_140c10910
 *   0x140c22125 sub_140c3b6a0
 *   0x140c22146 (indirect)
 *   0x140c22164 sub_140bdc6c0
 *   0x140c22176 sub_140324820
 *   0x140c22191 sub_140324820
 *   0x140c221ae sub_140324820
 *   0x140c221be __security_check_cookie
 * structure: 89 ifs, 0 switches, 9 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d741f0 u"Beacon (%s) HandlePlayerLogout: %s"
 *   0x141d74260 u"Beacon (%s) HandlePlayerLogout: %s was party host. Splitting..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aff0 g_14250aff0 read 8
 * interface:
 *   signature: void sub_140c216d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c216d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_1) == 66, "");

struct s_140c216d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_0) == 224, "");

struct s_140c216d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_32) == 12, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140c216d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c216d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_34) == 12, "");

struct s_140c216d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_35) == 12, "");

struct s_140c216d0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_36) == 96, "");

struct s_140c216d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_37) == 208, "");

struct s_140c216d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c216d0_38) == 58, "");

// 0x140c216d0 sub_140c216d0 (2830 bytes)
// likely: that there is no result (heuristic)
void sub_140c216d0(struct s_140c216d0_0 *a1, struct s_140c216d0_1 *a2, uint32_t a3)
{
    uint32_t v1, v9, v11, v20, v42, v45, v47, v55, v91, v95, v110;
    struct s_140c216d0_32 *v2;
    uint64_t v3, v6, v7, v8, v13, v14, v18, v21, v25, v29, v31, v32, v33, v36, v38, v41, v43, v48, v49,
        v54, v56, v61, v67, v70, v71, v72, v73, v75, v79, v85, v88, v90, v92, v96, v97, v98, v100, v104,
        v105, v112, v113, v114, v116, v118, v119, v120, v123, v127, v128, v129, v135, v137, v138;
    struct s_1403c4d90_0 *v4;
    struct s_140c216d0_33 *v5;
    void *v10, *v15, *v17, *v34, *v39, *v44, *v50, *v51, *v52, *v74, *v77, *v81, *v87, *v99, *v102, *v115,
        *v130, *v131, *v132, *v133, *v134, *v136;
    int32_t v12, v35, v37, v46, v57, v58, v59, v60, v63, v64, v65, v66, v76, v78, v80, v82, v84, v101,
        v103, v106, v107, v108, v117, v121, v124, v125, v126;
    uint8_t v16, v40, v53, v89;
    bool v19, v22, v23, v24, v26, v27, v83;
    struct s_140c216d0_34 *v28;
    struct s_140c216d0_35 *v30;
    struct s_140c216d0_36 *v62;
    int64_t v68, v69, v86, v93, v94, v109, v111;
    struct s_140c216d0_38 *v122;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_68 = a3;
    local_90 = (uint64_t)a2;
    local_88 = (uint64_t)a1;
    local_48 = (uint64_t)a2;
    if (a2->f0x8_64 == 0) {
        v1 = a2->f0x38_32;
        if ((v1 == 0 ? 0 : v1 - 1) == 0 && a2->f0x0_64 == 0) goto L_b184;
    }
    v2 = (struct s_140c216d0_32 *)sub_140b67870(&local_78, a2);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    v4 = (void *)a1 + 132;
    v5 = (struct s_140c216d0_33 *)sub_1403c4d50(v4, &local_a8);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) HandlePlayerLogout: %s", v6, v3) /* likely */;
    *(uint64_u *)local_a0 = 0;
    v7 = local_a8;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_a8 = 0;
    }
    local_70 = 0;
    v8 = local_78;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_a8 = 0;
    *(uint32_u *)local_a0 = 0;
    *(uint32_u *)&local_a0[4] = 0;
    local_b8 = 0;
    if ((int32_t)a1->f0xd8_32 < 1) {
        v9 = 0;
        v10 = NULL;
        v11 = 0;
    } else {
        local_80 = 0;
        v12 = 0;
        v13 = 0;
        v11 = 0;
        do {
            local_60 = v12;
            v14 = v13 * 96 + a1->f0xd0_64;
            v15 = (void *)(v14 + 72);
            v16 = *(uint8_t *)v15;
            if (v16 == a2->f0x40_8) {
                v17 = (void *)(v14 + 73);
                if (*(uint8_t *)v17 == a2->f0x41_8) {
                    if (v16 == 2 || v16 == 3) {
                        if (*(uint64_u *)(v14 + 8) == 0 || a2->f0x0_64 == 0) {
                            v18 = *(uint64_u *)(v14 + 16);
                            if (v18 == 0) {
                                v19 = *(uint64_u *)(v14 + 8) == a2->f0x0_64;
                                v20 = v19;
                            } else {
                                v21 = a2->f0x8_64;
                                if (v21 == 0) {
                                    v22 = *(uint64_u *)(v14 + 8) == a2->f0x0_64;
                                    v20 = v22;
                                } else if (v18 != v21 || *(uint64_u *)(v14 + 24) != a2->f0x10_64) {
                                    v20 = 0;
                                } else {
                                    v20 = 1;
                                }
                            }
                        } else {
                            v23 = *(uint64_u *)(v14 + 8) == a2->f0x0_64;
                            v20 = v23;
                        }
                    } else if (v16 != 11) {
                        v24 = *(uint64_u *)(v14 + 8) == a2->f0x0_64;
                        v20 = v24;
                    } else {
                        if (a2->f0x38_32 == 0) {
                            v25 = (uint64_t)&g_141a682c0;
                        } else {
                            v25 = a2->f0x30_64;
                        }
                        if (*(uint32_u *)(v14 + 64) == 0) {
                            v26 = (uint32_t)_wcsicmp(&g_141a682c0, v25) /* likely */ == 0;
                            v20 = v26;
                        } else {
                            v27 = (uint32_t)_wcsicmp(*(uint64_u *)(v14 + 56), v25) /* likely */ == 0;
                            v20 = v27;
                        }
                    }
                    if (v20 != 0) {
                        v28 = (struct s_140c216d0_34 *)sub_140b67870(&local_78, a2);
                        if (v28->f0x8_32 == 0) {
                            v29 = (uint64_t)&g_141a682c0;
                        } else {
                            v29 = v28->f0x0_64;
                        }
                        v30 = (struct s_140c216d0_35 *)sub_1403c4d50(v4, &local_58);
                        if (v30->f0x8_32 == 0) {
                            v31 = (uint64_t)&g_141a682c0;
                        } else {
                            v31 = v30->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) HandlePlayerLogout: %s was party host. Splitting existing party.", v31, v29) /* likely */;
                        local_50 = 0;
                        v32 = local_58;
                        if (v32 != 0) {
                            sub_140324820(v32) /* likely */;
                            local_58 = 0;
                        }
                        local_70 = 0;
                        v33 = local_78;
                        if (v33 != 0) {
                            sub_140324820(v33) /* likely */;
                            local_78 = 0;
                        }
                        v34 = (void *)(v14 + 88);
                        v35 = *(uint32_u *)v34;
                        if (local_68 != 0) {
                            if (v35 < 1) {
                                v11 = 1;
                            } else {
                                v36 = 0;
                                v37 = 0;
                                do {
                                    v38 = *(uint64_u *)(v14 + 80) + v36;
                                    v39 = (void *)(v38 + 64);
                                    v40 = *(uint8_t *)v39;
                                    if (v40 == *(uint8_t *)v15 && *(uint8_t *)(v38 + 65) == *(uint8_t *)v17) {
                                        if (v40 == 2 || v40 == 3) {
                                            if (*(uint64_u *)v38 == 0 || *(uint64_u *)(v14 + 8) == 0) {
                                                v41 = *(uint64_u *)(v38 + 8);
                                                if (v41 == 0) {
                                                    v42 = *(uint64_u *)v38 == *(uint64_u *)(v14 + 8);
                                                } else {
                                                    v43 = *(uint64_u *)(v14 + 16);
                                                    if (v43 == 0) {
                                                        v42 = *(uint64_u *)v38 == *(uint64_u *)(v14 + 8);
                                                    } else if (v41 != v43 || *(uint64_u *)(v38 + 16) != *(uint64_u *)(v14 + 24)) {
                                                        v42 = 0;
                                                    } else {
                                                        v42 = 1;
                                                    }
                                                }
                                            } else {
                                                v42 = *(uint64_u *)v38 == *(uint64_u *)(v14 + 8);
                                            }
                                        } else if (v40 != 11) {
                                            v42 = *(uint64_u *)v38 == *(uint64_u *)(v14 + 8);
                                        } else {
                                            v42 = (uint32_t)sub_1402d4070(v38 + 48, v14 + 56);
                                        }
                                        if (v42 != 0) goto continue_b113;
                                    }
                                    v44 = (void *)(v38 + 8);
                                    if (*(uint64_u *)v44 == 0 && (v45 = *(uint32_u *)(v38 + 56), (v45 == 0 ? 0 : v45 - 1) == 0) && *(uint64_u *)v38 == 0) goto continue_b113;
                                    *(uint64_u *)(v14 + 8) = *(uint64_u *)v38;
                                    *(uint128_u *)(v14 + 16) = *(uint128_u *)v44;
                                    *(uint128_u *)(v14 + 32) = *(uint128_u *)(v38 + 24);
                                    *(uint64_u *)(v14 + 48) = *(uint64_u *)(v38 + 40);
                                    sub_1402d3fe0(v14 + 56, v38 + 48);
                                    *(uint8_t *)v15 = *(uint8_t *)v39;
                                    *(uint8_t *)v17 = *(uint8_t *)(v38 + 65);
                                    a2 = (struct s_140c216d0_1 *)local_90;
                                    v11 = 1;
                                    goto L_b118;
                                continue_b113:
                                    v46 = v37 + 1;
                                    v36 = v36 + 104;
                                    v37 = v46;
                                } while (v37 < *(int32_u *)v34);
                                a2 = (struct s_140c216d0_1 *)local_90;
                                v11 = 1;
                            }
                        } else {
                            local_b0 = 0;
                            if (v35 < 1) {
                                v11 = 1;
                            } else {
                                v47 = 0;
                                v48 = 0;
                                v49 = 0;
                                do {
                                    local_98 = v47;
                                    v50 = (void *)(v14 + 80);
                                    v51 = (void *)(*(uint64_u *)v50 + v48);
                                    v52 = v51 + 64;
                                    v53 = *(uint8_t *)v52;
                                    if (v53 == *(uint8_t *)v15 && *(uint8_t *)(v51 + 65) == *(uint8_t *)v17) {
                                        if (v53 == 2 || v53 == 3) {
                                            if (*(uint64_u *)v51 == 0 || *(uint64_u *)(v14 + 8) == 0) {
                                                v54 = *(uint64_u *)(v51 + 8);
                                                if (v54 == 0) {
                                                    v55 = *(uint64_u *)v51 == *(uint64_u *)(v14 + 8);
                                                } else {
                                                    v56 = *(uint64_u *)(v14 + 16);
                                                    if (v56 == 0) {
                                                        v55 = *(uint64_u *)v51 == *(uint64_u *)(v14 + 8);
                                                    } else if (v54 != v56 || *(uint64_u *)(v51 + 16) != *(uint64_u *)(v14 + 24)) {
                                                        v55 = 0;
                                                    } else {
                                                        v55 = 1;
                                                    }
                                                }
                                            } else {
                                                v55 = *(uint64_u *)v51 == *(uint64_u *)(v14 + 8);
                                            }
                                        } else if (v53 != 11) {
                                            v55 = *(uint64_u *)v51 == *(uint64_u *)(v14 + 8);
                                        } else {
                                            v55 = (uint32_t)sub_1402d4070(v51 + 48, v14 + 56);
                                        }
                                        if (v55 != 0) goto continue_b90;
                                    }
                                    v57 = *(uint32_u *)local_a0;
                                    v58 = v57 + 1;
                                    *(uint32_u *)local_a0 = v58;
                                    v59 = *(uint32_u *)&local_a0[4];
                                    if (v58 > v59) {
                                        v60 = (uint32_t)sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 96);
                                        *(uint32_u *)&local_a0[4] = v60;
                                        v61 = local_a8;
                                        if (v61 != 0 || v60 >= 1) {
                                            local_a8 = sub_140324c10(v61, (uint32_t)(v60 * 96), 8) /* likely */;
                                        }
                                    }
                                    v62 = (struct s_140c216d0_36 *)((int64_t)v57 * 96 + local_a8);
                                    if (v62 != NULL) {
                                        *(uint128_u *)v62 = 0;
                                        *(uint128_u *)((void *)v62 + 16) = 0;
                                        *(uint128_u *)((void *)v62 + 32) = 0;
                                        *(uint128_u *)&v62->f0x30_64 = 0;
                                        *(uint128_u *)((void *)v62 + 64) = 0;
                                        *(uint128_u *)&v62->f0x50_64 = 0;
                                    }
                                    v62->f0x8_64 = *(uint64_u *)v51;
                                    *(uint128_u *)((void *)v62 + 16) = *(uint128_u *)(v51 + 8);
                                    *(uint128_u *)((void *)v62 + 32) = *(uint128_u *)(v51 + 24);
                                    v62->f0x30_64 = *(uint64_u *)(v51 + 40);
                                    sub_1402d3fe0((void *)v62 + 56, v51 + 48);
                                    v62->f0x48_8 = *(uint8_t *)v52;
                                    v62->f0x49_8 = *(uint8_t *)(v51 + 65);
                                    v62->f0x0_32 = *(uint32_u *)v14;
                                    v63 = v62->f0x58_32;
                                    v64 = v63 + 1;
                                    v62->f0x58_32 = v64;
                                    v65 = v62->f0x5c_32;
                                    if (v64 > v65) {
                                        v66 = (uint32_t)sub_1402d7bd0((uint32_t)v64, (uint32_t)v65, 104);
                                        v62->f0x5c_32 = v66;
                                        v67 = v62->f0x50_64;
                                        if (v67 != 0 || v66 >= 1) {
                                            v62->f0x50_64 = sub_140324c10(v67, (uint32_t)(v66 * 104), 8) /* likely */;
                                        }
                                    }
                                    sub_140bdb180((int64_t)v63 * 104 + v62->f0x50_64, v51);
                                    local_64 = v47;
                                    v68 = local_b0;
                                    local_b0 = v68 - 1;
                                    v69 = (int32_t)(v47 + 1);
                                    if (v68 >= v69) {
                                        v70 = v47;
                                    } else {
                                        v71 = v68 * 104;
                                        v72 = v69 - v68;
                                        do {
                                            v73 = *(uint64_u *)v50 + v71;
                                            *(uint64_u *)(v73 + 56) = 0;
                                            v74 = (void *)(v73 + 48);
                                            v75 = *(uint64_u *)v74;
                                            if (v75 != 0) {
                                                sub_140324820(v75) /* likely */;
                                                *(uint64_u *)v74 = 0;
                                            }
                                            v71 = v71 + 104;
                                            v72 = v72 - 1;
                                        } while (v72 != 0);
                                        v70 = local_64;
                                    }
                                    v76 = ~local_98 + *(uint32_u *)v34;
                                    if (v76 != 0) {
                                        memmove((int64_t)(int32_t)v70 * 104 + *(uint64_u *)v50, (int64_t)(int32_t)(v70 + 1) * 104 + *(uint64_u *)v50, (int64_t)v76 * 104) /* likely */;
                                    }
                                    *(uint32_u *)v34 = *(uint32_u *)v34 - 1;
                                    v77 = (void *)(v14 + 92);
                                    v78 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v34, *(uint32_u *)v77, 104);
                                    if ((uint32_t)v78 != *(uint32_u *)v77) {
                                        *(uint32_u *)v77 = v78;
                                        v79 = *(uint64_u *)v50;
                                        if (v79 != 0 || v78 >= 1) {
                                            *(uint64_u *)v50 = sub_140324c10(v79, (uint32_t)(v78 * 104), 8) /* likely */;
                                        }
                                    }
                                    v47 = v47 - 1;
                                    v49 = local_b0;
                                    v48 = v48 - 104;
                                continue_b90:
                                    v80 = v47 + 1;
                                    v49 = v49 + 1;
                                    local_b0 = v49;
                                    v47 = v80;
                                    v48 = v48 + 104;
                                } while ((int32_t)v47 < *(int32_u *)v34);
                                a2 = (struct s_140c216d0_1 *)local_90;
                                v11 = 1;
                            }
                        }
                    }
                }
            }
        L_b118:
            v81 = (void *)(v14 + 88);
            v82 = *(uint32_u *)v81;
            if (v82 < 1) {
                v83 = v82 == 0;
            } else {
                v84 = 0;
                v85 = 0;
                v86 = 0;
                do {
                    local_98 = v84;
                    v87 = (void *)(v14 + 80);
                    v88 = *(uint64_u *)v87 + v85;
                    v89 = *(uint8_t *)(v88 + 64);
                    if (v89 != a2->f0x40_8 || *(uint8_t *)(v88 + 65) != a2->f0x41_8) goto continue_b149;
                    if (v89 == 2 || v89 == 3) {
                        if (*(uint64_u *)v88 == 0 || a2->f0x0_64 == 0) {
                            v90 = *(uint64_u *)(v88 + 8);
                            if (v90 == 0) {
                                v91 = *(uint64_u *)v88 == a2->f0x0_64;
                            } else {
                                v92 = a2->f0x8_64;
                                if (v92 == 0) {
                                    v91 = *(uint64_u *)v88 == a2->f0x0_64;
                                } else if (v90 != v92 || *(uint64_u *)(v88 + 16) != a2->f0x10_64) {
                                    v91 = 0;
                                } else {
                                    v91 = 1;
                                }
                            }
                        } else {
                            v91 = *(uint64_u *)v88 == a2->f0x0_64;
                        }
                    } else if (v89 != 11) {
                        v91 = *(uint64_u *)v88 == a2->f0x0_64;
                    } else {
                        v91 = (uint32_t)sub_1402d4070(v88 + 48, (void *)a2 + 48);
                    }
                    if (v91 == 0) goto continue_b149;
                    v93 = v86 - 1;
                    local_b0 = v93;
                    v94 = v84 + 1;
                    if (v86 >= v94) {
                        v95 = v84;
                    } else {
                        v96 = v86 * 104;
                        v97 = v94 - v86;
                        do {
                            v98 = *(uint64_u *)v87 + v96;
                            *(uint64_u *)(v98 + 56) = 0;
                            v99 = (void *)(v98 + 48);
                            v100 = *(uint64_u *)v99;
                            if (v100 != 0) {
                                sub_140324820(v100) /* likely */;
                                *(uint64_u *)v99 = 0;
                            }
                            v96 = v96 + 104;
                            v97 = v97 - 1;
                        } while (v97 != 0);
                        v95 = local_98;
                        v93 = local_b0;
                    }
                    v101 = *(uint32_u *)v81 + ~v95;
                    if (v101 != 0) {
                        memmove((int64_t)v84 * 104 + *(uint64_u *)v87, v94 * 104 + *(uint64_u *)v87, (int64_t)v101 * 104) /* likely */;
                    }
                    *(uint32_u *)v81 = *(uint32_u *)v81 - 1;
                    v102 = (void *)(v14 + 92);
                    v103 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v81, *(uint32_u *)v102, 104);
                    if ((uint32_t)v103 != *(uint32_u *)v102) {
                        *(uint32_u *)v102 = v103;
                        v104 = *(uint64_u *)v87;
                        if (v104 != 0 || v103 >= 1) {
                            *(uint64_u *)v87 = sub_140324c10(v104, (uint32_t)(v103 * 104), 8) /* likely */;
                        }
                    }
                    v105 = local_88 + 204;
                    *(uint32_u *)v105 = *(uint32_u *)v105 - 1;
                    v84 = v84 - 1;
                    v86 = v93;
                    v85 = v85 - 104;
                    a2 = (struct s_140c216d0_1 *)local_90;
                    v11 = 1;
                continue_b149:
                    v106 = v84 + 1;
                    v107 = *(uint32_u *)v81;
                    v84 = v106;
                    v85 = v85 + 104;
                    v86 = v86 + 1;
                } while (v84 < v107);
                v83 = v107 == 0;
            }
            a1 = (struct s_140c216d0_0 *)local_88;
            if (v83) {
                v108 = local_b8;
                v109 = local_80;
                v110 = v108 - 1;
                local_80 = v109 - 1;
                v111 = v108 + 1;
                if (v109 < v111) {
                    v112 = v109 * 96;
                    v113 = v111 - v109;
                    do {
                        v114 = a1->f0xd0_64 + v112;
                        sub_140bdc6c0(v114 + 80);
                        *(uint64_u *)(v114 + 64) = 0;
                        v115 = (void *)(v114 + 56);
                        v116 = *(uint64_u *)v115;
                        if (v116 != 0) {
                            sub_140324820(v116) /* likely */;
                            *(uint64_u *)v115 = 0;
                        }
                        v112 = v112 + 96;
                        v113 = v113 - 1;
                    } while (v113 != 0);
                }
                v117 = ~local_60 + a1->f0xd8_32;
                if (v117 != 0) {
                    v118 = a1->f0xd0_64;
                    memmove((int64_t)v108 * 96 + v118, v111 * 96 + v118, (int64_t)v117 * 96, v118) /* likely */;
                }
                a1->f0xd8_32 = a1->f0xd8_32 - 1;
                v119 = sub_1402d7bd0(a1->f0xd8_32, a1->f0xdc_32, 96);
                if ((uint32_t)v119 == a1->f0xdc_32) goto continue_b164;
                a1->f0xdc_32 = v119;
                v120 = a1->f0xd0_64;
                if (v120 != 0 || (int32_t)v119 >= 1) {
                    a1->f0xd0_64 = sub_140324c10(v120, (uint32_t)(v119 * 3) << 5, 8) /* likely */;
                }
            } else {
                v110 = local_b8;
            }
        continue_b164:
            v121 = v110 + 1;
            local_b8 = v121;
            v13 = local_80 + 1;
            local_80 = v13;
            v12 = v121;
            a2 = (struct s_140c216d0_1 *)local_90;
            v4 = (void *)a1 + 132;
        } while (v12 < (int32_t)a1->f0xd8_32);
        v9 = *(uint32_u *)local_a0;
        v10 = (void *)local_a8;
    }
    if ((int32_t)v9 >= 1) {
        v122 = v10 + 16;
        v123 = v9;
        do {
            v124 = a1->f0xd8_32;
            v125 = v124 + 1;
            a1->f0xd8_32 = v125;
            v126 = a1->f0xdc_32;
            if (v125 <= v126) goto continue_140c2207a;
            v127 = sub_1402d7bd0((uint32_t)v125, (uint32_t)v126, 96);
            a1->f0xdc_32 = v127;
            v128 = a1->f0xd0_64;
            if (v128 != 0 || (int32_t)v127 >= 1) {
                a1->f0xd0_64 = sub_140324c10(v128, (uint32_t)(v127 * 3) << 5, 8) /* likely */;
            }
        continue_140c2207a:
            v129 = (int64_t)v124 * 96 + a1->f0xd0_64;
            local_80 = v129;
            *(uint32_u *)v129 = *(uint32_u *)((void *)v122 - 16);
            v130 = (void *)(v129 + 8);
            local_88 = (uint64_t)v130;
            *(uint128_u *)v130 = 0;
            *(uint128_u *)(v129 + 24) = 0;
            *(uint128_u *)(v129 + 40) = 0;
            v131 = (void *)(v129 + 56);
            *(uint128_u *)v131 = 0;
            v132 = (void *)(v129 + 72);
            *(uint64_u *)v132 = 0;
            *(uint64_u *)v130 = *(uint64_u *)((void *)v122 - 8);
            *(uint128_u *)(v129 + 16) = *(uint128_u *)v122;
            *(uint128_u *)(v129 + 32) = *(uint128_u *)((void *)v122 + 16);
            *(uint64_u *)(v129 + 48) = v122->f0x20_64;
            sub_1402d3fe0(v131, (void *)v122 + 40);
            *(uint8_t *)v132 = v122->f0x38_8;
            *(uint8_t *)(v129 + 73) = v122->f0x39_8;
            v133 = (void *)(v129 + 80);
            local_88 = (uint64_t)v133;
            *(uint64_u *)v133 = 0;
            *(uint64_u *)(v129 + 88) = 0;
            sub_140bda8d0(v133, (void *)v122 + 64);
            v122 = (void *)v122 + 96;
            v123 = v123 - 1;
        } while (v123 != 0);
        v9 = *(uint32_u *)local_a0;
    }
    if (v11 != 0) {
        sub_140c10910(a1);
        sub_140c3b6a0(a1);
        VCALL(a1, 69)(a1, *(uint64_u *)&g_14250aff0, (void *)a1 + 256, 0, 0) /* likely */;
    }
    if ((int32_t)v9 >= 1) {
        v134 = v10 + 68;
        v135 = (int32_t)v9;
        do {
            sub_140bdc6c0(v134 + 12);
            *(uint64_u *)(v134 - 4) = 0;
            v136 = v134 - 12;
            v137 = *(uint64_u *)v136;
            if (v137 != 0) {
                sub_140324820(v137) /* likely */;
                *(uint64_u *)v136 = 0;
            }
            v134 = v134 + 96;
            v135 = v135 - 1;
        } while (v135 != 0);
    }
    if (v10 == NULL) {
        a2 = (struct s_140c216d0_1 *)local_90;
    } else {
        sub_140324820(v10) /* likely */;
        a2 = (struct s_140c216d0_1 *)local_90;
    }
L_b184:
    a2->f0x38_64 = 0;
    v138 = a2->f0x30_64;
    if (v138 != 0) {
        sub_140324820(v138) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
