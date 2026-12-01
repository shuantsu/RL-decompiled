/* sub_1412423b0 @ 0x1412423b0
 * 312 bytes, 26 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412423c5 __chkstk
 *   0x1412423d9 memcmp (import)
 * structure: 12 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412423b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412423b0 sub_1412423b0 (312 bytes)
// likely: the result (heuristic)
int32_t sub_1412423b0(void *a1, void *a2, int32_t a3)
{
    int64_t v1;
    uint64_t v2, v7, v12;
    void *v3, *v6;
    int32_t v4, v5;
    uint8_t v8, v9, v10;
    uint32_t v11;

    __chkstk();
    v1 = a3;
    if ((int32_t)memcmp(a1, a2, v1) /* likely */ < 1) {
        return 0xffffffff;
    }
    if (a3 < 1) {
        v2 = 0;
    } else {
        v3 = a2;
        v2 = 0;
        while (*(uint8_t *)(a1 - (uint64_t)a2 + (uint64_t)v3) == *(uint8_t *)v3) {
            v3 = v3 + 1;
            v2 = (uint32_t)v2 + 1;
            if ((int64_t)((uint64_t)v3 - (uint64_t)a2) >= v1) break;
        }
    }
    v4 = a3 - 1;
    if (v4 < 0) {
        v5 = v4;
    } else {
        v6 = a2 + v4;
        v5 = v4;
        while (*(uint8_t *)(v6 + ((uint64_t)a1 - (uint64_t)a2)) == 0 && *(uint8_t *)v6 == 255) {
            v5 = v5 - 1;
            v6 = v6 - 1;
            if ((int64_t)((uint64_t)v6 - (uint64_t)a2) <= -1) break;
        }
    }
    if ((int32_t)v2 < v5) {
        return 0xffffffff;
    }
    if ((int32_t)v2 > v5) {
        return v2 << 3;
    }
    v7 = (int32_t)v2;
    v8 = *(uint8_t *)(a2 + v7);
    v9 = *(uint8_t *)(a1 + v7);
    v10 = v8 ^ v9;
    v11 = (uint32_t)v10 - 1;
    if (v11 > 126) {
        return 0xffffffff;
    }
    switch ((int64_t)(int32_t)v11) {
    case 0:
        v12 = 7;
        break;
    case 1: case 3: case 4: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125:
        return 0xffffffff;
    case 2:
        v12 = 6;
        break;
    case 6:
        v12 = 5;
        break;
    case 14:
        v12 = 4;
        break;
    case 30:
        v12 = 3;
        break;
    case 62:
        v12 = 2;
        break;
    case 126:
        v12 = 1;
        break;
    default:
        __unreachable();
    }
    if ((v10 & v9) == 0) {
        if ((v8 & v10) == v10) {
            return v12 + (v2 << 3);
        }
    }
    return 0xffffffff;
}
