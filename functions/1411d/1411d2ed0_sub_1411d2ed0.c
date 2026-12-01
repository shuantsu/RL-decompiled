/* sub_1411d2ed0 @ 0x1411d2ed0
 * 228 bytes, 34 blocks, 72 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411d2ed0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411d2ed0 sub_1411d2ed0 (228 bytes)
// likely: the result (heuristic)
int32_t sub_1411d2ed0(uint32_t a1)
{
    if (a1 > 120) {
        return 0xffffffff;
    }
    switch ((int64_t)(int32_t)a1) {
    case 0:
        return 0;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 41: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 81: case 82: case 83: case 84: case 85: case 87: case 88: case 89: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 117: case 118: case 119:
        break;
    case 10:
        return 10;
    case 20:
        return 20;
    case 21:
        return 21;
    case 22:
        return 22;
    case 30:
        return 30;
    case 40: case 109: case 116:
        return 40;
    case 42:
        return 42;
    case 43:
        return 43;
    case 44:
        return 44;
    case 45:
        return 45;
    case 46:
        return 46;
    case 47:
        return 47;
    case 48:
        return 48;
    case 49:
        return 49;
    case 50:
        return 50;
    case 51:
        return 51;
    case 60:
        return 60;
    case 70:
        return 70;
    case 71:
        return 71;
    case 80:
        return 80;
    case 86:
        return 86;
    case 90:
        return 90;
    case 100:
        return 100;
    case 110:
        return 110;
    case 111:
        return 111;
    case 112:
        return 112;
    case 113:
        return 113;
    case 114:
        return 114;
    case 115:
        return 115;
    case 120:
        return 120;
    default:
        __unreachable();
    }
    return 0xffffffff;
}
