/* sub_1411ede40 @ 0x1411ede40
 * 139 bytes, 19 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ede40(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ede40 sub_1411ede40 (139 bytes)
// likely: the result (heuristic)
int32_t sub_1411ede40(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)a1 - 48;
    if (v1 > 54) {
        return 0xffffffff;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
        return 8;
    case 9:
        return 9;
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48:
        break;
    case 17: case 49:
        return 10;
    case 18: case 50:
        return 11;
    case 19: case 51:
        return 12;
    case 20: case 52:
        return 13;
    case 21: case 53:
        return 14;
    case 22: case 54:
        return 15;
    default:
        __unreachable();
    }
    return 0xffffffff;
}
