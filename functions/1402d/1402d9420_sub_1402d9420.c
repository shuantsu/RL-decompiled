/* sub_1402d9420 @ 0x1402d9420
 * 245 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a63e00 g_141a63e00 read|addr|indexed 4
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1402d9420(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d9420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9420_0) == 12, "");

// 0x1402d9420 sub_1402d9420 (245 bytes)
// likely: the result (heuristic)
int32_t sub_1402d9420(struct s_1402d9420_0 *a1)
{
    void *v1;
    uint16_t v2, v7;
    uint64_t v3, v6;
    uint32_t v4, v5, v8;

    if (a1->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0x0_64;
    }
    v2 = *(uint16_u *)v1;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2;
    v4 = 0;
    do {
        v1 = v1 + 2;
        v5 = (uint32_t)(uint16_t)v3 - 156;
        if (v5 <= 181) {
            switch ((int64_t)(int32_t)v5) {
            case 0:
                v3 = 140;
                goto continue_b13;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 85: case 86: case 87: case 88: case 89: case 90: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180:
                break;
            case 52: case 67: case 84: case 91:
                goto continue_b13;
            case 99:
                v3 = 159;
                goto continue_b13;
            case 181:
                v3 = 336;
                goto continue_b13;
            default:
                __unreachable();
            }
        }
        if ((uint16_t)(v3 - 97) < 26 || (uint16_t)((uint16_t)v3 - 224) <= 30) {
            v3 = (v3 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v3 - 32);
        }
    continue_b13:
        v6 = (uint16_t)v3;
        v7 = *(uint16_u *)v1;
        v8 = (v4 >> 8) ^ *(uint32_u *)(g_141a63e00 + ((uint64_t)(uint8_t)(v4 ^ v6) << 2));
        v4 = (v8 >> 8) ^ *(uint32_u *)(g_141a63e00 + ((uint64_t)(uint8_t)((v6 >> 8) ^ v8) << 2));
        v3 = v7;
    } while (v7 != 0);
    return v4;
}
