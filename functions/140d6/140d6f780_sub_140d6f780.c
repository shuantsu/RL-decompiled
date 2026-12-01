/* sub_140d6f780 @ 0x140d6f780
 * 317 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6f793 sub_140334f40
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f410 g_14250f410 read 8
 *   0x14250f448 g_14250f448 addr
 *   0x14250f450 g_14250f450 read 8
 *   0x14250f458 g_14250f458 read 8
 *   0x14250f480 g_14250f480 read 8
 *   0x14250f4b8 g_14250f4b8 addr
 *   0x14250f4c0 g_14250f4c0 read 8
 *   0x14250f4c8 g_14250f4c8 read 8
 *   0x14250fb40 g_14250fb40 read|arg 8
 * interface:
 *   signature: i64@rax sub_140d6f780(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

// 0x140d6f780 sub_140d6f780 (317 bytes)
// likely: the result (heuristic)
uint64_t sub_140d6f780(uint64_t a1, struct s_140334f40_2 *a2)
{
    int32_t v1, v4, v9, v13, v14, v18;
    uint64_t v2, v3, v5, v6, v12, v15, v21;
    uint32_t v7, v11, v16, v20;
    void *v8, *v10, *v17, *v19;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140334f40(&g_14250fb40, &shadow_2, a2);
    v1 = shadow_2;
    if (v1 == -1) {
        return 0;
    }
    v2 = ((int64_t)v1 << 5) + *(uint64_u *)&g_14250fb40;
    v3 = v2 == 0 ? 0 : v2 + 16;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint64_u *)&g_14250f4c8;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(uint64_u *)&g_14250f4c0;
    v6 = *(uint64_u *)v3;
    v7 = *(uint32_u *)(((v5 == 0 ? (uint64_t)&g_14250f4b8 : 0) | v5) + ((((int64_t)v4 - 1) & (int32_t)v6) << 2));
    if (v7 == -1) {
        return 0;
    }
    v8 = *(ptr_u *)&g_14250f480;
    v9 = v7;
    for (;;) {
        v10 = v8 + (int64_t)v9 * 24;
        if (*(uint64_u *)v10 == v6) break;
        v11 = *(uint32_u *)(v10 + 16);
        if (v11 == -1) {
            return 0;
        }
        v9 = v11;
    }
    v12 = v10 == NULL ? 0 : (uint64_t)v10 + 8;
    if (v12 == 0) {
        return 0;
    }
    v13 = *(uint64_u *)&g_14250f458;
    if (v13 == 0) {
        return 0;
    }
    v14 = *(uint32_u *)v12;
    v15 = *(uint64_u *)&g_14250f450;
    v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)&g_14250f448 : 0) | v15) + ((((int64_t)v13 - 1) & v14) << 2));
    if (v16 == -1) {
        return 0;
    }
    v17 = *(ptr_u *)&g_14250f410;
    v18 = v16;
    for (;;) {
        v19 = v17 + (int64_t)v18 * 24;
        if (*(uint32_u *)v19 == (uint32_t)v14) break;
        v20 = *(uint32_u *)(v19 + 16);
        if (v20 == -1) {
            return 0;
        }
        v18 = v20;
    }
    v21 = v19 == NULL ? 0 : (uint64_t)v19 + 8;
    if (v21 != 0) {
        return *(uint64_u *)v21;
    }
    return 0;
}
