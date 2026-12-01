/* sub_14150bc50 @ 0x14150bc50
 * 84 bytes, 7 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14150bc50(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14150bc50 sub_14150bc50 (84 bytes)
// likely: the result (heuristic)
int8_t sub_14150bc50(int32_t a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = (uint32_t)a1 & 0x80000003;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = ((uint32_t)(v1 - 1) | 0xfffffffc) + 1;
    }
    if (v2 == 0) {
        if (a1 == a1 / 100 * 100) {
            if (a1 != a1 / 400 * 400) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
