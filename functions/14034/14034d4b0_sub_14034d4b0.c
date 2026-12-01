/* sub_14034d4b0 @ 0x14034d4b0
 * 471 bytes, 31 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034d500 (indirect)
 *   0x14034d52b (indirect)
 *   0x14034d547 wcslen (import)
 *   0x14034d57a sub_140324c10
 *   0x14034d59b memcpy (import)
 *   0x14034d635 sub_140324820
 *   0x14034d650 sub_140324820
 *   0x14034d668 sub_140324820
 * structure: 14 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034d4b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034d4b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d4b0_2) == 16, "");

struct s_14034d4b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d4b0_1) == 48, "");

// 0x14034d4b0 sub_14034d4b0 (471 bytes)
// likely: that there is no result (heuristic)
void sub_14034d4b0(uint64_t a1, struct s_14034d4b0_1 *a2, struct s_14034d4b0_2 *a3)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v6, v8, v9, v10, v11, v15, v16;
    bool v7;
    uint16_t v12, v14;
    uint32_t v13;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (*(uint32_u *)local_30 == 0) {
        v5 = (void *)&g_141a682c0;
        v6 = 0;
    } else {
        v5 = (void *)local_38;
        if (v5 == NULL) {
            v6 = 0;
        } else if (*(uint16_u *)v5 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
        }
    }
    local_28 = 0;
    local_20 = v6;
    local_1c = v6;
    v7 = (int32_t)v6 < 1;
    if (v7) {
        v8 = 0;
        v9 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_28 = v8;
        v9 = v8;
    }
    if ((uint32_t)v6 != 0) {
        memcpy(v8, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
        if (!v7) {
            v10 = v9;
            v11 = (uint32_t)v6;
            do {
                v12 = *(uint16_u *)v10;
                v13 = (uint64_t)v12 - 140;
                if (v13 <= 196) {
                    switch ((int64_t)(int32_t)v13) {
                    case 0:
                        v14 = 156;
                        goto continue_b21;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195:
                        break;
                    case 19:
                        v14 = 255;
                        goto continue_b21;
                    case 68: case 83: case 100: case 107:
                        v14 = v12;
                        goto continue_b21;
                    case 196:
                        v14 = 337;
                        goto continue_b21;
                    default:
                        __unreachable();
                    }
                }
                if ((uint16_t)(v12 - 192) < 31 || (uint16_t)(v12 - 65) <= 25) {
                    v14 = v12 + 32;
                } else {
                    v14 = v12;
                }
            continue_b21:
                *(uint16_u *)v10 = v14;
                v10 = v10 + 2;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
    }
    if ((void *)a3 != &local_28) {
        v15 = a3->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a3->f0x0_64 = v9;
        a3->f0x8_32 = v6;
        a3->f0xc_32 = v6;
        v9 = 0;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
