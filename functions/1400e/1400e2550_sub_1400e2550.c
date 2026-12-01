/* sub_1400e2550 @ 0x1400e2550
 * 1463 bytes, 65 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e2b10, unwind sub_1400e2b40, unwind sub_1400e2b70, unwind sub_1400e2c60
 * calls:
 *   0x1400e2586 sub_1400a7890
 *   0x1400e2594 sub_1400a7890
 *   0x1400e25ed sub_1400eee60
 *   0x1400e2601 sub_1400a1ae0
 *   0x1400e2622 sub_1400a1ae0
 *   0x1400e263d (indirect)
 *   0x1400e264c sub_1400a1ae0
 *   0x1400e2655 class_141fff7e0::class_141fff7e0
 *   0x1400e2679 (indirect)
 *   0x1400e2682 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e26b8 sub_1400a1d40
 *   0x1400e26ca sub_1400a1d40
 *   0x1400e274e (indirect)
 *   0x1400e275b sub_1400a1ae0
 *   0x1400e2782 sub_1400a1ae0
 *   0x1400e27bf (indirect)
 *   0x1400e27de (indirect)
 *   0x1400e27eb sub_1400a1ae0
 *   0x1400e280c (indirect)
 *   0x1400e281a sub_1400a1ae0
 *   0x1400e2828 (indirect)
 *   0x1400e2848 sub_1400a1ae0
 *   0x1400e2884 (indirect)
 *   0x1400e2898 sub_1400a1ae0
 *   0x1400e28f3 (indirect)
 *   0x1400e2907 sub_1400a1ae0
 *   0x1400e2918 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400e29ca free (import)
 *   0x1400e29f8 (indirect)
 *   0x1400e2a36 sub_1417096b8
 *   0x1400e2a89 (indirect)
 *   0x1400e2a9d sub_1400a1ae0
 *   0x1400e2aeb (indirect)
 *   0x1400e2aff sub_1400a1ae0
 *   0x1400e2b08 _invalid_parameter_noinfo_noreturn (import)
 * structure: 32 ifs, 0 switches, 12 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141fff970 slot 11, class_141fffa50 slot 11, class_1420000e0 slot 11
 * vtable slots:
 *   slot 11 of 0x141fff970 vtable_141fff970 [code]
 *   slot 11 of 0x141fffa50 vtable_141fffa50 [code]
 *   slot 11 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax sub_1400e2550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1d40_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e2550 sub_1400e2550 (1463 bytes)
// likely: the result (heuristic)
uint64_t sub_1400e2550(void *a1, struct class_141fff7e0 *a2, struct s_1400a1ae0_1 *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v11, v12, v13, v14, v18, v24, v27, v29, v37, v38, v40, v42, v56, v57, v58, v61, v62,
        v65;
    uint32_t v2, v3, v4, v5, v6, v16, v17, v19, v21, v22, v23, v26, v28, v30, v32, v39, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54;
    void *v7, *v59, *v60, *v63, *v64, *v66;
    struct s_1400a1ae0_1 *v8;
    struct s_1400a1ae0_1 *v9;
    struct s_1400a1ae0_1 *v10;
    struct s_1400a1ae0_1 *v15;
    struct s_1400a1ae0_1 *v20;
    struct s_1400a1ae0_1 *v25;
    struct s_1400a1ae0_1 *v31;
    struct s_1400a1ae0_1 *v33;
    struct class_141fff7e0 *v34;
    int32_t v35, v36, v55;
    uint8_t v41;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint32_t local_74;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = sub_1400a7890(a6);
    local_c8 = (uint64_t)a4;
    v2 = (uint32_t)sub_1400a7890(a4);
    v3 = v2 < (uint32_t)v1 ? (uint32_t)v1 : v2;
    if (v3 == 0) {
        class_141fff7e0__ctor_2(a2, VCALL(a1, 2)(a1) /* likely */);
    } else {
        local_90 = (uint64_t)a2;
        v4 = v3 < 47 ? 1 : 3 - (uint32_t)(v3 < 261);
        v5 = shl32(1, (uint8_t)v4);
        *(uint64_u *)local_70 = v5;
        local_74 = v4;
        v6 = shl32(v5, (uint8_t)v4);
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
        sub_1400eee60(local_68, v6, &local_c0) /* likely */;
        v7 = (void *)(*(uint64_u *)local_68 + 48);
        *(ptr_u *)local_88 = a3;
        sub_1400a1ae0(v7, a3);
        v8 = (struct s_1400a1ae0_1 *)a5;
        sub_1400a1ae0((uint64_t)*(uint32_u *)local_70 * 48 + *(uint64_u *)local_68, v8);
        if (v3 > 46) {
            v9 = (struct s_1400a1ae0_1 *)VCALL(a1, 6)(a1, *(uint64_u *)local_88) /* likely */;
            sub_1400a1ae0(*(uint64_u *)local_68 + 96, v9);
            v10 = (struct s_1400a1ae0_1 *)VCALL(a1, 6)(a1, v8) /* likely */;
            v11 = (uint32_t)(*(uint64_u *)local_70 << 1);
            *(uint64_u *)local_80 = v11;
            v12 = v11 * 48;
            sub_1400a1ae0(*(uint64_u *)local_68 + v12, v10);
            if (*(uint32_u *)local_70 > 3) {
                v13 = 3;
                do {
                    v14 = *(uint64_u *)local_68;
                    v15 = (struct s_1400a1ae0_1 *)VCALL(a1, 3)(a1, (uint64_t)(uint32_t)(v13 - 2) * 48 + v14, v14 + 96) /* likely */;
                    sub_1400a1ae0((uint64_t)(uint32_t)v13 * 48 + *(uint64_u *)local_68, v15);
                    v16 = (uint32_t)v13 + 2;
                    v13 = v16;
                } while (v16 < *(uint32_u *)local_70);
            }
            if (*(uint32_u *)local_70 > 1) {
                v17 = 1;
                do {
                    v18 = v17;
                    for (;;) {
                        v19 = v18 + *(uint64_u *)local_70;
                        if (v19 >= v6) break;
                        v20 = (struct s_1400a1ae0_1 *)VCALL(a1, 3)(a1, (uint64_t)(uint32_t)v18 * 48 + *(uint64_u *)local_68, v8) /* likely */;
                        sub_1400a1ae0((uint64_t)v19 * 48 + *(uint64_u *)local_68, v20);
                        v18 = v19;
                    }
                    v21 = v17 + 2;
                    v17 = v21;
                } while (v17 < *(uint32_u *)local_70);
                a3 = (struct s_1400a1ae0_1 *)(uint64_t)v21;
            } else {
                a3 = (struct s_1400a1ae0_1 *)1;
            }
            v22 = (uint32_t)3 << ((uint8_t)local_74 & 0x1f);
            if (v22 < v6) {
                v23 = v22;
                do {
                    v24 = *(uint64_u *)local_68;
                    v25 = (struct s_1400a1ae0_1 *)VCALL(a1, 3)(a1, (uint64_t)(v23 - *(uint32_u *)local_80) * 48 + v24, v24 + v12) /* likely */;
                    sub_1400a1ae0((uint64_t)v23 * 48 + *(uint64_u *)local_68, v25);
                    v26 = v23 + *(uint32_u *)local_80;
                    v23 = v26;
                } while (v23 < v6);
            }
            v27 = *(uint64_u *)local_70;
            if ((uint32_t)v27 < v6) {
                do {
                    v28 = v27 + *(uint64_u *)local_70;
                    v29 = (uint32_t)v27;
                    for (;;) {
                        v30 = v29 + 2;
                        if (v30 >= v28) break;
                        v31 = (struct s_1400a1ae0_1 *)VCALL(a1, 3)(a1, (uint64_t)((uint32_t)v29 | 1) * 48 + *(uint64_u *)local_68, *(uint64_u *)local_88) /* likely */;
                        sub_1400a1ae0((uint64_t)v30 * 48 + *(uint64_u *)local_68, v31);
                        v29 = v30;
                    }
                    v32 = (uint32_t)v27 + *(uint32_u *)local_80;
                    v27 = v32;
                } while (v32 < v6);
                a3 = (struct s_1400a1ae0_1 *)(uint64_t)v28;
            }
        } else {
            v33 = (struct s_1400a1ae0_1 *)VCALL(a1, 3)(a1, *(uint64_u *)local_88, v8) /* likely */;
            sub_1400a1ae0(*(uint64_u *)local_68 + 144, v33);
        }
        v34 = (struct class_141fff7e0 *)class_141fff7e0__ctor((struct class_141fff7e0 *)&local_c0);
        v35 = v3 - 1;
        *(uint32_u *)local_80 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        if (v35 > -1) {
            v36 = v35;
            v37 = 0;
            v38 = 0;
            v39 = v35;
            do {
                *(uint32_u *)local_88 = v36;
                v40 = v36;
                v41 = (uint8_t)sub_1400a1d40(local_c8, v40);
                v42 = sub_1400a1d40(a6, v40);
                v43 = v41 + (v37 << 1);
                v44 = (uint8_t)v42 + (v38 << 1);
                v45 = *(uint32_u *)local_88;
                if (v45 != 0 && v43 << 1 < *(uint32_u *)local_70 && v44 << 1 < *(uint32_u *)local_70) {
                    v46 = v45;
                    v37 = v43;
                    v38 = v44;
                    goto continue_b7;
                }
                v47 = v39 - v45;
                v48 = v44 | v43;
                a3 = (struct s_1400a1ae0_1 *)(((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v48 != 0));
                if (v48 == 0 || ((uint8_t)v42 | v41) != 0) {
                    v49 = v44;
                    v50 = v43;
                    v51 = 0;
                } else {
                    v52 = v44;
                    v53 = v43;
                    v51 = 0;
                    do {
                        v50 = v53 >> 1;
                        v49 = v52 >> 1;
                        v47 = v47 - 1;
                        v51 = v51 + 1;
                        v54 = (v52 | v53) >> 1;
                        a3 = (struct s_1400a1ae0_1 *)(((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v54 != 0));
                        v52 = v49;
                        v53 = v50;
                    } while (v54 != 0 && (v54 & 1) == 0);
                }
                if ((*(uint8_t *)local_80 & 1) == 0) {
                    for (;;) {
                        if (v47 == 0) break;
                        sub_1400a1ae0(&local_c0, VCALL(a1, 6)(a1, &local_c0) /* likely */);
                        v47 = v47 - 1;
                    }
                    if ((uint8_t)(uint64_t)a3 == 0) goto L_b24;
                    VCALL(a1, 8)(a1, &local_c0, (uint64_t)((v49 << ((uint8_t)local_74 & 0x1f)) + v50) * 48 + *(uint64_u *)local_68) /* likely */;
                    goto L_b24;
                }
                sub_1400a1ae0(&local_c0, (uint64_t)((v49 << ((uint8_t)local_74 & 0x1f)) + v50) * 48 + *(uint64_u *)local_68);
                *(uint32_u *)local_80 = 0;
                if (v51 == 0) goto L_b24;
            L_b25:
                sub_1400a1ae0(&local_c0, VCALL(a1, 6)(a1, &local_c0) /* likely */);
                v51 = v51 - 1;
            L_b24:
                if (v51 != 0) goto L_b25;
                v46 = *(uint32_u *)local_88;
                v37 = 0;
                v38 = 0;
                v39 = v46;
            continue_b7:
                v55 = v46 - 1;
                v36 = v55;
            } while (v36 >= 0);
        }
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)local_90, &local_c0);
        local_c0 = (uint64_t)&g_141fff7e0;
        v56 = local_b0;
        v57 = local_a8;
        v58 = v56 < v57 ? v56 : v57;
        v59 = (void *)local_a0;
        if (v58 != 0) {
            v60 = v59 + (v58 << 3);
            v61 = v58 & 7;
            v62 = v58;
            while (v61 != 0) {
                v62 = v62 - 1;
                v60 = v60 - 8;
                *(uint64_u *)v60 = 0;
                v61 = v61 - 1;
            }
            if (v58 - 1 >= 7) {
                do {
                    *(uint64_u *)(v60 - 8) = 0;
                    *(uint64_u *)(v60 - 16) = 0;
                    *(uint64_u *)(v60 - 24) = 0;
                    *(uint64_u *)(v60 - 32) = 0;
                    *(uint64_u *)(v60 - 40) = 0;
                    *(uint64_u *)(v60 - 48) = 0;
                    *(uint64_u *)(v60 - 56) = 0;
                    v60 = v60 - 64;
                    *(uint64_u *)v60 = 0;
                    v62 = v62 - 8;
                } while (v62 != 0);
            }
        }
        free(v59) /* likely */;
        v63 = *(ptr_u *)local_68;
        a2 = (struct class_141fff7e0 *)local_90;
        if (v63 == NULL) {
            return (uint64_t)a2;
        }
        v64 = *(ptr_u *)&local_68[8];
        if (v63 != v64) {
            do {
                VCALL(v63, 0)(v63, 0) /* likely */;
                v63 = v63 + 48;
            } while (v63 != v64);
            v63 = *(ptr_u *)local_68;
        }
        v65 = local_58 - (uint64_t)v63;
        if (v65 >= 4096) {
            v66 = v63 - 8;
            if ((uint64_t)v66 - *(uint64_u *)v66 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v65) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_68 = 0;
        local_58 = 0;
    }
    return (uint64_t)a2;
}
