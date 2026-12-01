/* sub_1412d8190 @ 0x1412d8190
 * 1243 bytes, 36 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d81b2 __chkstk
 *   0x1412d82a8 sub_1412d8b90
 *   0x1412d83a8 sub_1412d8b90
 *   0x1412d84a2 sub_1412d86b0
 *   0x1412d8568 sub_1412d86b0
 * structure: 9 ifs, 2 switches, 2 loops, 12 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412d8190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d86b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412d8b90_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d8190 sub_1412d8190 (1243 bytes)
// likely: the result (heuristic)
int32_t sub_1412d8190(void *a1, void *a2, uint64_t a3, struct s_1412d86b0_1 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v3, *v4, *v6, *v24, *v26, *v33, *v37;
    uint32_t v5, v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v32, v34, v35, v36, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47;
    int32_t v8, v27;
    uint64_t v9, v10, v12, v28, v30, v31;
    struct s_1412d86b0_1 *v11;
    struct s_1412d8b90_1 *v29;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = (void *)a5;
    v2 = v1 + 1;
    v3 = v1 + 4;
    v4 = v1 + 2;
    v5 = ((*(uint8_t *)v2 | ((uint32_t)*(uint8_t *)v1 << 8)) << 16) | ((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)(v1 + 3);
    v6 = v1 + 6;
    v7 = ((uint32_t)*(uint8_t *)v3 << 24) | ((uint32_t)*(uint8_t *)(v1 + 5) << 16) | ((uint32_t)*(uint8_t *)v6 << 8) | *(uint8_t *)(v1 + 7);
    if (a6 == 0) {
        v8 = a3 - 8;
        local_30 = (uint64_t)v1;
        if (v8 < 0) {
            v9 = (uint32_t)v8;
        } else {
            v10 = (uint32_t)(v8 + 8);
            a6 = (uint32_t)v8 + ((uint64_t)-(uint32_t)(v10 >> 3) << 3);
            v11 = (struct s_1412d86b0_1 *)shadow_3;
            v12 = v10 >> 3;
            do {
                v13 = ((uint32_t)*(uint8_t *)a1 << 24) | ((uint32_t)*(uint8_t *)(a1 + 1) << 16) | ((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 3);
                v14 = ((uint32_t)*(uint8_t *)(a1 + 4) << 24) | ((uint32_t)*(uint8_t *)(a1 + 5) << 16);
                local_38 = v13;
                v15 = v14 | ((uint32_t)*(uint8_t *)(a1 + 6) << 8) | *(uint8_t *)(a1 + 7);
                a1 = a1 + 8;
                local_34 = v15;
                sub_1412d86b0(&local_38, v11);
                v16 = local_38 ^ v5;
                v17 = local_34 ^ v7;
                *(uint8_t *)a2 = (uint8_t)(v16 >> 24);
                *(uint8_t *)(a2 + 1) = (uint8_t)(v16 >> 16);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v16 >> 8);
                *(uint8_t *)(a2 + 3) = v16;
                *(uint8_t *)(a2 + 4) = (uint8_t)(v17 >> 24);
                *(uint8_t *)(a2 + 5) = (uint8_t)(v17 >> 16);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v17 >> 8);
                *(uint8_t *)(a2 + 7) = v17;
                a2 = a2 + 8;
                v5 = v13;
                v7 = v15;
                v12 = v12 - 1;
            } while (v12 != 0);
            v9 = a6;
            a4 = (struct s_1412d86b0_1 *)shadow_3;
            v5 = v13;
            v7 = v15;
            v1 = (void *)local_30;
        }
        if ((uint32_t)v9 != -8) {
            v18 = (uint32_t)*(uint8_t *)(a1 + 6) << 8;
            v19 = ((uint32_t)*(uint8_t *)a1 << 24) | ((uint32_t)*(uint8_t *)(a1 + 1) << 16) | ((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 3);
            v20 = ((uint32_t)*(uint8_t *)(a1 + 4) << 24) | ((uint32_t)*(uint8_t *)(a1 + 5) << 16);
            local_38 = v19;
            v21 = v20 | (v18 | *(uint8_t *)(a1 + 7));
            local_34 = v21;
            sub_1412d86b0(&local_38, a4);
            v22 = local_38 ^ v5;
            v23 = local_34 ^ v7;
            v24 = a2 + (int32_t)(v9 + 8);
            v25 = (uint32_t)v9 + 7;
            if (v25 <= 7) {
                switch ((int64_t)(int32_t)v25) {
                case 0:
                    goto L_b32;
                case 1:
                    goto L_b31;
                case 2:
                    goto L_b30;
                case 3:
                    goto L_b29;
                case 4:
                    goto L_b28;
                case 5:
                    goto L_b27;
                case 6:
                    break;
                case 7:
                    v24 = v24 - 1;
                    *(uint8_t *)v24 = v23;
                    break;
                default:
                    __unreachable();
                }
                v24 = v24 - 1;
                *(uint8_t *)v24 = (uint8_t)(v23 >> 8);
            L_b27:
                v24 = v24 - 1;
                *(uint8_t *)v24 = (uint8_t)(v23 >> 16);
            L_b28:
                v24 = v24 - 1;
                *(uint8_t *)v24 = (uint8_t)(v23 >> 24);
            L_b29:
                v24 = v24 - 1;
                *(uint8_t *)v24 = v22;
            L_b30:
                v24 = v24 - 1;
                *(uint8_t *)v24 = (uint8_t)(v22 >> 8);
            L_b31:
                v24 = v24 - 1;
                *(uint8_t *)v24 = (uint8_t)(v22 >> 16);
            L_b32:
                *(uint8_t *)(v24 - 1) = (uint8_t)(v22 >> 24);
            }
            v7 = v21;
            v5 = v19;
        }
        v4 = v1 + 2;
        v2 = v1 + 1;
        v26 = v4;
        v3 = v1 + 4;
        v6 = v1 + 6;
        v1 = (void *)local_30;
    } else {
        v27 = a3 - 8;
        if (v27 < 0) {
            v28 = (uint32_t)v27;
        } else {
            v29 = (struct s_1412d8b90_1 *)shadow_3;
            v30 = (uint32_t)(v27 + 8);
            v31 = v30 >> 3;
            do {
                v32 = ((uint32_t)*(uint8_t *)(a1 + 4) << 24) | ((uint32_t)*(uint8_t *)(a1 + 5) << 16);
                local_38 = (((uint32_t)*(uint8_t *)a1 << 24) | ((uint32_t)*(uint8_t *)(a1 + 1) << 16) | ((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 3)) ^ v5;
                v33 = a1 + 8;
                local_34 = (v32 | ((uint32_t)*(uint8_t *)(a1 + 6) << 8) | *(uint8_t *)(a1 + 7)) ^ v7;
                sub_1412d8b90(&local_38, v29);
                v34 = local_38;
                v35 = local_34;
                *(uint8_t *)a2 = (uint8_t)(v34 >> 24);
                *(uint8_t *)(a2 + 1) = (uint8_t)(v34 >> 16);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v34 >> 8);
                *(uint8_t *)(a2 + 3) = v34;
                *(uint8_t *)(a2 + 4) = (uint8_t)(v35 >> 24);
                *(uint8_t *)(a2 + 5) = (uint8_t)(v35 >> 16);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v35 >> 8);
                *(uint8_t *)(a2 + 7) = v35;
                a2 = a2 + 8;
                a1 = v33;
                v5 = v34;
                v7 = v35;
                v31 = v31 - 1;
            } while (v31 != 0);
            v28 = (uint32_t)((uint32_t)v27 + ((uint64_t)-(uint32_t)(v30 >> 3) << 3));
            a1 = v33;
            v5 = v34;
            v7 = v35;
            a4 = (struct s_1412d86b0_1 *)shadow_3;
        }
        if ((uint32_t)v28 != -8) {
            v36 = (uint32_t)v28 + 7;
            v37 = a1 + (int32_t)(v28 + 8);
            if (v36 > 7) {
                v38 = 0;
                v39 = 0;
            } else {
                switch ((int64_t)(int32_t)v36) {
                case 0:
                    v40 = 0;
                    v39 = 0;
                    goto L_b15;
                case 1:
                    v41 = 0;
                    v39 = 0;
                    goto L_b14;
                case 2:
                    v42 = 0;
                    v39 = 0;
                    goto L_b13;
                case 3:
                    v39 = 0;
                    goto L_b12;
                case 4:
                    v43 = 0;
                    goto L_b11;
                case 5:
                    v44 = 0;
                    goto L_b10;
                case 6:
                    v45 = 0;
                    break;
                case 7:
                    v37 = v37 - 1;
                    v45 = *(uint8_t *)v37;
                    break;
                default:
                    __unreachable();
                }
                v37 = v37 - 1;
                v44 = v45 | ((uint32_t)*(uint8_t *)v37 << 8);
            L_b10:
                v37 = v37 - 1;
                v43 = v44 | ((uint32_t)*(uint8_t *)v37 << 16);
            L_b11:
                v37 = v37 - 1;
                v39 = v43 | ((uint32_t)*(uint8_t *)v37 << 24);
            L_b12:
                v37 = v37 - 1;
                v42 = *(uint8_t *)v37;
            L_b13:
                v37 = v37 - 1;
                v41 = v42 | ((uint32_t)*(uint8_t *)v37 << 8);
            L_b14:
                v37 = v37 - 1;
                v40 = v41 | ((uint32_t)*(uint8_t *)v37 << 16);
            L_b15:
                v38 = v40 | ((uint32_t)*(uint8_t *)(v37 - 1) << 24);
            }
            local_38 = v38 ^ v5;
            local_34 = v39 ^ v7;
            sub_1412d8b90(&local_38, a4);
            v46 = local_38;
            v47 = local_34;
            *(uint8_t *)a2 = (uint8_t)(v46 >> 24);
            *(uint8_t *)(a2 + 1) = (uint8_t)(v46 >> 16);
            *(uint8_t *)(a2 + 2) = (uint8_t)(v46 >> 8);
            *(uint8_t *)(a2 + 3) = v46;
            *(uint8_t *)(a2 + 4) = (uint8_t)(v47 >> 24);
            *(uint8_t *)(a2 + 5) = (uint8_t)(v47 >> 16);
            *(uint8_t *)(a2 + 6) = (uint8_t)(v47 >> 8);
            *(uint8_t *)(a2 + 7) = v47;
            v7 = v47;
            v5 = v46;
        }
        v26 = v4;
    }
    *(uint8_t *)v1 = (uint8_t)(v5 >> 24);
    *(uint8_t *)v2 = (uint8_t)(v5 >> 16);
    *(uint8_t *)v4 = (uint8_t)(v5 >> 8);
    *(uint8_t *)(v26 + 1) = v5;
    *(uint8_t *)v3 = (uint8_t)(v7 >> 24);
    *(uint8_t *)(v3 + 1) = (uint8_t)(v7 >> 16);
    *(uint8_t *)v6 = (uint8_t)(v7 >> 8);
    *(uint8_t *)(v6 + 1) = v7;
    return v7 >> 8;
}
