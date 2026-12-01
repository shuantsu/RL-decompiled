/* sub_140db6690 @ 0x140db6690
 * 128 bytes, 15 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140db6690(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140db6690 sub_140db6690 (128 bytes)
// likely: the result (heuristic)
int32_t sub_140db6690(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 - 27;
    if (v1 > 71) {
        return a1;
    }
    if (a2 == 0) {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1:
            return 28;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 45: case 48: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69:
            break;
        case 43: case 44:
            return 71;
        case 46: case 47:
            return 74;
        case 49: case 50:
            return 77;
        case 70: case 71:
            return 98;
        default:
            __unreachable();
        }
    } else {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1:
            return 29;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 45: case 48: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69:
            break;
        case 43: case 44:
            return 72;
        case 46: case 47:
            return 75;
        case 49: case 50:
            return 78;
        case 70: case 71:
            return 99;
        default:
            __unreachable();
        }
    }
    return a1;
}
