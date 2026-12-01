/* sub_1416fc350 @ 0x1416fc350
 * 46 bytes, 4 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416fc350(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fc350 sub_1416fc350 (46 bytes)
// likely: the result (heuristic)
int8_t sub_1416fc350(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)a1 - 45;
    if (v1 <= 81) {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 50: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 81:
            return 1;
        case 2: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 46: case 47: case 48: case 49: case 51: case 78: case 79: case 80:
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}
