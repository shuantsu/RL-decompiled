/* sub_1411a5f10 @ 0x1411a5f10
 * 28 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411a5f10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a5f10 sub_1411a5f10 (28 bytes)
// likely: the result (heuristic)
int32_t sub_1411a5f10(void *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)a1;
    for (v2 = 0; v1 != 0; a1 = (uint64_t)a1 + 1, v1 = *(uint8_t *)a1, v2 = v2 + 1) {
        if (v2 > 0x7fffffff) break;
    }
    return v2 & 0x7fffffff;
}
