/* sub_1416a6890 @ 0x1416a6890
 * 250 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142059550 g_142059550 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_1416a6890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a6890 sub_1416a6890 (250 bytes)
// likely: the result (heuristic)
void *sub_1416a6890(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v8, v9;
    int32_t v2, v6;
    uint32_t v4, v10;
    uint8_t v5, v7;

    v1 = *(uint8_t *)a1;
    if ((*(uint8_t *)(g_142059550 + v1) & 4) == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            a1 = a1 + 1;
            v4 = (uint8_t)v1 + ((uint64_t)((uint32_t)(v3 * 5) - 24) << 1);
            v1 = *(uint8_t *)a1;
            v3 = v4;
        } while ((*(uint8_t *)(g_142059550 + v1) & 4) != 0);
        if (v4 >= 0x10000) {
            *(uint32_u *)a4 = 5;
            return a1;
        }
        v2 = v4;
    }
    if (*(uint8_t *)a1 != 125) {
        a1 = a1 + 1;
        v5 = *(uint8_t *)a1;
        if (v5 == 125) {
            v6 = 0xffffffff;
        } else {
            if ((*(uint8_t *)(g_142059550 + v5) & 4) == 0) {
                v6 = 0;
            } else {
                v7 = v5;
                v8 = 0;
                do {
                    a1 = a1 + 1;
                    v9 = *(uint8_t *)a1;
                    v10 = v7 + ((uint64_t)((uint32_t)(v8 * 5) - 24) << 1);
                    v7 = v9;
                    v8 = v10;
                } while ((*(uint8_t *)(g_142059550 + v9) & 4) != 0);
                if (v10 > 0xffff) {
                    *(uint32_u *)a4 = 5;
                    return a1;
                }
                v6 = v10;
            }
            if (v6 < v2) {
                *(uint32_u *)a4 = 4;
                return a1;
            }
        }
    } else {
        v6 = v2;
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v6;
    return a1;
}
