/* sub_1416cc320 @ 0x1416cc320
 * 202 bytes, 24 blocks, 58 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1416d1530
 * structure: 10 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416cc320(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cc320 sub_1416cc320 (202 bytes)
// likely: the result (heuristic)
int32_t sub_1416cc320(uint64_t a1, void *a2)
{
    void *v1, *v6;
    uint64_t v2, v4, v8;
    bool v3, v7;
    int32_t v5;
    uint32_t v9, v10;

    v1 = a2 + 4;
    if (*(uint8_t *)(a2 + 5) != 0 || *(uint8_t *)v1 != 120) {
        v2 = 0;
        for (;;) {
            v3 = *(uint8_t *)(v1 + 1) != 0;
            if (v3) {
                v4 = 0xffffffff;
            } else {
                if (*(uint8_t *)v1 == 59) {
                    return sub_1416d1530((uint32_t)v2);
                }
                if (v3) {
                    v4 = 0xffffffff;
                } else {
                    v4 = (uint32_t)*(int8_t *)v1;
                }
            }
            v5 = v4 + ((uint64_t)((uint32_t)(v2 * 5) - 24) << 1);
            if (v5 > 1114111) {
                return 0xffffffff;
            }
            v1 = v1 + 2;
            v2 = (uint32_t)v5;
        }
    }
    v2 = 0;
    for (;;) {
        v6 = v1 + 2;
        v7 = *(uint8_t *)(v1 + 3) != 0;
        if (v7) {
            v8 = 0xffffffff;
        } else {
            if (*(uint8_t *)v6 == 59) {
                return sub_1416d1530((uint32_t)v2);
            }
            if (v7) {
                v8 = 0xffffffff;
            } else {
                v8 = (uint32_t)*(int8_t *)v6;
            }
        }
        v9 = v8 - 48;
        if (v9 > 54) goto continue_b14;
        switch ((int64_t)(int32_t)v9) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            v2 = ((uint32_t)v2 << 4) | v9;
            goto continue_b14;
        case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48:
            goto continue_b14;
        case 17: case 18: case 19: case 20: case 21: case 22:
            v10 = ((uint32_t)v2 << 4) - 55;
            break;
        case 49: case 50: case 51: case 52: case 53: case 54:
            v10 = ((uint32_t)v2 << 4) - 87;
            break;
        default:
            __unreachable();
        }
        v2 = v10 + (uint32_t)v8;
    continue_b14:
        if ((int32_t)v2 >= 1114112) {
            return 0xffffffff;
        }
        v1 = v6;
    }
}
