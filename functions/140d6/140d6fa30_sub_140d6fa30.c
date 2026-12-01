/* sub_140d6fa30 @ 0x140d6fa30
 * 244 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140d6f9b0
 *   sub_140d6f9b0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250faf0 g_14250faf0 read 8
 *   0x14250fb28 g_14250fb28 addr
 *   0x14250fb30 g_14250fb30 read 8
 *   0x14250fb38 g_14250fb38 read 8
 * interface:
 *   signature: i64@rax sub_140d6fa30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d6fa30 sub_140d6fa30 (244 bytes)
// likely: the result (heuristic)
uint64_t sub_140d6fa30(uint64_t a1, uint64_t a2)
{
    int32_t v1, v7, v10;
    bool v2;
    uint64_t v3, v4;
    uint32_t v5, v9, v12, v13;
    void *v6, *v8, *v11;

    v1 = *(uint64_u *)&g_14250fb38;
    v2 = v1 == 0;
    if (v2) {
        return 0;
    }
    v3 = *(uint64_u *)&g_14250fb30;
    v4 = ((v3 == 0 ? (uint64_t)&g_14250fb28 : 0) | v3) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2);
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14250faf0;
    v7 = v5;
    for (;;) {
        v8 = v6 + (int64_t)v7 * 24;
        if (*(uint64_u *)v8 == a2) break;
        v9 = *(uint32_u *)(v8 + 16);
        if (v9 == -1) {
            return 0;
        }
        v7 = v9;
    }
    if ((v8 == NULL ? 0 : (uint64_t)v8 + 8) == 0) {
        return 0;
    }
    if (v2) {
        return sub_140d6f9b0(__noarg, 0);
    }
    v10 = *(uint32_u *)v4;
    for (;;) {
        v11 = v6 + (int64_t)v10 * 24;
        if (*(uint64_u *)v11 == a2) break;
        v12 = *(uint32_u *)(v11 + 16);
        if (v12 == -1) {
            return sub_140d6f9b0(__noarg, 0);
        }
        v10 = v12;
    }
    if (v11 == NULL) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)(v11 + 8);
    }
    return sub_140d6f9b0(__noarg, v13);
}
