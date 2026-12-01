/* sub_140d6fb30 @ 0x140d6fb30
 * 365 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6fb4d sub_140334f40
 *   0x140d6fb8d sub_140334f40
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f480 g_14250f480 read 8
 *   0x14250f4b8 g_14250f4b8 addr
 *   0x14250f4c0 g_14250f4c0 read 8
 *   0x14250f4c8 g_14250f4c8 read 8
 *   0x14250fb40 g_14250fb40 read|arg 8
 * interface:
 *   signature: i8@rax sub_140d6fb30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d6fb30 sub_140d6fb30 (365 bytes)
// likely: the result (heuristic)
int8_t sub_140d6fb30(uint64_t a1, void *a2)
{
    void *v1, *v12, *v14, *v17;
    int32_t v2, v4, v7, v13, v16;
    uint64_t v3, v5, v6, v9, v10;
    bool v8;
    uint32_t v11, v15, v18;
    uint8_t v19;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2 + 48;
    sub_140334f40(&g_14250fb40, &shadow_1, v1);
    v2 = shadow_1;
    if (v2 == -1) {
        return 255;
    }
    v3 = ((int64_t)v2 << 5) + *(uint64_u *)&g_14250fb40;
    if ((v3 == 0 ? 0 : v3 + 16) == 0) {
        return 255;
    }
    sub_140334f40(&g_14250fb40, &shadow_1, v1);
    v4 = shadow_1;
    if (v4 == -1) {
        v5 = 0;
    } else {
        v6 = ((int64_t)v4 << 5) + *(uint64_u *)&g_14250fb40;
        if (v6 == 0) {
            v5 = 0;
        } else {
            v5 = *(uint64_u *)(v6 + 16);
        }
    }
    v7 = *(uint64_u *)&g_14250f4c8;
    v8 = v7 == 0;
    if (v8) {
        return 255;
    }
    v9 = *(uint64_u *)&g_14250f4c0;
    v10 = ((v9 == 0 ? (uint64_t)&g_14250f4b8 : 0) | v9) + ((((int64_t)v7 - 1) & (int32_t)v5) << 2);
    v11 = *(uint32_u *)v10;
    if (v11 == -1) {
        return 255;
    }
    v12 = *(ptr_u *)&g_14250f480;
    v13 = v11;
    for (;;) {
        v14 = v12 + (int64_t)v13 * 24;
        if (*(uint64_u *)v14 == v5) break;
        v15 = *(uint32_u *)(v14 + 16);
        if (v15 == -1) {
            return 255;
        }
        v13 = v15;
    }
    if ((v14 == NULL ? 0 : (uint64_t)v14 + 8) == 0) {
        return 255;
    }
    if (v8) {
        return 0;
    }
    v16 = *(uint32_u *)v10;
    for (;;) {
        v17 = v12 + (int64_t)v16 * 24;
        if (*(uint64_u *)v17 == v5) break;
        v18 = *(uint32_u *)(v17 + 16);
        if (v18 == -1) {
            return 0;
        }
        v16 = v18;
    }
    if (v17 == NULL) {
        v19 = 0;
    } else {
        v19 = *(uint32_u *)(v17 + 8);
    }
    return v19;
}
