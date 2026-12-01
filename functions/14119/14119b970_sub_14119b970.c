/* sub_14119b970 @ 0x14119b970
 * 777 bytes, 44 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119b97b __chkstk
 *   0x14119bb9a sub_1411a0310
 *   0x14119bba6 sub_140590350
 *   0x14119bbe9 sub_14119e070
 *   0x14119bc09 sub_1411b1cc0
 *   0x14119bc3b sub_14119e070
 * tail calls:
 *   (through a pointer)
 * structure: 16 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14119b970(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119b970_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[804];
            uint64_t f0x350_64;
            uint32_t f0x358_32;
            uint8_t _pad_0x35c[292];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[68];
            uint64_t f0x4c8_64; /* pointer */
            uint8_t _pad_0x4d0[960];
            uint64_t f0x890_64; /* struct s_14119b970_32 * */
            uint8_t _pad_0x898[120];
            uint64_t f0x910_64; /* struct s_14119b970_33 * */
            uint8_t _pad_0x918[136];
            uint64_t f0x9a0_64; /* struct s_14119b970_34 * */
            uint8_t _pad_0x9a8[64];
            uint32_t f0x9e8_32;
            uint32_t f0x9ec_32;
            uint32_t f0x9f0_32;
            uint8_t _pad_0x9f4[4];
            uint32_t f0x9f8_32;
            uint8_t _pad_0x9fc[12];
            uint64_t f0xa08_64;
            uint64_t f0xa10_64;
            uint64_t f0xa18_64;
            uint8_t _pad_0xa20[560];
            uint32_t f0xc50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2552];
            uint64_t f0x9f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b970_0) == 3156, "");

struct s_14119b970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b970_32) == 32, "");

struct s_14119b970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint8_t f0x378_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b970_33) == 889, "");

struct s_14119b970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b970_34) == 16, "");

// 0x14119b970 sub_14119b970 (777 bytes)
// likely: the result (heuristic)
uint64_t sub_14119b970(struct s_14119b970_0 *a1, uint64_t a2, int32_t a3, void *a4)
{
    uint32_t v1, v3, v6, v8, v10;
    uint64_t v2, v4, v5, v7, v9, v11;
    int64_t v12;
    void *v13;

    __chkstk();
    v1 = a2 - 16;
    v2 = a3;
    if (v1 > 120) {
        return VCALL(&a1->f0x8_64, 16)(a1, a2, (uint32_t)a3, a4) /* likely */;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        a1->f0x4c8_64 = (uint64_t)a4;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 111: case 112: case 113: case 116: case 117: case 118: case 119:
        return VCALL(&a1->f0x8_64, 16)(a1, a2, (uint32_t)a3, a4) /* likely */;
    case 17:
        v3 = a1->f0x9e8_32 | a3;
        a1->f0x9e8_32 = v3;
        return v3;
    case 24:
        return a1->f0xc50_32;
    case 25:
        v4 = a1->f0xc50_32;
        a1->f0xc50_32 = a3;
        return v4;
    case 34:
        return a1->f0x9f8_32;
    case 35:
        if (a3 < 0) {
            return 0;
        }
        v5 = a1->f0x9f8_32;
        a1->f0x9f8_64 = v2;
        return v5;
    case 36:
        if ((uint32_t)(a3 - 512) > 0x3e00) {
            return 0;
        }
        a1->f0xa10_64 = v2;
        if (v2 >= a1->f0xa08_64) {
            return 1;
        }
        a1->f0xa08_64 = v2;
        return 1;
    case 60:
        return a1->f0x480_32;
    case 62:
        v6 = ~a3 & a1->f0x9e8_32;
        a1->f0x9e8_32 = v6;
        return v6;
    case 83:
        v7 = a1->f0x890_64 + 28;
        v8 = *(uint32_u *)v7 | a3;
        *(uint32_u *)v7 = v8;
        return v8;
    case 84:
        v9 = a1->f0x890_64 + 28;
        v10 = ~a3 & *(uint32_u *)v9;
        *(uint32_u *)v9 = v10;
        return v10;
    case 94:
        if (a4 == NULL) {
            return 2;
        }
        v11 = a1->f0x350_64;
        if (v11 == 0) {
            return 0;
        }
        *(uint64_u *)a4 = v11;
        return a1->f0x358_32;
    case 106:
        if (a1->f0x910_64 != 0) {
            if ((uint32_t)sub_1411a0310(a1) == 0) {
                if ((uint32_t)sub_140590350(a1) == 0) {
                    if ((*(uint8_t *)(a1->f0x910_64 + 888) & 1) != 0) {
                        return 1;
                    }
                    return 0;
                }
            }
        }
        return 0xffffffff;
    case 107:
        if ((uint32_t)sub_14119e070((uint32_t)a3, a1->f0x9f0_32) == 0) {
            return 0;
        }
        v12 = (uint32_t)a3;
        v13 = (void *)a1 + 2540;
        break;
    case 108:
        if ((uint32_t)sub_14119e070(a1->f0x9ec_32, (uint32_t)a3) == 0) {
            return 0;
        }
        v12 = (uint32_t)a3;
        v13 = (void *)a1 + 2544;
        break;
    case 109:
        if (v2 > a1->f0xa10_64 || a3 == 0) {
            return 0;
        }
        a1->f0xa08_64 = v2;
        return 1;
    case 110:
        if ((uint32_t)(a3 - 1) > 31) {
            return 0;
        }
        a1->f0xa18_64 = v2;
        if (a3 < 2) {
            return 1;
        }
        a1->f0xc50_32 = 1;
        return 1;
    case 114:
        return a1->f0x9ec_32;
    case 115:
        return a1->f0x9f0_32;
    case 120:
        a1->f0x28_32 = 8;
        return 1;
    default:
        __unreachable();
    }
    if ((uint32_t)sub_1411b1cc0(*(uint32_u *)*(uint64_u *)(a1->f0x9a0_64 + 8), v12, v13) != 0) {
        return 1;
    }
    return 0;
}
