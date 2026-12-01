/* sub_140d7cbb0 @ 0x140d7cbb0
 * 660 bytes, 45 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7cbda sub_140d6d060
 *   0x140d7ccc5 sub_140d7af50
 *   0x140d7cce6 sub_140d7af50
 *   0x140d7cd0c wcslen (import)
 *   0x140d7cd3b sub_140324c10
 *   0x140d7cd58 memcpy (import)
 *   0x140d7cd69 sub_140d7bbc0
 *   0x140d7cd77 sub_140324820
 *   0x140d7cd97 wcslen (import)
 *   0x140d7cdc3 sub_140324c10
 *   0x140d7cde0 memcpy (import)
 *   0x140d7cdf2 sub_14033f150
 *   0x140d7ce00 sub_140324820
 *   0x140d7ce10 sub_1404eb400
 *   0x140d7ce25 sub_140324820
 * structure: 25 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f190 g_14250f190 read 8
 *   0x14250f1c8 g_14250f1c8 addr|arg
 *   0x14250f1d0 g_14250f1d0 read 8
 *   0x14250f1d8 g_14250f1d8 read 8
 *   0x14250f940 g_14250f940 arg
 *   0x14250fa20 g_14250fa20 arg
 *   0x14250fa80 g_14250fa80 read 8
 *   0x14250fab8 g_14250fab8 addr
 *   0x14250fac0 g_14250fac0 read 8
 *   0x14250fac8 g_14250fac8 read 8
 *   0x14250fb40 g_14250fb40 arg
 * interface:
 *   signature: void sub_140d7cbb0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d7cbb0 sub_140d7cbb0 (660 bytes)
// likely: that there is no result (heuristic)
void sub_140d7cbb0(uint64_t a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v11, v19, v20, v22, v23, v24;
    int32_t v2, v6, v10, v14;
    uint32_t v4, v8, v12, v16;
    void *v5, *v7, *v9, *v13, *v15, *v17, *v18, *v21;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2;
    sub_140d6d060(&g_14250fa20, &local_38, a3);
    v2 = *(uint64_u *)&g_14250fac8;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250fac0;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250fab8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        if (v4 != -1) {
            v5 = *(ptr_u *)&g_14250fa80;
            v6 = v4;
            for (;;) {
                v7 = v5 + (int64_t)v6 * 24;
                if (*(uint32_u *)v7 == (uint32_t)a2) break;
                v8 = *(uint32_u *)(v7 + 16);
                if (v8 == -1) goto L_b6;
                v6 = v8;
            }
            if (v6 != -1 && v7 != NULL) {
                v9 = *(ptr_u *)(v7 + 8);
                if (v9 != NULL) {
                    sub_140d7af50(v9 + 8, &local_38);
                }
            }
        }
    }
L_b6:
    v10 = *(uint64_u *)&g_14250f1d8;
    if (v10 != 0) {
        v11 = *(uint64_u *)&g_14250f1d0;
        v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)&g_14250f1c8 : 0) | v11) + ((((int64_t)v10 - 1) & v1) << 2));
        if (v12 != -1) {
            v13 = *(ptr_u *)&g_14250f190;
            v14 = v12;
            for (;;) {
                v15 = v13 + (int64_t)v14 * 24;
                if (*(uint32_u *)v15 == (uint32_t)a2) break;
                v16 = *(uint32_u *)(v15 + 16);
                if (v16 == -1) goto L_b19;
                v14 = v16;
            }
            if (v15 != NULL) {
                v17 = *(ptr_u *)(v15 + 8);
                if (v17 != NULL) {
                    sub_140d7af50(v17 + 8, &local_38);
                }
            }
        }
    }
L_b19:
    if (*(uint32_u *)local_30 == 0) {
        v18 = (void *)&g_141a682c0;
        v19 = 0;
    } else {
        v18 = (void *)local_38;
        if (v18 == NULL) {
            v19 = 0;
        } else if (*(uint16_u *)v18 == 0) {
            v19 = 0;
        } else {
            v19 = (uint32_t)(wcslen(v18) /* likely */ + 1);
        }
    }
    local_28 = 0;
    local_20 = v19;
    local_1c = v19;
    if ((int32_t)v19 < 1) {
        v20 = 0;
    } else {
        v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
        local_28 = v20;
    }
    if ((uint32_t)v19 != 0) {
        memcpy(v20, v18, (int64_t)(int32_t)v19 << 1) /* likely */;
    }
    sub_140d7bbc0(&g_14250f940, &local_28);
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    if (*(uint32_u *)local_30 == 0) {
        v21 = (void *)&g_141a682c0;
        v22 = 0;
    } else {
        v21 = (void *)local_38;
        if (v21 == NULL) {
            v22 = 0;
        } else if (*(uint16_u *)v21 == 0) {
            v22 = 0;
        } else {
            v22 = (uint32_t)(wcslen(v21) /* likely */ + 1);
        }
    }
    local_28 = 0;
    local_20 = v22;
    local_1c = v22;
    if ((int32_t)v22 < 1) {
        v23 = 0;
    } else {
        v23 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
        local_28 = v23;
    }
    if ((uint32_t)v22 != 0) {
        memcpy(v23, v21, (int64_t)(int32_t)v22 << 1) /* likely */;
    }
    sub_14033f150(&g_14250fb40, &local_28);
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    sub_1404eb400(&g_14250fa20, a3);
    *(uint64_u *)local_30 = 0;
    v24 = local_38;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
