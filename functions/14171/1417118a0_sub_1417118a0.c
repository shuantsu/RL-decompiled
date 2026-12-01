/* sub_1417118a0 @ 0x1417118a0
 * 70 bytes, 9 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417118a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417118a0 sub_1417118a0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1417118a0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a2 - 1;
    if (v1 > 7) {
        return;
    }
    v2 = ((int64_t)(int32_t)v1 << 5) + (uint64_t)a1;
    if (v2 == 0) {
        return;
    }
    if (a3 == NULL) {
        v3 = 0;
        *(uint8_t *)(v2 + v3) = 0;
        return;
    }
    if (*(uint8_t *)a3 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = a3;
        while (v3 <= 30) {
            v3 = v3 + 1;
            *(uint8_t *)(v4 + (v2 - (uint64_t)a3)) = *(uint8_t *)v4;
            v4 = v4 + 1;
            if (*(uint8_t *)v4 == 0) break;
        }
    }
    *(uint8_t *)(v2 + v3) = 0;
    return;
}
