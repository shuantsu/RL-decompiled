/* sub_1400dd490 @ 0x1400dd490
 * 1465 bytes, 53 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400dda60, unwind sub_1400ddb50, unwind sub_1400ddc40, unwind sub_1400ddd30, unwind sub_1400dde20, unwind sub_1400dde50, unwind sub_1400ddf40, unwind sub_1400ddf70 (+4)
 * calls:
 *   0x1400dd4c9 class_141fff7e0::class_141fff7e0 (4)
 *   0x1400dd4d3 sub_1400a1d40
 *   0x1400dd4df sub_1400a7890
 *   0x1400dd4ea sub_1400a7890
 *   0x1400dd50d sub_140121db0
 *   0x1400dd520 sub_1400a1d40
 *   0x1400dd536 sub_1400b21d0
 *   0x1400dd544 sub_1400b41f0
 *   0x1400dd54f sub_1400a1ae0
 *   0x1400dd60a free (import)
 *   0x1400dd6ca free (import)
 *   0x1400dd6e9 sub_1400b03f0
 *   0x1400dd6f7 sub_1400b41f0
 *   0x1400dd702 sub_1400a1ae0
 *   0x1400dd7ba free (import)
 *   0x1400dd87a free (import)
 *   0x1400dd887 class_141fff7e0::class_141fff7e0 (4)
 *   0x1400dd89b sub_1400b4cb0
 *   0x1400dd95a free (import)
 *   0x1400dda3a free (import)
 * structure: 34 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_1400dd490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_1400a1d40_0; /* likely: accessed elsewhere (types.h) */

// 0x1400dd490 sub_1400dd490 (1465 bytes)
// likely: the result (heuristic)
int32_t sub_1400dd490(struct s_1400a1d40_0 *a1, struct s_1400a7890_0 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v46, v47;
    void *v8, *v9, *v15, *v16, *v22, *v23, *v29, *v30, *v37, *v38, *v44, *v45;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_4c = 1;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_e8, 1);
    if ((uint8_t)sub_1400a1d40(a1, 0) != 0) {
        local_4c = (uint32_t)sub_1400a7890(a1);
    }
    v1 = (uint32_t)sub_1400a7890(a2) >> 1;
    v2 = local_4c;
    local_84 = v1;
    v3 = v1;
    for (;;) {
        local_88 = v2;
        if ((uint32_t)sub_140121db0(v2) >= v3) {
            v4 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | 1;
            break;
        }
        if ((uint8_t)sub_1400a1d40(a1, 0) == 0) {
            sub_1400b03f0(&local_e8, &local_b8, &local_e8);
            sub_1400b41f0(&local_b8, &local_80, a2);
            sub_1400a1ae0(&local_e8, &local_80);
            local_80 = (uint64_t)&g_141fff7e0;
            v5 = local_70;
            v6 = local_68;
            v7 = v5 < v6 ? v5 : v6;
            v8 = (void *)local_60;
            if (v7 != 0) {
                v9 = v8 + (v7 << 3);
                v10 = v7 & 7;
                v11 = v7;
                while (v10 != 0) {
                    v11 = v11 - 1;
                    v9 = v9 - 8;
                    *(uint64_u *)v9 = 0;
                    v10 = v10 - 1;
                }
                if (v7 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v9 - 8) = 0;
                        *(uint64_u *)(v9 - 16) = 0;
                        *(uint64_u *)(v9 - 24) = 0;
                        *(uint64_u *)(v9 - 32) = 0;
                        *(uint64_u *)(v9 - 40) = 0;
                        *(uint64_u *)(v9 - 48) = 0;
                        *(uint64_u *)(v9 - 56) = 0;
                        v9 = v9 - 64;
                        *(uint64_u *)v9 = 0;
                        v11 = v11 - 8;
                    } while (v11 != 0);
                }
            }
            free(v8) /* likely */;
            local_b8 = (uint64_t)&g_141fff7e0;
            v12 = local_a8;
            v13 = local_a0;
            v14 = v12 < v13 ? v12 : v13;
            v15 = (void *)local_98;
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
        } else {
            sub_1400b21d0(&local_e8, &local_b8, a1);
            sub_1400b41f0(&local_b8, &local_80, a2);
            sub_1400a1ae0(&local_e8, &local_80);
            local_80 = (uint64_t)&g_141fff7e0;
            v19 = local_70;
            v20 = local_68;
            v21 = v19 < v20 ? v19 : v20;
            v22 = (void *)local_60;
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
            local_b8 = (uint64_t)&g_141fff7e0;
            v26 = local_a8;
            v27 = local_a0;
            v28 = v26 < v27 ? v26 : v27;
            v29 = (void *)local_98;
            if (v28 != 0) {
                v30 = v29 + (v28 << 3);
                v31 = v28 & 7;
                v32 = v28;
                while (v31 != 0) {
                    v32 = v32 - 1;
                    v30 = v30 - 8;
                    *(uint64_u *)v30 = 0;
                    v31 = v31 - 1;
                }
                if (v28 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v30 - 8) = 0;
                        *(uint64_u *)(v30 - 16) = 0;
                        *(uint64_u *)(v30 - 24) = 0;
                        *(uint64_u *)(v30 - 32) = 0;
                        *(uint64_u *)(v30 - 40) = 0;
                        *(uint64_u *)(v30 - 48) = 0;
                        *(uint64_u *)(v30 - 56) = 0;
                        v30 = v30 - 64;
                        *(uint64_u *)v30 = 0;
                        v32 = v32 - 8;
                    } while (v32 != 0);
                }
            }
            free(v29) /* likely */;
        }
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_80, 1);
        v33 = sub_1400b4cb0(&local_e8, &local_80);
        local_80 = (uint64_t)&g_141fff7e0;
        v34 = local_70;
        v35 = local_68;
        v36 = v34 < v35 ? v34 : v35;
        v37 = (void *)local_60;
        if (v36 == 0) goto continue_b42;
        v38 = v37 + (v36 << 3);
        v39 = v36 & 7;
        v40 = v36;
        while (v39 != 0) {
            v40 = v40 - 1;
            v38 = v38 - 8;
            *(uint64_u *)v38 = 0;
            v39 = v39 - 1;
        }
        if (v36 - 1 < 7) goto continue_b42;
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
    continue_b42:
        free(v37) /* likely */;
        if ((uint32_t)v33 == 0) {
            v4 = 0;
            break;
        }
        v2 = local_88 + local_4c;
        v3 = local_84;
    }
    local_e8 = (uint64_t)&g_141fff7e0;
    v41 = local_d8;
    v42 = local_d0;
    v43 = v41 < v42 ? v41 : v42;
    v44 = (void *)local_c8;
    if (v43 == 0) {
        free(v44) /* likely */;
        return v4;
    }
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
    free(v44) /* likely */;
    return v4;
}
