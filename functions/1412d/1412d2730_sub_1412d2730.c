/* sub_1412d2730 @ 0x1412d2730
 * 1530 bytes, 34 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d274a __chkstk
 *   0x1412d2914 sub_1412cdb20
 *   0x1412d2a40 sub_1412cdb20
 *   0x1412d2b2f sub_1412cdb20
 *   0x1412d2c2b sub_1412cdb20
 * structure: 9 ifs, 2 switches, 2 loops, 12 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412d2730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cdb20_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d2730 sub_1412d2730 (1530 bytes)
// likely: the result (heuristic)
int32_t sub_1412d2730(void *a1, void *a2, uint32_t a3, struct s_1412cdb20_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v2, *v8, *v27, *v38, *v48, *v52;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v32, v33, v34, v35, v36, v37, v39, v42, v43, v44, v47, v49, v50, v51,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    int32_t v19, v40;
    uint64_t v20, v31, v41, v45, v46;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint8_t *)(v1 + 4);
    v4 = (uint32_t)*(uint8_t *)(v2 + 7) << 8;
    v5 = (uint32_t)*(uint8_t *)(v1 + 1) << 8;
    v6 = *(uint8_t *)v2 | ((uint32_t)*(uint8_t *)(v2 + 1) << 8) | ((uint32_t)*(uint8_t *)(v2 + 2) << 16) | ((uint32_t)*(uint8_t *)(v2 + 3) << 24);
    v7 = *(uint8_t *)(v2 + 4) | ((uint32_t)*(uint8_t *)(v2 + 5) << 8);
    shadow_2 = v6;
    v8 = (void *)a7;
    v9 = *(uint8_t *)(v8 + 4);
    v10 = v7 | ((v4 | *(uint8_t *)(v2 + 6)) << 16);
    v11 = (uint32_t)*(uint8_t *)(v8 + 7) << 8;
    v12 = *(uint8_t *)v8 | ((uint32_t)*(uint8_t *)(v8 + 1) << 8) | ((uint32_t)*(uint8_t *)(v8 + 2) << 16);
    local_58 = v10;
    v13 = v12 | ((uint32_t)*(uint8_t *)(v8 + 3) << 24);
    v14 = v9 | ((uint32_t)*(uint8_t *)(v8 + 5) << 8);
    *(uint32_u *)&a6 = v13;
    v15 = v14 | ((v11 | *(uint8_t *)(v8 + 6)) << 16);
    v16 = (uint32_t)*(uint8_t *)(v1 + 7) << 8;
    v17 = v5 | *(uint8_t *)v1 | ((uint32_t)*(uint8_t *)(v1 + 2) << 16) | ((uint32_t)*(uint8_t *)(v1 + 3) << 24);
    *(uint32_u *)&a7 = v15;
    v18 = v3 | ((uint32_t)*(uint8_t *)(v1 + 5) << 8) | ((v16 | *(uint8_t *)(v1 + 6)) << 16);
    if (a8 == 0) {
        v19 = a3 - 8;
        if (v19 < 1) {
            v20 = (uint32_t)v19;
            v21 = v13;
            v22 = v15;
            v23 = v6;
        } else {
            v24 = ((a3 - 9) >> 3) + 1;
            local_48 = v24;
            a8 = (uint32_t)v19 + ((uint64_t)-v24 << 3);
            v22 = v15;
            do {
                v25 = *(uint8_t *)(a1 + 4);
                v26 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
                local_50 = v26 ^ v13;
                v27 = a1 + 8;
                v28 = v25 | ((uint32_t)*(uint8_t *)(a1 + 5) << 8) | ((uint32_t)*(uint8_t *)(a1 + 6) << 16) | ((uint32_t)*(uint8_t *)(a1 + 7) << 24);
                local_4c = v28 ^ v22;
                sub_1412cdb20(&local_50, a4, 0);
                v22 = a7;
                v29 = local_50 ^ v17 ^ v6;
                a4 = (struct s_1412cdb20_1 *)shadow_3;
                v30 = local_4c ^ v18 ^ local_58;
                *(uint8_t *)a2 = v29;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v29 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v29 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v29 >> 24);
                *(uint8_t *)(a2 + 4) = v30;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v30 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v30 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v30 >> 24);
                a2 = a2 + 8;
                v31 = local_48;
                local_48 = v31 - 1;
                a1 = v27;
                v17 = v26;
                v18 = v28;
            } while (v31 != 1);
            v20 = a8;
            a1 = v27;
            v21 = a6;
            v17 = v26;
            v18 = v28;
            v23 = shadow_2;
            v1 = (void *)a5;
        }
        if ((uint32_t)v20 != -8) {
            v32 = *(uint8_t *)(a1 + 4);
            v33 = (uint32_t)*(uint8_t *)(a1 + 7) << 8;
            v34 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
            local_50 = v34 ^ v21;
            v35 = v32 | ((uint32_t)*(uint8_t *)(a1 + 5) << 8) | ((v33 | *(uint8_t *)(a1 + 6)) << 16);
            a8 = v35;
            local_4c = v35 ^ v22;
            sub_1412cdb20(&local_50, a4, 0);
            v36 = local_4c ^ v18 ^ local_58;
            v37 = local_50 ^ v17 ^ v23;
            v38 = a2 + (int32_t)(v20 + 8);
            v39 = (uint32_t)v20 + 7;
            if (v39 <= 7) {
                switch ((int64_t)(int32_t)v39) {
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
                    v38 = v38 - 1;
                    *(uint8_t *)v38 = (uint8_t)(v36 >> 24);
                    break;
                default:
                    __unreachable();
                }
                v38 = v38 - 1;
                *(uint8_t *)v38 = (uint8_t)(v36 >> 16);
            L_b26:
                v38 = v38 - 1;
                *(uint8_t *)v38 = (uint8_t)(v36 >> 8);
            L_b27:
                v38 = v38 - 1;
                *(uint8_t *)v38 = v36;
            L_b28:
                v38 = v38 - 1;
                *(uint8_t *)v38 = (uint8_t)(v37 >> 24);
            L_b29:
                v38 = v38 - 1;
                *(uint8_t *)v38 = (uint8_t)(v37 >> 16);
            L_b30:
                v38 = v38 - 1;
                *(uint8_t *)v38 = (uint8_t)(v37 >> 8);
            L_b31:
                *(uint8_t *)(v38 - 1) = v37;
            }
            v17 = v34;
            v18 = a8;
        }
    } else {
        v40 = a3 - 8;
        if (v40 < 0) {
            v41 = (uint32_t)v40;
            v42 = v6;
            v43 = v10;
        } else {
            v44 = shadow_2;
            v45 = a3;
            a8 = (uint32_t)v40 + ((uint64_t)-(uint32_t)(v45 >> 3) << 3);
            v43 = v10;
            v46 = v45 >> 3;
            do {
                v47 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8) | ((uint32_t)*(uint8_t *)(a1 + 6) << 16);
                local_50 = (*(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24)) ^ v17 ^ v44;
                v48 = a1 + 8;
                local_4c = (v47 | ((uint32_t)*(uint8_t *)(a1 + 7) << 24)) ^ v18 ^ v43;
                sub_1412cdb20(&local_50, a4, 1);
                v49 = local_50 ^ v13;
                v43 = local_58;
                v50 = local_4c ^ v15;
                a4 = (struct s_1412cdb20_1 *)shadow_3;
                *(uint8_t *)a2 = v49;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v49 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v49 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v49 >> 24);
                *(uint8_t *)(a2 + 4) = v50;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v50 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v50 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v50 >> 24);
                a2 = a2 + 8;
                a1 = v48;
                v17 = v49;
                v18 = v50;
                v46 = v46 - 1;
            } while (v46 != 0);
            v41 = a8;
            a1 = v48;
            v17 = v49;
            v18 = v50;
            v42 = shadow_2;
            v1 = (void *)a5;
        }
        if ((uint32_t)v41 != -8) {
            v51 = (uint32_t)v41 + 7;
            v52 = a1 + (int32_t)(v41 + 8);
            if (v51 > 7) {
                v53 = 0;
                v54 = 0;
            } else {
                switch ((int64_t)(int32_t)v51) {
                case 0:
                    v55 = 0;
                    v54 = 0;
                    goto L_b15;
                case 1:
                    v56 = 0;
                    v54 = 0;
                    goto L_b14;
                case 2:
                    v57 = 0;
                    v54 = 0;
                    goto L_b13;
                case 3:
                    v54 = 0;
                    goto L_b12;
                case 4:
                    v58 = 0;
                    goto L_b11;
                case 5:
                    v59 = 0;
                    goto L_b10;
                case 6:
                    v60 = 0;
                    break;
                case 7:
                    v52 = v52 - 1;
                    v60 = (uint32_t)*(uint8_t *)v52 << 24;
                    break;
                default:
                    __unreachable();
                }
                v52 = v52 - 1;
                v59 = v60 | ((uint32_t)*(uint8_t *)v52 << 16);
            L_b10:
                v52 = v52 - 1;
                v58 = v59 | ((uint32_t)*(uint8_t *)v52 << 8);
            L_b11:
                v52 = v52 - 1;
                v54 = v58 | *(uint8_t *)v52;
            L_b12:
                v52 = v52 - 1;
                v57 = (uint32_t)*(uint8_t *)v52 << 24;
            L_b13:
                v52 = v52 - 1;
                v56 = v57 | ((uint32_t)*(uint8_t *)v52 << 16);
            L_b14:
                v52 = v52 - 1;
                v55 = v56 | ((uint32_t)*(uint8_t *)v52 << 8);
            L_b15:
                v53 = v55 | *(uint8_t *)(v52 - 1);
            }
            local_50 = v53 ^ v17 ^ v42;
            local_4c = v54 ^ v18 ^ v43;
            sub_1412cdb20(&local_50, a4, 1);
            v61 = local_50 ^ (uint32_t)a6;
            v62 = local_4c ^ v15;
            *(uint8_t *)a2 = v61;
            *(uint8_t *)(a2 + 1) = (uint8_t)(v61 >> 8);
            *(uint8_t *)(a2 + 2) = (uint8_t)(v61 >> 16);
            *(uint8_t *)(a2 + 3) = (uint8_t)(v61 >> 24);
            *(uint8_t *)(a2 + 4) = v62;
            *(uint8_t *)(a2 + 5) = (uint8_t)(v62 >> 8);
            *(uint8_t *)(a2 + 6) = (uint8_t)(v62 >> 16);
            *(uint8_t *)(a2 + 7) = (uint8_t)(v62 >> 24);
            v17 = v61;
            v18 = v62;
        }
    }
    *(uint8_t *)v1 = v17;
    *(uint8_t *)(v1 + 1) = (uint8_t)(v17 >> 8);
    *(uint8_t *)(v1 + 2) = (uint8_t)(v17 >> 16);
    *(uint8_t *)(v1 + 3) = (uint8_t)(v17 >> 24);
    *(uint8_t *)(v1 + 4) = v18;
    *(uint8_t *)(v1 + 5) = (uint8_t)(v18 >> 8);
    *(uint8_t *)(v1 + 6) = (uint8_t)(v18 >> 16);
    *(uint8_t *)(v1 + 7) = (uint8_t)(v18 >> 24);
    return v18 >> 24;
}
