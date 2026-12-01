/* sub_1411efee0 @ 0x1411efee0
 * 293 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efef0 __chkstk
 *   0x1411eff3f sub_141247130
 * structure: 6 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411efee0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411efee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efee0_0) == 60, "");

// 0x1411efee0 sub_1411efee0 (293 bytes)
// likely: the result (heuristic)
int32_t sub_1411efee0(struct s_1411efee0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    __chkstk();
    v1 = a2 - 2;
    if (v1 > 103) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return (a1->f0x30_32 >> 11) & 1;
    case 1: case 2: case 3: case 4: case 5: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101:
        return 0;
    case 6:
        return a1->f0x2c_32;
    case 7:
        a1->f0x2c_32 = a3;
        return 1;
    case 9: case 10:
        break;
    case 102:
        if (a1 != NULL) {
            if (a1->f0x2c_32 != 0) {
                if (a1->f0x28_32 != 0) {
                    sub_141247130(a1->f0x38_32);
                }
                a1->f0x28_32 = 0;
                a1->f0x30_32 = 0;
            }
        }
        a1->f0x38_32 = *(uint32_u *)a4;
        a1->f0x2c_32 = a3;
        a1->f0x28_32 = 1;
        break;
    case 103:
        if (a1->f0x28_32 == 0) {
            return 0xffffffff;
        }
        if (a4 != NULL) {
            *(uint32_u *)a4 = a1->f0x38_32;
        }
        return a1->f0x38_32;
    default:
        __unreachable();
    }
    return 1;
}
