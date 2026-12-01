/* sub_1409e1320 @ 0x1409e1320
 * 642 bytes, 44 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e1375 sub_140324c10
 *   0x1409e13a5 wcslen (import)
 *   0x1409e13d9 sub_140324c10
 *   0x1409e13fa memcpy (import)
 *   0x1409e1525 sub_140324c10
 *   0x1409e153b memcpy (import)
 *   0x1409e156f sub_140324c10
 *   0x1409e157f sub_140324820
 * structure: 23 ifs, 1 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1409e1320(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e1320_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409e1320_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[584];
            uint8_t f0x248_8;
            uint8_t _pad_0x249[7];
            uint64_t f0x250_64; /* pointer */
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[60];
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[44];
            uint64_t f0x2c8_64;
            uint32_t f0x2d0_32;
            uint32_t f0x2d4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[584];
            uint32_t f0x248_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1320_0) == 728, "");

struct s_1409e1320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1320_32) == 36, "");

// 0x1409e1320 sub_1409e1320 (642 bytes)
// likely: that there is no result (heuristic)
void sub_1409e1320(struct s_1409e1320_0 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v15, v26;
    struct s_1409e1320_32 *v2, *v16, *v22;
    void *v3, *v20;
    bool v5;
    uint16_t v10, v12, v17;
    uint32_t v11, v13, v25;
    int32_t v14, v18, v19, v21, v23, v24;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    a1->f0x248_32 = a1->f0x248_32 & 0xfffffffe;
    a1->f0x298_32 = 0;
    a1->f0x2d0_32 = 0;
    if (a1->f0x2d4_32 != 0) {
        a1->f0x2d4_32 = 0;
        v1 = a1->f0x2c8_64;
        if (v1 != 0) {
            a1->f0x2c8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (void *)a1 + 672;
    if (a1->f0x258_32 == 0) {
        v3 = (void *)&g_141a682c0;
        v4 = 0;
    } else {
        v3 = (void *)a1->f0x250_64;
        if (v3 == NULL) {
            v4 = 0;
        } else if (*(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
        }
    }
    local_38 = 0;
    local_30 = v4;
    local_2c = v4;
    v5 = (int32_t)v4 < 1;
    if (v5) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_38 = v6;
        v7 = v6;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v6, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
        if (!v5) {
            v8 = v7;
            v9 = (uint32_t)v4;
            do {
                v10 = *(uint16_u *)v8;
                v11 = (uint64_t)v10 - 140;
                if (v11 <= 196) {
                    switch ((int64_t)(int32_t)v11) {
                    case 0:
                        v12 = 156;
                        goto continue_b22;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195:
                        break;
                    case 19:
                        v12 = 255;
                        goto continue_b22;
                    case 68: case 83: case 100: case 107:
                        v12 = v10;
                        goto continue_b22;
                    case 196:
                        v12 = 337;
                        goto continue_b22;
                    default:
                        __unreachable();
                    }
                }
                if ((uint16_t)(v10 - 192) < 31 || (uint16_t)(v10 - 65) <= 25) {
                    v12 = v10 + 32;
                } else {
                    v12 = v10;
                }
            continue_b22:
                *(uint16_u *)v8 = v12;
                v8 = v8 + 2;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    }
    v13 = a1->f0x258_32;
    v14 = 0;
    v15 = v7;
    v16 = v2;
    for (;;) {
        if (v14 < (int32_t)(v13 == 0 ? 0 : v13 - 1)) {
            v17 = *(uint16_u *)v15;
            v18 = v16->f0x20_32;
            if (v18 < 1) {
                v19 = 0;
            } else {
                v20 = (void *)v16->f0x18_64;
                v19 = 0;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)v20;
                    v19 = v19 + v22->f0x20_32;
                    if (v22->f0x0_32 == v17) goto continue_1409e154b;
                    v23 = v21 + 1;
                    v20 = v20 + 8;
                    v21 = v23;
                } while (v21 < v18);
            }
            if ((a1->f0x248_8 & 0x10) == 0 && v19 > 0) break;
        }
        if (v16 == v2) break;
        if ((void *)&a1->f0x2c8_64 == &v16->f0x8_64) break;
        v24 = v16->f0x10_32;
        a1->f0x2d0_32 = 0;
        v25 = a1->f0x2d4_32;
        if (v24 < 1) {
            if (v25 == 0) break;
            a1->f0x2d4_32 = 0;
            v26 = a1->f0x2c8_64;
            if (v26 == 0) break;
            a1->f0x2c8_64 = sub_140324c10(v26, 0, 8) /* likely */;
            break;
        }
        if (v25 != (uint32_t)v24) {
            a1->f0x2d4_32 = v24;
            a1->f0x2c8_64 = sub_140324c10(a1->f0x2c8_64, (uint32_t)(v24 << 2), 8) /* likely */;
        }
        memcpy(a1->f0x2c8_64, v16->f0x8_64, (int64_t)(int32_t)v16->f0x10_32 << 2) /* likely */;
        a1->f0x2d0_32 = v16->f0x10_32;
        break;
    continue_1409e154b:
        v14 = v14 + 1;
        v15 = v15 + 2;
        v16 = v22;
    }
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
