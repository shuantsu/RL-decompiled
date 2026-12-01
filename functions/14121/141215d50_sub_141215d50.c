/* sub_141215d50 @ 0x141215d50
 * 91 bytes, 11 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141215d50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141215d50 sub_141215d50 (91 bytes)
// likely: the result (heuristic)
void *sub_141215d50(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4;

    if (a1 == NULL || a2 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return NULL;
    }
    do {
        v2 = a2;
        do {
            v3 = *(uint8_t *)v2;
            v4 = *(uint8_t *)(v2 + (v1 - (uint64_t)a2));
            if (v3 != v4) break;
            v2 = v2 + 1;
        } while (v4 != 0);
        if (v3 == v4) {
            return a1;
        }
        a1 = a1 + 40;
        v1 = *(uint64_u *)a1;
    } while (v1 != 0);
    return NULL;
}
