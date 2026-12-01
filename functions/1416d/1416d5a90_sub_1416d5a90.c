/* sub_1416d5a90 @ 0x1416d5a90
 * 72 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d5a90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d5a90 sub_1416d5a90 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1416d5a90(uint64_t a1, void *a2)
{
    void *v1;
    uint8_t v2, v3, v4, v5;

    v1 = a2;
    do {
        v2 = *(uint8_t *)(v1 + (a1 - (uint64_t)a2));
        v3 = *(uint8_t *)v1;
        if ((uint8_t)(v2 - 97) > 25) {
            v4 = v2;
        } else {
            v4 = v2 - 32;
        }
        if ((uint8_t)(v3 - 97) > 25) {
            v5 = v3;
        } else {
            v5 = v3 - 32;
        }
        if (v4 != v5) {
            return 0;
        }
        v1 = v1 + 1;
    } while (v4 != 0);
    return 1;
}
