/* sub_141376c00 @ 0x141376c00
 * 64 bytes, 9 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141376c00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141376c00 sub_141376c00 (64 bytes)
// likely: the result (heuristic)
void *sub_141376c00(void *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        v3 = a1 + v2;
        if (*(uint8_t *)v3 != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 == -1) {
        return a1;
    }
    for (;;) {
        v4 = *(uint8_t *)v3;
        if (v4 == 92 || v4 == 47) break;
        v3 = v3 - 1;
        if (v3 == a1) {
            return a1;
        }
    }
    return v3 + 1;
}
