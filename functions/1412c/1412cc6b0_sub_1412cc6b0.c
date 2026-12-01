/* sub_1412cc6b0 @ 0x1412cc6b0
 * source (likely, from 8 reporter calls): crypto\bio\bss_conn.c:444-472
 * 900 bytes, 49 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cc6cb __chkstk
 *   0x1412cc717 sub_1412ccca0
 *   0x1412cc720 sub_14122a180
 *   0x1412cc740 conn_state
 *   0x1412cc781 sub_14122a160
 *   0x1412cc79c sub_14122a170
 *   0x1412cc7f7 sub_1411e1720
 *   0x1412cc812 BIO_parse_hostserv
 *   0x1412cc82f sub_1411e1720
 *   0x1412cc84c sub_1411e1720
 *   0x1412cc861 sub_1411edbf0
 *   0x1412cc89d sub_14122a210
 *   0x1412cc8aa sub_14122a250
 *   0x1412cc8cd sub_1411e1720
 *   0x1412cc8e7 sub_1411e1720
 *   0x1412cc8f4 sub_14122a180
 *   0x1412cc920 sub_1411e1720
 *   0x1412cc935 sub_1411e1720
 *   0x1412cc9bd sub_1411e2570
 *   0x1412cc9d6 sub_1411e2570
 *   0x1412cc9eb sub_1411e2e70
 *   0x1412cc9ff sub_1411e2570
 *   0x1412cca10 sub_1411e23d0
 * structure: 21 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4b90 "crypto\\bio\\bss_conn.c"
 * interface:
 *   signature: i32@rax sub_1412cc6b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1412cc6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1412cc6b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc6b0_0) == 72, "");

struct s_1412cc6b0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc6b0_3) == 8, "");

struct s_1412cc6b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14122a160_0 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc6b0_32) == 56, "");

struct s_14122a160_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cc6b0 sub_1412cc6b0 (900 bytes)
// likely: the result (heuristic)
int32_t sub_1412cc6b0(struct s_1412cc6b0_0 *a1, uint32_t a2, uint32_t a3, struct s_1412cc6b0_3 *a4)
{
    struct s_1412cc6b0_32 *v1;
    uint32_t v2, v6, v11, v12;
    uint64_t v3, v4, v5, v7, v8, v9, v10;

    __chkstk();
    v1 = (struct s_1412cc6b0_32 *)a1->f0x40_64;
    v2 = a2 - 1;
    if (v2 > 154) {
        return 0;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        v1->f0x0_32 = 1;
        sub_1412ccca0(a1);
        sub_14122a180(v1->f0x20_64);
        v1->f0x20_64 = 0;
        a1->f0x30_32 = 0;
        return 0;
    case 1:
        return (a1->f0x30_32 >> 11) & 1;
    case 2: case 3: case 4: case 5: case 6: case 9: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 102: case 103: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153:
        break;
    case 7:
        return a1->f0x2c_32;
    case 8:
        a1->f0x2c_32 = a3;
        return 1;
    case 10:
        return 1;
    case 11:
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_1411e2570(a4, 100, 0, v3) /* likely */;
        }
        v4 = v1->f0x10_64;
        if (v4 != 0) {
            sub_1411e2570(a4, 100, 1, v4) /* likely */;
        }
        sub_1411e2e70(a4, 100, 3, v1->f0x4_32);
        sub_1411e2570(a4, 155, v1->f0x18_32, 0) /* likely */;
        sub_1411e23d0(a4, 14, v1->f0x30_64);
        return 1;
    case 14:
        a4->f0x0_64 = v1->f0x30_64;
        return 1;
    case 99:
        if (a4 == NULL) {
            return 1;
        }
        a1->f0x28_32 = 1;
        if (a3 == 0) {
            v5 = v1->f0x10_64;
            sub_1411e1720();
            v1->f0x8_64 = 0;
            v6 = (uint32_t)BIO_parse_hostserv(a4, (void *)v1 + 8, (void *)v1 + 16, 0);
            if (v5 == v1->f0x10_64) {
                return v6;
            }
            sub_1411e1720();
            return v6;
        }
        if (a3 != 1) {
            if (a3 == 2) {
                v7 = sub_14122a210(a4, 1);
                v8 = sub_14122a250(a4, 1);
                if (v7 == 0 || v8 == 0) {
                    sub_1411e1720();
                    sub_1411e1720();
                    return 0;
                }
                sub_1411e1720();
                v1->f0x8_64 = v7;
                sub_1411e1720();
                v9 = v1->f0x20_64;
                v1->f0x10_64 = v8;
                sub_14122a180(v9);
                v1->f0x20_64 = 0;
                v1->f0x28_64 = 0;
                return 1;
            }
            if (a3 == 3) {
                v1->f0x4_32 = a4->f0x0_32;
                return 1;
            }
        } else {
            sub_1411e1720();
            v10 = sub_1411edbf0(a4, "crypto\\bio\\bss_conn.c", 454) /* likely */;
            v1->f0x10_64 = v10;
            if (v10 != 0) {
                return 1;
            }
        }
        break;
    case 100:
        if (v1->f0x0_32 == 5) {
            return 1;
        }
        v6 = (uint32_t)conn_state(a1, v1);
        return v6;
    case 101:
        v11 = v1->f0x18_32;
        v1->f0x18_32 = a3 == 0 ? v11 & 0xfffffff7 : v11 | 8;
        return 1;
    case 104:
        if (a1->f0x28_32 == 0) {
            return 0xffffffff;
        }
        if (a4 != NULL) {
            a4->f0x0_32 = a1->f0x38_32;
        }
        return a1->f0x38_32;
    case 122:
        if (a4 == NULL) {
            return 0;
        }
        if (a3 == 0) {
            a4->f0x0_64 = v1->f0x8_64;
            return 1;
        }
        if (a3 == 1) {
            a4->f0x0_64 = v1->f0x10_64;
            return 1;
        }
        if (a3 == 2) {
            a4->f0x0_64 = sub_14122a160(v1->f0x28_64);
            return 1;
        }
        if (a3 != 3) {
            return 0;
        }
        v12 = (uint32_t)sub_14122a170(v1->f0x28_64);
        if (v12 == 0) {
            return v1->f0x4_32;
        }
        if (v12 == 2) {
            return 4;
        }
        return v12 != 23 ? (uint32_t)0xffffffff : 6;
    case 154:
        v1->f0x18_32 = a3;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
