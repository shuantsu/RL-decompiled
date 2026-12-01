/* sub_1400a2550 @ 0x1400a2550
 * 4845 bytes, 152 blocks, 953 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a38a0, unwind sub_1400a39f0, unwind sub_1400a3ab0, unwind sub_1400a3c00, unwind sub_1400a3d50, unwind sub_1400a3ea0, unwind sub_1400a3ff0, unwind sub_1400a4050 (+12)
 * calls:
 *   0x1400a26ff sub_140092130
 *   0x1400a2775 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400a299f sub_140092130
 *   0x1400a29ca sub_1400bdd20
 *   0x1400a2a8a free (import)
 *   0x1400a2b4d sub_140092130
 *   0x1400a2b99 sub_1400a8ed0
 *   0x1400a2bbf free (import)
 *   0x1400a2bee class_141fff7e0::class_141fff7e0 (2)
 *   0x1400a2dc1 sub_140092130
 *   0x1400a2e33 sub_1400b21d0
 *   0x1400a2e3e sub_1400a8ed0
 *   0x1400a2efa free (import)
 *   0x1400a2fba free (import)
 *   0x1400a2fca sub_1400b08a0
 *   0x1400a318f sub_140092130
 *   0x1400a31ba sub_1400bdd20
 *   0x1400a327a free (import)
 *   0x1400a333d sub_140092130
 *   0x1400a3382 sub_1400a8ed0
 *   0x1400a33a8 free (import)
 *   0x1400a3477 sub_140092130
 *   0x1400a34cf sub_1400b21d0
 *   0x1400a34db sub_1400a8ed0
 *   0x1400a359a free (import)
 *   0x1400a365a free (import)
 *   0x1400a371a free (import)
 *   0x1400a3752 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400a3821 free (import)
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
 *   signature: i64@rax sub_1400a2550(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400a2550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_32) == 16, "");

struct s_1400a2550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_33) == 16, "");

struct s_1400a2550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_34) == 16, "");

struct s_1400a2550_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_35) == 16, "");

struct s_1400a2550_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_36) == 16, "");

struct s_1400a2550_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_37) == 16, "");

struct s_1400a2550_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_38) == 16, "");

struct s_1400a2550_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2550_39) == 16, "");

// 0x1400a2550 sub_1400a2550 (4845 bytes)
// likely: the result (heuristic)
uint64_t sub_1400a2550(struct class_141fff7e0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v9, v27, v31, v34, v37, v38, v39, v40, v58, v81, v97, v98;
    uint64_t v3, v6, v11, v18, v19, v20, v23, v24, v29, v44, v45, v46, v49, v50, v51, v52, v53, v56, v57,
        v60, v61, v62, v65, v66, v67, v68, v69, v72, v73, v74, v75, v76, v79, v80, v88, v89, v90, v93,
        v94, v100, v101, v102, v103, v104, v107, v108, v109, v110;
    int32_t v5, v13, v14, v15, v16, v30, v33, v35, v36, v42, v43, v83, v84, v85, v86;
    uint8_t v7;
    bool v8;
    void *v10, *v21, *v22, *v28, *v47, *v48, *v54, *v55, *v63, *v64, *v70, *v71, *v77, *v78, *v91, *v92,
        *v99, *v105, *v106, *v111;
    int8_t v12, v32, v82;
    struct s_1400a2550_36 *v17;
    struct s_1400a2550_37 *v25;
    struct s_1400a2550_38 *v26;
    struct s_1400a2550_35 *v41;
    struct s_1400a2550_39 *v59;
    struct s_1400a2550_32 *v87;
    struct s_1400a2550_33 *v95;
    struct s_1400a2550_34 *v96;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint8_t local_158[16];
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_120[16];
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b1;
    uint64_t local_b0;

    local_b0 = 0xfffffffffffffffe;
    v1 = 0xffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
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
    local_168 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_158 = 0x1fffffffffffffff;
    *(uint64_u *)&local_158[8] = 2;
    v3 = sub_140092130(16) /* likely */;
    local_148 = v3;
    local_140 = 0;
    *(uint128_u *)v3 = 0;
    if (v1 == -1) {
        class_141fff7e0__ctor_2(a1, &g_14251de50);
    } else {
        v4 = (int32_t)*(int8_t *)(a2 + v1) - 66;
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
        v7 = *(uint8_t *)a2;
        local_b1 = v7;
        v8 = v7 == 45;
        v9 = v8 ? v1 : v2;
        v10 = (void *)(v7 != 45 ? (uint64_t)a2 : (uint64_t)a2 + 1);
        if (v9 < 3 || *(uint8_t *)(a2 + v8) != 48 || (*(uint8_t *)(v10 + 1) | 0x20) != 120) {
            v11 = v9;
        } else {
            v10 = v10 + 2;
            v5 = 16;
            v11 = v9 - 2;
        }
        local_c8 = (uint64_t)v10;
        local_1c0 = (uint64_t)a1;
        if (a3 != 1) {
            if (a3 != 0 || v5 != 16) {
                local_100 = v5;
                for (;;) {
                    if ((int32_t)v11 < 1) break;
                    v11 = (int64_t)(int32_t)v11 - 1;
                    v12 = *(uint8_t *)(v10 + v11);
                    if ((uint8_t)(v12 - 48) > 9) {
                        if ((uint8_t)(v12 - 97) > 5) {
                            v13 = (uint8_t)(v12 - 65) > 5 ? v5 : (int32_t)v12 - 55;
                            if (v13 >= v5) continue;
                            v14 = v13;
                        } else {
                            v15 = (int32_t)v12 - 87;
                            if (v15 >= v5) continue;
                            v14 = v15;
                        }
                    } else {
                        v16 = (int32_t)v12 - 48;
                        if (v16 >= v5) continue;
                        v14 = v16;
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
                    local_f8 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e8 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e8[8] = 2;
                    v17 = (struct s_1400a2550_36 *)sub_140092130(16) /* likely */;
                    local_d8 = (uint64_t)v17;
                    local_d0 = 0;
                    v17->f0x0_64 = local_100;
                    v17->f0x8_64 = 0;
                    sub_1400bdd20(&local_168, &local_f8);
                    local_f8 = (uint64_t)&g_141fff7e0;
                    v18 = *(uint64_u *)local_e8;
                    v19 = *(uint64_u *)&local_e8[8];
                    v20 = v18 < v19 ? v18 : v19;
                    v21 = (void *)local_d8;
                    if (v20 != 0) {
                        v22 = v21 + (v20 << 3);
                        v23 = v20 & 7;
                        v24 = v20;
                        while (v23 != 0) {
                            v24 = v24 - 1;
                            v22 = v22 - 8;
                            *(uint64_u *)v22 = 0;
                            v23 = v23 - 1;
                        }
                        if (v20 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v22 - 8) = 0;
                                *(uint64_u *)(v22 - 16) = 0;
                                *(uint64_u *)(v22 - 24) = 0;
                                *(uint64_u *)(v22 - 32) = 0;
                                *(uint64_u *)(v22 - 40) = 0;
                                *(uint64_u *)(v22 - 48) = 0;
                                *(uint64_u *)(v22 - 56) = 0;
                                v22 = v22 - 64;
                                *(uint64_u *)v22 = 0;
                                v24 = v24 - 8;
                            } while (v24 != 0);
                        }
                    }
                    free(v21) /* likely */;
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
                    local_f8 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e8 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e8[8] = 2;
                    v25 = (struct s_1400a2550_37 *)sub_140092130(16) /* likely */;
                    local_d8 = (uint64_t)v25;
                    if (v14 < 0) {
                        local_d0 = 1;
                        v14 = -v14;
                    } else {
                        local_d0 = 0;
                    }
                    v25->f0x0_64 = v14;
                    v25->f0x8_64 = 0;
                    local_c0 = (uint64_t)v25;
                    sub_1400a8ed0(&local_168, &local_f8);
                    local_f8 = (uint64_t)&g_141fff7e0;
                    v26 = (struct s_1400a2550_38 *)local_c0;
                    v26->f0x8_64 = 0;
                    v26->f0x0_64 = 0;
                    free(v26) /* likely */;
                    v10 = (void *)local_c8;
                }
            } else {
                class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_f8, &g_14251de80);
                if ((uint32_t)v11 != 0) {
                    v27 = 0;
                    v28 = (void *)local_c8;
                    v29 = 0;
                    v30 = 0;
                    v31 = 0;
                    for (;;) {
                        v32 = *(uint8_t *)(v28 + v27);
                        if ((uint8_t)(v32 - 48) > 9) {
                            if ((uint8_t)(v32 - 97) > 5) {
                                if ((uint8_t)(v32 - 65) > 5) goto L_b47;
                                v33 = (int32_t)v32 - 55;
                                if (v33 > 15) goto L_b47;
                                v34 = v33;
                            } else {
                                v35 = (int32_t)v32 - 87;
                                if (v35 > 15) goto L_b47;
                                v34 = v35;
                            }
                        } else {
                            v36 = (int32_t)v32 - 48;
                            if (v36 > 15) goto L_b47;
                            v34 = v36;
                        }
                        v37 = (uint32_t)v29 == 0 ? v34 : (uint32_t)v30;
                        v38 = v29 + 1;
                        v39 = (uint32_t)v29 != 0 ? v34 : v31;
                        if (v38 != 2) {
                            v40 = v27 + 1;
                            if (v40 < (uint32_t)v11) {
                                v27 = v40;
                                v29 = v38;
                                v30 = v37;
                                v31 = v39;
                                continue;
                            }
                            v29 = v38;
                            v30 = v37;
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
                        local_130 = (uint64_t)&g_141fff7e0;
                        *(uint64_u *)local_120 = 0x1fffffffffffffff;
                        *(uint64_u *)&local_120[8] = 2;
                        v41 = (struct s_1400a2550_35 *)sub_140092130(16) /* likely */;
                        v42 = (v37 << 4) | v39;
                        local_110 = (uint64_t)v41;
                        if (v42 < 0) {
                            local_108 = 1;
                            v43 = -v42;
                        } else {
                            local_108 = 0;
                            v43 = v42;
                        }
                        v41->f0x0_64 = v43;
                        local_c0 = (uint64_t)v41;
                        v41->f0x8_64 = 0;
                        local_1a0 = 2;
                        local_1a8 = 0x1fffffffffffffff;
                        sub_1400b21d0(&local_f8, &local_198, &local_130);
                        sub_1400a8ed0(&local_168, &local_198);
                        local_198 = (uint64_t)&g_141fff7e0;
                        v44 = local_188;
                        v45 = local_180;
                        v46 = v44 < v45 ? v44 : v45;
                        v47 = (void *)local_178;
                        if (v46 != 0) {
                            v48 = v47 + (v46 << 3);
                            v49 = v46 & 7;
                            v50 = v46;
                            while (v49 != 0) {
                                v50 = v50 - 1;
                                v48 = v48 - 8;
                                *(uint64_u *)v48 = 0;
                                v49 = v49 - 1;
                            }
                            if (v46 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v48 - 8) = 0;
                                    *(uint64_u *)(v48 - 16) = 0;
                                    *(uint64_u *)(v48 - 24) = 0;
                                    *(uint64_u *)(v48 - 32) = 0;
                                    *(uint64_u *)(v48 - 40) = 0;
                                    *(uint64_u *)(v48 - 48) = 0;
                                    *(uint64_u *)(v48 - 56) = 0;
                                    v48 = v48 - 64;
                                    *(uint64_u *)v48 = 0;
                                    v50 = v50 - 8;
                                } while (v50 != 0);
                            }
                        }
                        free(v47) /* likely */;
                        local_130 = (uint64_t)&g_141fff7e0;
                        v51 = *(uint64_u *)local_120;
                        v52 = *(uint64_u *)&local_120[8];
                        v53 = v51 < v52 ? v51 : v52;
                        v54 = (void *)local_c0;
                        if (v53 != 0) {
                            v55 = v54 + (v53 << 3);
                            v56 = v53 & 7;
                            v57 = v53;
                            while (v56 != 0) {
                                v57 = v57 - 1;
                                v55 = v55 - 8;
                                *(uint64_u *)v55 = 0;
                                v56 = v56 - 1;
                            }
                            if (v53 - 1 < 7) {
                                v53 = v57;
                            } else {
                                for (;;) {
                                    *(uint64_u *)(v55 - 8) = 0;
                                    *(uint64_u *)(v55 - 16) = 0;
                                    *(uint64_u *)(v55 - 24) = 0;
                                    *(uint64_u *)(v55 - 32) = 0;
                                    *(uint64_u *)(v55 - 40) = 0;
                                    *(uint64_u *)(v55 - 48) = 0;
                                    *(uint64_u *)(v55 - 56) = 0;
                                    v55 = v55 - 64;
                                    *(uint64_u *)v55 = 0;
                                    v53 = v57 - 8;
                                    if (v57 != 8) {
                                        v57 = v53;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        free(v54, v53) /* likely */;
                        sub_1400b08a0(&local_f8, 8);
                        v28 = (void *)local_c8;
                        v29 = 0;
                        v30 = v37;
                        v31 = v39;
                    L_b47:
                        v58 = v27 + 1;
                        if (v58 >= (uint32_t)v11) break;
                        v27 = v58;
                    }
                } else {
                    v29 = 0;
                    v30 = 0;
                }
                if ((uint32_t)v29 == 1) {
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
                    local_130 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_120 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_120[8] = 2;
                    v59 = (struct s_1400a2550_39 *)sub_140092130(16) /* likely */;
                    local_110 = (uint64_t)v59;
                    if (v30 < 0) {
                        local_108 = 1;
                        v30 = -v30;
                    } else {
                        local_108 = 0;
                    }
                    v59->f0x0_64 = v30;
                    local_c8 = (uint64_t)v59;
                    v59->f0x8_64 = 0;
                    local_1b0 = 2;
                    local_1b8 = 0x1fffffffffffffff;
                    sub_1400b21d0(&local_130, &local_198, &local_f8);
                    sub_1400a8ed0(&local_168, &local_198);
                    local_198 = (uint64_t)&g_141fff7e0;
                    v60 = local_188;
                    v61 = local_180;
                    v62 = v60 < v61 ? v60 : v61;
                    v63 = (void *)local_178;
                    if (v62 != 0) {
                        v64 = v63 + (v62 << 3);
                        v65 = v62 & 7;
                        v66 = v62;
                        while (v65 != 0) {
                            v66 = v66 - 1;
                            v64 = v64 - 8;
                            *(uint64_u *)v64 = 0;
                            v65 = v65 - 1;
                        }
                        if (v62 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v64 - 8) = 0;
                                *(uint64_u *)(v64 - 16) = 0;
                                *(uint64_u *)(v64 - 24) = 0;
                                *(uint64_u *)(v64 - 32) = 0;
                                *(uint64_u *)(v64 - 40) = 0;
                                *(uint64_u *)(v64 - 48) = 0;
                                *(uint64_u *)(v64 - 56) = 0;
                                v64 = v64 - 64;
                                *(uint64_u *)v64 = 0;
                                v66 = v66 - 8;
                            } while (v66 != 0);
                        }
                    }
                    free(v63) /* likely */;
                    local_130 = (uint64_t)&g_141fff7e0;
                    v67 = *(uint64_u *)local_120;
                    v68 = *(uint64_u *)&local_120[8];
                    v69 = v67 < v68 ? v67 : v68;
                    v70 = (void *)local_c8;
                    if (v69 != 0) {
                        v71 = v70 + (v69 << 3);
                        v72 = v69 & 7;
                        v73 = v69;
                        while (v72 != 0) {
                            v73 = v73 - 1;
                            v71 = v71 - 8;
                            *(uint64_u *)v71 = 0;
                            v72 = v72 - 1;
                        }
                        if (v69 - 1 < 7) {
                            v69 = v73;
                        } else {
                            for (;;) {
                                *(uint64_u *)(v71 - 8) = 0;
                                *(uint64_u *)(v71 - 16) = 0;
                                *(uint64_u *)(v71 - 24) = 0;
                                *(uint64_u *)(v71 - 32) = 0;
                                *(uint64_u *)(v71 - 40) = 0;
                                *(uint64_u *)(v71 - 48) = 0;
                                *(uint64_u *)(v71 - 56) = 0;
                                v71 = v71 - 64;
                                *(uint64_u *)v71 = 0;
                                v69 = v73 - 8;
                                if (v73 != 8) {
                                    v73 = v69;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    free(v70, v69) /* likely */;
                }
                local_f8 = (uint64_t)&g_141fff7e0;
                v74 = *(uint64_u *)local_e8;
                v75 = *(uint64_u *)&local_e8[8];
                v76 = v74 < v75 ? v74 : v75;
                v77 = (void *)local_d8;
                if (v76 != 0) {
                    v78 = v77 + (v76 << 3);
                    v79 = v76 & 7;
                    v80 = v76;
                    while (v79 != 0) {
                        v80 = v80 - 1;
                        v78 = v78 - 8;
                        *(uint64_u *)v78 = 0;
                        v79 = v79 - 1;
                    }
                    if (v76 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v78 - 8) = 0;
                            *(uint64_u *)(v78 - 16) = 0;
                            *(uint64_u *)(v78 - 24) = 0;
                            *(uint64_u *)(v78 - 32) = 0;
                            *(uint64_u *)(v78 - 40) = 0;
                            *(uint64_u *)(v78 - 48) = 0;
                            *(uint64_u *)(v78 - 56) = 0;
                            v78 = v78 - 64;
                            *(uint64_u *)v78 = 0;
                            v80 = v80 - 8;
                        } while (v80 != 0);
                    }
                }
                free(v77) /* likely */;
            }
        } else {
            local_100 = v5;
            local_134 = v5;
            if ((uint32_t)v11 != 0) {
                v81 = 0;
                do {
                    v82 = *(uint8_t *)(v10 + v81);
                    if ((uint8_t)(v82 - 48) > 9) {
                        if ((uint8_t)(v82 - 97) > 5) {
                            v83 = (uint8_t)(v82 - 65) > 5 ? v5 : (int32_t)v82 - 55;
                            if (v83 >= v5) goto continue_b20;
                            v84 = v83;
                        } else {
                            v85 = (int32_t)v82 - 87;
                            if (v85 >= v5) goto continue_b20;
                            v84 = v85;
                        }
                    } else {
                        v86 = (int32_t)v82 - 48;
                        if (v86 >= v5) goto continue_b20;
                        v84 = v86;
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
                    local_f8 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e8 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e8[8] = 2;
                    v87 = (struct s_1400a2550_32 *)sub_140092130(16) /* likely */;
                    local_d8 = (uint64_t)v87;
                    local_d0 = 0;
                    v87->f0x0_64 = local_100;
                    v87->f0x8_64 = 0;
                    sub_1400bdd20(&local_168, &local_f8);
                    local_f8 = (uint64_t)&g_141fff7e0;
                    v88 = *(uint64_u *)local_e8;
                    v89 = *(uint64_u *)&local_e8[8];
                    v90 = v88 < v89 ? v88 : v89;
                    v91 = (void *)local_d8;
                    if (v90 != 0) {
                        v92 = v91 + (v90 << 3);
                        v93 = v90 & 7;
                        v94 = v90;
                        while (v93 != 0) {
                            v94 = v94 - 1;
                            v92 = v92 - 8;
                            *(uint64_u *)v92 = 0;
                            v93 = v93 - 1;
                        }
                        if (v90 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v92 - 8) = 0;
                                *(uint64_u *)(v92 - 16) = 0;
                                *(uint64_u *)(v92 - 24) = 0;
                                *(uint64_u *)(v92 - 32) = 0;
                                *(uint64_u *)(v92 - 40) = 0;
                                *(uint64_u *)(v92 - 48) = 0;
                                *(uint64_u *)(v92 - 56) = 0;
                                v92 = v92 - 64;
                                *(uint64_u *)v92 = 0;
                                v94 = v94 - 8;
                            } while (v94 != 0);
                        }
                    }
                    free(v91) /* likely */;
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
                    local_f8 = (uint64_t)&g_141fff7e0;
                    *(uint64_u *)local_e8 = 0x1fffffffffffffff;
                    *(uint64_u *)&local_e8[8] = 2;
                    v95 = (struct s_1400a2550_33 *)sub_140092130(16) /* likely */;
                    v5 = local_134;
                    local_d8 = (uint64_t)v95;
                    if (v84 < 0) {
                        local_d0 = 1;
                        v84 = -v84;
                    } else {
                        local_d0 = 0;
                    }
                    v95->f0x0_64 = v84;
                    v95->f0x8_64 = 0;
                    local_c0 = (uint64_t)v95;
                    sub_1400a8ed0(&local_168, &local_f8);
                    local_f8 = (uint64_t)&g_141fff7e0;
                    v96 = (struct s_1400a2550_34 *)local_c0;
                    v96->f0x8_64 = 0;
                    v96->f0x0_64 = 0;
                    free(v96) /* likely */;
                    v10 = (void *)local_c8;
                continue_b20:
                    v97 = v81 + 1;
                    v81 = v97;
                } while (v81 < (uint32_t)v11);
            }
        }
        a1 = (struct class_141fff7e0 *)local_1c0;
        if (local_b1 != 45) {
            class_141fff7e0__ctor_2(a1, &local_168);
        } else {
            v98 = local_140;
            if (v98 == 1) {
                local_140 = 1 - v98;
                class_141fff7e0__ctor_2(a1, &local_168);
            } else {
                v99 = (void *)local_148;
                if (*(uint64_u *)v99 == 0) {
                    v100 = *(uint64_u *)&local_158[8];
                    for (;;) {
                        if (v100 == 0) {
                            class_141fff7e0__ctor_2(a1, &local_168);
                            goto L_b137;
                        }
                        v101 = v100 - 1;
                        if (*(uint64_u *)(v99 + (v100 << 3) - 8) == 0) {
                            v100 = v101;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v101 != -1) {
                        local_140 = 1 - v98;
                        class_141fff7e0__ctor_2(a1, &local_168);
                    } else {
                        class_141fff7e0__ctor_2(a1, &local_168);
                    }
                } else {
                    local_140 = 1 - v98;
                    class_141fff7e0__ctor_2(a1, &local_168);
                }
            }
        }
    }
L_b137:
    local_168 = (uint64_t)&g_141fff7e0;
    v102 = *(uint64_u *)local_158;
    v103 = *(uint64_u *)&local_158[8];
    v104 = v102 < v103 ? v102 : v103;
    v105 = (void *)local_148;
    if (v104 == 0) {
        free(v105) /* likely */;
        return (uint64_t)a1;
    }
    v106 = v105 + (v104 << 3);
    v107 = v104 & 7;
    if (v107 == 0) {
        v108 = v104;
    } else {
        v109 = 0;
        do {
            v106 = v106 - 8;
            *(uint64_u *)v106 = 0;
            v109 = v109 + 1;
        } while (v107 != v109);
        v108 = v104 - v109;
    }
    if (v104 - 1 >= 7) {
        v110 = 0;
        do {
            v111 = v106 + (v110 << 3);
            *(uint64_u *)(v111 - 8) = 0;
            *(uint64_u *)(v111 - 16) = 0;
            *(uint64_u *)(v111 - 24) = 0;
            *(uint64_u *)(v111 - 32) = 0;
            *(uint64_u *)(v111 - 40) = 0;
            *(uint64_u *)(v111 - 48) = 0;
            *(uint64_u *)(v111 - 56) = 0;
            *(uint64_u *)(v111 - 64) = 0;
            v110 = v110 - 8;
        } while (-v108 != v110);
    }
    free(v105) /* likely */;
    return (uint64_t)a1;
}
