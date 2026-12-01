/* sub_141347bb0 @ 0x141347bb0
 * 448 bytes, 39 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347bc5 __chkstk
 *   0x141347d13 sub_141345590
 *   0x141347d24 sub_141345680
 *   0x141347d3b sub_141345890
 *   0x141347d49 sub_1413455e0
 * structure: 17 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffe740 g_141ffe740 addr
 *   0x141ffe750 g_141ffe750 addr
 *   0x141ffe760 g_141ffe760 addr
 *   0x141ffe770 g_141ffe770 addr
 *   0x141ffe780 g_141ffe780 addr
 *   0x141ffe790 g_141ffe790 addr
 *   0x141ffe7a0 g_141ffe7a0 addr
 *   0x141ffe7b0 g_141ffe7b0 addr
 *   0x141ffe7c0 g_141ffe7c0 addr
 *   0x141ffe7e0 g_141ffe7e0 addr
 *   0x141ffe7f0 g_141ffe7f0 addr
 *   0x141ffe800 g_141ffe800 addr
 *   0x141ffe810 g_141ffe810 addr
 *   0x141ffe820 g_141ffe820 addr
 *   0x141ffe830 g_141ffe830 addr
 *   0x141ffe838 g_141ffe838 addr
 * interface:
 *   signature: i32@rax sub_141347bb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347bb0 sub_141347bb0 (448 bytes)
// likely: the result (heuristic)
int32_t sub_141347bb0(struct s_1412051a0_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    __chkstk();
    if (a3 > 672) {
        if (a3 > 1094) {
            if (a3 == 1095) {
                v1 = (uint64_t)&g_141ffe7c0;
            } else if (a3 == 1096) {
                v1 = (uint64_t)&g_141ffe7e0;
            } else if (a3 == 1097) {
                v1 = (uint64_t)&g_141ffe7f0;
            } else if (a3 == 1098) {
                v1 = (uint64_t)&g_141ffe800;
            } else {
                if (a3 != 1099) {
                    return 0xffffffff;
                }
                v1 = (uint64_t)&g_141ffe810;
            }
        } else if (a3 == 1094) {
            v1 = (uint64_t)&g_141ffe7b0;
        } else if (a3 == 673) {
            v1 = (uint64_t)&g_141ffe790;
        } else if (a3 == 674) {
            v1 = (uint64_t)&g_141ffe7a0;
        } else {
            if (a3 != 675) {
                return 0xffffffff;
            }
            v1 = (uint64_t)&g_141ffe770;
        }
    } else if (a3 == 672) {
        v1 = (uint64_t)&g_141ffe780;
    } else {
        v2 = a3 - 3;
        if (v2 > 254) {
            return 0xffffffff;
        }
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v1 = (uint64_t)&g_141ffe740;
            break;
        case 1:
            v1 = (uint64_t)&g_141ffe750;
            break;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236: case 237: case 238: case 239: case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247: case 248: case 249: case 250: case 251: case 252: case 253:
            return 0xffffffff;
        case 61:
            v1 = (uint64_t)&g_141ffe760;
            break;
        case 92:
            v3 = 7;
            v1 = (uint64_t)&g_141ffe838;
            goto L_b32;
        case 114:
            v3 = 8;
            v1 = (uint64_t)&g_141ffe830;
            goto L_b32;
        case 254:
            v1 = (uint64_t)&g_141ffe820;
            break;
        default:
            __unreachable();
        }
    }
    v3 = 11;
L_b32:
    if ((uint32_t)sub_141345590(a1, a2) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141345680(a1, 0xffffffff) != 0) {
        if ((uint32_t)sub_141345890(a1, 0xffffffff, v1, v3) != 0) {
            if ((uint32_t)sub_1413455e0(a1, a2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
