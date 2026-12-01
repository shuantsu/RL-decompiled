/* sub_1416a4900 @ 0x1416a4900
 * 903 bytes, 58 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a493c sub_1416a5a70
 *   0x1416a49fe sub_1416a4900
 *   0x1416a4bc2 sub_1416a4900
 *   0x1416a4c6a sub_1416a5a70
 * structure: 30 ifs, 2 switches, 7 loops, 20 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142059750 g_142059750 read|addr|indexed 1
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416a4900(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a4900_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4900_3) == 80, "");

// 0x1416a4900 sub_1416a4900 (903 bytes)
// likely: the result (heuristic)
int32_t sub_1416a4900(void *a1, uint64_t a2, uint32_t a3, struct s_1416a4900_3 *a4)
{
    uint64_t v1, v4, v5, v6;
    void *v2, *v7, *v11, *v15;
    uint8_t v3, v10, v13, v14;
    uint32_t v8, v9, v12, v16;

    v1 = a3;
    v2 = (void *)sub_1416a5a70(a1 + *(uint8_t *)(g_142059ea0 + *(uint8_t *)a1), 1);
    if ((uint64_t)v2 >= a2) {
        return 1;
    }
    for (;;) {
        v3 = *(uint8_t *)v2;
        if (v3 != 119) {
            if (v3 == 111) {
                v4 = a4->f0x20_64;
                v5 = a4->f0x48_64;
                v6 = (uint64_t)v2 - a4->f0x28_64 + 1;
                while (v4 < v5) {
                    if ((((uint64_t)*(uint8_t *)v4 << 8) | *(uint8_t *)(v4 + 1)) == v6) {
                        return 1;
                    }
                    v4 = v4 + 2;
                }
                v7 = (void *)((((uint64_t)*(uint8_t *)(v2 + 1) << 8) | *(uint8_t *)(v2 + 2)) + a4->f0x28_64);
                if ((((uint32_t)*(uint8_t *)(v7 + 1) << 8) | *(uint8_t *)(v7 + 2)) == 0) break;
                for (;;) {
                    if ((uint32_t)sub_1416a4900(v7, a2, v1, a4) /* likely */ != 0) break;
                    v7 = v7 + (((uint64_t)*(uint8_t *)(v7 + 1) << 8) | *(uint8_t *)(v7 + 2));
                    if (*(uint8_t *)v7 != 113) {
                        return 0;
                    }
                }
                v8 = v3;
                goto L_b55;
            }
            if ((uint32_t)((uint64_t)v3 - 140) < 3 || v3 == 155) {
                v2 = v2 + *(uint8_t *)(g_142059ea0 + v3);
                do {
                    v2 = v2 + (((uint64_t)*(uint8_t *)(v2 + 1) << 8) | *(uint8_t *)(v2 + 2));
                } while (*(uint8_t *)v2 == 113);
                v8 = *(uint8_t *)v2;
                goto L_b55;
            }
            if ((uint32_t)((uint64_t)v3 - 130) < 4) {
                do {
                    v2 = v2 + (((uint64_t)*(uint8_t *)(v2 + 1) << 8) | *(uint8_t *)(v2 + 2));
                } while (*(uint8_t *)v2 == 113);
                v8 = *(uint8_t *)v2;
                goto L_b55;
            }
            if ((uint32_t)((uint64_t)v3 - 123) >= 7) {
                v9 = (uint64_t)v3 - 6;
                if (v9 > 143) {
                    v8 = v3;
                    goto L_b55;
                }
                switch ((int64_t)(int32_t)v9) {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 16: case 23: case 24: case 25: case 26: case 29: case 30: case 35: case 37: case 55: case 56: case 61: case 63: case 81: case 82: case 87: case 89:
                    return 0;
                case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 42: case 43: case 48: case 50: case 53: case 54: case 57: case 58: case 59: case 60: case 62: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 103: case 104: case 105: case 106: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 138: case 140: case 142:
                    v8 = v3;
                    goto L_b55;
                case 27: case 28: case 31: case 32: case 36: case 38: case 40: case 41: case 44: case 45: case 49: case 51:
                    if (a3 == 0) {
                        v8 = v3;
                        goto L_b55;
                    }
                    v10 = *(uint8_t *)(v2 + 1);
                    goto L_b34;
                case 33: case 34: case 39: case 46: case 47: case 52:
                    if (a3 == 0) {
                        v8 = v3;
                        goto L_b55;
                    }
                    v10 = *(uint8_t *)(v2 + 3);
                    goto L_b34;
                case 79: case 80: case 83: case 84: case 88: case 90:
                    if ((uint8_t)(*(uint8_t *)(v2 + 1) - 15) > 1) {
                        v8 = v3;
                        goto L_b55;
                    }
                    v8 = v3;
                    v2 = v2 + 2;
                    goto L_b55;
                case 85: case 86: case 91:
                    if ((uint8_t)(*(uint8_t *)(v2 + 3) - 15) > 1) {
                        v8 = v3;
                        goto L_b55;
                    }
                    v8 = v3;
                    v2 = v2 + 2;
                    goto L_b55;
                case 100: case 101:
                    v11 = v2 + 33;
                    break;
                case 102:
                    v11 = v2 + (((uint64_t)*(uint8_t *)(v2 + 1) << 8) | *(uint8_t *)(v2 + 2));
                    v2 = v11;
                    break;
                case 107: case 108: case 109: case 110: case 111:
                    return 1;
                case 137: case 139: case 141: case 143:
                    v8 = v3;
                    v2 = v2 + *(uint8_t *)(v2 + 1);
                    goto L_b55;
                default:
                    __unreachable();
                }
                v12 = (uint32_t)*(uint8_t *)v11 - 98;
                if (v12 > 7) {
                    return 0;
                }
                switch ((int64_t)(int32_t)v12) {
                case 0: case 1: case 4: case 5:
                    v8 = v3;
                    goto L_b55;
                case 2: case 3:
                    return 0;
                case 6: case 7:
                    if ((((uint32_t)*(uint8_t *)(v11 + 1) << 8) | *(uint8_t *)(v11 + 2)) == 0) {
                        v8 = v3;
                        goto L_b55;
                    }
                    return 0;
                default:
                    __unreachable();
                }
            L_b34:
                if (v10 < 192) {
                    v8 = v3;
                    goto L_b55;
                }
                v8 = v3;
                v2 = v2 + *(uint8_t *)(g_142059750 + ((uint32_t)v10 & 0x3f));
                goto L_b55;
            }
            v13 = *(uint8_t *)(v2 + 1);
            v14 = *(uint8_t *)(v2 + 2);
            if ((((uint32_t)v13 << 8) | v14) == 0) break;
            if (v3 == 129) {
                v15 = v2 + (v14 | ((uint64_t)v13 << 8));
                if (*(uint8_t *)v15 != 113) {
                    v8 = *(uint8_t *)v15;
                    v2 = v15;
                    goto L_b55;
                }
            }
            v16 = 0;
            do {
                if (v16 == 0) {
                    v16 = (uint32_t)sub_1416a4900(v2, a2, v1, a4) /* likely */ != 0 ? 1 : v16;
                }
                v2 = v2 + (((uint64_t)*(uint8_t *)(v2 + 1) << 8) | *(uint8_t *)(v2 + 2));
            } while (*(uint8_t *)v2 == 113);
            if (v16 != 0) {
                v8 = *(uint8_t *)v2;
                goto L_b55;
            }
            return 0;
        }
        do {
            v2 = v2 + (((uint64_t)*(uint8_t *)(v2 + 1) << 8) | *(uint8_t *)(v2 + 2));
        } while (*(uint8_t *)v2 == 113);
        v8 = *(uint8_t *)v2;
    L_b55:
        v2 = (void *)sub_1416a5a70(v2 + *(uint8_t *)(g_142059ea0 + v8), 1);
        if ((uint64_t)v2 >= a2) break;
    }
    return 1;
}
