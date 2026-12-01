/* sub_1400a4cc0 @ 0x1400a4cc0
 * 4870 bytes, 152 blocks, 963 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a6020, unwind sub_1400a6170, unwind sub_1400a6230, unwind sub_1400a6380, unwind sub_1400a64d0, unwind sub_1400a6620, unwind sub_1400a6770, unwind sub_1400a67d0 (+12)
 * calls:
 *   0x1400a4e70 sub_140092130
 *   0x1400a4eec class_141fff7e0::class_141fff7e0 (2)
 *   0x1400a5121 sub_140092130
 *   0x1400a514c sub_1400bdd20
 *   0x1400a520a free (import)
 *   0x1400a52ca sub_140092130
 *   0x1400a5316 sub_1400a8ed0
 *   0x1400a533c free (import)
 *   0x1400a536b class_141fff7e0::class_141fff7e0 (2)
 *   0x1400a5551 sub_140092130
 *   0x1400a55c3 sub_1400b21d0
 *   0x1400a55cf sub_1400a8ed0
 *   0x1400a568a free (import)
 *   0x1400a574a free (import)
 *   0x1400a575a sub_1400b08a0
 *   0x1400a5921 sub_140092130
 *   0x1400a594c sub_1400bdd20
 *   0x1400a5a0a free (import)
 *   0x1400a5aca sub_140092130
 *   0x1400a5b0f sub_1400a8ed0
 *   0x1400a5b35 free (import)
 *   0x1400a5c04 sub_140092130
 *   0x1400a5c5c sub_1400b21d0
 *   0x1400a5c69 sub_1400a8ed0
 *   0x1400a5d1a free (import)
 *   0x1400a5dda free (import)
 *   0x1400a5e9a free (import)
 *   0x1400a5ed3 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400a5fa1 free (import)
 * structure: 90 ifs, 0 switches, 21 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 *   0x14251de50 g_14251de50 arg
 *   0x14251de80 g_14251de80 arg
 * interface:
 *   signature: i64@rax sub_1400a4cc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400a4cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_32) == 16, "");

struct s_1400a4cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_33) == 16, "");

struct s_1400a4cc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_34) == 16, "");

struct s_1400a4cc0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_35) == 16, "");

struct s_1400a4cc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_36) == 16, "");

struct s_1400a4cc0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_37) == 16, "");

struct s_1400a4cc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_38) == 16, "");

struct s_1400a4cc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a4cc0_39) == 16, "");

// 0x1400a4cc0 sub_1400a4cc0 (4870 bytes)
// likely: the result (heuristic)
uint64_t sub_1400a4cc0(struct class_141fff7e0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v9, v11, v28, v32, v35, v38, v39, v40, v41, v59, v82, v98, v99;
    uint64_t v3, v6, v19, v20, v21, v24, v25, v30, v45, v46, v47, v50, v51, v52, v53, v54, v57, v58, v61,
        v62, v63, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v80, v81, v89, v90, v91, v94, v95,
        v101, v102, v103, v104, v105, v108, v109, v110, v111;
    uint16_t v4, v7, v13, v33, v83;
    int32_t v5, v12, v14, v15, v16, v17, v31, v34, v36, v37, v43, v44, v84, v85, v86, v87;
    bool v8;
    void *v10, *v22, *v23, *v29, *v48, *v49, *v55, *v56, *v64, *v65, *v71, *v72, *v78, *v79, *v92, *v93,
        *v100, *v106, *v107, *v112;
    struct s_1400a4cc0_36 *v18;
    struct s_1400a4cc0_37 *v26;
    struct s_1400a4cc0_38 *v27;
    struct s_1400a4cc0_35 *v42;
    struct s_1400a4cc0_39 *v60;
    struct s_1400a4cc0_32 *v88;
    struct s_1400a4cc0_33 *v96;
    struct s_1400a4cc0_34 *v97;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_160;
    uint8_t local_150[16];
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_130;
    uint8_t local_12c[4];
    uint64_t local_128;
    uint8_t local_118[16];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;

    local_b0 = 0xfffffffffffffffe;
    v1 = 0xffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint16_u *)(a2 + ((uint64_t)v2 << 1)) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    local_160 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_150 = 0x1fffffffffffffff;
    *(uint64_u *)&local_150[8] = 2;
    v3 = sub_140092130(16) /* likely */;
    local_140 = v3;
    local_138 = 0;
    *(uint128_u *)v3 = 0;
    if (v1 == -1) {
        class_141fff7e0__ctor_2(a1, &g_14251de50);
    } else {
        v4 = *(uint16_u *)(a2 + ((uint64_t)v1 << 1)) - 66;
        if (v4 > 45) {
            v5 = 10;
        } else {
            v6 = (uint64_t)v4 & 0x3f;
            if (lshr64(0x100000001, v6) & 1) {
                v5 = 2;
            } else if (lshr64(0x4000000040, v6) & 1) {
                v5 = 16;
            } else if (lshr64(0x200000002000, v6) & 1) {
                v5 = 8;
            } else {
                v5 = 10;
            }
        }
        v7 = *(uint16_u *)a2;
        *(uint32_u *)local_12c = v7;
        v8 = v7 == 45;
        v9 = v8 ? v1 : v2;
        v10 = (void *)(v7 != 45 ? (uint64_t)a2 : (uint64_t)a2 + 2);
        if (v9 < 3 || *(uint16_u *)(a2 + ((uint64_t)v8 << 1)) != 48 || ((uint32_t)*(uint16_u *)(v10 + 2) | 0x20) != 120) {
            v11 = v9;
        } else {
            v10 = v10 + 4;
            v5 = 16;
            v11 = v9 - 2;
        }
        local_c0 = (uint64_t)v10;
        local_1b8 = (uint64_t)a1;
        if (a3 != 1) {
            if (a3 != 0 || v5 != 16) {
                local_f8 = v5;
                for (;;) {
                    if ((int32_t)v11 < 1) break;
                    v12 = v11 - 1;
                    v13 = *(uint16_u *)(v10 + ((int64_t)v12 << 1));
                    if ((uint16_t)(v13 - 48) > 9) {
                        if ((uint16_t)(v13 - 97) > 5) {
                            v14 = (uint16_t)(v13 - 65) > 5 ? (uint32_t)v5 : (uint32_t)v13 - 55;
                            if (v14 >= v5) {
                                v11 = v12;
                                continue;
                            }
                            v15 = v14;
                        } else {
                            v16 = (uint32_t)v13 - 87;
                            if (v16 >= v5) {
                                v11 = v12;
                                continue;
                            }
                            v15 = v16;
                        }
                    } else {
                        v17 = (uint32_t)v13 - 48;
                        if (v17 >= v5) {
                            v11 = v12;
                            continue;
                        }
                        v15 = v17;
                    }
                    if (*(uint8_t *)&g_14251dd00 == 0) {
                        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
                        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
                        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
                        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
                        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
                        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
                        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
                        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
                        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
                        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
                        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
                        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
                        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
                        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
                        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
                        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
                        *(uint8_t *)&g_14251dd00 = 1;
                    }
                    local_f0 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e0 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e0[8] = 2;
                    v18 = (struct s_1400a4cc0_36 *)sub_140092130(16) /* likely */;
                    local_d0 = (uint64_t)v18;
                    local_c8 = 0;
                    v18->f0x0_64 = local_f8;
                    v18->f0x8_64 = 0;
                    sub_1400bdd20(&local_160, &local_f0);
                    local_f0 = (uint64_t)&g_141fff7e0;
                    v19 = *(uint64_u *)local_e0;
                    v20 = *(uint64_u *)&local_e0[8];
                    v21 = v19 < v20 ? v19 : v20;
                    v22 = (void *)local_d0;
                    if (v21 != 0) {
                        v23 = v22 + (v21 << 3);
                        v24 = v21 & 7;
                        v25 = v21;
                        while (v24 != 0) {
                            v25 = v25 - 1;
                            v23 = v23 - 8;
                            *(uint64_u *)v23 = 0;
                            v24 = v24 - 1;
                        }
                        if (v21 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v23 - 8) = 0;
                                *(uint64_u *)(v23 - 16) = 0;
                                *(uint64_u *)(v23 - 24) = 0;
                                *(uint64_u *)(v23 - 32) = 0;
                                *(uint64_u *)(v23 - 40) = 0;
                                *(uint64_u *)(v23 - 48) = 0;
                                *(uint64_u *)(v23 - 56) = 0;
                                v23 = v23 - 64;
                                *(uint64_u *)v23 = 0;
                                v25 = v25 - 8;
                            } while (v25 != 0);
                        }
                    }
                    free(v22) /* likely */;
                    if (*(uint8_t *)&g_14251dd00 == 0) {
                        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
                        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
                        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
                        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
                        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
                        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
                        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
                        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
                        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
                        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
                        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
                        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
                        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
                        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
                        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
                        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
                        *(uint8_t *)&g_14251dd00 = 1;
                    }
                    local_f0 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e0 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e0[8] = 2;
                    v26 = (struct s_1400a4cc0_37 *)sub_140092130(16) /* likely */;
                    local_d0 = (uint64_t)v26;
                    if (v15 < 0) {
                        local_c8 = 1;
                        v15 = -v15;
                    } else {
                        local_c8 = 0;
                    }
                    v26->f0x0_64 = v15;
                    v26->f0x8_64 = 0;
                    local_b8 = (uint64_t)v26;
                    sub_1400a8ed0(&local_160, &local_f0);
                    local_f0 = (uint64_t)&g_141fff7e0;
                    v27 = (struct s_1400a4cc0_38 *)local_b8;
                    v27->f0x8_64 = 0;
                    v27->f0x0_64 = 0;
                    free(v27) /* likely */;
                    v11 = v12;
                    v10 = (void *)local_c0;
                }
            } else {
                class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_f0, &g_14251de80);
                if (v11 != 0) {
                    v28 = 0;
                    v29 = (void *)local_c0;
                    v30 = 0;
                    v31 = 0;
                    v32 = 0;
                    for (;;) {
                        v33 = *(uint16_u *)(v29 + ((uint64_t)v28 << 1));
                        if ((uint16_t)(v33 - 48) > 9) {
                            if ((uint16_t)(v33 - 97) > 5) {
                                if ((uint16_t)(v33 - 65) > 5) goto L_b47;
                                v34 = (uint32_t)v33 - 55;
                                if (v34 > 15) goto L_b47;
                                v35 = v34;
                            } else {
                                v36 = (uint32_t)v33 - 87;
                                if (v36 > 15) goto L_b47;
                                v35 = v36;
                            }
                        } else {
                            v37 = (uint32_t)v33 - 48;
                            if (v37 > 15) goto L_b47;
                            v35 = v37;
                        }
                        v38 = (uint32_t)v30 == 0 ? v35 : (uint32_t)v31;
                        v39 = v30 + 1;
                        v40 = (uint32_t)v30 != 0 ? v35 : v32;
                        if (v39 != 2) {
                            v41 = v28 + 1;
                            if (v41 < v11) {
                                v28 = v41;
                                v30 = v39;
                                v31 = v38;
                                v32 = v40;
                                continue;
                            }
                            v30 = v39;
                            v31 = v38;
                            break;
                        }
                        if (*(uint8_t *)&g_14251dd00 == 0) {
                            *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
                            *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
                            *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
                            *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
                            *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
                            *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
                            *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
                            *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
                            *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
                            *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
                            *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
                            *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
                            *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
                            *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
                            *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
                            *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
                            *(uint8_t *)&g_14251dd00 = 1;
                        }
                        local_128 = (uint64_t)&g_141fff7e0;
                        *(uint64_u *)local_118 = 0x1fffffffffffffff;
                        *(uint64_u *)&local_118[8] = 2;
                        v42 = (struct s_1400a4cc0_35 *)sub_140092130(16) /* likely */;
                        v43 = (v38 << 4) | v40;
                        local_108 = (uint64_t)v42;
                        if (v43 < 0) {
                            local_100 = 1;
                            v44 = -v43;
                        } else {
                            local_100 = 0;
                            v44 = v43;
                        }
                        v42->f0x0_64 = v44;
                        local_b8 = (uint64_t)v42;
                        v42->f0x8_64 = 0;
                        local_198 = 2;
                        local_1a0 = 0x1fffffffffffffff;
                        sub_1400b21d0(&local_f0, &local_190, &local_128);
                        sub_1400a8ed0(&local_160, &local_190);
                        local_190 = (uint64_t)&g_141fff7e0;
                        v45 = local_180;
                        v46 = local_178;
                        v47 = v45 < v46 ? v45 : v46;
                        v48 = (void *)local_170;
                        if (v47 != 0) {
                            v49 = v48 + (v47 << 3);
                            v50 = v47 & 7;
                            v51 = v47;
                            while (v50 != 0) {
                                v51 = v51 - 1;
                                v49 = v49 - 8;
                                *(uint64_u *)v49 = 0;
                                v50 = v50 - 1;
                            }
                            if (v47 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v49 - 8) = 0;
                                    *(uint64_u *)(v49 - 16) = 0;
                                    *(uint64_u *)(v49 - 24) = 0;
                                    *(uint64_u *)(v49 - 32) = 0;
                                    *(uint64_u *)(v49 - 40) = 0;
                                    *(uint64_u *)(v49 - 48) = 0;
                                    *(uint64_u *)(v49 - 56) = 0;
                                    v49 = v49 - 64;
                                    *(uint64_u *)v49 = 0;
                                    v51 = v51 - 8;
                                } while (v51 != 0);
                            }
                        }
                        free(v48) /* likely */;
                        local_128 = (uint64_t)&g_141fff7e0;
                        v52 = *(uint64_u *)local_118;
                        v53 = *(uint64_u *)&local_118[8];
                        v54 = v52 < v53 ? v52 : v53;
                        v55 = (void *)local_b8;
                        if (v54 != 0) {
                            v56 = v55 + (v54 << 3);
                            v57 = v54 & 7;
                            v58 = v54;
                            while (v57 != 0) {
                                v58 = v58 - 1;
                                v56 = v56 - 8;
                                *(uint64_u *)v56 = 0;
                                v57 = v57 - 1;
                            }
                            if (v54 - 1 < 7) {
                                v54 = v58;
                            } else {
                                for (;;) {
                                    *(uint64_u *)(v56 - 8) = 0;
                                    *(uint64_u *)(v56 - 16) = 0;
                                    *(uint64_u *)(v56 - 24) = 0;
                                    *(uint64_u *)(v56 - 32) = 0;
                                    *(uint64_u *)(v56 - 40) = 0;
                                    *(uint64_u *)(v56 - 48) = 0;
                                    *(uint64_u *)(v56 - 56) = 0;
                                    v56 = v56 - 64;
                                    *(uint64_u *)v56 = 0;
                                    v54 = v58 - 8;
                                    if (v58 != 8) {
                                        v58 = v54;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        free(v55, v54) /* likely */;
                        sub_1400b08a0(&local_f0, 8);
                        v29 = (void *)local_c0;
                        v30 = 0;
                        v31 = v38;
                        v32 = v40;
                    L_b47:
                        v59 = v28 + 1;
                        if (v59 >= v11) break;
                        v28 = v59;
                    }
                } else {
                    v30 = 0;
                    v31 = 0;
                }
                if ((uint32_t)v30 == 1) {
                    if (*(uint8_t *)&g_14251dd00 == 0) {
                        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
                        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
                        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
                        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
                        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
                        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
                        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
                        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
                        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
                        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
                        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
                        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
                        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
                        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
                        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
                        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
                        *(uint8_t *)&g_14251dd00 = 1;
                    }
                    local_128 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_118 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_118[8] = 2;
                    v60 = (struct s_1400a4cc0_39 *)sub_140092130(16) /* likely */;
                    local_108 = (uint64_t)v60;
                    if (v31 < 0) {
                        local_100 = 1;
                        v31 = -v31;
                    } else {
                        local_100 = 0;
                    }
                    v60->f0x0_64 = v31;
                    local_c0 = (uint64_t)v60;
                    v60->f0x8_64 = 0;
                    local_1a8 = 2;
                    local_1b0 = 0x1fffffffffffffff;
                    sub_1400b21d0(&local_128, &local_190, &local_f0);
                    sub_1400a8ed0(&local_160, &local_190);
                    local_190 = (uint64_t)&g_141fff7e0;
                    v61 = local_180;
                    v62 = local_178;
                    v63 = v61 < v62 ? v61 : v62;
                    v64 = (void *)local_170;
                    if (v63 != 0) {
                        v65 = v64 + (v63 << 3);
                        v66 = v63 & 7;
                        v67 = v63;
                        while (v66 != 0) {
                            v67 = v67 - 1;
                            v65 = v65 - 8;
                            *(uint64_u *)v65 = 0;
                            v66 = v66 - 1;
                        }
                        if (v63 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v65 - 8) = 0;
                                *(uint64_u *)(v65 - 16) = 0;
                                *(uint64_u *)(v65 - 24) = 0;
                                *(uint64_u *)(v65 - 32) = 0;
                                *(uint64_u *)(v65 - 40) = 0;
                                *(uint64_u *)(v65 - 48) = 0;
                                *(uint64_u *)(v65 - 56) = 0;
                                v65 = v65 - 64;
                                *(uint64_u *)v65 = 0;
                                v67 = v67 - 8;
                            } while (v67 != 0);
                        }
                    }
                    free(v64) /* likely */;
                    local_128 = (uint64_t)&g_141fff7e0;
                    v68 = *(uint64_u *)local_118;
                    v69 = *(uint64_u *)&local_118[8];
                    v70 = v68 < v69 ? v68 : v69;
                    v71 = (void *)local_c0;
                    if (v70 != 0) {
                        v72 = v71 + (v70 << 3);
                        v73 = v70 & 7;
                        v74 = v70;
                        while (v73 != 0) {
                            v74 = v74 - 1;
                            v72 = v72 - 8;
                            *(uint64_u *)v72 = 0;
                            v73 = v73 - 1;
                        }
                        if (v70 - 1 < 7) {
                            v70 = v74;
                        } else {
                            for (;;) {
                                *(uint64_u *)(v72 - 8) = 0;
                                *(uint64_u *)(v72 - 16) = 0;
                                *(uint64_u *)(v72 - 24) = 0;
                                *(uint64_u *)(v72 - 32) = 0;
                                *(uint64_u *)(v72 - 40) = 0;
                                *(uint64_u *)(v72 - 48) = 0;
                                *(uint64_u *)(v72 - 56) = 0;
                                v72 = v72 - 64;
                                *(uint64_u *)v72 = 0;
                                v70 = v74 - 8;
                                if (v74 != 8) {
                                    v74 = v70;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    free(v71, v70) /* likely */;
                }
                local_f0 = (uint64_t)&g_141fff7e0;
                v75 = *(uint64_u *)local_e0;
                v76 = *(uint64_u *)&local_e0[8];
                v77 = v75 < v76 ? v75 : v76;
                v78 = (void *)local_d0;
                if (v77 != 0) {
                    v79 = v78 + (v77 << 3);
                    v80 = v77 & 7;
                    v81 = v77;
                    while (v80 != 0) {
                        v81 = v81 - 1;
                        v79 = v79 - 8;
                        *(uint64_u *)v79 = 0;
                        v80 = v80 - 1;
                    }
                    if (v77 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v79 - 8) = 0;
                            *(uint64_u *)(v79 - 16) = 0;
                            *(uint64_u *)(v79 - 24) = 0;
                            *(uint64_u *)(v79 - 32) = 0;
                            *(uint64_u *)(v79 - 40) = 0;
                            *(uint64_u *)(v79 - 48) = 0;
                            *(uint64_u *)(v79 - 56) = 0;
                            v79 = v79 - 64;
                            *(uint64_u *)v79 = 0;
                            v81 = v81 - 8;
                        } while (v81 != 0);
                    }
                }
                free(v78) /* likely */;
            }
        } else {
            local_f8 = v5;
            local_130 = v5;
            if (v11 != 0) {
                v82 = 0;
                do {
                    v83 = *(uint16_u *)(v10 + ((uint64_t)v82 << 1));
                    if ((uint16_t)(v83 - 48) > 9) {
                        if ((uint16_t)(v83 - 97) > 5) {
                            v84 = (uint16_t)(v83 - 65) > 5 ? (uint32_t)v5 : (uint32_t)v83 - 55;
                            if (v84 >= v5) goto continue_b20;
                            v85 = v84;
                        } else {
                            v86 = (uint32_t)v83 - 87;
                            if (v86 >= v5) goto continue_b20;
                            v85 = v86;
                        }
                    } else {
                        v87 = (uint32_t)v83 - 48;
                        if (v87 >= v5) goto continue_b20;
                        v85 = v87;
                    }
                    if (*(uint8_t *)&g_14251dd00 == 0) {
                        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
                        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
                        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
                        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
                        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
                        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
                        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
                        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
                        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
                        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
                        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
                        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
                        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
                        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
                        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
                        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
                        *(uint8_t *)&g_14251dd00 = 1;
                    }
                    local_f0 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e0 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e0[8] = 2;
                    v88 = (struct s_1400a4cc0_32 *)sub_140092130(16) /* likely */;
                    local_d0 = (uint64_t)v88;
                    local_c8 = 0;
                    v88->f0x0_64 = local_f8;
                    v88->f0x8_64 = 0;
                    sub_1400bdd20(&local_160, &local_f0);
                    local_f0 = (uint64_t)&g_141fff7e0;
                    v89 = *(uint64_u *)local_e0;
                    v90 = *(uint64_u *)&local_e0[8];
                    v91 = v89 < v90 ? v89 : v90;
                    v92 = (void *)local_d0;
                    if (v91 != 0) {
                        v93 = v92 + (v91 << 3);
                        v94 = v91 & 7;
                        v95 = v91;
                        while (v94 != 0) {
                            v95 = v95 - 1;
                            v93 = v93 - 8;
                            *(uint64_u *)v93 = 0;
                            v94 = v94 - 1;
                        }
                        if (v91 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v93 - 8) = 0;
                                *(uint64_u *)(v93 - 16) = 0;
                                *(uint64_u *)(v93 - 24) = 0;
                                *(uint64_u *)(v93 - 32) = 0;
                                *(uint64_u *)(v93 - 40) = 0;
                                *(uint64_u *)(v93 - 48) = 0;
                                *(uint64_u *)(v93 - 56) = 0;
                                v93 = v93 - 64;
                                *(uint64_u *)v93 = 0;
                                v95 = v95 - 8;
                            } while (v95 != 0);
                        }
                    }
                    free(v92) /* likely */;
                    if (*(uint8_t *)&g_14251dd00 == 0) {
                        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
                        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
                        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
                        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
                        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
                        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
                        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
                        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
                        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
                        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
                        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
                        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
                        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
                        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
                        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
                        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
                        *(uint8_t *)&g_14251dd00 = 1;
                    }
                    local_f0 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e0 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e0[8] = 2;
                    v96 = (struct s_1400a4cc0_33 *)sub_140092130(16) /* likely */;
                    v5 = local_130;
                    local_d0 = (uint64_t)v96;
                    if (v85 < 0) {
                        local_c8 = 1;
                        v85 = -v85;
                    } else {
                        local_c8 = 0;
                    }
                    v96->f0x0_64 = v85;
                    v96->f0x8_64 = 0;
                    local_b8 = (uint64_t)v96;
                    sub_1400a8ed0(&local_160, &local_f0);
                    local_f0 = (uint64_t)&g_141fff7e0;
                    v97 = (struct s_1400a4cc0_34 *)local_b8;
                    v97->f0x8_64 = 0;
                    v97->f0x0_64 = 0;
                    free(v97) /* likely */;
                    v10 = (void *)local_c0;
                continue_b20:
                    v98 = v82 + 1;
                    v82 = v98;
                } while (v82 < v11);
            }
        }
        a1 = (struct class_141fff7e0 *)local_1b8;
        if (*(uint16_u *)local_12c != 45) {
            class_141fff7e0__ctor_2(a1, &local_160);
        } else {
            v99 = local_138;
            if (v99 == 1) {
                local_138 = 1 - v99;
                class_141fff7e0__ctor_2(a1, &local_160);
            } else {
                v100 = (void *)local_140;
                if (*(uint64_u *)v100 == 0) {
                    v101 = *(uint64_u *)&local_150[8];
                    for (;;) {
                        if (v101 == 0) {
                            class_141fff7e0__ctor_2(a1, &local_160);
                            goto L_b137;
                        }
                        v102 = v101 - 1;
                        if (*(uint64_u *)(v100 + (v101 << 3) - 8) == 0) {
                            v101 = v102;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v102 != -1) {
                        local_138 = 1 - v99;
                        class_141fff7e0__ctor_2(a1, &local_160);
                    } else {
                        class_141fff7e0__ctor_2(a1, &local_160);
                    }
                } else {
                    local_138 = 1 - v99;
                    class_141fff7e0__ctor_2(a1, &local_160);
                }
            }
        }
    }
L_b137:
    local_160 = (uint64_t)&g_141fff7e0;
    v103 = *(uint64_u *)local_150;
    v104 = *(uint64_u *)&local_150[8];
    v105 = v103 < v104 ? v103 : v104;
    v106 = (void *)local_140;
    if (v105 == 0) {
        free(v106) /* likely */;
        return (uint64_t)a1;
    }
    v107 = v106 + (v105 << 3);
    v108 = v105 & 7;
    if (v108 == 0) {
        v109 = v105;
    } else {
        v110 = 0;
        do {
            v107 = v107 - 8;
            *(uint64_u *)v107 = 0;
            v110 = v110 + 1;
        } while (v108 != v110);
        v109 = v105 - v110;
    }
    if (v105 - 1 >= 7) {
        v111 = 0;
        do {
            v112 = v107 + (v111 << 3);
            *(uint64_u *)(v112 - 8) = 0;
            *(uint64_u *)(v112 - 16) = 0;
            *(uint64_u *)(v112 - 24) = 0;
            *(uint64_u *)(v112 - 32) = 0;
            *(uint64_u *)(v112 - 40) = 0;
            *(uint64_u *)(v112 - 48) = 0;
            *(uint64_u *)(v112 - 56) = 0;
            *(uint64_u *)(v112 - 64) = 0;
            v111 = v111 - 8;
        } while (-v109 != v111);
    }
    free(v106) /* likely */;
    return (uint64_t)a1;
}
