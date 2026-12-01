/* sub_1410b5130 @ 0x1410b5130
 * 531 bytes, 29 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b5175 __chkstk
 * structure: 16 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b5130(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b5130 sub_1410b5130 (531 bytes)
// likely: that there is no result (heuristic)
void sub_1410b5130(uint64_t a1, uint64_t a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v4, v8, v11, v13, v15, v17, v30, v31, v34, v35, v36;
    uint32_t v5, v7, v10, v12, v32;
    uint16_t v6, v9, v22, v25, v28, v29, v33;
    int64_t v14, v16, v23, v24, v26, v27;
    int8_t v18, v19;
    void *v20;
    bool v21;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = a3;
    v2 = v1 + 15;
    if (v2 <= v1) {
        v2 = 0xffffffffffffff0;
    }
    __chkstk();
    local_58 = 1;
    v3 = (uint64_t)local_78 - (v2 & 0xfffffffffffffff0) + 32;
    if (a3 < 2) {
        v4 = v1;
    } else {
        shadow_3 = a3;
        v5 = 1;
        v6 = v1;
        for (;;) {
            v7 = (uint16_t)v5;
            v8 = (uint16_t)v5;
            local_54 = v7;
            if (v7 >= (uint32_t)v1) {
                v9 = 0;
            } else {
                v9 = 0;
                v10 = v8 << 1;
                do {
                    v11 = v9;
                    v12 = v10 + v9;
                    v13 = (uint32_t)(v11 + v8);
                    v14 = v12 >= (uint32_t)v1 ? (uint32_t)v1 : v12;
                    if (v11 >= v13) {
                        v15 = v13;
                    } else {
                        v16 = v13;
                        v17 = v11;
                        v15 = v13;
                        while (v16 < v14) {
                            v18 = *(uint8_t *)(v11 + a1);
                            v19 = *(uint8_t *)(v16 + a1);
                            v20 = (void *)shadow_1;
                            v21 = *(uint16_u *)(v20 + ((int64_t)v18 << 1)) >= *(uint16_u *)(v20 + ((int64_t)v19 << 1));
                            v11 = v21 ? v11 : v11 + 1;
                            v22 = v9 + 1;
                            *(uint8_t *)(v9 + v3) = v21 ? (uint32_t)(uint8_t)v19 : (uint32_t)(uint8_t)v18;
                            v17 = v21 ? (uint32_t)v17 : (uint32_t)(v17 + 1);
                            v15 = v21 ? (uint32_t)(v15 + 1) : (uint32_t)v15;
                            if ((int64_t)v11 >= (int64_t)v13) {
                                v9 = v22;
                                break;
                            }
                            v16 = v21 ? v16 + 1 : v16;
                            v9 = v22;
                        }
                        v11 = v17;
                        v8 = local_54;
                        v1 = shadow_3;
                    }
                    v23 = (int32_t)v11;
                    if (v23 < (int64_t)v13) {
                        for (;;) {
                            v24 = v23 + 1;
                            v25 = v9 + 1;
                            *(uint8_t *)(v9 + v3) = *(uint8_t *)(a1 + v23);
                            if (v24 < (int64_t)v13) {
                                v23 = v24;
                                v9 = v25;
                            } else {
                                v9 = v25;
                                break;
                            }
                        }
                    }
                    v26 = (int32_t)v15;
                    if (v26 >= v14) goto continue_b17;
                    for (;;) {
                        v27 = v26 + 1;
                        v28 = v9 + 1;
                        *(uint8_t *)(v9 + v3) = *(uint8_t *)(a1 + v26);
                        if (v27 < v14) {
                            v26 = v27;
                            v9 = v28;
                        } else {
                            v9 = v28;
                            break;
                        }
                    }
                continue_b17:
                    v10 = v8 << 1;
                } while (v9 + (uint32_t)v8 < (uint32_t)v1);
                v29 = shadow_2;
                if (v9 >= v29) {
                    v6 = v29;
                    goto continue_b22;
                }
                v6 = v29;
            }
            v30 = v9 + v3;
            v31 = (uint16_t)(v6 - v9);
            do {
                *(uint8_t *)v30 = *(uint8_t *)(a1 - v3 + v30);
                v30 = v30 + 1;
                v31 = v31 - 1;
            } while (v31 != 0);
            v1 = shadow_3;
        continue_b22:
            v32 = local_58;
            v33 = (uint16_t)v32 << 1;
            v5 = ((uint64_t)v32 & 0xffffffffffff0000) | v33;
            local_58 = v5;
            if (v33 < v6) {
                v34 = v3;
                v3 = a1;
                a1 = v34;
            } else {
                break;
            }
        }
        v1 = v6;
        v4 = v6;
        v35 = a1;
        a1 = v3;
        v3 = v35;
    }
    if (v3 == shadow_0 && (uint16_t)v1 != 0) {
        v36 = v3;
        do {
            *(uint8_t *)v36 = *(uint8_t *)(v36 + (a1 - v3));
            v36 = v36 + 1;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return;
}
