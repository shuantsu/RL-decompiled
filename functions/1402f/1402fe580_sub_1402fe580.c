/* sub_1402fe580 @ 0x1402fe580
 * 304 bytes, 22 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402fe5b3 wcslen (import)
 *   0x1402fe5e0 sub_140324c10
 *   0x1402fe5fc memcpy (import)
 * structure: 9 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402fe580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402fe580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe580_1) == 16, "");

struct s_1402fe580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe580_0) == 12, "");

// 0x1402fe580 sub_1402fe580 (304 bytes)
// likely: the result (heuristic)
struct s_1402fe580_1 *sub_1402fe580(struct s_1402fe580_0 *a1, struct s_1402fe580_1 *a2)
{
    void *v1;
    int32_t v2, v4, v6, v11;
    uint64_t v3, v5, v7;
    uint16_t v8, v10;
    uint32_t v9;

    if (a1->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)a1->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return a2;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = a2->f0x0_64 + v5;
        v8 = *(uint16_u *)v7;
        v9 = (uint64_t)v8 - 140;
        if (v9 <= 196) {
            switch ((int64_t)(int32_t)v9) {
            case 0:
                v10 = 156;
                goto continue_b20;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195:
                break;
            case 19:
                v10 = 255;
                goto continue_b20;
            case 68: case 83: case 100: case 107:
                v10 = v8;
                goto continue_b20;
            case 196:
                v10 = 337;
                goto continue_b20;
            default:
                __unreachable();
            }
        }
        if ((uint16_t)(v8 - 192) < 31 || (uint16_t)(v8 - 65) <= 25) {
            v10 = v8 + 32;
        } else {
            v10 = v8;
        }
    continue_b20:
        *(uint16_u *)v7 = v10;
        v11 = v6 + 1;
        v5 = v5 + 2;
        v6 = v11;
    } while (v6 < (int32_t)a2->f0x8_32);
    return a2;
}
