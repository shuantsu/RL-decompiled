/* sub_1416ca260 @ 0x1416ca260
 * 77 bytes, 8 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ca28d sub_1416d5b30
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416ca260(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ca260 sub_1416ca260 (77 bytes)
// likely: the result (heuristic)
void *sub_1416ca260(void *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    for (;;) {
        v1 = *(uint8_t *)a2;
        if (v1 != 0) {
            v2 = sub_1416d5b30(v1, *(uint8_t *)(a2 + 1));
        } else {
            v2 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
        }
        if ((uint32_t)(v2 - 9) >= 2 && (uint32_t)v2 != 21) {
            return a2;
        }
        a2 = a2 + 2;
    }
}
