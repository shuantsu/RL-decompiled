/* sub_1412cd5f0 @ 0x1412cd5f0
 * 1260 bytes, 34 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cd60a __chkstk
 *   0x1412cd71e sub_1412cffe0
 *   0x1412cd831 sub_1412cffe0
 *   0x1412cd915 sub_1412cd490
 *   0x1412cd9ef sub_1412cd490
 * structure: 9 ifs, 2 switches, 2 loops, 12 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412cd5f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412cd5f0 sub_1412cd5f0 (1260 bytes)
// likely: the result (heuristic)
int32_t sub_1412cd5f0(void *a1, void *a2, uint64_t a3, struct s_1412cee40_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v13, *v23, *v32, *v36;
    int32_t v2;
    uint32_t v3, v4, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v31, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_1412cee40_1 *v5;
    struct s_1412cee40_1 *v6;
    uint64_t v7, v9, v10, v27, v29, v30;
    struct s_1412cee40_1 *v8;
    struct s_1412cee40_1 *v25;
    struct s_1412cee40_1 *v26;
    struct s_1412cee40_1 *v28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = (void *)a7;
    v2 = a3 - 8;
    v3 = ((uint32_t)*(uint8_t *)(v1 + 1) << 8) | *(uint8_t *)v1 | ((uint32_t)*(uint8_t *)(v1 + 2) << 16) | ((uint32_t)*(uint8_t *)(v1 + 3) << 24);
    v4 = *(uint8_t *)(v1 + 4) | ((uint32_t)*(uint8_t *)(v1 + 5) << 8) | ((((uint32_t)*(uint8_t *)(v1 + 7) << 8) | *(uint8_t *)(v1 + 6)) << 16);
    if (a8 == 0) {
        v5 = (struct s_1412cee40_1 *)a6;
        v6 = (struct s_1412cee40_1 *)a5;
        if (v2 < 0) {
            v7 = (uint32_t)v2;
        } else {
            v8 = (struct s_1412cee40_1 *)shadow_3;
            v9 = (uint32_t)(v2 + 8);
            a8 = (uint32_t)v2 + ((uint64_t)-(uint32_t)(v9 >> 3) << 3);
            v10 = v9 >> 3;
            do {
                v11 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
                v12 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
                shadow_0 = v11;
                v13 = a1 + 8;
                v14 = v12 | ((uint32_t)*(uint8_t *)(a1 + 6) << 16) | ((uint32_t)*(uint8_t *)(a1 + 7) << 24);
                shadow_0_4 = v14;
                sub_1412cd490(&shadow_0, v8, v6, v5);
                v15 = shadow_0_4 ^ v4;
                v6 = (struct s_1412cee40_1 *)a5;
                v16 = shadow_0 ^ v3;
                *(uint8_t *)a2 = v16;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v16 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v16 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v16 >> 24);
                *(uint8_t *)(a2 + 4) = v15;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v15 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v15 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v15 >> 24);
                a2 = a2 + 8;
                v5 = (struct s_1412cee40_1 *)a6;
                a1 = v13;
                v4 = v14;
                v3 = v11;
                v10 = v10 - 1;
            } while (v10 != 0);
            v7 = a8;
            a1 = v13;
            a4 = (struct s_1412cee40_1 *)shadow_3;
            v3 = v11;
            v4 = v14;
            v1 = (void *)a7;
        }
        if ((uint32_t)v7 != -8) {
            v17 = (uint32_t)*(uint8_t *)(a1 + 7) << 8;
            v18 = *(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24);
            v19 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
            shadow_0 = v18;
            v20 = v19 | ((v17 | *(uint8_t *)(a1 + 6)) << 16);
            shadow_0_4 = v20;
            sub_1412cd490(&shadow_0, a4, v6, v5);
            v21 = shadow_0 ^ v3;
            v22 = shadow_0_4 ^ v4;
            v23 = a2 + (int32_t)(v7 + 8);
            v24 = (uint32_t)v7 + 7;
            if (v24 <= 7) {
                switch ((int64_t)(int32_t)v24) {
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
                    v23 = v23 - 1;
                    *(uint8_t *)v23 = (uint8_t)(v22 >> 24);
                    break;
                default:
                    __unreachable();
                }
                v23 = v23 - 1;
                *(uint8_t *)v23 = (uint8_t)(v22 >> 16);
            L_b26:
                v23 = v23 - 1;
                *(uint8_t *)v23 = (uint8_t)(v22 >> 8);
            L_b27:
                v23 = v23 - 1;
                *(uint8_t *)v23 = v22;
            L_b28:
                v23 = v23 - 1;
                *(uint8_t *)v23 = (uint8_t)(v21 >> 24);
            L_b29:
                v23 = v23 - 1;
                *(uint8_t *)v23 = (uint8_t)(v21 >> 16);
            L_b30:
                v23 = v23 - 1;
                *(uint8_t *)v23 = (uint8_t)(v21 >> 8);
            L_b31:
                *(uint8_t *)(v23 - 1) = v21;
            }
            v3 = v18;
            v4 = v20;
        }
    } else {
        v25 = (struct s_1412cee40_1 *)a6;
        v26 = (struct s_1412cee40_1 *)a5;
        if (v2 < 0) {
            v27 = (uint32_t)v2;
        } else {
            v28 = (struct s_1412cee40_1 *)shadow_3;
            v29 = (uint32_t)(v2 + 8);
            v30 = v29 >> 3;
            do {
                v31 = *(uint8_t *)(a1 + 4) | ((uint32_t)*(uint8_t *)(a1 + 5) << 8);
                shadow_0 = (*(uint8_t *)a1 | ((uint32_t)*(uint8_t *)(a1 + 1) << 8) | ((uint32_t)*(uint8_t *)(a1 + 2) << 16) | ((uint32_t)*(uint8_t *)(a1 + 3) << 24)) ^ v3;
                v32 = a1 + 8;
                shadow_0_4 = (v31 | ((uint32_t)*(uint8_t *)(a1 + 6) << 16) | ((uint32_t)*(uint8_t *)(a1 + 7) << 24)) ^ v4;
                sub_1412cffe0(&shadow_0, v28, v26, v25);
                v33 = shadow_0;
                v34 = shadow_0_4;
                v26 = (struct s_1412cee40_1 *)a5;
                *(uint8_t *)a2 = v33;
                *(uint8_t *)(a2 + 1) = (uint8_t)(v33 >> 8);
                *(uint8_t *)(a2 + 2) = (uint8_t)(v33 >> 16);
                *(uint8_t *)(a2 + 3) = (uint8_t)(v33 >> 24);
                *(uint8_t *)(a2 + 4) = v34;
                *(uint8_t *)(a2 + 5) = (uint8_t)(v34 >> 8);
                *(uint8_t *)(a2 + 6) = (uint8_t)(v34 >> 16);
                *(uint8_t *)(a2 + 7) = (uint8_t)(v34 >> 24);
                a2 = a2 + 8;
                a1 = v32;
                v3 = v33;
                v4 = v34;
                v30 = v30 - 1;
            } while (v30 != 0);
            v27 = (uint32_t)((uint32_t)v2 + ((uint64_t)-(uint32_t)(v29 >> 3) << 3));
            a1 = v32;
            v3 = v33;
            v4 = v34;
            a4 = (struct s_1412cee40_1 *)shadow_3;
            v1 = (void *)a7;
        }
        if ((uint32_t)v27 != -8) {
            v35 = (uint32_t)v27 + 7;
            v36 = a1 + (int32_t)(v27 + 8);
            if (v35 > 7) {
                v37 = 0;
                v38 = 0;
            } else {
                switch ((int64_t)(int32_t)v35) {
                case 0:
                    v39 = 0;
                    v38 = 0;
                    goto L_b15;
                case 1:
                    v40 = 0;
                    v38 = 0;
                    goto L_b14;
                case 2:
                    v41 = 0;
                    v38 = 0;
                    goto L_b13;
                case 3:
                    v38 = 0;
                    goto L_b12;
                case 4:
                    v42 = 0;
                    goto L_b11;
                case 5:
                    v43 = 0;
                    goto L_b10;
                case 6:
                    v44 = 0;
                    break;
                case 7:
                    v36 = v36 - 1;
                    v44 = (uint32_t)*(uint8_t *)v36 << 24;
                    break;
                default:
                    __unreachable();
                }
                v36 = v36 - 1;
                v43 = v44 | ((uint32_t)*(uint8_t *)v36 << 16);
            L_b10:
                v36 = v36 - 1;
                v42 = v43 | ((uint32_t)*(uint8_t *)v36 << 8);
            L_b11:
                v36 = v36 - 1;
                v38 = v42 | *(uint8_t *)v36;
            L_b12:
                v36 = v36 - 1;
                v41 = (uint32_t)*(uint8_t *)v36 << 24;
            L_b13:
                v36 = v36 - 1;
                v40 = v41 | ((uint32_t)*(uint8_t *)v36 << 16);
            L_b14:
                v36 = v36 - 1;
                v39 = v40 | ((uint32_t)*(uint8_t *)v36 << 8);
            L_b15:
                v37 = v39 | *(uint8_t *)(v36 - 1);
            }
            shadow_0 = v37 ^ v3;
            shadow_0_4 = v38 ^ v4;
            sub_1412cffe0(&shadow_0, a4, v26, v25);
            v45 = shadow_0;
            v46 = shadow_0_4;
            *(uint8_t *)a2 = v45;
            *(uint8_t *)(a2 + 1) = (uint8_t)(v45 >> 8);
            *(uint8_t *)(a2 + 2) = (uint8_t)(v45 >> 16);
            *(uint8_t *)(a2 + 3) = (uint8_t)(v45 >> 24);
            *(uint8_t *)(a2 + 4) = v46;
            *(uint8_t *)(a2 + 5) = (uint8_t)(v46 >> 8);
            *(uint8_t *)(a2 + 6) = (uint8_t)(v46 >> 16);
            *(uint8_t *)(a2 + 7) = (uint8_t)(v46 >> 24);
            v3 = v45;
            v4 = v46;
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
