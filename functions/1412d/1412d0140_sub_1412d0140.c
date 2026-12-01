/* sub_1412d0140 @ 0x1412d0140
 * 1203 bytes, 35 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d015c __chkstk
 *   0x1412d0250 sub_1412cdb20
 *   0x1412d035b sub_1412cdb20
 *   0x1412d0435 sub_1412cdb20
 *   0x1412d04ff sub_1412cdb20
 * structure: 9 ifs, 2 switches, 2 loops, 12 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412d0140(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cdb20_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d0140 sub_1412d0140 (1203 bytes)
// likely: the result (heuristic)
int32_t sub_1412d0140(void *a1, void *a2, uint64_t a3, struct s_1412cdb20_1 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v11, *v22, *v29, *v33;
    int32_t v2;
    uint32_t v3, v4, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v28, v30, v31, v32,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v5, v7, v8, v24, v26, v27;
    struct s_1412cdb20_1 *v6;
    struct s_1412cdb20_1 *v25;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = (void *)a5;
    v2 = a3 - 8;
    v3 = ((uint32_t)*(uint8_t *)(v1 + 1) << 8) | *(uint8_t *)v1 | ((uint32_t)*(uint8_t *)(v1 + 2) << 16) | ((uint32_t)*(uint8_t *)(v1 + 3) << 24);
    v4 = *(uint8_t *)(v1 + 4) | ((uint32_t)*(uint8_t *)(v1 + 5) << 8) | ((((uint32_t)*(uint8_t *)(v1 + 7) << 8) | *(uint8_t *)(v1 + 6)) << 16);
    if (a6 == 0) {
        if (v2 < 0) {
            v5 = (uint32_t)v2;
        } else {
            v6 = (struct s_1412cdb20_1 *)shadow_3;
            v7 = (uint32_t)(v2 + 8);
            a6 = (uint32_t)v2 + ((uint64_t)-(uint32_t)(v7 >> 3) << 3);
            v8 = v7 >> 3;
            do {
                v9 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
                v10 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
                local_38 = v9;
                v11 = a1 + 8;
                v12 = v10 | ((uint32_t)*(uint8_t *)(a1 + 6) << 16) | ((uint32_t)*(uint8_t *)(a1 + 7) << 24);
                local_34 = v12;
                sub_1412cdb20(&local_38, v6, 0);
                v13 = local_34;
                v14 = local_38 ^ v3;
                *(uint8_t *)a2 = v14;
                v15 = v13 ^ v4;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v14 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v14 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v14 >> 24);
                *(uint8_t *)(a2 + 4) = v15;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v15 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v15 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v15 >> 24);
                a2 = a2 + 8;
                a1 = v11;
                v3 = v9;
                v4 = v12;
                v8 = v8 - 1;
            } while (v8 != 0);
            v5 = a6;
            a1 = v11;
            a4 = (struct s_1412cdb20_1 *)shadow_3;
            v3 = v9;
            v4 = v12;
            v1 = (void *)a5;
        }
        if ((uint32_t)v5 != -8) {
            v16 = (uint32_t)*(uint8_t *)(a1 + 7) << 8;
            v17 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
            v18 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
            local_38 = v17;
            v19 = v18 | ((v16 | *(uint8_t *)(a1 + 6)) << 16);
            local_34 = v19;
            sub_1412cdb20(&local_38, a4, 0);
            v20 = local_38 ^ v3;
            v21 = local_34 ^ v4;
            v22 = a2 + (int32_t)(v5 + 8);
            v23 = (uint32_t)v5 + 7;
            if (v23 <= 7) {
                switch ((int64_t)(int32_t)v23) {
                case 0:
                    goto L_b31;
                case 1:
                    goto L_b30;
                case 2:
                    goto L_b29;
                case 3:
                    goto L_b28;
                case 4:
                    goto L_b27;
                case 5:
                    goto L_b26;
                case 6:
                    break;
                case 7:
                    v22 = v22 - 1;
                    *(uint8_t *)v22 = (uint8_t)(v21 >> 24);
                    break;
                default:
                    __unreachable();
                }
                v22 = v22 - 1;
                *(uint8_t *)v22 = (uint8_t)(v21 >> 16);
            L_b26:
                v22 = v22 - 1;
                *(uint8_t *)v22 = (uint8_t)(v21 >> 8);
            L_b27:
                v22 = v22 - 1;
                *(uint8_t *)v22 = v21;
            L_b28:
                v22 = v22 - 1;
                *(uint8_t *)v22 = (uint8_t)(v20 >> 24);
            L_b29:
                v22 = v22 - 1;
                *(uint8_t *)v22 = (uint8_t)(v20 >> 16);
            L_b30:
                v22 = v22 - 1;
                *(uint8_t *)v22 = (uint8_t)(v20 >> 8);
            L_b31:
                *(uint8_t *)(v22 - 1) = v20;
            }
            v3 = v17;
            v4 = v19;
        }
    } else {
        if (v2 < 0) {
            v24 = (uint32_t)v2;
        } else {
            v25 = (struct s_1412cdb20_1 *)shadow_3;
            v26 = (uint32_t)(v2 + 8);
            v27 = v26 >> 3;
            do {
                v28 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
                local_38 = (*(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24)) ^ v3;
                v29 = a1 + 8;
                local_34 = (v28 | ((uint32_t)*(uint8_t *)(a1 + 6) << 16) | ((uint32_t)*(uint8_t *)(a1 + 7) << 24)) ^ v4;
                sub_1412cdb20(&local_38, v25, 1);
                v30 = local_38;
                v31 = local_34;
                *(uint8_t *)a2 = v30;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v30 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v30 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v30 >> 24);
                *(uint8_t *)(a2 + 4) = v31;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v31 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v31 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v31 >> 24);
                a2 = a2 + 8;
                a1 = v29;
                v3 = v30;
                v4 = v31;
                v27 = v27 - 1;
            } while (v27 != 0);
            v24 = (uint32_t)((uint32_t)v2 + ((uint64_t)-(uint32_t)(v26 >> 3) << 3));
            a1 = v29;
            v3 = v30;
            v4 = v31;
            a4 = (struct s_1412cdb20_1 *)shadow_3;
            v1 = (void *)a5;
        }
        if ((uint32_t)v24 != -8) {
            v32 = (uint32_t)v24 + 7;
            v33 = a1 + (int32_t)(v24 + 8);
            if (v32 > 7) {
                v34 = 0;
                v35 = 0;
            } else {
                switch ((int64_t)(int32_t)v32) {
                case 0:
                    v36 = 0;
                    v35 = 0;
                    goto L_b15;
                case 1:
                    v37 = 0;
                    v35 = 0;
                    goto L_b14;
                case 2:
                    v38 = 0;
                    v35 = 0;
                    goto L_b13;
                case 3:
                    v35 = 0;
                    goto L_b12;
                case 4:
                    v39 = 0;
                    goto L_b11;
                case 5:
                    v40 = 0;
                    goto L_b10;
                case 6:
                    v41 = 0;
                    break;
                case 7:
                    v33 = v33 - 1;
                    v41 = (uint32_t)*(uint8_t *)v33 << 24;
                    break;
                default:
                    __unreachable();
                }
                v33 = v33 - 1;
                v40 = v41 | ((uint32_t)*(uint8_t *)v33 << 16);
            L_b10:
                v33 = v33 - 1;
                v39 = v40 | ((uint32_t)*(uint8_t *)v33 << 8);
            L_b11:
                v33 = v33 - 1;
                v35 = v39 | *(uint8_t *)v33;
            L_b12:
                v33 = v33 - 1;
                v38 = (uint32_t)*(uint8_t *)v33 << 24;
            L_b13:
                v33 = v33 - 1;
                v37 = v38 | ((uint32_t)*(uint8_t *)v33 << 16);
            L_b14:
                v33 = v33 - 1;
                v36 = v37 | ((uint32_t)*(uint8_t *)v33 << 8);
            L_b15:
                v34 = v36 | *(uint8_t *)(v33 - 1);
            }
            local_38 = v34 ^ v3;
            local_34 = v35 ^ v4;
            sub_1412cdb20(&local_38, a4, 1);
            v42 = local_38;
            v43 = local_34;
            *(uint8_t *)a2 = v42;
            *(uint8_t *)(a2 + 1) = (uint8_t)(v42 >> 8);
            *(uint8_t *)(a2 + 2) = (uint8_t)(v42 >> 16);
            *(uint8_t *)(a2 + 3) = (uint8_t)(v42 >> 24);
            *(uint8_t *)(a2 + 4) = v43;
            *(uint8_t *)(a2 + 5) = (uint8_t)(v43 >> 8);
            *(uint8_t *)(a2 + 6) = (uint8_t)(v43 >> 16);
            *(uint8_t *)(a2 + 7) = (uint8_t)(v43 >> 24);
            v3 = v42;
            v4 = v43;
        }
    }
    *(uint8_t *)v1 = v3;
    *(uint8_t *)(v1 + 1) = (uint8_t)(v3 >> 8);
    *(uint8_t *)(v1 + 2) = (uint8_t)(v3 >> 16);
    *(uint8_t *)(v1 + 3) = (uint8_t)(v3 >> 24);
    *(uint8_t *)(v1 + 4) = v4;
    *(uint8_t *)(v1 + 5) = (uint8_t)(v4 >> 8);
    *(uint8_t *)(v1 + 6) = (uint8_t)(v4 >> 16);
    *(uint8_t *)(v1 + 7) = (uint8_t)(v4 >> 24);
    return v4 >> 24;
}
