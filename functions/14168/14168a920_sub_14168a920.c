/* sub_14168a920 @ 0x14168a920
 * 496 bytes, 34 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168a958 sub_141689270
 *   0x14168a95f sub_14168a7d0
 *   0x14168a995 sub_14168a220
 *   0x14168a9bf sub_141689ee0
 *   0x14168aa0e sub_141689340
 *   0x14168aa18 sub_141689500
 *   0x14168aa22 sub_141689880
 *   0x14168aa2c sub_141689c30
 *   0x14168aa46 (indirect)
 *   0x14168aa59 (indirect)
 *   0x14168aa82 (indirect)
 *   0x14168aa93 sub_14168ad30
 *   0x14168aab9 (indirect)
 *   0x14168aac9 sub_14168a2d0
 *   0x14168aaf2 (indirect)
 * structure: 7 ifs, 1 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14168a920(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14168a920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[524];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[40];
    uint64_t f0x240_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a920_0) == 584, "");

// 0x14168a920 sub_14168a920 (496 bytes)
// likely: the result (heuristic)
int32_t sub_14168a920(struct s_14168a920_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    uint32_t v2, v3, v20;

    for (;;) {
        if (a1->f0x214_32 == 0) {
            if (*(uint8_t *)(a1->f0x240_64 + 24) != 0) {
                v1 = sub_14168a7d0(a1);
            } else {
                v1 = sub_141689270(a1);
            }
            if ((uint8_t)v1 == 0) break;
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        }
        v2 = a1->f0x214_32;
        v3 = v2 - 1;
        if (v3 <= 253) {
            switch ((int64_t)(int32_t)v3) {
            case 0: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214:
                *(uint32_u *)(a1->f0x0_64 + 40) = 94;
                *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x214_32;
                VCALL(a1, 1)(a1, 1) /* likely */;
                a1->f0x214_32 = 0;
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                continue;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 221: case 222: case 239: case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247: case 248: case 249: case 250: case 251: case 252:
                goto L_14168aa9d;
            case 191:
                v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                v5 = 0;
                v6 = 0;
                v7 = sub_141689ee0(a1, v4, v5, v6);
                break;
            case 192:
                v8 = 0;
                v9 = 0;
                v10 = 0;
                v7 = sub_141689ee0(a1, v8, v9, v10);
                break;
            case 193:
                v11 = 0;
                v12 = (r8 & 0xffffffffffffff00) | 1;
                v13 = 0;
                v7 = sub_141689ee0(a1, v11, v12, v13);
                break;
            case 194: case 196: case 197: case 198: case 199: case 202: case 204: case 205: case 206:
                *(uint32_u *)(a1->f0x0_64 + 40) = 62;
                goto L_14168aaa7;
            case 195:
                v7 = sub_141689500(a1);
                break;
            case 200:
                v14 = 0;
                v15 = 0;
                v16 = (r9 & 0xffffffffffffff00) | 1;
                v7 = sub_141689ee0(a1, v14, v15, v16);
                break;
            case 201:
                v17 = 0;
                v18 = 1;
                v19 = (r9 & 0xffffffffffffff00) | 1;
                v7 = sub_141689ee0(a1, v17, v18, v19);
                break;
            case 203:
                v7 = sub_141689340(a1);
                break;
            case 215:
                if ((uint8_t)sub_14168a220(a1) != 0) {
                    a1->f0x214_32 = 0;
                    r8 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    continue;
                }
                return 0;
            case 216:
                *(uint32_u *)(a1->f0x0_64 + 40) = 87;
                VCALL(a1, 1)(a1, 1) /* likely */;
                v20 = 2;
                a1->f0x214_32 = 0;
                return v20;
            case 217:
                if ((uint8_t)sub_14168a2d0(a1) == 0) {
                    return 0;
                }
                v20 = 1;
                a1->f0x214_32 = 0;
                return v20;
            case 218:
                v7 = sub_141689880(a1);
                break;
            case 219:
                v7 = sub_14168ad30(a1);
                break;
            case 220:
                v7 = sub_141689c30(a1);
                break;
            case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236: case 237: case 238:
                v21 = (int32_t)(v2 - 224);
                v7 = ((fn_t)*(uint64_u *)(a1->f0x240_64 + (v21 << 3) + 48))(a1, v21) /* likely */;
                break;
            case 253:
                v7 = VCALL(&a1->f0x240_64, 5)(a1, v2) /* likely */;
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)v7 == 0) break;
            a1->f0x214_32 = 0;
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
            continue;
        }
    L_14168aa9d:
        *(uint32_u *)(a1->f0x0_64 + 40) = 70;
    L_14168aaa7:
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x214_32;
        VCALL(a1, 0)(a1, v2) /* likely */;
        a1->f0x214_32 = 0;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    return 0;
}
