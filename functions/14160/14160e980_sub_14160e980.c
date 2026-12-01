/* sub_14160e980 @ 0x14160e980
 * 41 bytes, 4 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14160e980(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160e980 sub_14160e980 (41 bytes)
// likely: the result (heuristic)
int8_t sub_14160e980(uint8_t a1)
{
    if (a1 <= 26) {
        switch ((uint64_t)a1) {
        case 0: case 1: case 3: case 4: case 5: case 6: case 8: case 10: case 11: case 12: case 22: case 23: case 24: case 25: case 26:
            return 1;
        case 2: case 7: case 9: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21:
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}
