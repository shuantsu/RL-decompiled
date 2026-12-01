/* sub_1400ebbd0 @ 0x1400ebbd0
 * 2133 bytes, 75 blocks, 524 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ec450, unwind sub_1400ec600, unwind sub_1400ec6e0, unwind sub_1400ec710, unwind sub_1400ec8c0, unwind sub_1400ec960, unwind sub_1400ec990, unwind sub_1400ec9c0 (+1)
 * calls:
 *   0x1400ebc39 sub_14038f5c0
 *   0x1400ebc61 sub_14038f5c0
 *   0x1400ebc84 memset (import)
 *   0x1400ebcaa sub_1400ef510
 *   0x1400ebceb (indirect)
 *   0x1400ebcff sub_1400ecca0
 *   0x1400ebd0c sub_1400ecb40
 *   0x1400ebdca free (import)
 *   0x1400ebe7a free (import)
 *   0x1400ebe91 sub_1400ecf30
 *   0x1400ebea9 (indirect)
 *   0x1400ebf19 (indirect)
 *   0x1400ebf6f sub_1400f2e40
 *   0x1400ebf86 sub_1400f3090
 *   0x1400ebfaf sub_1401382e0
 *   0x1400ebfc0 sub_1401382e0
 *   0x1400ec066 (indirect)
 *   0x1400ec076 (indirect)
 *   0x1400ec088 (indirect)
 *   0x1400ec092 sub_1400ecf30
 *   0x1400ec0d7 (indirect)
 *   0x1400ec0e5 sub_1401398d0
 *   0x1400ec0f2 sub_1401398d0
 *   0x1400ec170 sub_1401398d0
 *   0x1400ec188 sub_1401398d0
 *   0x1400ec208 (indirect)
 *   0x1400ec221 (indirect)
 *   0x1400ec234 (indirect)
 *   0x1400ec24a (indirect)
 *   0x1400ec25a (indirect)
 *   0x1400ec267 sub_1401398d0
 *   0x1400ec273 sub_1401398d0
 *   0x1400ec332 free (import)
 *   0x1400ec3d0 free (import)
 *   0x1400ec3e6 sub_1400ef250
 *   0x1400ec417 sub_1417096b8
 *   0x1400ec42e sub_1400f2ce0
 *   0x1400ec448 _invalid_parameter_noinfo_noreturn (import)
 * structure: 42 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: void sub_1400ebbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400f3090_3; /* likely: accessed elsewhere (types.h) */

struct class_142002820; /* likely: a class, its layout is in types.h */

struct s_1400ebbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ebbd0_32) == 73, "");

struct s_1400ebbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ebbd0_33) == 24, "");

struct s_1400ebbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ebbd0_34) == 73, "");

struct s_1400ebbd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ebbd0_35) == 73, "");

struct s_1400ebbd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ebbd0_36) == 73, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400ebbd0 sub_1400ebbd0 (2133 bytes)
// likely: that there is no result (heuristic)
void sub_1400ebbd0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v8, v45, v47, v71, v90, v100, v102;
    uint64_t v2, v3, v5, v6, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27, v31,
        v33, v37, v38, v48, v49, v50, v57, v58, v60, v61, v64, v66, v68, v72, v73, v74, v76, v77, v78,
        v79, v80, v83, v84, v86, v87, v91, v92, v93, v95, v98, v101;
    void *v4, *v7, *v9, *v15, *v16, *v22, *v23, *v28, *v29, *v30, *v34, *v35, *v39, *v40, *v41, *v44,
        *v51, *v52, *v53, *v55, *v56, *v59, *v62, *v63, *v65, *v67, *v69, *v75, *v81, *v82, *v88, *v89,
        *v94, *v96, *v97, *v99, *v103;
    struct s_1400f3090_3 *v32;
    struct class_142002820 *v36;
    struct s_1400ebbd0_32 *v42;
    uint8_t v43;
    struct s_1400ebbd0_33 *v46;
    struct s_1400ebbd0_35 *v54;
    struct s_1400ebbd0_36 *v70;
    struct class_141fff7e0 *v85;
    struct s_1400ebbd0_34 *v104;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_128 = a4;
    local_68 = a2;
    local_50 = a1;
    v1 = a5;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    local_120 = a3;
    if (v1 == 0) {
        *(uint128_u *)local_88 = 0;
        local_78 = 0;
        v2 = (uint64_t)local_88;
    } else {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        if (v3 < 4096) {
            v4 = (void *)sub_14038f5c0(v3) /* likely */;
        } else {
            v5 = sub_14038f5c0(v3 + 39) /* likely */;
            v4 = (void *)((v5 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(v4 - 8) = v5;
        }
        *(ptr_u *)local_a8 = v4;
        v6 = a5;
        v7 = v4 + v6 * 24;
        local_98 = (uint64_t)v7;
        memset(v4, 0, v3) /* likely */;
        *(ptr_u *)&local_a8[8] = v7;
        *(uint128_u *)local_88 = 0;
        local_78 = 0;
        local_58 = (uint64_t)local_88;
        sub_1400ef510(local_88, v6);
        v2 = (uint64_t)local_88;
    }
    local_60 = v2;
    v8 = 0;
    for (;;) {
        if (v8 >= a5) break;
        local_8c = v8;
        v9 = (void *)local_50;
        v10 = *(uint64_u *)(*(uint64_u *)v9 + 40);
        local_58 = v2;
        v11 = ((fn_t)v10)(v9) /* likely */;
        local_58 = v2;
        sub_1400ecca0(&local_118, local_128, (uint8_t)v11, 0);
        sub_1400ecb40(local_88, &local_118);
        local_e8 = (uint64_t)&g_141fff7e0;
        v12 = local_d8;
        v13 = *(uint64_u *)local_d0;
        v14 = v12 < v13 ? v12 : v13;
        v15 = (void *)local_c8;
        if (v14 != 0) {
            v16 = v15 + (v14 << 3);
            v17 = v14 & 7;
            v18 = v14;
            while (v17 != 0) {
                v18 = v18 - 1;
                v16 = v16 - 8;
                *(uint64_u *)v16 = 0;
                v17 = v17 - 1;
            }
            if (v14 - 1 >= 7) {
                do {
                    *(uint64_u *)(v16 - 8) = 0;
                    *(uint64_u *)(v16 - 16) = 0;
                    *(uint64_u *)(v16 - 24) = 0;
                    *(uint64_u *)(v16 - 32) = 0;
                    *(uint64_u *)(v16 - 40) = 0;
                    *(uint64_u *)(v16 - 48) = 0;
                    *(uint64_u *)(v16 - 56) = 0;
                    v16 = v16 - 64;
                    *(uint64_u *)v16 = 0;
                    v18 = v18 - 8;
                } while (v18 != 0);
            }
        }
        free(v15) /* likely */;
        local_118 = (uint64_t)&g_141fff7e0;
        v19 = local_108;
        v20 = local_100;
        v21 = v19 < v20 ? v19 : v20;
        v22 = (void *)local_f8;
        v2 = local_60;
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
        v26 = local_8c;
        v27 = v26 * 112;
        v28 = (void *)(*(uint64_u *)local_88 + v27);
        local_58 = v2;
        sub_1400ecf30(v28);
        v29 = *(ptr_u *)local_a8;
        v30 = (void *)local_50;
        v31 = *(uint64_u *)(*(uint64_u *)v30 + 16);
        local_58 = v2;
        v32 = (struct s_1400f3090_3 *)((fn_t)v31)(v30) /* likely */;
        v33 = (uint64_t)1 << ((uint8_t)(*(uint32_u *)(*(uint64_u *)local_88 + v27 + 96) - 1) & 0x3f);
        v34 = v29 + v26 * 24;
        v35 = v34 + 8;
        v36 = *(ptr_u *)v35;
        v37 = *(uint64_u *)v34;
        v38 = ((int64_t)((uint64_t)v36 - v37) >> 4) * -3689348814741910323;
        if (v33 >= v38) {
            if (v33 <= v38) goto continue_b7;
            if ((uint64_t)(((int64_t)(*(uint64_u *)(v34 + 16) - v37) >> 4) * -3689348814741910323) >= v33) {
                local_58 = v2;
                *(uint64_u *)v35 = sub_1400f3090(__noarg, v36, v33 - v38, v32);
            } else {
                local_58 = v2;
                sub_1400f2e40(v34, v33, v32);
            }
        } else {
            v39 = (void *)(v37 + v33 * 80);
            v40 = v39;
            while (v40 != v36) {
                VCALL(v40, 0)(v40, 0) /* likely */;
                v40 = v40 + 80;
            }
            *(ptr_u *)v35 = v39;
            v2 = local_60;
        }
    continue_b7:
        local_128 = local_128 + 48;
        v8 = local_8c + 1;
    }
    local_118 = (uint64_t)&g_142002820;
    v41 = (void *)(local_120 + 8);
    local_58 = v2;
    sub_1401382e0(local_110, v41);
    v42 = (struct s_1400ebbd0_32 *)local_120;
    sub_1401382e0(local_f0, (void *)v42 + 40);
    *(uint8_t *)local_d0 = v42->f0x48_8;
    v43 = 1;
    v44 = (void *)(uint64_t)a5;
    v45 = 0;
    for (;;) {
        v46 = (struct s_1400ebbd0_33 *)local_60;
        do {
            if ((v43 & 1) == 0) {
                if ((uint32_t)(uint64_t)v44 != 0) {
                    v47 = 0;
                    do {
                        v48 = (uint64_t)v47 * 24;
                        v49 = *(uint64_u *)local_a8 + v48;
                        v50 = *(uint64_u *)v49;
                        v51 = (void *)(local_68 + 8);
                        v52 = (void *)(v50 + (((int64_t)(*(uint64_u *)(v49 + 8) - v50) >> 4) * -3689348814741910323 - 1) * 80);
                        sub_1401398d0(v51, v52 + 8);
                        v53 = (void *)(local_68 + 40);
                        sub_1401398d0(v53, v52 + 40);
                        v44 = (void *)(uint64_t)a5;
                        v54 = (struct s_1400ebbd0_35 *)local_68;
                        v54->f0x48_8 = *(uint8_t *)(v52 + 72);
                        v55 = *(ptr_u *)local_a8;
                        v56 = v55 + v48;
                        v57 = ((int64_t)(*(uint64_u *)(v56 + 8) - *(uint64_u *)v56) >> 4) * -3689348814741910323;
                        if (v57 < 2) goto continue_b50;
                        v58 = (uint32_t)v57 - 2;
                        for (;;) {
                            v59 = v55 + v48;
                            if ((int32_t)v58 < 1) break;
                            v60 = *(uint64_u *)v59;
                            v61 = (int64_t)(int32_t)v58 * 80;
                            v62 = (void *)local_50;
                            VCALL(v62, 8)(v62, v60 + v61, (int64_t)(int32_t)(v58 + 1) * 80 + v60) /* likely */;
                            v63 = (void *)local_50;
                            VCALL(v63, 8)(v63, local_68, v61 + *(uint64_u *)(*(uint64_u *)local_a8 + v48)) /* likely */;
                            v55 = *(ptr_u *)local_a8;
                            v58 = (uint32_t)v58 - 1;
                        }
                        v64 = *(uint64_u *)v59;
                        v65 = (void *)local_50;
                        VCALL(v65, 8)(v65, v64, v64 + 80) /* likely */;
                        v66 = *(uint64_u *)(*(uint64_u *)local_a8 + v48);
                        v67 = (void *)local_50;
                        v68 = VCALL(v67, 6)(v67, local_68) /* likely */;
                        v69 = (void *)local_50;
                        v70 = (struct s_1400ebbd0_36 *)VCALL(v69, 3)(v69, v68, v66) /* likely */;
                        sub_1401398d0(v51, (void *)v70 + 8);
                        sub_1401398d0(v53, (void *)v70 + 40);
                        v44 = (void *)(uint64_t)a5;
                        v54 = (struct s_1400ebbd0_35 *)local_68;
                        v54->f0x48_8 = v70->f0x48_8;
                    continue_b50:
                        local_68 = (uint64_t)v54 + 80;
                        v71 = v47 + 1;
                        v47 = v71;
                    } while (v47 < (uint32_t)(uint64_t)v44);
                    v46 = (struct s_1400ebbd0_33 *)local_60;
                }
                local_118 = (uint64_t)&g_142002820;
                v72 = local_e8;
                v73 = local_e0;
                v74 = v72 < v73 ? v72 : v73;
                v75 = (void *)local_d8;
                if (v74 != 0) {
                    v44 = v75 + (v74 << 3);
                    v76 = v74 & 7;
                    v77 = v74;
                    while (v76 != 0) {
                        v77 = v77 - 1;
                        v44 = v44 - 8;
                        *(uint64_u *)v44 = 0;
                        v76 = v76 - 1;
                    }
                    if (v74 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v44 - 8) = 0;
                            *(uint64_u *)(v44 - 16) = 0;
                            *(uint64_u *)(v44 - 24) = 0;
                            *(uint64_u *)(v44 - 32) = 0;
                            *(uint64_u *)(v44 - 40) = 0;
                            *(uint64_u *)(v44 - 48) = 0;
                            *(uint64_u *)(v44 - 56) = 0;
                            v44 = v44 - 64;
                            *(uint64_u *)v44 = 0;
                            v77 = v77 - 8;
                        } while (v77 != 0);
                    }
                }
                free(v75, v44) /* likely */;
                v78 = local_108;
                v79 = local_100;
                v80 = v78 < v79 ? v78 : v79;
                v81 = (void *)local_f8;
                if (v80 != 0) {
                    v82 = v81 + (v80 << 3);
                    v83 = v80 & 7;
                    v84 = v80;
                    while (v83 != 0) {
                        v84 = v84 - 1;
                        v82 = v82 - 8;
                        *(uint64_u *)v82 = 0;
                        v83 = v83 - 1;
                    }
                    if (v80 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v82 - 8) = 0;
                            *(uint64_u *)(v82 - 16) = 0;
                            *(uint64_u *)(v82 - 24) = 0;
                            *(uint64_u *)(v82 - 32) = 0;
                            *(uint64_u *)(v82 - 40) = 0;
                            *(uint64_u *)(v82 - 48) = 0;
                            *(uint64_u *)(v82 - 56) = 0;
                            v82 = v82 - 64;
                            *(uint64_u *)v82 = 0;
                            v84 = v84 - 8;
                        } while (v84 != 0);
                    }
                }
                free(v81) /* likely */;
                v85 = *(ptr_u *)local_88;
                if (v85 == NULL) {
                    sub_1400f2ce0(local_a8);
                    return;
                }
                sub_1400ef250(local_88, v85, *(uint64_u *)&local_88[8]);
                v86 = *(uint64_u *)local_88;
                v87 = local_78 - v86;
                if (v87 >= 4096) {
                    v88 = (void *)(v86 - 8);
                    v89 = v88 - *(uint64_u *)v88;
                    if ((uint64_t)v89 > 31) {
                        _invalid_parameter_noinfo_noreturn(v89, v87) /* likely */;
                        __trap("ud");
                    }
                }
                sub_14038f780();
                *(uint128_u *)v46 = 0;
                v46->f0x10_64 = 0;
                sub_1400f2ce0(local_a8);
                return;
            }
            if ((uint32_t)(uint64_t)v44 != 0) {
                v90 = 0;
                v43 = 0;
                do {
                    v91 = v90;
                    v92 = *(uint64_u *)local_88;
                    v93 = v91 * 112;
                    v94 = (void *)(v92 + v93);
                    if (*(uint8_t *)(v94 + 111) == 0 && v45 == *(uint32_u *)(v94 + 100)) {
                        v95 = (uint64_t)(*(uint32_u *)(v94 + 104) >> 1) * 80 + *(uint64_u *)(*(uint64_u *)local_a8 + v91 * 24);
                        if (*(uint8_t *)(v94 + 109) == 0) {
                            v96 = (void *)local_50;
                            VCALL(v96, 8)(v96, v95, &local_118) /* likely */;
                        } else {
                            v97 = (void *)local_50;
                            v98 = VCALL(v97, 4)(v97, &local_118) /* likely */;
                            v99 = (void *)local_50;
                            VCALL(v99, 8)(v99, v95, v98) /* likely */;
                        }
                        sub_1400ecf30(*(uint64_u *)local_88 + v93, /*out rax*/ &v92);
                        v44 = (void *)(uint64_t)a5;
                    }
                    if (v43 != 0) {
                        v100 = (v92 & 0xffffffffffffff00) | 1;
                    } else {
                        v101 = *(uint64_u *)local_88;
                        v100 = (v101 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v101 + v93 + 111) == 0);
                    }
                    v102 = v90 + 1;
                    v43 = v100;
                    v90 = v102;
                } while (v90 < (uint32_t)(uint64_t)v44);
            } else {
                v43 = 0;
            }
            v46 = (struct s_1400ebbd0_33 *)local_60;
        } while (v43 == 0);
        v103 = (void *)local_50;
        v104 = (struct s_1400ebbd0_34 *)VCALL(v103, 6)(v103, &local_118) /* likely */;
        sub_1401398d0(local_110, (void *)v104 + 8);
        sub_1401398d0(local_f0, (void *)v104 + 40);
        v44 = (void *)(uint64_t)a5;
        *(uint8_t *)local_d0 = v104->f0x48_8;
        v45 = v45 + 1;
    }
}
