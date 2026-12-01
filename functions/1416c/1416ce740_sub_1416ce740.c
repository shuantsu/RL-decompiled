/* sub_1416ce740 @ 0x1416ce740
 * 203 bytes, 18 blocks, 54 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1416d1530
 *   sub_1416d1530
 * structure: 8 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416ce740(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ce740 sub_1416ce740 (203 bytes)
// likely: the result (heuristic)
int32_t sub_1416ce740(uint64_t a1, void *a2)
{
    void *v1, *v3;
    uint8_t v2, v4, v11, v16;
    int8_t v5, v14;
    uint32_t v6, v7, v8, v9, v10, v12;
    uint64_t v13;
    int32_t v15;

    v1 = a2 + 2;
    v2 = *(uint8_t *)v1;
    if (v2 == 120) {
        v3 = a2 + 3;
        v4 = *(uint8_t *)v3;
        if (v4 == 59) {
            return sub_1416d1530(0);
        }
        v5 = v4;
        v6 = 0;
        do {
            v7 = v5;
            v8 = v7 - 48;
            if (v8 <= 54) {
                switch ((int64_t)(int32_t)v8) {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
                    v6 = (v6 << 4) | v8;
                    break;
                case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48:
                    break;
                case 17: case 18: case 19: case 20: case 21: case 22:
                    v9 = (v6 << 4) - 55;
                    v6 = v9 + v7;
                    break;
                case 49: case 50: case 51: case 52: case 53: case 54:
                    v10 = (v6 << 4) - 87;
                    v6 = v10 + v7;
                    break;
                default:
                    __unreachable();
                }
            }
            if ((int32_t)v6 > 1114111) {
                return 0xffffffff;
            }
            v3 = v3 + 1;
            v11 = *(uint8_t *)v3;
            v5 = v11;
        } while (v5 != 59);
        return sub_1416d1530(v6);
    }
    if (v2 == 59) {
        v12 = 0;
    } else {
        v13 = 0;
        v14 = v2;
        do {
            v15 = (uint32_t)v14 + ((uint64_t)((uint32_t)(v13 * 5) - 24) << 1);
            if (v15 > 1114111) {
                return 0xffffffff;
            }
            v1 = v1 + 1;
            v16 = *(uint8_t *)v1;
            v13 = (uint32_t)v15;
            v14 = v16;
        } while (v14 != 59);
        v12 = v15;
    }
    return sub_1416d1530(v12);
}
