/* sub_1412720f0 @ 0x1412720f0
 * 106 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f96100 g_141f96100 addr
 *   0x141f96108 g_141f96108 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1412720f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412720f0 sub_1412720f0 (106 bytes)
// likely: the result (heuristic)
int32_t sub_1412720f0(uint64_t a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint8_t v5, v6;

    v1 = (void *)&g_141f96100;
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        v4 = v3;
        do {
            v5 = *(uint8_t *)v4;
            v6 = *(uint8_t *)(v4 + (a1 - (uint64_t)v3));
            if (v5 != v6) break;
            v4 = v4 + 1;
        } while (v6 != 0);
        if (v5 == v6) {
            return *(uint32_u *)(g_141f96108 + (v2 << 4));
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < 15);
    return 0;
}
