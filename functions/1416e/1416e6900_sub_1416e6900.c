/* sub_1416e6900 @ 0x1416e6900
 * 328 bytes, 43 blocks, 90 instructions; found by CallTarget (High confidence); state ok
 * structure: 25 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416e6900(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e6900 sub_1416e6900 (328 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e6900(uint64_t a1)
{
    uint32_t v1;

    if ((uint32_t)a1 > 0x4000) {
        if ((uint32_t)a1 > 0x200000) {
            if ((uint32_t)a1 > 0x2000000) {
                if (((uint32_t)(a1 + 0xfffffffffc000000) & 0xfbffffff) == 0) {
                    return 0x4000000;
                }
                return 0;
            }
            if ((uint32_t)a1 == 0x2000000) {
                return 0x2000000;
            }
            if ((uint32_t)a1 == 0x400000) {
                return 0x400000;
            }
            if ((uint32_t)a1 == 0x800000) {
                return 0x80000;
            }
            if ((uint32_t)a1 != 0x1000000) {
                return 0;
            }
        } else {
            if ((uint32_t)a1 == 0x200000) {
                return 0x200000;
            }
            if ((uint32_t)a1 <= 0x40000) {
                if ((uint32_t)a1 == 0x40000) {
                    return 0x40000;
                }
                if ((uint32_t)a1 == 0x8000) {
                    return 0x4000;
                }
                if (((uint32_t)(a1 - 0x10000) & 0xfffeffff) != 0) {
                    return 0;
                }
                return 0x10000;
            }
            if ((uint32_t)a1 == 0x80000) {
                return 0x80000;
            }
            if ((uint32_t)a1 != 0x100000) {
                return 0;
            }
        }
        return 0x100000;
    }
    if ((uint32_t)a1 == 0x4000) {
        return 0x4000;
    }
    if ((uint32_t)a1 > 128) {
        if ((uint32_t)a1 > 2048) {
            if (((uint32_t)(a1 - 4096) & 0xffffefff) == 0) {
                return 4096;
            }
        } else {
            if ((uint32_t)a1 == 2048) {
                return 2048;
            }
            if ((uint32_t)a1 == 256) {
                return 128;
            }
            if ((uint32_t)a1 == 512) {
                return 512;
            }
            if ((uint32_t)a1 == 1024) {
                return 1024;
            }
        }
    } else {
        if ((uint32_t)a1 == 128) {
            return 128;
        }
        v1 = (uint32_t)a1 - 1;
        if (v1 > 63) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0: case 1:
            return 1;
        case 2: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62:
            break;
        case 3: case 7:
            return 4;
        case 15:
            return 16;
        case 31:
            return 32;
        case 63:
            return 64;
        default:
            __unreachable();
        }
    }
    return 0;
}
