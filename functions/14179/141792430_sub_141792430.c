/* sub_141792430 @ 0x141792430
 * 39 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141792430(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141792430 sub_141792430 (39 bytes)
// likely: the result (heuristic)
uint64_t sub_141792430(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint16_t v2;

    if ((uint32_t)a2 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        for (;;) {
            v2 = *(uint16_u *)a1;
            v1 = (v1 & 0xffffffffffff0000) | (v2 > (uint16_t)v1 ? v2 : (uint16_t)v1);
            if ((uint32_t)a2 != 1) {
                a1 = a1 + 2;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return v1;
}
