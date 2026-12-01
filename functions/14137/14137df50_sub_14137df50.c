/* sub_14137df50 @ 0x14137df50
 * 508 bytes, 41 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137df7f (indirect)
 *   0x14137df9e (indirect)
 *   0x14137e0b8 (indirect)
 *   0x14137e0cb (indirect)
 *   0x14137e0f6 (indirect)
 *   0x14137e104 (indirect)
 *   0x14137e112 strrchr (import)
 *   0x14137e126 sub_1413751c0
 * structure: 19 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200ca54 ".tga"
 * interface:
 *   signature: i32@rax sub_14137df50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14137df50 sub_14137df50 (508 bytes)
// likely: the result (heuristic)
int32_t sub_14137df50(void *a1)
{
    uint64_t v1, v4, v7, v8;
    void *v2;
    uint32_t v3;
    uint8_t v5, v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return 0;
    }
    v1 = VCALL(a1, 4)(a1) /* likely */;
    v2 = *(ptr_u *)a1;
    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)VTCALL(v2, 10)(a1, shadow_0, 4) /* likely */ < 1) {
        return 1;
    }
    v3 = (uint32_t)*(uint8_t *)shadow_0 - 52;
    if (v3 > 203) {
        v4 = 1;
    } else {
        switch ((int64_t)(int32_t)v3) {
        case 0:
            VCALL(a1, 14)(a1, 44, 0) /* likely */;
            if ((uint32_t)VCALL(a1, 10)(a1, shadow_0, 3) /* likely */ != 3 || *(uint8_t *)shadow_0 != 80 || *(uint8_t *)&shadow_0[1] != 86) {
                v4 = 1;
            } else {
                v4 = *(uint8_t *)&shadow_0[2] == 82 ? (uint32_t)21 : 1;
            }
            break;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 17: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202:
            v4 = 1;
            break;
        case 15: case 18:
            v5 = *(uint8_t *)&shadow_0[1];
            if (v5 != 87) {
                if (v5 != 70 || *(uint8_t *)&shadow_0[2] != 88) {
                    v4 = 1;
                } else {
                    v4 = 3;
                }
            } else if (*(uint8_t *)&shadow_0[2] != 83) {
                v4 = 1;
            } else {
                v4 = 2;
            }
            break;
        case 16:
            if (*(uint8_t *)&shadow_0[1] != 68 || *(uint8_t *)&shadow_0[2] != 83) {
                v4 = 1;
            } else {
                v4 = 14;
            }
            break;
        case 19:
            v6 = *(uint8_t *)&shadow_0[1];
            if (v6 != 73) {
                if (v6 != 70) {
                    if (v6 != 88 || *(uint8_t *)&shadow_0[2] != 84 || *(uint8_t *)&shadow_0[3] != 0) {
                        v4 = 1;
                    } else {
                        v4 = 24;
                    }
                } else if (*(uint8_t *)&shadow_0[2] != 88) {
                    v4 = 1;
                } else {
                    v4 = 3;
                }
            } else if (*(uint8_t *)&shadow_0[2] != 70 || *(uint8_t *)&shadow_0[3] != 56) {
                v4 = 1;
            } else {
                v4 = 12;
            }
            break;
        case 85:
            if (*(uint8_t *)&shadow_0[1] != 80 || *(uint8_t *)&shadow_0[2] != 78) {
                v4 = 1;
            } else if (*(uint8_t *)&shadow_0[3] != 71) {
                v4 = 1;
            } else {
                v4 = 11;
            }
            break;
        case 203:
            if (*(uint8_t *)&shadow_0[1] != 216) {
                v4 = 1;
            } else {
                v4 = 10;
            }
            break;
        default:
            __unreachable();
        }
    }
    VCALL(a1, 14)(a1, (uint32_t)v1, 0) /* likely */;
    if ((uint32_t)v4 == 1) {
        v7 = VCALL(a1, 1)(a1) /* likely */;
        if (v7 != 0) {
            v8 = strrchr(v7, (uint32_t)(v4 + 45)) /* likely */;
            if (v8 != 0) {
                v4 = (uint32_t)sub_141373b20(v8) /* likely */ == 0 ? 13 : (uint32_t)v4;
            }
        }
    }
    return v4;
}
