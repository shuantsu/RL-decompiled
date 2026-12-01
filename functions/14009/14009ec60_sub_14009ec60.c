/* sub_14009ec60 @ 0x14009ec60
 * 521 bytes, 36 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009ec9f memcpy (import)
 *   0x14009ecb3 memset (import)
 *   0x14009ecb8 _errno (import)
 *   0x14009ecc4 _invalid_parameter_noinfo (import)
 * structure: 21 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14009ec60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009ec60 sub_14009ec60 (521 bytes)
// likely: that there is no result (heuristic)
void sub_14009ec60(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v17, v19, v20, v21, v22, v23, v26, v28,
        v29, v30, v31, v32, v35, v37, v38;
    uint32_t v3;
    void *v9, *v13, *v15, *v24, *v25, *v27, *v33, *v34, *v36;
    bool v18;

    v1 = a5;
    if (a1 != a2) {
        v2 = v1 << 3;
        if (v2 != 0) {
            if (a1 != NULL) {
                if (a2 != NULL) {
                    memcpy(a1, a2, v2) /* likely */;
                    if (a3 != 0) goto L_b9;
                    return;
                }
                memset(a1, 0, v2) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    if (a3 == 0) {
        return;
    }
L_b9:
    v3 = (uint32_t)v1 & 1;
    for (;;) {
        v4 = a3 - 1;
        v5 = *(uint64_u *)a1;
        if (((uint8_t)v5 & 1) != 0) {
            if (v1 == 0) {
                v6 = 0;
            } else {
                v7 = 2;
                v6 = 0;
                for (;;) {
                    v8 = v7 << 3;
                    v9 = a4 + v8;
                    v10 = *(uint64_u *)(v9 - 16);
                    v11 = v5 + v10;
                    v12 = add_carry_u64(v11, v6);
                    v13 = a1 + v8;
                    *(uint64_u *)(v13 - 16) = v11 + v6;
                    v14 = *(uint64_u *)(v9 - 8);
                    v15 = v13 - 8;
                    v16 = *(uint64_u *)v15;
                    v17 = v14 + v16;
                    v18 = add_carry_u64(v5, v10);
                    v6 = adc_carry_u64(v12, v17, v18) + (uint64_t)add_carry_u64(v14, v16);
                    *(uint64_u *)v15 = v12 + v17 + v18;
                    if (v7 >= v1) break;
                    v7 = v7 + 2;
                    v5 = *(uint64_u *)v13;
                }
                if (v1 == 1) {
                    if (v3 != 0) {
                        v19 = v1;
                        v20 = 0;
                        v21 = (uint64_t)a1 + (v19 << 3) - 8;
                        *(uint64_u *)v21 = (*(uint64_u *)v21 >> 1) | v20;
                    }
                } else {
                    v22 = v1;
                    v23 = 0;
                    do {
                        v24 = a1 + (v22 << 3);
                        v25 = v24 - 16;
                        v26 = *(uint64_u *)v25;
                        v27 = v24 - 8;
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = (v28 >> 1) | v23;
                        *(uint64_u *)v25 = (uint64_t)((((uint128_t)v28 << 64) | v26) >> 1);
                        v22 = v22 - 2;
                        v23 = v26 << 63;
                    } while (v3 != v22);
                    if (v3 != 0) {
                        v29 = (uint64_t)a1 + (v22 << 3) - 8;
                        *(uint64_u *)v29 = (*(uint64_u *)v29 >> 1) | v23;
                    }
                }
            }
            v30 = (uint64_t)a1 + (v1 << 3) - 8;
            *(uint64_u *)v30 = *(uint64_u *)v30 + (v6 << 63);
            if (a3 == 1) {
                return;
            }
            a3 = v4;
        } else {
            if (v1 != 0) {
                if (v1 == 1) {
                    if (((uint8_t)v1 & 1) == 0) goto L_b17;
                    v31 = v1;
                    v32 = 0;
                } else {
                    v31 = v1;
                    v32 = 0;
                    do {
                        v33 = a1 + (v31 << 3);
                        v34 = v33 - 16;
                        v35 = *(uint64_u *)v34;
                        v36 = v33 - 8;
                        v37 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = (v37 >> 1) | v32;
                        *(uint64_u *)v34 = (uint64_t)((((uint128_t)v37 << 64) | v35) >> 1);
                        v31 = v31 - 2;
                        v32 = v35 << 63;
                    } while (v3 != v31);
                    if (((uint8_t)v1 & 1) == 0) goto L_b17;
                }
                v38 = (uint64_t)a1 + (v31 << 3) - 8;
                *(uint64_u *)v38 = (*(uint64_u *)v38 >> 1) | v32;
                if (a3 != 1) {
                    a3 = v4;
                    continue;
                }
                return;
            }
        L_b17:
            if (a3 == 1) {
                return;
            }
            a3 = v4;
        }
    }
}
