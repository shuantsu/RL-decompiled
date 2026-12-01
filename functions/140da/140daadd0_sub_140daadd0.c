/* sub_140daadd0 @ 0x140daadd0
 * 589 bytes, 31 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140daae1f memset (import)
 *   0x140dab010 __security_check_cookie
 * structure: 16 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140daadd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140daadd0 sub_140daadd0 (589 bytes)
// likely: that there is no result (heuristic)
void sub_140daadd0(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v11, v12;
    uint128_t v6, v8, v14, v15, v17, v19, v20, v25, v28;
    void *v7, *v9, *v10, *v13, *v16, *v18, *v21, *v22, *v23, *v24, *v26, *v27, *v29;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = (uint64_t)a1;
    local_210 = ((int64_t)a2 << 5) + ((uint64_t)a1 - 32);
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
                    if (v12 <= v2 && (int32_t)((*(uint32_u *)(v10 + 48) - *(uint32_u *)v9) * 0xffff - *(uint32_u *)(v3 + 20) + *(uint32_u *)(v10 + 52)) < 1) {
                        v10 = (void *)v12;
                        continue;
                    }
                    v13 = (void *)v11;
                    for (;;) {
                        v11 = (uint64_t)v13 - 32;
                        if (v11 <= v3 || (int32_t)((*(uint32_u *)(v13 - 16) - *(uint32_u *)v9) * 0xffff - *(uint32_u *)(v3 + 20) + *(uint32_u *)(v13 - 12)) <= -1) {
                            break;
                        } else {
                            v13 = (void *)v11;
                        }
                    }
                    v14 = *(uint128_u *)v11;
                    if (v12 > v11) break;
                    v15 = *(uint128_u *)v12;
                    v16 = v10 + 48;
                    v17 = *(uint128_u *)v16;
                    *(uint128_u *)v12 = v14;
                    v18 = v13 - 16;
                    *(uint128_u *)v16 = *(uint128_u *)v18;
                    *(uint128_u *)v11 = v15;
                    *(uint128_u *)v18 = v17;
                    v10 = (void *)v12;
                }
                v19 = *(uint128_u *)v3;
                v20 = *(uint128_u *)v9;
                *(uint128_u *)v3 = v14;
                v21 = v13 - 16;
                *(uint128_u *)v9 = *(uint128_u *)v21;
                *(uint128_u *)v11 = v19;
                *(uint128_u *)v21 = v20;
                if ((int64_t)((v11 - v3 - 32) & 0xffffffffffffffe0) < (int64_t)((v2 - v12) & 0xffffffffffffffe0)) {
                    if (v2 > v12) {
                        *(uint64_u *)v1 = v12;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 32 >= v11) goto continue_b27;
                    v2 = (uint64_t)v13 - 64;
                } else {
                    if (v3 + 32 < v11) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v13 - 64;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v12) goto continue_b27;
                    v3 = v12;
                }
                v4 = ((int64_t)(v2 - v3) >> 5) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b27;
        v22 = (void *)(v3 + 32);
        do {
            if ((uint64_t)v22 > v2) {
                v23 = (void *)v3;
                goto continue_b26;
            }
            v24 = v22;
            v23 = (void *)v3;
            do {
                v23 = (int32_t)((*(uint32_u *)(v24 + 16) - *(uint32_u *)(v23 + 16)) * 0xffff - *(uint32_u *)(v23 + 20) + *(uint32_u *)(v24 + 20)) > 0 ? v24 : v23;
                v24 = v24 + 32;
            } while ((uint64_t)v24 <= v2);
        continue_b26:
            v25 = *(uint128_u *)v23;
            v26 = (void *)(v2 - 32);
            v27 = v23 + 16;
            v28 = *(uint128_u *)v27;
            *(uint128_u *)v23 = *(uint128_u *)v2;
            v29 = (void *)(v2 + 16);
            *(uint128_u *)v27 = *(uint128_u *)v29;
            *(uint128_u *)v2 = v25;
            *(uint128_u *)v29 = v28;
            v2 = (uint64_t)v26;
        } while (v2 > v3);
    continue_b27:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
