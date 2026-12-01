/* sub_14119a870 @ 0x14119a870
 * 757 bytes, 53 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119a875 __chkstk
 *   0x14119aad1 sub_14119e070
 *   0x14119aaea sub_1411b1cc0
 *   0x14119ab13 sub_14119e070
 *   0x14119ab2d sub_1411b1cc0
 * tail calls:
 *   sub_1411aedd0
 *   sub_1411ae590
 *   sub_1411f1740
 *   (through a pointer)
 * structure: 14 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14119a870(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14119a870_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64; /* struct s_1411f1740_0 * */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[28];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[156];
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint8_t _pad_0x144[4];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64; /* struct s_14119a870_32 * */
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[12];
            uint64_t f0x168_64; /* pointer */
            uint8_t _pad_0x170[104];
            uint64_t f0x1d8_64;
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[264];
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119a870_0) == 496, "");

struct s_1411f1740_0; /* likely: accessed elsewhere (types.h) */

struct s_14119a870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119a870_32) == 32, "");

// 0x14119a870 sub_14119a870 (757 bytes)
// likely: the result (heuristic)
uint64_t sub_14119a870(struct s_14119a870_0 *a1, uint64_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v7, v9, v11;
    uint32_t v2, v3, v8, v10, v12;

    __chkstk();
    v1 = a3;
    if (a1 != NULL) {
        v2 = a2 - 16;
        if (v2 > 115) {
            return VCALL(&a1->f0x8_64, 17)(a1, a2, (uint32_t)a3, a4) /* likely */;
        }
        switch ((int64_t)(int32_t)v2) {
        case 0:
            a1->f0x168_64 = (uint64_t)a4;
            return 1;
        case 1: case 2: case 3: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 30: case 31: case 32: case 33: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 111: case 112: case 113:
            break;
        case 4:
            return sub_1411f1740(a1->f0x30_64);
        case 5:
            return a1->f0x70_32;
        case 6:
            return a1->f0x78_32;
        case 7:
            return a1->f0x74_32;
        case 8:
            return a1->f0x7c_32;
        case 9:
            return a1->f0x84_32;
        case 10:
            return a1->f0x80_32;
        case 11:
            return a1->f0x94_32;
        case 12:
            return a1->f0x98_32;
        case 13:
            return a1->f0x88_32;
        case 14:
            return a1->f0x8c_32;
        case 15:
            return a1->f0x90_32;
        case 17:
            v3 = a1->f0x138_32 | a3;
            a1->f0x138_32 = v3;
            return v3;
        case 24:
            return a1->f0x158_32;
        case 25:
            v4 = a1->f0x158_32;
            a1->f0x158_32 = a3;
            return v4;
        case 26:
            if (a3 < 0) {
                return 0;
            }
            v5 = a1->f0x38_32;
            a1->f0x38_64 = v1;
            return v5;
        case 27:
            return a1->f0x38_32;
        case 28:
            v6 = a1->f0x50_32;
            a1->f0x50_32 = a3;
            return v6;
        case 29:
            return a1->f0x50_32;
        case 34:
            return a1->f0x148_32;
        case 35:
            if (a3 < 0) {
                return 0;
            }
            v7 = a1->f0x148_32;
            a1->f0x148_64 = v1;
            return v7;
        case 36:
            if ((uint32_t)(a3 - 512) > 0x3e00) {
                return 0;
            }
            a1->f0x1e0_64 = v1;
            if (v1 < a1->f0x1d8_64) {
                a1->f0x1d8_64 = v1;
            }
            return 1;
        case 62:
            v8 = ~a3 & a1->f0x138_32;
            a1->f0x138_32 = v8;
            return v8;
        case 83:
            v9 = a1->f0x150_64 + 28;
            v10 = *(uint32_u *)v9 | a3;
            *(uint32_u *)v9 = v10;
            return v10;
        case 84:
            v11 = a1->f0x150_64 + 28;
            v12 = ~a3 & *(uint32_u *)v11;
            *(uint32_u *)v11 = v12;
            return v12;
        case 107:
            if ((uint32_t)sub_14119e070((uint32_t)a3, a1->f0x140_32) == 0) {
                return 0;
            }
            if ((uint32_t)sub_1411b1cc0(*(uint32_u *)a1->f0x8_64, (uint32_t)a3, (void *)a1 + 316) == 0) {
                return 0;
            }
            return 1;
        case 108:
            if ((uint32_t)sub_14119e070(a1->f0x13c_32, (uint32_t)a3) == 0) {
                return 0;
            }
            if ((uint32_t)sub_1411b1cc0(*(uint32_u *)a1->f0x8_64, (uint32_t)a3, (void *)a1 + 320) == 0) {
                return 0;
            }
            return 1;
        case 109:
            if (v1 > a1->f0x1e0_64 || a3 == 0) {
                return 0;
            }
            a1->f0x1d8_64 = v1;
            return 1;
        case 110:
            if ((uint32_t)(a3 - 1) > 31) {
                return 0;
            }
            a1->f0x1e8_64 = v1;
            return 1;
        case 114:
            return a1->f0x13c_32;
        case 115:
            return a1->f0x140_32;
        default:
            __unreachable();
        }
        return VCALL(&a1->f0x8_64, 17)(a1, a2, (uint32_t)a3, a4) /* likely */;
    }
    if ((uint32_t)a2 == 92) {
        return sub_1411ae590(0, 0, 0, a4);
    }
    if (((uint32_t)(a2 - 98) & 0xfffffffb) == 0) {
        return sub_1411aedd0(a1, a4, 0);
    }
    return 0;
}
