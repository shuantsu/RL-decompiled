/* sub_140d73e90 @ 0x140d73e90
 * 279 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d73eac sub_140334f40
 *   0x140d73eec sub_140334f40
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f480 g_14250f480 read 8
 *   0x14250f4b8 g_14250f4b8 addr
 *   0x14250f4c0 g_14250f4c0 read 8
 *   0x14250f4c8 g_14250f4c8 read 8
 *   0x14250fb40 g_14250fb40 read|arg 8
 * interface:
 *   signature: i32@rax sub_140d73e90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

// 0x140d73e90 sub_140d73e90 (279 bytes)
// likely: the result (heuristic)
int32_t sub_140d73e90(uint64_t a1, struct s_140334f40_2 *a2)
{
    int32_t v1, v3, v6, v11;
    uint64_t v2, v4, v5, v8;
    void *v7, *v10;
    uint32_t v9, v12;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140334f40(&g_14250fb40, &shadow_2, a2);
    v1 = shadow_2;
    if (v1 == -1) {
        return 0;
    }
    v2 = ((int64_t)v1 << 5) + *(uint64_u *)&g_14250fb40;
    if ((v2 == 0 ? 0 : v2 + 16) == 0) {
        return 0;
    }
    sub_140334f40(&g_14250fb40, &shadow_2, a2);
    v3 = shadow_2;
    if (v3 == -1) {
        v4 = 0;
    } else {
        v5 = ((int64_t)v3 << 5) + *(uint64_u *)&g_14250fb40;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v4 = *(uint64_u *)(v5 + 16);
        }
    }
    v6 = *(uint64_u *)&g_14250f4c8;
    if (v6 == 0) {
        v7 = NULL;
        return (v7 == NULL ? 0 : (uint64_t)v7 + 8) != 0;
    }
    v8 = *(uint64_u *)&g_14250f4c0;
    v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)&g_14250f4b8 : 0) | v8) + ((((int64_t)v6 - 1) & (int32_t)v4) << 2));
    v10 = *(ptr_u *)&g_14250f480;
    v11 = v9;
    while (v11 != -1) {
        v7 = v10 + (int64_t)v11 * 24;
        if (*(uint64_u *)v7 == v4) {
            return (v7 == NULL ? 0 : (uint64_t)v7 + 8) != 0;
        }
        v12 = *(uint32_u *)(v7 + 16);
        v11 = v12;
    }
    v7 = NULL;
    return (v7 == NULL ? 0 : (uint64_t)v7 + 8) != 0;
}
