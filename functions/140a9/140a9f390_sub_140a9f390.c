/* sub_140a9f390 @ 0x140a9f390
 * 702 bytes, 35 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9f3e2 memset (import)
 *   0x140a9f641 __security_check_cookie
 * structure: 20 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140a9f390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a9f390 sub_140a9f390 (702 bytes)
// likely: that there is no result (heuristic)
void sub_140a9f390(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v3, v9, v15, v16, v17, v18, v19;
    int64_t v4;
    void *v5, *v7, *v8, *v10, *v14, *v21;
    uint128_t v6, v11, v12, v13, v20;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = a1;
    local_210 = ((int64_t)a2 << 4) + (a1 - 16);
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 4) + 1;
        if (v4 >= 9) {
            do {
                v5 = (void *)(v3 + (((uint64_t)v4 & 0xfffffffffffffffe) << 3));
                v6 = *(uint128_u *)v5;
                *(uint128_u *)v5 = *(uint128_u *)v3;
                *(uint128_u *)v3 = v6;
                v7 = (void *)v3;
                v8 = (void *)(v2 + 16);
                for (;;) {
                    v9 = (uint64_t)v7 + 16;
                    if (v9 > v2) {
                        v10 = v8;
                    } else {
                        if ((int32_t)(*(float_u *)(v3 + 8) >= *(float_u *)(v7 + 24) ? (uint32_t)1 : 0xffffffff) < 1) {
                            v7 = (void *)v9;
                            continue;
                        }
                        v10 = v8;
                    }
                    for (;;) {
                        v8 = v10 - 16;
                        if ((uint64_t)v8 <= v3 || (int32_t)(*(float_u *)(v3 + 8) >= *(float_u *)(v10 - 8) ? (uint32_t)1 : 0xffffffff) <= -1) {
                            break;
                        } else {
                            v10 = v8;
                        }
                    }
                    v11 = *(uint128_u *)v8;
                    if (v9 > (uint64_t)v8) break;
                    v12 = *(uint128_u *)v9;
                    *(uint128_u *)v9 = v11;
                    *(uint128_u *)v8 = v12;
                    v7 = (void *)v9;
                }
                v13 = *(uint128_u *)v3;
                *(uint128_u *)v3 = v11;
                *(uint128_u *)v8 = v13;
                if ((int64_t)(((uint64_t)v8 - v3 - 16) & 0xfffffffffffffff0) < (int64_t)((v2 - v9) & 0xfffffffffffffff0)) {
                    if (v2 > v9) {
                        *(uint64_u *)v1 = v9;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 16 >= (uint64_t)v8) goto continue_b31;
                    v2 = (uint64_t)v10 - 32;
                } else {
                    if (v3 + 16 < (uint64_t)v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v10 - 32;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v9) goto continue_b31;
                    v3 = v9;
                }
                v4 = ((int64_t)(v2 - v3) >> 4) + 1;
            } while (v4 > 8);
        }
        if (v2 <= v3) goto continue_b31;
        v14 = (void *)(v3 + 16);
        do {
            if ((uint64_t)v14 > v2) {
                v15 = v3;
                goto continue_b30;
            }
            if (((v2 - (uint64_t)v14 + 16) & 0xfffffffffffffff0) < 64) {
                v16 = (uint64_t)v14;
                v15 = v3;
            } else {
                v15 = v3;
                v16 = (uint64_t)v14;
                do {
                    v17 = (int32_t)(*(float_u *)(v15 + 8) >= *(float_u *)(v16 + 8) ? (uint32_t)1 : 0xffffffff) < 1 ? v15 : v16;
                    v18 = (int32_t)(*(float_u *)(v17 + 8) >= *(float_u *)(v16 + 24) ? (uint32_t)1 : 0xffffffff) < 1 ? v17 : v16 + 16;
                    v19 = (int32_t)(*(float_u *)(v18 + 8) >= *(float_u *)(v16 + 40) ? (uint32_t)1 : 0xffffffff) < 1 ? v18 : v16 + 32;
                    v15 = (int32_t)(*(float_u *)(v19 + 8) >= *(float_u *)(v16 + 56) ? (uint32_t)1 : 0xffffffff) < 1 ? v19 : v16 + 48;
                    v16 = v16 + 64;
                } while (v16 <= v2 - 48);
            }
            while (v16 <= v2) {
                v15 = (int32_t)(*(float_u *)(v15 + 8) >= *(float_u *)(v16 + 8) ? (uint32_t)1 : 0xffffffff) < 1 ? v15 : v16;
                v16 = v16 + 16;
            }
        continue_b30:
            v20 = *(uint128_u *)v15;
            v21 = (void *)(v2 - 16);
            *(uint128_u *)v15 = *(uint128_u *)v2;
            *(uint128_u *)v2 = v20;
            v2 = (uint64_t)v21;
        } while (v2 > v3);
    continue_b31:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
