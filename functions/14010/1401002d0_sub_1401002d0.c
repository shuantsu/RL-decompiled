/* sub_1401002d0 @ 0x1401002d0
 * 1723 bytes, 63 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140100990, unwind sub_140100a80, unwind sub_140100b70, unwind sub_140100c60, unwind sub_140100d50, unwind sub_140100e40, unwind sub_140100f30, unwind sub_140101020 (+6)
 * calls:
 *   0x140100303 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010030e sub_1400b4cb0
 *   0x1401003e1 free (import)
 *   0x1401003f8 class_141fff7e0::class_141fff7e0 (4)
 *   0x140100406 class_141fff7e0::class_141fff7e0 (4)
 *   0x140100416 sub_1400b0580
 *   0x140100429 sub_1400b61f0
 *   0x140100436 sub_1400b4cb0
 *   0x140100511 free (import)
 *   0x1401005e1 free (import)
 *   0x1401006b1 free (import)
 *   0x140100781 free (import)
 *   0x140100797 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401007a2 sub_1400b4cb0
 *   0x1401007b8 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401007c4 sub_1400b4cb0
 *   0x1401008a1 free (import)
 *   0x140100971 free (import)
 * structure: 37 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_1401002d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b0580_0; /* likely: accessed elsewhere (types.h) */

// 0x1401002d0 sub_1401002d0 (1723 bytes)
// likely: the result (heuristic)
int32_t sub_1401002d0(struct s_1400b0580_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v28, v29,
        v30, v31, v33, v34, v35, v38, v39, v40, v41, v43, v44, v45, v48, v49, v50, v51, v53, v54, v55,
        v58, v59, v60, v61, v63, v64, v65, v68, v69, v70, v71;
    void *v5, *v6, *v11, *v16, *v17, *v22, *v26, *v27, *v32, *v36, *v37, *v42, *v46, *v47, *v52, *v56,
        *v57, *v62, *v66, *v67, *v72;
    uint32_t v12;
    uint64_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_70, 3);
    v1 = sub_1400b4cb0(a1, &local_70);
    local_70 = (uint64_t)&g_141fff7e0;
    v2 = local_60;
    v3 = local_58;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_50;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    if ((int32_t)v1 < 1) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_70, 2);
        if ((uint32_t)sub_1400b4cb0(a1, &local_70) == 0) {
            v12 = (a2 & 0xffffffffffffff00) | 1;
        } else {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_a0, 3);
            v12 = (a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(a1, &local_a0) == 0);
            local_a0 = (uint64_t)&g_141fff7e0;
            v13 = local_90;
            v14 = local_88;
            v15 = v13 < v14 ? v13 : v14;
            v16 = (void *)local_80;
            if (v15 != 0) {
                v17 = v16 + (v15 << 3);
                v18 = v15 & 7;
                if (v18 == 0) {
                    v19 = v15;
                } else {
                    v20 = 0;
                    do {
                        v17 = v17 - 8;
                        *(uint64_u *)v17 = 0;
                        v20 = v20 + 1;
                    } while (v18 != v20);
                    v19 = v15 - v20;
                }
                if (v15 - 1 >= 7) {
                    v21 = 0;
                    do {
                        v22 = v17 + (v21 << 3);
                        *(uint64_u *)(v22 - 8) = 0;
                        *(uint64_u *)(v22 - 16) = 0;
                        *(uint64_u *)(v22 - 24) = 0;
                        *(uint64_u *)(v22 - 32) = 0;
                        *(uint64_u *)(v22 - 40) = 0;
                        *(uint64_u *)(v22 - 48) = 0;
                        *(uint64_u *)(v22 - 56) = 0;
                        *(uint64_u *)(v22 - 64) = 0;
                        v21 = v21 - 8;
                    } while (-v19 != v21);
                }
            }
            free(v16) /* likely */;
        }
        local_70 = (uint64_t)&g_141fff7e0;
        v23 = local_60;
        v24 = local_58;
        v25 = v23 < v24 ? v23 : v24;
        v26 = (void *)local_50;
        if (v25 == 0) {
            free(v26) /* likely */;
            return v12;
        }
        v27 = v26 + (v25 << 3);
        v28 = v25 & 7;
        if (v28 == 0) {
            v29 = v25;
        } else {
            v30 = 0;
            do {
                v27 = v27 - 8;
                *(uint64_u *)v27 = 0;
                v30 = v30 + 1;
            } while (v28 != v30);
            v29 = v25 - v30;
        }
        if (v25 - 1 >= 7) {
            v31 = 0;
            do {
                v32 = v27 + (v31 << 3);
                *(uint64_u *)(v32 - 8) = 0;
                *(uint64_u *)(v32 - 16) = 0;
                *(uint64_u *)(v32 - 24) = 0;
                *(uint64_u *)(v32 - 32) = 0;
                *(uint64_u *)(v32 - 40) = 0;
                *(uint64_u *)(v32 - 48) = 0;
                *(uint64_u *)(v32 - 56) = 0;
                *(uint64_u *)(v32 - 64) = 0;
                v31 = v31 - 8;
            } while (-v29 != v31);
        }
        free(v26) /* likely */;
    } else {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_70, 1);
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_d0, 1);
        sub_1400b0580(a1, &local_100, &local_d0);
        sub_1400b61f0(&local_a0, a2, &local_100, a1);
        v12 = (a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(&local_a0, &local_70) == 0);
        local_a0 = (uint64_t)&g_141fff7e0;
        v33 = local_90;
        v34 = local_88;
        v35 = v33 < v34 ? v33 : v34;
        v36 = (void *)local_80;
        if (v35 != 0) {
            v37 = v36 + (v35 << 3);
            v38 = v35 & 7;
            if (v38 == 0) {
                v39 = v35;
            } else {
                v40 = 0;
                do {
                    v37 = v37 - 8;
                    *(uint64_u *)v37 = 0;
                    v40 = v40 + 1;
                } while (v38 != v40);
                v39 = v35 - v40;
            }
            if (v35 - 1 >= 7) {
                v41 = 0;
                do {
                    v42 = v37 + (v41 << 3);
                    *(uint64_u *)(v42 - 8) = 0;
                    *(uint64_u *)(v42 - 16) = 0;
                    *(uint64_u *)(v42 - 24) = 0;
                    *(uint64_u *)(v42 - 32) = 0;
                    *(uint64_u *)(v42 - 40) = 0;
                    *(uint64_u *)(v42 - 48) = 0;
                    *(uint64_u *)(v42 - 56) = 0;
                    *(uint64_u *)(v42 - 64) = 0;
                    v41 = v41 - 8;
                } while (-v39 != v41);
            }
        }
        free(v36) /* likely */;
        local_100 = (uint64_t)&g_141fff7e0;
        v43 = local_f0;
        v44 = local_e8;
        v45 = v43 < v44 ? v43 : v44;
        v46 = (void *)local_e0;
        if (v45 != 0) {
            v47 = v46 + (v45 << 3);
            v48 = v45 & 7;
            if (v48 == 0) {
                v49 = v45;
            } else {
                v50 = 0;
                do {
                    v47 = v47 - 8;
                    *(uint64_u *)v47 = 0;
                    v50 = v50 + 1;
                } while (v48 != v50);
                v49 = v45 - v50;
            }
            if (v45 - 1 >= 7) {
                v51 = 0;
                do {
                    v52 = v47 + (v51 << 3);
                    *(uint64_u *)(v52 - 8) = 0;
                    *(uint64_u *)(v52 - 16) = 0;
                    *(uint64_u *)(v52 - 24) = 0;
                    *(uint64_u *)(v52 - 32) = 0;
                    *(uint64_u *)(v52 - 40) = 0;
                    *(uint64_u *)(v52 - 48) = 0;
                    *(uint64_u *)(v52 - 56) = 0;
                    *(uint64_u *)(v52 - 64) = 0;
                    v51 = v51 - 8;
                } while (-v49 != v51);
            }
        }
        free(v46) /* likely */;
        local_d0 = (uint64_t)&g_141fff7e0;
        v53 = local_c0;
        v54 = local_b8;
        v55 = v53 < v54 ? v53 : v54;
        v56 = (void *)local_b0;
        if (v55 != 0) {
            v57 = v56 + (v55 << 3);
            v58 = v55 & 7;
            if (v58 == 0) {
                v59 = v55;
            } else {
                v60 = 0;
                do {
                    v57 = v57 - 8;
                    *(uint64_u *)v57 = 0;
                    v60 = v60 + 1;
                } while (v58 != v60);
                v59 = v55 - v60;
            }
            if (v55 - 1 >= 7) {
                v61 = 0;
                do {
                    v62 = v57 + (v61 << 3);
                    *(uint64_u *)(v62 - 8) = 0;
                    *(uint64_u *)(v62 - 16) = 0;
                    *(uint64_u *)(v62 - 24) = 0;
                    *(uint64_u *)(v62 - 32) = 0;
                    *(uint64_u *)(v62 - 40) = 0;
                    *(uint64_u *)(v62 - 48) = 0;
                    *(uint64_u *)(v62 - 56) = 0;
                    *(uint64_u *)(v62 - 64) = 0;
                    v61 = v61 - 8;
                } while (-v59 != v61);
            }
        }
        free(v56) /* likely */;
        local_70 = (uint64_t)&g_141fff7e0;
        v63 = local_60;
        v64 = local_58;
        v65 = v63 < v64 ? v63 : v64;
        v66 = (void *)local_50;
        if (v65 == 0) {
            free(v66) /* likely */;
            return v12;
        }
        v67 = v66 + (v65 << 3);
        v68 = v65 & 7;
        if (v68 == 0) {
            v69 = v65;
        } else {
            v70 = 0;
            do {
                v67 = v67 - 8;
                *(uint64_u *)v67 = 0;
                v70 = v70 + 1;
            } while (v68 != v70);
            v69 = v65 - v70;
        }
        if (v65 - 1 >= 7) {
            v71 = 0;
            do {
                v72 = v67 + (v71 << 3);
                *(uint64_u *)(v72 - 8) = 0;
                *(uint64_u *)(v72 - 16) = 0;
                *(uint64_u *)(v72 - 24) = 0;
                *(uint64_u *)(v72 - 32) = 0;
                *(uint64_u *)(v72 - 40) = 0;
                *(uint64_u *)(v72 - 48) = 0;
                *(uint64_u *)(v72 - 56) = 0;
                *(uint64_u *)(v72 - 64) = 0;
                v71 = v71 - 8;
            } while (-v69 != v71);
        }
        free(v66) /* likely */;
    }
    return v12;
}
