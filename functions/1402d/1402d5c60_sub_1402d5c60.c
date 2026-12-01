/* sub_1402d5c60 @ 0x1402d5c60
 * 187 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5ca0 sub_1402db6f0
 *   0x1402d5cc4 sub_1402d5d20
 *   0x1402d5ce8 sub_1402d3d20
 *   0x1402d5d0a sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d209c g_1423d209c read|write 4
 *   0x1423d20a0 g_1423d20a0 read|write 4
 * interface:
 *   signature: void sub_1402d5c60()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402db6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4480_1; /* likely: accessed elsewhere (types.h) */

// 0x1402d5c60 sub_1402d5c60 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1402d5c60(void)
{
    uint32_t v1, v4;
    int32_t v2, v3;
    struct s_1402d4480_1 *v5;
    void *v6;
    uint64_t v7, v8, v9;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint32_u *)&g_1423d20a0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423d20a0 = v1 | 1;
        *(uint32_u *)&g_1423d209c = 0;
    }
    v2 = *(uint32_u *)&g_1423d209c + 1;
    *(uint32_u *)&g_1423d209c = v2;
    if (v2 > 1) {
        return;
    }
    sub_1402db6f0(&local_18);
    v3 = *(uint32_u *)local_10;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = (struct s_1402d4480_1 *)local_18;
        v6 = (void *)v5 + (int64_t)v3 * 72;
        if (v5 == v6) {
            v4 = v3;
        } else {
            do {
                sub_1402d5d20(v5);
                v5 = (void *)v5 + 72;
            } while (v5 != v6);
            v4 = *(uint32_u *)local_10;
        }
    }
    if ((int32_t)v4 >= 1) {
        v7 = 0;
        v8 = v4;
        do {
            sub_1402d3d20(local_18 + v7);
            v7 = v7 + 72;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
