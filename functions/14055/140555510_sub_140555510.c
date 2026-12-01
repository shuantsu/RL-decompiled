/* sub_140555510 @ 0x140555510
 * 174 bytes, 20 blocks, 50 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140555510(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140555510 sub_140555510 (174 bytes)
// likely: the result (heuristic)
int32_t sub_140555510(int32_t a1)
{
    uint32_t v1;

    if (a1 <= 256) {
        if (a1 == 256) {
            return 0;
        }
        v1 = a1 - 1;
        if (v1 > 63) {
            return 4;
        }
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1: case 2: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63:
            break;
        case 3:
            return 2;
        case 7:
            return 1;
        case 15:
            return 8;
        case 31:
            return 6;
        default:
            __unreachable();
        }
        return 4;
    }
    if (a1 > 32768) {
        if (a1 == 65536) {
            return 11;
        }
        return a1 != 131072 ? (uint32_t)4 : 12;
    }
    if (a1 == 32768) {
        return 10;
    }
    if (a1 == 1024) {
        return 7;
    }
    if (a1 != 4096) {
        return a1 == 16384 ? (uint32_t)9 : 4;
    }
    return 6;
}
