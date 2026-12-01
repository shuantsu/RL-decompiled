/* sub_1411e3e40 @ 0x1411e3e40
 * 472 bytes, 32 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3e55 __chkstk
 *   0x1411e3f08 memset (import)
 *   0x1411e3fac sub_1411e42b0
 *   0x1411e3fda sub_1411e4310
 * structure: 9 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e3e40(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411e3e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1411e3e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3e40_0) == 72, "");

struct s_1411e3e40_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1411e3e40_3 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3e40_3) == 24, "");

struct s_1411e3e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e3e40_3 * */
    uint64_t f0x8_64; /* struct s_1411e3e40_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3e40_32) == 16, "");

// 0x1411e3e40 sub_1411e3e40 (472 bytes)
// likely: the result (heuristic)
int32_t sub_1411e3e40(struct s_1411e3e40_0 *a1, uint32_t a2, int32_t a3, struct s_1411e3e40_3 *a4)
{
    struct s_1411e3e40_32 *v1;
    uint32_t v2, v3, v12, v13, v14, v15, v18;
    uint64_t v4, v10, v11, v16;
    struct s_1411e3e40_3 *v5, *v6, *v8, *v9, *v17;
    bool v7;
    uint64_t local_48;

    __chkstk();
    v1 = (struct s_1411e3e40_32 *)a1->f0x40_64;
    v2 = a1->f0x30_32;
    v3 = v2 & 0x200;
    v4 = a3;
    v5 = (struct s_1411e3e40_3 *)v1->f0x8_64;
    v6 = (struct s_1411e3e40_3 *)v1->f0x0_64;
    v7 = v3 == 0;
    v8 = v7 ? v6 : v5;
    v9 = v7 ? v5 : v6;
    v10 = v8->f0x8_64;
    v11 = v9->f0x8_64;
    v12 = v9->f0x0_32;
    local_48 = v11;
    v13 = v11 == v10 ? 0 : (uint32_t)v11 - (uint32_t)v10;
    v14 = a2 - 1;
    if (v14 > 132) {
        v15 = 0;
    L_b29:
        return v15;
    }
    switch ((int64_t)(int32_t)v14) {
    case 0:
        v16 = v6->f0x8_64;
        if (v16 == 0) {
            v15 = 1;
            return v15;
        }
        if (v3 != 0) {
            *(uint128_u *)v6 = *(uint128_u *)v5;
            *(uint128_u *)&v6->f0x10_64 = *(uint128_u *)&v5->f0x10_64;
            v15 = 1;
            return v15;
        }
        if ((v2 & 0x400) == 0) {
            memset(v16, 0, v6->f0x10_64, v9, v11) /* likely */;
            v6->f0x0_64 = 0;
            v6 = (struct s_1411e3e40_3 *)v1->f0x0_64;
            v5 = (struct s_1411e3e40_3 *)v1->f0x8_64;
        }
        *(uint128_u *)v5 = *(uint128_u *)v6;
        *(uint128_u *)&v5->f0x10_64 = *(uint128_u *)&v6->f0x10_64;
        v15 = 1;
        return v15;
    case 1:
        v15 = v9->f0x0_64 == 0;
        return v15;
    case 2:
        if (a4 == NULL) {
            v15 = v12;
            return v15;
        }
        a4->f0x0_64 = v11;
        v15 = v12;
        return v15;
    case 3: case 4: case 5: case 6: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 128: case 130: case 131:
        v15 = 0;
        return v15;
    case 7:
        v15 = a1->f0x2c_32;
        return v15;
    case 8:
        a1->f0x2c_32 = a3;
        v15 = 1;
        return v15;
    case 9:
        v15 = v12;
        return v15;
    case 10: case 11:
        v15 = 1;
        return v15;
    case 12:
        v15 = 0;
        return v15;
    case 113:
        sub_1411e42b0(a1);
        a1->f0x2c_32 = a3;
        v17 = (struct s_1411e3e40_3 *)v1->f0x8_64;
        v1->f0x0_64 = (uint64_t)a4;
        *(uint128_u *)v17 = *(uint128_u *)a4;
        *(uint128_u *)&v17->f0x10_64 = *(uint128_u *)&a4->f0x10_64;
        v15 = 1;
        return v15;
    case 114:
        if (a4 == NULL) {
            v15 = 1;
            return v15;
        }
        if (v3 == 0) {
            sub_1411e4310(a1);
            v6 = (struct s_1411e3e40_3 *)v1->f0x0_64;
        }
        a4->f0x0_64 = (uint64_t)v6;
        v15 = 1;
        return v15;
    case 127:
        if (a3 < 0 || a3 > (int32_t)(v12 + v13)) {
            return 0xffffffff;
        }
        if (a3 != 0) {
            v10 = v4 + v10;
        }
        v9->f0x8_64 = v10;
        v9->f0x0_64 = v8->f0x0_64 - v4;
        v9->f0x10_64 = v8->f0x10_64 - v4;
        v18 = a3;
        break;
    case 129:
        a1->f0x38_32 = a3;
        v15 = 1;
        goto L_b29;
    case 132:
        v18 = v13;
        break;
    default:
        __unreachable();
    }
    v15 = v18;
    return v15;
}
