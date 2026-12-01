/* sub_1416ec250 @ 0x1416ec250
 * 51 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416ec250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ec250 sub_1416ec250 (51 bytes)
// likely: that there is no result (heuristic)
void sub_1416ec250(uint64_t a1, void *a2, uint64_t a3)
{
    void *v1;
    uint8_t v2, v3;

    if (a3 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = *(uint8_t *)v1;
        if ((uint8_t)(v2 - 97) > 25) {
            v3 = v2;
        } else {
            v3 = v2 - 32;
        }
        *(uint8_t *)(v1 + (a1 - (uint64_t)a2)) = v3;
        if (*(uint8_t *)v1 == 0) break;
        v1 = v1 + 1;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
