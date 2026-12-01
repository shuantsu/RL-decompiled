/* sub_140f7b860 @ 0x140f7b860
 * 358 bytes, 27 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7b895 strchr (import)
 *   0x140f7b8d9 sub_140f7ab40
 *   0x140f7b94b sub_140f78d20
 *   0x140f7b972 sub_140f78d20
 * structure: 11 ifs, 1 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef11f0 g_141ef11f0 arg
 * interface:
 *   signature: i64@rax sub_140f7b860(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f7b860_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[88];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b860_0) == 132, "");

// 0x140f7b860 sub_140f7b860 (358 bytes)
// likely: the result (heuristic)
uint64_t sub_140f7b860(struct s_140f7b860_0 *a1)
{
    uint64_t v1, v3, v7;
    int8_t v2, v5, v10;
    uint32_t v4, v6;
    bool v8;
    void *v9;

    v1 = a1->f0x0_64;
    if (v1 != a1->f0x10_64) {
        v2 = *(uint8_t *)v1;
        a1->f0x78_8 = v2;
        v3 = strchr(&g_141ef11f0, (uint32_t)v2) /* likely */;
        v4 = (int8_t)a1->f0x78_8;
        if (v3 != 0) {
            v5 = v4;
        } else {
            v5 = v4;
            v4 = 0;
        }
    } else {
        a1->f0x78_8 = 255;
        v4 = 0xffffffff;
        v5 = 255;
    }
    a1->f0x7c_32 = v4;
    v6 = (int32_t)v5 - 10;
    if (v6 > 115) {
        return v6;
    }
    v7 = *(uint8_t *)((int64_t)(int32_t)v6 + 5384944112);
    switch ((int64_t)(int32_t)v6) {
    case 0:
        if ((a1->f0x80_8 & 4) != 0 && a1->f0x1c_32 == 0) {
            a1->f0x7c_32 = 124;
            return v7;
        }
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 28: case 29: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 83: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112:
        break;
    case 26:
        if ((a1->f0x80_32 & 0x2000000) != 0) {
            v7 = a1->f0x0_64 + 1;
            if (v7 != a1->f0x10_64 && *(uint8_t *)v7 != 10) {
                a1->f0x7c_32 = 0;
                return v7;
            }
        }
        break;
    case 30: case 31:
        v8 = (a1->f0x80_8 & 8) == 0;
        goto L_b24;
    case 32:
        if ((a1->f0x80_32 & 0x4000000) != 0) {
            v7 = sub_140f78d20((void *)a1 + 64);
            if ((uint8_t)v7 != 0) {
                a1->f0x7c_32 = 0;
                return v7;
            }
        }
        break;
    case 33: case 53:
        v8 = (a1->f0x80_8 & 1) == 0;
        goto L_b24;
    case 82:
        v7 = sub_140f7ab40(a1);
        if ((uint8_t)v7 != 0) {
            v9 = (void *)a1->f0x0_64;
            v10 = *(uint8_t *)(v9 + 1);
            a1->f0x78_8 = v10;
            a1->f0x7c_32 = v10;
            return (uint64_t)v9;
        }
        break;
    case 84:
        if ((a1->f0x80_32 & 0x2000000) != 0) {
            v7 = sub_140f78d20((void *)a1 + 64);
            v8 = (uint8_t)v7 == 0;
            goto L_b24;
        }
        break;
    case 113: case 115:
        v8 = (a1->f0x80_8 & 0x10) == 0;
        goto L_b24;
    case 114:
        v8 = (a1->f0x80_8 & 2) == 0;
        goto L_b24;
    default:
        __unreachable();
    }
    return v7;
L_b24:
    if (v8) {
        a1->f0x7c_32 = 0;
    }
    return v7;
}
