/* sub_1408a93a0 @ 0x1408a93a0
 * 660 bytes, 38 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a93e7 memset (import)
 *   0x1408a9627 __security_check_cookie
 * structure: 22 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_1408a93a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1408a93a0 sub_1408a93a0 (660 bytes)
// likely: that there is no result (heuristic)
void sub_1408a93a0(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v11, v12, v32;
    uint128_t v6, v8, v16, v17, v19, v21, v22, v35, v38;
    void *v7, *v9, *v10, *v13, *v18, *v20, *v23, *v24, *v25, *v26, *v29, *v30, *v34, *v36, *v37, *v39;
    float v14, v15, v27, v28, v31, v33;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = a1;
    local_210 = ((int64_t)a2 << 5) + (a1 - 32);
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 5) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (v4 >> 1 << 5) + v3;
                v6 = *(uint128_u *)v5;
                v7 = (void *)(v5 + 16);
                v8 = *(uint128_u *)v7;
                *(uint128_u *)v5 = *(uint128_u *)v3;
                v9 = (void *)(v3 + 16);
                *(uint128_u *)v7 = *(uint128_u *)v9;
                *(uint128_u *)v3 = v6;
                *(uint128_u *)v9 = v8;
                v10 = (void *)v3;
                v11 = v2 + 32;
                for (;;) {
                    v12 = (uint64_t)v10 + 32;
                    if (v12 <= v2 && !(*(float_u *)v12 > *(float_u *)v3)) {
                        v10 = (void *)v12;
                        continue;
                    }
                    v13 = (void *)v11;
                    for (;;) {
                        v11 = (uint64_t)v13 - 32;
                        if (v11 <= v3) break;
                        v14 = *(float_u *)v3;
                        v15 = *(float_u *)v11;
                        if (v15 > v14 || !(v14 > v15)) {
                            v13 = (void *)v11;
                        } else {
                            break;
                        }
                    }
                    v16 = *(uint128_u *)v11;
                    if (v12 > v11) break;
                    v17 = *(uint128_u *)v12;
                    v18 = v10 + 48;
                    v19 = *(uint128_u *)v18;
                    *(uint128_u *)v12 = v16;
                    v20 = v13 - 16;
                    *(uint128_u *)v18 = *(uint128_u *)v20;
                    *(uint128_u *)v11 = v17;
                    *(uint128_u *)v20 = v19;
                    v10 = (void *)v12;
                }
                v21 = *(uint128_u *)v3;
                v22 = *(uint128_u *)v9;
                *(uint128_u *)v3 = v16;
                v23 = v13 - 16;
                *(uint128_u *)v9 = *(uint128_u *)v23;
                *(uint128_u *)v11 = v21;
                *(uint128_u *)v23 = v22;
                if ((int64_t)((v11 - v3 - 32) & 0xffffffffffffffe0) < (int64_t)((v2 - v12) & 0xffffffffffffffe0)) {
                    if (v2 > v12) {
                        *(uint64_u *)v1 = v12;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 32 >= v11) goto continue_b35;
                    v2 = (uint64_t)v13 - 64;
                } else {
                    if (v3 + 32 < v11) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v13 - 64;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v12) goto continue_b35;
                    v3 = v12;
                }
                v4 = ((int64_t)(v2 - v3) >> 5) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b35;
        v24 = (void *)(v3 + 32);
        do {
            if ((uint64_t)v24 > v2) {
                v25 = (void *)v3;
                goto continue_b34;
            }
            if (((v2 - (uint64_t)v24 + 32) & 0xffffffffffffffe0) < 128) {
                v26 = v24;
                v25 = (void *)v3;
            } else {
                v25 = (void *)v3;
                v26 = v24;
                do {
                    v27 = *(float_u *)v25;
                    v28 = *(float_u *)v26;
                    if (v28 > v27) {
                        v27 = v28;
                        v25 = v26;
                    }
                    v29 = v26 + 32;
                    v30 = v26 + 64;
                    v31 = *(float_u *)v30;
                    v32 = *(float_u *)v29 > v27 ? (uint64_t)v29 : (uint64_t)v25;
                    v33 = *(float_u *)v32;
                    if (v31 > v33) {
                        v33 = v31;
                        v32 = (uint64_t)v30;
                    }
                    v34 = v26 + 96;
                    v25 = (void *)(*(float_u *)v34 > v33 ? (uint64_t)v34 : v32);
                    v26 = v26 + 128;
                } while ((uint64_t)v26 <= v2 - 96);
            }
            while ((uint64_t)v26 <= v2) {
                v25 = *(float_u *)v26 > *(float_u *)v25 ? v26 : v25;
                v26 = v26 + 32;
            }
        continue_b34:
            v35 = *(uint128_u *)v25;
            v36 = (void *)(v2 - 32);
            v37 = v25 + 16;
            v38 = *(uint128_u *)v37;
            *(uint128_u *)v25 = *(uint128_u *)v2;
            v39 = (void *)(v2 + 16);
            *(uint128_u *)v37 = *(uint128_u *)v39;
            *(uint128_u *)v2 = v35;
            *(uint128_u *)v39 = v38;
            v2 = (uint64_t)v36;
        } while (v2 > v3);
    continue_b35:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
