/* sub_1406ec6d0 @ 0x1406ec6d0
 * 763 bytes, 55 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ec709 sub_14094c490
 *   0x1406ec71f wcslen (import)
 *   0x1406ec74b sub_140324c10
 *   0x1406ec76a memcpy (import)
 *   0x1406ec7a4 sub_1403974b0
 *   0x1406ec894 sub_140324c10
 *   0x1406ec8b1 sub_140324e20
 *   0x1406ec8e6 sub_1403963c0
 *   0x1406ec906 sub_1406ec9d0
 *   0x1406ec91c sub_140324820
 *   0x1406ec966 sub_140324820
 *   0x1406ec98a sub_140324820
 *   0x1406ec9a7 sub_140324820
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141c788a0 u"GameTags="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c7889c g_141c7889c arg
 *   0x141c788b4 g_141c788b4 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1406ec6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406d7350_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

struct s_1406ec9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406ec6d0 sub_1406ec6d0 (763 bytes)
// likely: that there is no result (heuristic)
void sub_1406ec6d0(struct s_1406ec9d0_0 *a1, struct s_14094c490_0 *a2)
{
    void *v1, *v19;
    uint64_t v2, v3, v4, v7, v9, v12, v24, v25, v28, v29, v30, v33, v34, v35, v36, v37;
    int32_t v5, v6, v8, v13, v14, v17, v22, v23, v26, v27, v31, v32;
    uint32_t v10, v11, v18;
    uint16_t v15, v21;
    bool v16;
    int64_t v20;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (void *)sub_14094c490(a2, u"GameTags=", &g_141c7889c);
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_38 = 0;
    *(uint32_u *)local_30 = v2;
    *(uint32_u *)&local_30[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_38 = v3;
        v2 = *(uint32_u *)local_30;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
        v2 = *(uint32_u *)local_30;
        v4 = local_38;
    }
    if (((uint32_t)v2 == 0 ? 0 : (uint32_t)(v2 - 1)) != 0) {
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        sub_1403974b0(&local_38, &local_58, &g_141c788b4, 1);
        v5 = *(uint32_u *)local_50;
        if (v5 < 1) {
            v6 = v5;
        } else {
            v7 = 0;
            v8 = 0;
            do {
                v9 = local_58 + v7;
                v10 = *(uint32_u *)(v9 + 8);
                v11 = 0;
                v12 = 0;
                for (;;) {
                    v13 = v10 - 1;
                    if (v10 != 0) {
                        v14 = v13;
                    } else {
                        v14 = 0;
                    }
                    if ((int32_t)v11 >= v14) break;
                    v15 = *(uint16_u *)(v12 + *(uint64_u *)v9);
                    if (v15 != 32 && v15 != 9) break;
                    v11 = v11 + 1;
                    v12 = v12 + 2;
                }
                v16 = v10 == 0;
                v17 = v16 ? 0xffffffff : v10 - 2;
                if (v17 < 0) {
                    v18 = v17;
                } else {
                    v19 = (void *)(*(uint64_u *)v9 + ((int64_t)v17 << 1));
                    v18 = v17;
                    v20 = v17;
                    do {
                        v21 = *(uint16_u *)v19;
                        if (v21 != 32 && v21 != 9) break;
                        v18 = v18 - 1;
                        v20 = v20 - 1;
                        v19 = v19 - 2;
                    } while (v20 > -1);
                }
                v22 = v18 - v11 + 1;
                v23 = v16 ? 0 : v13;
                if ((int32_t)v11 < 0 || (int32_t)v11 > v23 || v22 < 1) {
                    if (v16) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = *(uint64_u *)v9;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v11, (uint32_t)v22, v24, v23) /* likely */;
                    local_48 = 0;
                    *(uint64_u *)local_40 = 0;
                    v25 = 0;
                } else {
                    v26 = v23 - v11;
                    v27 = v22 > v26 ? v26 : v22;
                    if (v16) {
                        v28 = (uint64_t)&g_141a682c0;
                    } else {
                        v28 = *(uint64_u *)v9;
                    }
                    if (v27 == 0) {
                        v29 = 0;
                    } else {
                        v29 = (uint32_t)(v27 + 1);
                    }
                    local_48 = 0;
                    *(uint32_u *)local_40 = v29;
                    *(uint32_u *)&local_40[4] = v29;
                    if ((int32_t)v29 < 1) {
                        v30 = 0;
                        v25 = 0;
                    } else {
                        v30 = sub_140324c10(0, (uint32_t)(v29 << 1), 8) /* likely */;
                        local_48 = v30;
                        v25 = v30;
                    }
                    if ((uint32_t)v29 != 0) {
                        sub_140324e20(v30, v28 + ((int64_t)(int32_t)v11 << 1), (uint32_t)v29) /* likely */;
                    }
                }
                sub_1406ec9d0(a1, 2, &local_48);
                *(uint64_u *)local_40 = 0;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                    local_48 = 0;
                }
                v31 = v8 + 1;
                v32 = *(uint32_u *)local_50;
                v7 = v7 + 16;
                v8 = v31;
            } while (v8 < v32);
            v6 = v32;
        }
        if (v6 >= 1) {
            v33 = 0;
            v34 = v6;
            do {
                v35 = local_58 + v33;
                *(uint64_u *)(v35 + 8) = 0;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_140324820(v36) /* likely */;
                    *(uint64_u *)v35 = 0;
                }
                v33 = v33 + 16;
                v34 = v34 - 1;
            } while (v34 != 0);
        }
        *(uint64_u *)local_50 = 0;
        v37 = local_58;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_58 = 0;
        }
        v4 = local_38;
    }
    *(uint64_u *)local_30 = 0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
