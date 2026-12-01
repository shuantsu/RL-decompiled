/* sub_14092c250 @ 0x14092c250
 * 460 bytes, 33 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092c29c memset (import)
 *   0x14092c40f __security_check_cookie
 * structure: 17 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14092c250(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14092c250 sub_14092c250 (460 bytes)
// likely: that there is no result (heuristic)
void sub_14092c250(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    void *v5, *v9, *v13, *v14, *v15, *v19;
    uint32_t v6, v10, v11, v12, v18;
    int32_t v16, v17;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = (uint64_t)a1;
    local_210 = (uint64_t)a1 + ((int64_t)a2 << 2) - 4;
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 2) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (void *)(v3 + (v4 >> 1 << 2));
                v6 = *(uint32_u *)v5;
                *(uint32_u *)v5 = *(uint32_u *)v3;
                *(uint32_u *)v3 = v6;
                v7 = v3;
                v8 = v2 + 4;
                for (;;) {
                    v7 = v7 + 4;
                    if (v7 <= v2 && *(int32_u *)v7 <= *(int32_u *)v3) continue;
                    v9 = (void *)v8;
                    for (;;) {
                        v8 = (uint64_t)v9 - 4;
                        if (v8 <= v3 || *(int32_u *)v8 < *(int32_u *)v3) {
                            break;
                        } else {
                            v9 = (void *)v8;
                        }
                    }
                    v10 = *(uint32_u *)v8;
                    if (v7 > v8) break;
                    v11 = *(uint32_u *)v7;
                    *(uint32_u *)v7 = v10;
                    *(uint32_u *)v8 = v11;
                }
                v12 = *(uint32_u *)v3;
                *(uint32_u *)v3 = v10;
                *(uint32_u *)v8 = v12;
                if ((int64_t)((v8 - v3 - 4) & 0xfffffffffffffffc) < (int64_t)((v2 - v7) & 0xfffffffffffffffc)) {
                    if (v2 > v7) {
                        *(uint64_u *)v1 = v7;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 4 >= v8) goto continue_b29;
                    v2 = (uint64_t)v9 - 8;
                } else {
                    if (v3 + 4 < v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 8;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b29;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 2) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b29;
        v13 = (void *)(v3 + 4);
        do {
            if ((uint64_t)v13 > v2) {
                v14 = (void *)v3;
                goto continue_b28;
            }
            v14 = (void *)v3;
            v15 = v13;
            do {
                v16 = *(uint32_u *)v14;
                v17 = *(uint32_u *)v15;
                if (v17 >= v16) {
                    v14 = v17 > v16 ? v15 : v14;
                }
                v15 = v15 + 4;
            } while ((uint64_t)v15 <= v2);
        continue_b28:
            v18 = *(uint32_u *)v14;
            v19 = (void *)(v2 - 4);
            *(uint32_u *)v14 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v18;
            v2 = (uint64_t)v19;
        } while (v2 > v3);
    continue_b29:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
