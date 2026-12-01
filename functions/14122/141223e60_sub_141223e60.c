/* sub_141223e60 @ 0x141223e60
 * 131 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a3b8 g_14251a3b8 read 8
 *   0x14251a3c0 g_14251a3c0 read 8
 * interface:
 *   signature: i32@rax sub_141223e60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141223e60 sub_141223e60 (131 bytes)
// likely: the result (heuristic)
int32_t sub_141223e60(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;
    uint8_t v6, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14251a3c0;
    v2 = *(ptr_u *)&g_14251a3b8;
    if (v1 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        v5 = v4;
        do {
            v6 = *(uint8_t *)v5;
            v7 = *(uint8_t *)(v5 + (a1 - (uint64_t)v4));
            if (v6 != v7) break;
            v5 = v5 + 1;
        } while (v7 != 0);
        if (v6 == v7) {
            *(uint64_u *)a2 = v3;
            return 1;
        }
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < v1);
    return 0;
}
