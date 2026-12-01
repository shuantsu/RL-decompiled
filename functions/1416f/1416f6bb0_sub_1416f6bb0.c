/* sub_1416f6bb0 @ 0x1416f6bb0
 * 114 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6bc6 strncmp (import)
 *   0x1416f6be0 strncmp (import)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142063150 "I32"
 *   0x142063154 "I64"
 * interface:
 *   signature: i8@rax sub_1416f6bb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f6bb0 sub_1416f6bb0 (114 bytes)
// likely: the result (heuristic)
int8_t sub_1416f6bb0(void *a1)
{
    uint32_t v1;

    if ((uint32_t)strncmp(a1, "I32", 3) /* likely */ == 0) {
        return 1;
    }
    if ((uint32_t)strncmp(a1, "I64", 3) /* likely */ == 0) {
        return 1;
    }
    v1 = (int32_t)*(int8_t *)a1 - 32;
    if (v1 <= 90) {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 3: case 10: case 11: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 41: case 44: case 47: case 72: case 76: case 81: case 90:
            return 1;
        case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 15: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 42: case 43: case 45: case 46: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 73: case 74: case 75: case 77: case 78: case 79: case 80: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89:
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}
