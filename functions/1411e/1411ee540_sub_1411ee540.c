/* sub_1411ee540 @ 0x1411ee540
 * 45 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a0d8 g_14251a0d8 read 4
 *   0x14251a100 g_14251a100 read 8
 *   0x14251a108 g_14251a108 read 8
 * interface:
 *   signature: i32@rax sub_1411ee540(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee540 sub_1411ee540 (45 bytes)
// likely: the result (heuristic)
int32_t sub_1411ee540(uint64_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14251a0d8 != 0) {
        v1 = *(uint64_u *)&g_14251a100;
        if (a1 >= v1 && a1 < v1 + *(uint64_u *)&g_14251a108) {
            return 1;
        }
    }
    return 0;
}
