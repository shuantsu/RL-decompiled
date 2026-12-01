/* sub_1416a5a70 @ 0x1416a5a70
 * 132 bytes, 11 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_1416a5a70(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416a5a70 sub_1416a5a70 (132 bytes)
// likely: the result (heuristic)
void *sub_1416a5a70(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;

    v1 = *(uint8_t *)a1;
    v2 = v1 - 4;
    if (v2 > 135) {
        return a1;
    }
    v3 = v2;
    do {
        switch ((int64_t)(int32_t)v3) {
        case 0: case 1:
            if (a2 == 0) {
                return a1;
            }
        case 108: case 131: case 132: case 133: case 134: case 135:
            v4 = (uint8_t)v1;
            break;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130:
            return a1;
        case 116: case 117: case 118:
            if (a2 == 0) {
                return a1;
            }
            do {
                a1 = a1 + (((uint64_t)*(uint8_t *)(a1 + 1) << 8) | *(uint8_t *)(a1 + 2));
            } while (*(uint8_t *)a1 == 113);
            v4 = *(uint8_t *)a1;
            break;
        default:
            __unreachable();
        }
        a1 = a1 + *(uint8_t *)(g_142059ea0 + v4);
        v1 = *(uint8_t *)a1;
        v5 = v1 - 4;
        v3 = v5;
    } while (v3 < 136);
    return a1;
}
