/* sub_1402f1c10 @ 0x1402f1c10
 * 78 bytes, 6 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1960 g_1422b1960 read 8
 *   0x1422b1968 g_1422b1968 read 4
 * interface:
 *   signature: i32@rax sub_1402f1c10(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402f1c10 sub_1402f1c10 (78 bytes)
// likely: the result (heuristic)
int32_t sub_1402f1c10(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)&g_1422b1960;
    v2 = v1 + ((int64_t)*(int32_u *)&g_1422b1968 << 2);
    if (v1 >= v2) {
        return 0;
    }
    v3 = (void *)v1;
    while (*(uint32_u *)v3 != a2) {
        v3 = v3 + 4;
        if ((uint64_t)v3 >= v2) {
            return 0;
        }
    }
    return (uint32_t)(((uint64_t)v3 - v1) >> 2) != -1;
}
