/* sub_14127e8e0 @ 0x14127e8e0
 * 1329 bytes, 37 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e8f3 __chkstk
 *   0x14127e96f sub_141214e90
 *   0x14127e99a sub_141214e90
 *   0x14127e9e9 sub_14127f370
 *   0x14127ea05 sub_14127f370
 *   0x14127ea2a sub_14127f370
 *   0x14127ea45 sub_14127f370
 *   0x14127ea74 sub_14127f370
 *   0x14127ea90 sub_14127f370
 *   0x14127eabc sub_14127f370
 *   0x14127ead7 sub_14127f370
 *   0x14127eb07 sub_14129eee0
 *   0x14127eb1d sub_14129eee0
 *   0x14127eb3e sub_14127e7b0
 *   0x14127eb67 memset (import)
 *   0x14127eb96 sub_14127ee40
 *   0x14127ebbe sub_14127ee40
 *   0x14127ec19 sub_14127ee40
 *   0x14127ec46 memset (import)
 *   0x14127ec79 sub_14127e8e0
 *   0x14127eca2 memset (import)
 *   0x14127ecb4 memset (import)
 *   0x14127ecda sub_14127e7b0
 *   0x14127ed2e sub_14127e8e0
 *   0x14127ed47 sub_14129e8a0
 *   0x14127ed6d sub_14129ffe0
 *   0x14127ed9f sub_14127ee40
 *   0x14127edac sub_14129e8a0
 *   0x14127edc4 sub_14129e8a0
 * tail calls:
 *   sub_14127e7b0
 * structure: 14 ifs, 1 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14127e8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129ecd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14129ecd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14129ecd0_2; /* likely: accessed elsewhere (types.h) */

struct s_14129ecd0_1; /* likely: accessed elsewhere (types.h) */

// 0x14127e8e0 sub_14127e8e0 (1329 bytes)
// likely: that there is no result (heuristic)
void sub_14127e8e0(struct s_14129ecd0_0 *a1, struct s_14129ecd0_1 *a2, struct s_14129ecd0_2 *a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14129ecd0_1 *v1;
    int32_t v2, v3, v4, v17, v19, v20, v21, v23, v25, v30;
    uint32_t v5, v9, v11, v12, v18, v24, v26, v28;
    uint64_t v6, v8, v14, v27, v32, v33;
    void *v7, *v10, *v13, *v15, *v16, *v29, *v31;
    struct s_14129ecd0_0 *v22;
    uint8_t local_58[8];
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_14129ecd0_1 *)a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    v4 = a4 << 1;
    if (a4 <= 7) {
        sub_14127e7b0(a1, a2, (uint32_t)(a4 + v3), a3, a4 + v2); return;
    }
    v5 = a4 - v3;
    v6 = (int64_t)a4 << 3;
    *(uint32_u *)local_58 = v5;
    local_48 = v6;
    v7 = (void *)a2 + v6;
    v8 = sub_141214e90(a2, v7, (uint32_t)v3, v5);
    v9 = v2 - a4;
    v10 = (void *)a3 + v6;
    local_50 = v9;
    v11 = (uint32_t)((uint32_t)v8 + ((uint64_t)((uint32_t)v8 + 2) << 1)) + (uint32_t)sub_141214e90(v10, a3, (uint32_t)v2, v9);
    if (v11 > 8) {
        v12 = 0;
    } else {
        switch ((int64_t)(int32_t)v11) {
        case 0:
            sub_14127f370(v1, v7, a2, (uint32_t)v3, v3 - a4);
            sub_14127f370((void *)v1 + v6, a3, v10, (uint32_t)v2, a4 - v2);
            v12 = 0;
            break;
        case 1: case 2:
            sub_14127f370(v1, v7, a2, (uint32_t)v3, v3 - a4);
            sub_14127f370((void *)v1 + v6, v10, a3, (uint32_t)v2, v9);
            v12 = 1;
            break;
        case 3: case 4: case 5: case 6:
            sub_14127f370(v1, a2, v7, (uint32_t)v3, *(uint32_u *)local_58);
            sub_14127f370((void *)v1 + v6, a3, v10, (uint32_t)v2, a4 - v2);
            v12 = 1;
            break;
        case 7: case 8:
            sub_14127f370(v1, a2, v7, (uint32_t)v3, *(uint32_u *)local_58);
            sub_14127f370((void *)v1 + v6, v10, a3, (uint32_t)v2, v9);
            v12 = 0;
            break;
        default:
            __unreachable();
        }
    }
    v13 = (void *)v1 + v6;
    v14 = (int64_t)v4 << 3;
    local_40 = v14;
    v15 = (void *)v1 + v14;
    if (a4 != 8) {
        v16 = (void *)v1 + ((int64_t)(a4 << 2) << 3);
        *(ptr_u *)local_58 = v16;
        sub_14127ee40(v15, v1, v13, (uint32_t)a4, 0, 0, v16);
        sub_14127ee40(a1, a2, a3, (uint32_t)a4, 0, 0, v16);
        v17 = a4 - (a4 >> 31);
        v18 = v17 >> 1;
        v19 = v2 - v18;
        local_50 = v18;
        v20 = v3 - v18;
        v21 = v3 <= v2 ? v19 : v20;
        v22 = (void *)a1 + v14;
        if (v21 != 0) {
            if (v21 < 1) {
                memset(v22, 0, v14, (uint32_t)v19) /* likely */;
                if (v3 > 15 || v2 > 15) {
                    v23 = (int32_t)(v18 - (v17 >> 31)) >> 1;
                    if (v23 < v3) {
                        v24 = v23;
                    } else {
                        v24 = v23;
                        for (;;) {
                            if ((int32_t)v24 < v2) break;
                            if (v24 == (uint32_t)v3 || v24 == (uint32_t)v2) {
                                sub_14127ee40(v22, v7, v10, v24, v3 - v24, v2 - v24, *(uint64_u *)local_58);
                                goto L_b25;
                            }
                            v25 = (int32_t)(v24 - ((int32_t)v24 >> 31)) >> 1;
                            if (v25 < v3) {
                                v24 = v25;
                                break;
                            }
                            v24 = v25;
                        }
                    }
                    sub_14127e8e0(v22, v7, v10, v24, v3 - v24, v2 - v24, *(uint64_u *)local_58) /* likely */;
                } else {
                    sub_14127e7b0(v22, v7, (uint32_t)v3, v10, v2);
                }
            L_b25:;
            } else {
                sub_14127e8e0(v22, v7, v10, v18, v20, v19, *(uint64_u *)local_58) /* likely */;
                memset((void *)a1 + ((int64_t)(v4 + v3 + v2) << 3), 0, (int64_t)(v4 - v3 - v2) << 3) /* likely */;
            }
        } else {
            sub_14127ee40(v22, v7, v10, v18, v20, v19, *(uint64_u *)local_58);
            v26 = v18 << 1;
            memset((void *)a1 + ((int64_t)(int32_t)(v26 + v4) << 3), 0, (int64_t)(int32_t)(v4 - v26) << 3) /* likely */;
        }
    } else {
        sub_14129eee0(v15, v1, v13);
        sub_14129eee0(a1, a2, a3);
        v22 = (void *)a1 + v14;
        sub_14127e7b0(v22, v7, (uint32_t)v3, v10, v2);
        memset((void *)a1 + ((int64_t)(v4 + v3 + v2) << 3), 0, (int64_t)(v4 - v3 - v2) << 3) /* likely */;
    }
    v27 = sub_14129e8a0(v1, a1, v22, (uint32_t)v4);
    if (v12 == 0) {
        v28 = (uint32_t)v27 + (uint32_t)sub_14129e8a0(v15, v15, v1, (uint32_t)v4);
    } else {
        v28 = (uint32_t)v27 - (uint32_t)sub_14129ffe0(v15, v1, v15, (uint32_t)v4);
    }
    v29 = (void *)a1 + v6;
    v30 = v28 + (uint32_t)sub_14129e8a0(v29, v29, v15, (uint32_t)v4);
    if (v30 != 0) {
        v31 = (void *)a1 + ((int64_t)(a4 * 3) << 3);
        v32 = *(uint64_u *)v31 + v30;
        *(uint64_u *)v31 = v32;
        if (v32 < (uint64_t)v30) {
            do {
                v31 = v31 + 8;
                v33 = *(uint64_u *)v31;
                *(uint64_u *)v31 = v33 + 1;
            } while (v33 == -1);
        }
    }
    return;
}
