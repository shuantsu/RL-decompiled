/* sub_14169ec20 @ 0x14169ec20
 * 307 bytes, 27 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x142059750 g_142059750 read|addr|indexed 1
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_14169ec20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14169ec20 sub_14169ec20 (307 bytes)
// likely: the result (heuristic)
void *sub_14169ec20(void *a1, uint32_t a2, int32_t a3)
{
    uint8_t v1, v5, v6;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = *(uint8_t *)a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1;
    for (;;) {
        if ((uint32_t)v2 != 108) {
            if ((uint32_t)v2 != 118) {
                if ((uint32_t)(v2 - 127) < 2 || (uint32_t)(v2 - 132) < 2) {
                    if ((((uint32_t)*(uint8_t *)(a1 + 3) << 8) | *(uint8_t *)(a1 + 4)) == (uint32_t)a3) break;
                    v3 = *(uint8_t *)(g_142059ea0 + v2);
                } else {
                    v4 = v2 - 85;
                    if (v4 <= 64) {
                        switch ((int64_t)(int32_t)v4) {
                        case 0: case 1: case 2: case 3: case 4: case 5: case 9: case 10: case 11:
                            if ((uint8_t)(*(uint8_t *)(a1 + 1) - 15) <= 1) {
                                a1 = a1 + 2;
                            }
                            break;
                        case 6: case 7: case 8: case 12:
                            if ((uint8_t)(*(uint8_t *)(a1 + 3) - 15) <= 1) {
                                a1 = a1 + 2;
                            }
                            break;
                        case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 59: case 61: case 63:
                            break;
                        case 58: case 60: case 62: case 64:
                            a1 = a1 + *(uint8_t *)(a1 + 1);
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    a1 = a1 + *(uint8_t *)(g_142059ea0 + v2);
                    if (a2 == 0 || ((uint32_t)(v2 - 29) >= 2 && (uint32_t)(v2 - 33) > 25)) goto continue_b24;
                    v5 = *(uint8_t *)(a1 - 1);
                    if (v5 < 192) goto continue_b24;
                    v3 = *(uint8_t *)(g_142059750 + ((uint32_t)v5 & 0x3f));
                }
            } else {
                if (a3 < 0) break;
                v3 = 3;
            }
            a1 = a1 + v3;
        } else {
            a1 = a1 + (((uint64_t)*(uint8_t *)(a1 + 1) << 8) | *(uint8_t *)(a1 + 2));
        }
    continue_b24:
        v6 = *(uint8_t *)a1;
        if (v6 == 0) {
            return NULL;
        }
        v2 = v6;
    }
    return a1;
}
