/* sub_1408eb200 @ 0x1408eb200
 * 778 bytes, 38 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408eb257 memset (import)
 *   0x1408eb4fd __security_check_cookie
 * structure: 21 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1408eb200(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1408eb200 sub_1408eb200 (778 bytes)
// likely: that there is no result (heuristic)
void sub_1408eb200(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v14, v15, v22;
    void *v5, *v9, *v13, *v19, *v20, *v25, *v27;
    uint32_t v6, v10, v11, v12, v26;
    float v16, v17, v21, v23;
    bool v18, v24;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[496];

    if (a2 < 2) {
        return;
    }
    local_228 = a1;
    local_220 = a1 + ((int64_t)a2 << 2) - 4;
    memset(local_218, 0, 496) /* likely */;
    v1 = (uint64_t)&local_228;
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
                    if (v7 <= v2 && (int32_t)(*(float_u *)v3 - *(float_u *)v7 > 0.0f ? (uint32_t)1 : 0xffffffff) < 1) continue;
                    v9 = (void *)v8;
                    for (;;) {
                        v8 = (uint64_t)v9 - 4;
                        if (v8 <= v3 || (int32_t)(*(float_u *)v3 - *(float_u *)v8 > 0.0f ? (uint32_t)1 : 0xffffffff) <= -1) {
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
                    if (v3 + 4 >= v8) goto continue_b34;
                    v2 = (uint64_t)v9 - 8;
                } else {
                    if (v3 + 4 < v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 8;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b34;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 2) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b34;
        v13 = (void *)(v3 + 4);
        do {
            if ((uint64_t)v13 > v2) {
                v14 = v3;
                goto continue_b33;
            }
            if (((v2 - (uint64_t)v13 + 4) & 0xfffffffffffffffc) < 16) {
                v15 = (uint64_t)v13;
                v14 = v3;
            } else {
                v14 = v3;
                v15 = (uint64_t)v13;
                do {
                    v16 = *(float_u *)v14;
                    v17 = *(float_u *)v15;
                    v18 = (int32_t)(v16 - v17 > 0.0f ? (uint32_t)1 : 0xffffffff) < 1;
                    if (!v18) {
                        v16 = v17;
                    }
                    v19 = (void *)(v15 + 4);
                    v20 = (void *)(v15 + 8);
                    v21 = *(float_u *)v20;
                    v22 = (int32_t)(v16 - *(float_u *)v19 > 0.0f ? (uint32_t)1 : 0xffffffff) < 1 ? (v18 ? v14 : v15) : (uint64_t)v19;
                    v23 = *(float_u *)v22;
                    v24 = (int32_t)(v23 - v21 > 0.0f ? (uint32_t)1 : 0xffffffff) < 1;
                    if (!v24) {
                        v23 = v21;
                    }
                    v25 = (void *)(v15 + 12);
                    v14 = (int32_t)(v23 - *(float_u *)v25 > 0.0f ? (uint32_t)1 : 0xffffffff) < 1 ? (v24 ? v22 : (uint64_t)v20) : (uint64_t)v25;
                    v15 = v15 + 16;
                } while (v15 <= v2 - 12);
            }
            while (v15 <= v2) {
                v14 = (int32_t)(*(float_u *)v14 - *(float_u *)v15 > 0.0f ? (uint32_t)1 : 0xffffffff) < 1 ? v14 : v15;
                v15 = v15 + 4;
            }
        continue_b33:
            v26 = *(uint32_u *)v14;
            v27 = (void *)(v2 - 4);
            *(uint32_u *)v14 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v26;
            v2 = (uint64_t)v27;
        } while (v2 > v3);
    continue_b34:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_228);
    return;
}
