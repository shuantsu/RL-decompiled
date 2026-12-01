/* sub_1412d46c0 @ 0x1412d46c0
 * 1243 bytes, 36 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d46e2 __chkstk
 *   0x1412d47d8 sub_1412d4d30
 *   0x1412d48d8 sub_1412d4d30
 *   0x1412d49d2 sub_1412d4be0
 *   0x1412d4a94 sub_1412d4be0
 * structure: 9 ifs, 2 switches, 2 loops, 12 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412d46c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d46c0 sub_1412d46c0 (1243 bytes)
// likely: the result (heuristic)
int32_t sub_1412d46c0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v3, *v4, *v6, *v11, *v15, *v26, *v28, *v31, *v35, *v39;
    uint32_t v5, v7, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v34, v36, v37, v38,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    int32_t v8, v29;
    uint64_t v9, v10, v12, v30, v32, v33;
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
    v5 = ((uint32_t)*(uint8_t *)v2 << 8) | *(uint8_t *)v1 | ((uint32_t)*(uint8_t *)v4 << 16) | ((uint32_t)*(uint8_t *)(v1 + 3) << 24);
    v6 = v1 + 6;
    v7 = *(uint8_t *)v3 | ((uint32_t)*(uint8_t *)(v1 + 5) << 8) | ((uint32_t)*(uint8_t *)v6 << 16) | ((uint32_t)*(uint8_t *)(v1 + 7) << 24);
    if (a6 == 0) {
        v8 = a3 - 8;
        local_30 = (uint64_t)v1;
        if (v8 < 0) {
            v9 = (uint32_t)v8;
        } else {
            v10 = (uint32_t)(v8 + 8);
            a6 = (uint32_t)v8 + ((uint64_t)-(uint32_t)(v10 >> 3) << 3);
            v11 = (void *)shadow_3;
            v12 = v10 >> 3;
            do {
                v13 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
                v14 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
                local_38 = v13;
                v15 = a1 + 8;
                v16 = v14 | ((uint32_t)*(uint8_t *)(a1 + 6) << 16) | ((uint32_t)*(uint8_t *)(a1 + 7) << 24);
                local_34 = v16;
                sub_1412d4be0(&local_38, v11);
                v17 = local_34;
                v18 = local_38 ^ v5;
                *(uint8_t *)a2 = v18;
                v19 = v17 ^ v7;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v18 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v18 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v18 >> 24);
                *(uint8_t *)(a2 + 4) = v19;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v19 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v19 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v19 >> 24);
                a2 = a2 + 8;
                a1 = v15;
                v5 = v13;
                v7 = v16;
                v12 = v12 - 1;
            } while (v12 != 0);
            v9 = a6;
            a1 = v15;
            a4 = (void *)shadow_3;
            v5 = v13;
            v7 = v16;
            v1 = (void *)local_30;
        }
        if ((uint32_t)v9 != -8) {
            v20 = (uint32_t)*(uint8_t *)(a1 + 7) << 8;
            v21 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
            v22 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
            local_38 = v21;
            v23 = v22 | ((v20 | *(uint8_t *)(a1 + 6)) << 16);
            local_34 = v23;
            sub_1412d4be0(&local_38, a4);
            v24 = local_38 ^ v5;
            v25 = local_34 ^ v7;
            v26 = a2 + (int32_t)(v9 + 8);
            v27 = (uint32_t)v9 + 7;
            if (v27 <= 7) {
                switch ((int64_t)(int32_t)v27) {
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
                    v26 = v26 - 1;
                    *(uint8_t *)v26 = (uint8_t)(v25 >> 24);
                    break;
                default:
                    __unreachable();
                }
                v26 = v26 - 1;
                *(uint8_t *)v26 = (uint8_t)(v25 >> 16);
            L_b27:
                v26 = v26 - 1;
                *(uint8_t *)v26 = (uint8_t)(v25 >> 8);
            L_b28:
                v26 = v26 - 1;
                *(uint8_t *)v26 = v25;
            L_b29:
                v26 = v26 - 1;
                *(uint8_t *)v26 = (uint8_t)(v24 >> 24);
            L_b30:
                v26 = v26 - 1;
                *(uint8_t *)v26 = (uint8_t)(v24 >> 16);
            L_b31:
                v26 = v26 - 1;
                *(uint8_t *)v26 = (uint8_t)(v24 >> 8);
            L_b32:
                *(uint8_t *)(v26 - 1) = v24;
            }
            v5 = v21;
            v7 = v23;
        }
        v4 = v1 + 2;
        v2 = v1 + 1;
        v28 = v4;
        v3 = v1 + 4;
        v6 = v1 + 6;
        v1 = (void *)local_30;
    } else {
        v29 = a3 - 8;
        if (v29 < 0) {
            v30 = (uint32_t)v29;
        } else {
            v31 = (void *)shadow_3;
            v32 = (uint32_t)(v29 + 8);
            v33 = v32 >> 3;
            do {
                v34 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
                local_38 = (*(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24)) ^ v5;
                v35 = a1 + 8;
                local_34 = (v34 | ((uint32_t)*(uint8_t *)(a1 + 6) << 16) | ((uint32_t)*(uint8_t *)(a1 + 7) << 24)) ^ v7;
                sub_1412d4d30(&local_38, v31);
                v36 = local_38;
                v37 = local_34;
                *(uint8_t *)a2 = v36;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v36 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v36 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v36 >> 24);
                *(uint8_t *)(a2 + 4) = v37;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v37 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v37 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v37 >> 24);
                a2 = a2 + 8;
                a1 = v35;
                v5 = v36;
                v7 = v37;
                v33 = v33 - 1;
            } while (v33 != 0);
            v30 = (uint32_t)((uint32_t)v29 + ((uint64_t)-(uint32_t)(v32 >> 3) << 3));
            a1 = v35;
            v5 = v36;
            v7 = v37;
            a4 = (void *)shadow_3;
        }
        if ((uint32_t)v30 != -8) {
            v38 = (uint32_t)v30 + 7;
            v39 = a1 + (int32_t)(v30 + 8);
            if (v38 > 7) {
                v40 = 0;
                v41 = 0;
            } else {
                switch ((int64_t)(int32_t)v38) {
                case 0:
                    v42 = 0;
                    v41 = 0;
                    goto L_b15;
                case 1:
                    v43 = 0;
                    v41 = 0;
                    goto L_b14;
                case 2:
                    v44 = 0;
                    v41 = 0;
                    goto L_b13;
                case 3:
                    v41 = 0;
                    goto L_b12;
                case 4:
                    v45 = 0;
                    goto L_b11;
                case 5:
                    v46 = 0;
                    goto L_b10;
                case 6:
                    v47 = 0;
                    break;
                case 7:
                    v39 = v39 - 1;
                    v47 = (uint32_t)*(uint8_t *)v39 << 24;
                    break;
                default:
                    __unreachable();
                }
                v39 = v39 - 1;
                v46 = v47 | ((uint32_t)*(uint8_t *)v39 << 16);
            L_b10:
                v39 = v39 - 1;
                v45 = v46 | ((uint32_t)*(uint8_t *)v39 << 8);
            L_b11:
                v39 = v39 - 1;
                v41 = v45 | *(uint8_t *)v39;
            L_b12:
                v39 = v39 - 1;
                v44 = (uint32_t)*(uint8_t *)v39 << 24;
            L_b13:
                v39 = v39 - 1;
                v43 = v44 | ((uint32_t)*(uint8_t *)v39 << 16);
            L_b14:
                v39 = v39 - 1;
                v42 = v43 | ((uint32_t)*(uint8_t *)v39 << 8);
            L_b15:
                v40 = v42 | *(uint8_t *)(v39 - 1);
            }
            local_38 = v40 ^ v5;
            local_34 = v41 ^ v7;
            sub_1412d4d30(&local_38, a4);
            v48 = local_38;
            v49 = local_34;
            *(uint8_t *)a2 = v48;
            *(uint8_t *)(a2 + 1) = (uint8_t)(v48 >> 8);
            *(uint8_t *)(a2 + 2) = (uint8_t)(v48 >> 16);
            *(uint8_t *)(a2 + 3) = (uint8_t)(v48 >> 24);
            *(uint8_t *)(a2 + 4) = v49;
            *(uint8_t *)(a2 + 5) = (uint8_t)(v49 >> 8);
            *(uint8_t *)(a2 + 6) = (uint8_t)(v49 >> 16);
            *(uint8_t *)(a2 + 7) = (uint8_t)(v49 >> 24);
            v5 = v48;
            v7 = v49;
        }
        v28 = v4;
    }
    *(uint8_t *)v1 = v5;
    *(uint8_t *)v2 = (uint8_t)(v5 >> 8);
    *(uint8_t *)v4 = (uint8_t)(v5 >> 16);
    *(uint8_t *)(v28 + 1) = (uint8_t)(v5 >> 24);
    *(uint8_t *)v3 = v7;
    *(uint8_t *)(v3 + 1) = (uint8_t)(v7 >> 8);
    *(uint8_t *)v6 = (uint8_t)(v7 >> 16);
    *(uint8_t *)(v6 + 1) = (uint8_t)(v7 >> 24);
    return v7 >> 24;
}
