/* sub_1405039b0 @ 0x1405039b0
 * 1114 bytes, 42 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3670
 * calls:
 *   0x140503a26 atexit
 *   0x140503a58 sub_1403a6150
 *   0x140503ab1 sub_1402d7bd0
 *   0x140503ad8 sub_140324c10
 *   0x140503b30 sub_1402d7bd0
 *   0x140503b4e sub_1402dae00
 *   0x140503d2d sub_1402e9ed0
 *   0x140503dd3 sub_1417096b8
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f5e78 g_1424f5e78 read 8
 *   0x1424f5e80 g_1424f5e80 read|write|addr|arg|stored 8
 *   0x1424f5e88 g_1424f5e88 read|write 4,8
 *   0x1424f5e8c g_1424f5e8c read|write 4
 *   0x1424f5e90 g_1424f5e90 addr|arg
 *   0x1424f5ea0 g_1424f5ea0 read|write 8
 *   0x1424f5ea8 g_1424f5ea8 read|write 4,8
 *   0x1424f5eac g_1424f5eac read|write 4
 *   0x1424f5eb0 g_1424f5eb0 read|write 4,8
 *   0x1424f5eb4 g_1424f5eb4 read|write 4
 *   0x1424f5eb8 g_1424f5eb8 addr
 *   0x1424f5ec0 g_1424f5ec0 read|write 8
 *   0x1424f5ec8 g_1424f5ec8 read|write 4
 *   0x1424f5ed0 g_1424f5ed0 read|write 4
 * interface:
 *   signature: i64@rax sub_1405039b0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405039b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1405039b0_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405039b0_32) == 24, "");

struct s_1405039b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405039b0_33) == 8, "");

// 0x1405039b0 sub_1405039b0 (1114 bytes)
// likely: the result (heuristic)
uint64_t sub_1405039b0(void)
{
    uint32_t v1, v7, v15, v32, v33, v34, v35, v36, v38, v42, v45;
    struct s_1405039b0_32 *v2, *v3, *v49;
    void *v4, *v23, *v25, *v39, *v41, *v50;
    uint64_t v5, v10, v11, v17, v18, v19, v21, v22, v24, v26, v30, v31, v37, v43, v44, v47, v48;
    int32_t v6, v8, v9, v12, v13, v14, v16, v20, v27, v29, v40, v46;
    bool v28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint32_u *)&g_1424f5ed0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f5ed0 = v1 | 1;
        shadow_0 = (uint64_t)&g_1424f5e80;
        *(uint64_u *)&g_1424f5e80 = 0;
        *(uint64_u *)&g_1424f5e88 = 0;
        *(uint64_u *)&g_1424f5ea0 = 0;
        *(uint64_u *)&g_1424f5ea8 = 0;
        *(uint64_u *)&g_1424f5eb0 = 0;
        *(uint64_u *)&g_1424f5ec0 = 0;
        *(uint32_u *)&g_1424f5ec8 = 0;
        atexit(sub_141a07c70);
    }
    v2 = *(ptr_u *)&g_1424f5e78;
    if (v2 == NULL) {
        return (uint64_t)&g_1424f5e80;
    }
    do {
        v3 = (struct s_1405039b0_32 *)v2->f0x8_64;
        v4 = (void *)v2->f0x0_64;
        v5 = *(uint64_u *)sub_1403a6150(&shadow_0, *(uint64_u *)v4, 1);
        v6 = *(uint32_u *)&g_1424f5eb4;
        if (v6 < 1) {
            v7 = *(uint32_u *)&g_1424f5e88;
            v8 = v7 + 1;
            *(uint32_u *)&g_1424f5e88 = v8;
            v9 = *(uint32_u *)&g_1424f5e8c;
            if (v8 > v9) {
                v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 24);
                *(uint32_u *)&g_1424f5e8c = v10;
                v11 = *(uint64_u *)&g_1424f5e80;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    *(uint64_u *)&g_1424f5e80 = sub_140324c10(v11, (uint32_t)(v10 * 3) << 3, 8) /* likely */;
                }
            }
            v12 = *(uint32_u *)&g_1424f5ea8;
            v13 = v12 + 1;
            *(uint32_u *)&g_1424f5ea8 = v13;
            v14 = *(uint32_u *)&g_1424f5eac;
            if (v13 > v14) {
                v15 = (v12 + 32) / 32;
                if (v15 > 4) {
                    v16 = (v14 + 31) / 32;
                    v17 = sub_1402d7bd0(v15, (uint32_t)v16, 4);
                    v18 = *(uint32_u *)&g_1424f5ea8;
                } else {
                    v17 = 4;
                    v18 = (uint32_t)v13;
                }
                *(uint32_u *)&g_1424f5eac = (uint32_t)v17 << 5;
                sub_1402dae00(&g_1424f5e90, (uint32_t)(v18 - 1));
            }
            v19 = *(uint64_u *)&g_1424f5ea0;
            if (v12 > -1) {
                v20 = v12;
            } else {
                v20 = v12 + 31;
            }
            v21 = ((v19 == 0 ? (uint64_t)&g_1424f5e90 : 0) | v19) + ((int64_t)(v20 >> 5) << 2);
            *(uint32_u *)v21 = *(uint32_u *)v21 | shl32(1, (uint8_t)((uint32_t)v12 & 0x1f));
            v22 = v7;
            v23 = *(ptr_u *)&g_1424f5e80;
        } else {
            v22 = *(int32_u *)&g_1424f5eb0;
            v23 = *(ptr_u *)&g_1424f5e80;
            *(uint32_u *)&g_1424f5eb0 = *(uint32_u *)(v23 + v22 * 24);
            *(uint32_u *)&g_1424f5eb4 = v6 - 1;
        }
        v24 = (int64_t)(int32_t)v22 * 24;
        v25 = v23 + v24;
        v26 = *(uint64_u *)&g_1424f5ea0;
        v27 = v22;
        v28 = (int32_t)v22 > -1;
        if (v28) {
            v29 = v27;
        } else {
            v29 = v22 + 31;
        }
        v30 = ((v26 == 0 ? (uint64_t)&g_1424f5e90 : 0) | v26) + ((int64_t)(v29 >> 5) << 2);
        *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
        if (v25 != NULL) {
            *(uint64_u *)v25 = v5;
            *(ptr_u *)(v25 + 8) = v4;
            *(uint32_u *)(v25 + 16) = 0xffffffff;
        }
        v31 = *(uint64_u *)v25;
        v32 = *(uint32_u *)&g_1424f5e88;
        v33 = *(uint32_u *)&g_1424f5eb4;
        if (v32 - v33 == 1) {
            v34 = v32;
            v35 = v33;
        } else {
            v36 = *(uint32_u *)&g_1424f5ec8;
            if (v36 == 0) {
                v34 = v32;
                v35 = v33;
            } else {
                v37 = *(uint64_u *)&g_1424f5ec0;
                v38 = *(uint32_u *)(((v37 == 0 ? (uint64_t)&g_1424f5eb8 : 0) | v37) + (((int32_t)(v36 - 1) & (int64_t)(int32_t)v31) << 2));
                if (v38 == -1) {
                    v34 = v32;
                    v35 = v33;
                } else {
                    v39 = *(ptr_u *)&g_1424f5e80;
                    v40 = v38;
                    for (;;) {
                        v41 = v39 + (int64_t)v40 * 24;
                        if (*(uint64_u *)v41 == v31) break;
                        v42 = *(uint32_u *)(v41 + 16);
                        if (v42 == -1) {
                            v34 = v32;
                            v35 = v33;
                            goto L_b34;
                        }
                        v40 = v42;
                    }
                    if (v40 == -1) {
                        v34 = v32;
                        v35 = v33;
                    } else {
                        *(uint128_u *)v41 = *(uint128_u *)v25;
                        *(uint32_u *)(*(uint64_u *)&g_1424f5e80 + v24) = *(int32_u *)&g_1424f5eb4 > 0 ? *(uint32_u *)&g_1424f5eb0 : 0xffffffff;
                        *(uint32_u *)&g_1424f5eb0 = v22;
                        *(uint32_u *)&g_1424f5eb4 = *(uint32_u *)&g_1424f5eb4 + 1;
                        v43 = *(uint64_u *)&g_1424f5ea0;
                        if (!v28) {
                            v27 = v22 + 31;
                        }
                        v44 = ((v43 == 0 ? (uint64_t)&g_1424f5e90 : 0) | v43) + ((int64_t)(v27 >> 5) << 2);
                        *(uint32_u *)v44 = *(uint32_u *)v44 & ~shl32(1, (uint8_t)((uint32_t)v22 & 0x1f));
                        v34 = *(uint32_u *)&g_1424f5e88;
                        v35 = *(uint32_u *)&g_1424f5eb4;
                        v27 = v40;
                    }
                    if (v40 != -1) goto L_b36;
                }
            }
        }
    L_b34:
        v45 = v34 - v35;
        if ((uint32_t)sub_1402e9ed0(&g_1424f5e80, v45, 0) == 0) {
            v46 = (*(uint32_u *)&g_1424f5ec8 - 1) & (uint32_t)v31;
            *(uint32_u *)(v25 + 20) = v46;
            v47 = *(uint64_u *)&g_1424f5ec0;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)(((v47 == 0 ? (uint64_t)&g_1424f5eb8 : 0) | v47) + (((int32_t)(*(uint32_u *)&g_1424f5ec8 - 1) & (int64_t)v46) << 2));
            v48 = *(uint64_u *)&g_1424f5ec0;
            *(uint32_u *)(((v48 == 0 ? (uint64_t)&g_1424f5eb8 : 0) | v48) + (((int32_t)(*(uint32_u *)&g_1424f5ec8 - 1) & (int64_t)v46) << 2)) = v27;
        }
    L_b36:
        v49 = (struct s_1405039b0_32 *)v2->f0x8_64;
        if (v49 != NULL) {
            v49->f0x10_64 = v2->f0x10_64;
        }
        v50 = (void *)v2->f0x10_64;
        if (v50 != NULL) {
            *(uint64_u *)v50 = v2->f0x8_64;
        }
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        sub_14038f780();
        v2 = v3;
    } while (v2 != NULL);
    return (uint64_t)&g_1424f5e80;
}
