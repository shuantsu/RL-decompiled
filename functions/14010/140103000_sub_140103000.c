/* sub_140103000 @ 0x140103000
 * 1686 bytes, 63 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401036a0, unwind sub_140103790, unwind sub_140103880, unwind sub_140103970, unwind sub_140103a60, unwind sub_140103b50, unwind sub_140103c40, unwind sub_140103c70 (+6)
 * calls:
 *   0x140103039 class_141fff7e0::class_141fff7e0 (4)
 *   0x140103044 sub_1400b4cb0
 *   0x140103111 free (import)
 *   0x14010312a class_141fff7e0::class_141fff7e0
 *   0x140103150 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010315e sub_1400b0580
 *   0x14010316b class_141fff7e0::class_141fff7e0 (4)
 *   0x14010317d sub_1400a8b40
 *   0x14010323a free (import)
 *   0x1401032fa free (import)
 *   0x1401033ba free (import)
 *   0x1401033c5 sub_140101170
 *   0x1401033ee class_141fff7e0::class_141fff7e0 (4)
 *   0x1401033f9 sub_1400b4cb0
 *   0x14010340f class_141fff7e0::class_141fff7e0 (4)
 *   0x14010341b sub_1400b4cb0
 *   0x1401034f1 free (import)
 *   0x1401035c1 free (import)
 *   0x14010367a free (import)
 * structure: 39 ifs, 0 switches, 15 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140103000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x140103000 sub_140103000 (1686 bytes)
// likely: the result (heuristic)
int32_t sub_140103000(uint64_t a1, struct s_14009f190_1 *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v28, v29,
        v30, v31, v33, v34, v35, v36, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v53, v54, v55,
        v56, v57, v60, v61;
    void *v5, *v6, *v11, *v16, *v17, *v22, *v26, *v27, *v32, *v37, *v38, *v44, *v45, *v51, *v52, *v58,
        *v59;
    uint32_t v12;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_b8 = a1;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 3);
    v1 = (uint32_t)sub_1400b4cb0(a2, &local_78);
    local_78 = (uint64_t)&g_141fff7e0;
    v2 = local_68;
    v3 = local_60;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_58;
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
    local_7c = a3;
    if (v1 < 1) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 2);
        if ((uint32_t)sub_1400b4cb0(a2, &local_78) == 0) {
            v12 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_b0, 3);
            v12 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(a2, &local_b0) == 0);
            local_b0 = (uint64_t)&g_141fff7e0;
            v13 = local_a0;
            v14 = local_98;
            v15 = v13 < v14 ? v13 : v14;
            v16 = (void *)local_90;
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
        local_78 = (uint64_t)&g_141fff7e0;
        v23 = local_68;
        v24 = local_60;
        v25 = v23 < v24 ? v23 : v24;
        v26 = (void *)local_58;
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
        class_141fff7e0__ctor((struct class_141fff7e0 *)&local_78);
        v33 = 0;
        for (;;) {
            if ((uint32_t)v33 >= local_7c) {
                v12 = (v33 & 0xffffffffffffff00) | 1;
                break;
            }
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_118, 2);
            sub_1400b0580(a2, &local_b0, &local_118);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_e8, 2);
            sub_1400a8b40(&local_78, local_b8, &local_e8, &local_b0);
            local_e8 = (uint64_t)&g_141fff7e0;
            v34 = local_d8;
            v35 = local_d0;
            v36 = v34 < v35 ? v34 : v35;
            v37 = (void *)local_c8;
            if (v36 != 0) {
                v38 = v37 + (v36 << 3);
                v39 = v36 & 7;
                v40 = v36;
                while (v39 != 0) {
                    v40 = v40 - 1;
                    v38 = v38 - 8;
                    *(uint64_u *)v38 = 0;
                    v39 = v39 - 1;
                }
                if (v36 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v38 - 8) = 0;
                        *(uint64_u *)(v38 - 16) = 0;
                        *(uint64_u *)(v38 - 24) = 0;
                        *(uint64_u *)(v38 - 32) = 0;
                        *(uint64_u *)(v38 - 40) = 0;
                        *(uint64_u *)(v38 - 48) = 0;
                        *(uint64_u *)(v38 - 56) = 0;
                        v38 = v38 - 64;
                        *(uint64_u *)v38 = 0;
                        v40 = v40 - 8;
                    } while (v40 != 0);
                }
            }
            free(v37) /* likely */;
            local_b0 = (uint64_t)&g_141fff7e0;
            v41 = local_a0;
            v42 = local_98;
            v43 = v41 < v42 ? v41 : v42;
            v44 = (void *)local_90;
            if (v43 != 0) {
                v45 = v44 + (v43 << 3);
                v46 = v43 & 7;
                v47 = v43;
                while (v46 != 0) {
                    v47 = v47 - 1;
                    v45 = v45 - 8;
                    *(uint64_u *)v45 = 0;
                    v46 = v46 - 1;
                }
                if (v43 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v45 - 8) = 0;
                        *(uint64_u *)(v45 - 16) = 0;
                        *(uint64_u *)(v45 - 24) = 0;
                        *(uint64_u *)(v45 - 32) = 0;
                        *(uint64_u *)(v45 - 40) = 0;
                        *(uint64_u *)(v45 - 48) = 0;
                        *(uint64_u *)(v45 - 56) = 0;
                        v45 = v45 - 64;
                        *(uint64_u *)v45 = 0;
                        v47 = v47 - 8;
                    } while (v47 != 0);
                }
            }
            free(v44) /* likely */;
            local_118 = (uint64_t)&g_141fff7e0;
            v48 = local_108;
            v49 = local_100;
            v50 = v48 < v49 ? v48 : v49;
            v51 = (void *)local_f8;
            if (v50 == 0) goto continue_b32;
            v52 = v51 + (v50 << 3);
            v53 = v50 & 7;
            v54 = v50;
            while (v53 != 0) {
                v54 = v54 - 1;
                v52 = v52 - 8;
                *(uint64_u *)v52 = 0;
                v53 = v53 - 1;
            }
            if (v50 - 1 < 7) goto continue_b32;
            do {
                *(uint64_u *)(v52 - 8) = 0;
                *(uint64_u *)(v52 - 16) = 0;
                *(uint64_u *)(v52 - 24) = 0;
                *(uint64_u *)(v52 - 32) = 0;
                *(uint64_u *)(v52 - 40) = 0;
                *(uint64_u *)(v52 - 48) = 0;
                *(uint64_u *)(v52 - 56) = 0;
                v52 = v52 - 64;
                *(uint64_u *)v52 = 0;
                v54 = v54 - 8;
            } while (v54 != 0);
        continue_b32:
            free(v51) /* likely */;
            if ((uint8_t)sub_140101170(a2, &local_78) == 0) {
                v12 = 0;
                break;
            }
            v33 = (uint32_t)v33 + 1;
        }
        local_78 = (uint64_t)&g_141fff7e0;
        v55 = local_68;
        v56 = local_60;
        v57 = v55 < v56 ? v55 : v56;
        v58 = (void *)local_58;
        if (v57 == 0) {
            free(v58) /* likely */;
            return v12;
        }
        v59 = v58 + (v57 << 3);
        v60 = v57 & 7;
        v61 = v57;
        while (v60 != 0) {
            v61 = v61 - 1;
            v59 = v59 - 8;
            *(uint64_u *)v59 = 0;
            v60 = v60 - 1;
        }
        if (v57 - 1 >= 7) {
            do {
                *(uint64_u *)(v59 - 8) = 0;
                *(uint64_u *)(v59 - 16) = 0;
                *(uint64_u *)(v59 - 24) = 0;
                *(uint64_u *)(v59 - 32) = 0;
                *(uint64_u *)(v59 - 40) = 0;
                *(uint64_u *)(v59 - 48) = 0;
                *(uint64_u *)(v59 - 56) = 0;
                v59 = v59 - 64;
                *(uint64_u *)v59 = 0;
                v61 = v61 - 8;
            } while (v61 != 0);
        }
        free(v58) /* likely */;
    }
    return v12;
}
