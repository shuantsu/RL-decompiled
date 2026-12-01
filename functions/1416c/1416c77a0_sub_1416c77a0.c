/* sub_1416c77a0 @ 0x1416c77a0
 * 107 bytes, 14 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416c77a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c77a0 sub_1416c77a0 (107 bytes)
// likely: the result (heuristic)
void *sub_1416c77a0(void *a1)
{
    void *v1, *v2, *v4;
    uint8_t v3;

    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 0;
        return a1;
    }
    v1 = a1;
    v2 = a1;
    do {
        v3 = *(uint8_t *)v1;
        if (v3 > 32 || !(((uint64_t)0x100002400 >> ((uint64_t)v3 & 0x3f)) & 1)) {
            *(uint8_t *)v2 = v3;
        } else {
            if (v2 == a1 || *(uint8_t *)(v2 - 1) == 32) goto continue_b9;
            *(uint8_t *)v2 = 32;
        }
        v2 = v2 + 1;
    continue_b9:
        v1 = v1 + 1;
    } while (*(uint8_t *)v1 != 0);
    if (v2 != a1) {
        v4 = v2 - 1;
        v2 = *(uint8_t *)v4 == 32 ? v4 : v2;
    }
    *(uint8_t *)v2 = 0;
    return v2;
}
