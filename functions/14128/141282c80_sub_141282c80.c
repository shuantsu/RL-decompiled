/* sub_141282c80 @ 0x141282c80
 * 203 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282c87 __chkstk
 *   0x141282ce4 sub_1411e2570
 * structure: 7 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141282c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141282c80_32 * */
    uint64_t f0x48_64; /* struct s_1411e2570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282c80_0) == 80, "");

struct s_141282c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282c80_32) == 24, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x141282c80 sub_141282c80 (203 bytes)
// likely: the result (heuristic)
uint64_t sub_141282c80(struct s_141282c80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r9; // = r9 at entry
    struct s_141282c80_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    struct s_1411e2570_0 *v4;

    __chkstk();
    v1 = (struct s_141282c80_32 *)a1->f0x40_64;
    v2 = a2 - 1;
    if (v2 > 132) {
        return 0;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0: case 127:
        if ((int32_t)a3 < 0) {
            return 0;
        }
        v3 = v1->f0x14_32 + v1->f0x10_32;
        if ((int32_t)a3 > v3) {
            return 0;
        }
        v1->f0x14_32 = a3;
        v1->f0x10_32 = v3 - (uint32_t)a3;
        return 1;
    case 1:
        if ((int32_t)v1->f0x10_32 > 0) {
            return 0;
        }
        v4 = (struct s_1411e2570_0 *)a1->f0x48_64;
        if (v4 == NULL) {
            return 1;
        }
        break;
    case 2: case 132:
        return v1->f0x14_32;
    case 3: case 4: case 5: case 6: case 7: case 8: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 128: case 129: case 130: case 131:
        return 0;
    case 9:
        v5 = v1->f0x10_32;
        if (v5 != 0) {
            return v5;
        }
        v4 = (struct s_1411e2570_0 *)a1->f0x48_64;
        if (v4 == NULL) {
            return 0;
        }
        break;
    case 10: case 11:
        return 1;
    default:
        __unreachable();
    }
    return sub_1411e2570(v4, a2, a3, r9) /* likely */;
}
