/* sub_140d77200 @ 0x140d77200
 * 155 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d77291 sub_140d7a0f0
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * globals:
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d77200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d65b40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d7a0f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d77200 sub_140d77200 (155 bytes)
// likely: that there is no result (heuristic)
void sub_140d77200(struct s_140d7a0f0_0 *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v5;
    uint64_t v2;
    uint32_t v3, v7;
    void *v4, *v6;
    uint32_t local_28;
    uint64_t local_18;

    if (a4 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14250f3c8;
    local_28 = a4;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14250f3c0;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)&g_14250f3b8 : a4) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
        if (v3 != -1) {
            v4 = *(ptr_u *)&g_14250f380;
            v5 = v3;
            for (;;) {
                v6 = v4 + (int64_t)v5 * 24;
                if (*(uint32_u *)v6 == (uint32_t)a2) break;
                v7 = *(uint32_u *)(v6 + 16);
                if (v7 == -1) goto L_b9;
                v5 = v7;
            }
            if (v6 != NULL) {
                a4 = *(uint64_u *)(v6 + 8);
            }
        }
    }
L_b9:
    local_18 = a4;
    sub_140d7a0f0(a1, a2, &local_28);
    return;
}
