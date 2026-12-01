/* sub_1416a4fe0 @ 0x1416a4fe0
 * 709 bytes, 44 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a504a sub_1416a4fe0
 *   0x1416a5110 sub_1416a4fe0
 * structure: 18 ifs, 1 switches, 4 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142059750 g_142059750 read|addr|indexed 1
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_1416a4fe0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a4fe0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4fe0_3) == 48, "");

struct s_1416a4fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a4fe0_0) == 4, "");

// 0x1416a4fe0 sub_1416a4fe0 (709 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a4fe0(struct s_1416a4fe0_0 *a1, uint32_t a2, uint64_t a3, struct s_1416a4fe0_3 *a4)
{
    uint8_t v1, v6, v13, v15, v16;
    int32_t v2;
    void *v3, *v8, *v12;
    uint64_t v4, v9, v10, v11;
    uint32_t v5, v7, v14;

    v1 = a1->f0x3_8;
    if (v1 > 155) {
        return 0xfffffffc;
    }
    v2 = v1;
    v3 = (void *)a1 + 3;
    v4 = a3;
    v5 = 0;
    v6 = v1;
    v7 = 0xffffffff;
    for (;;) {
        switch ((int64_t)v2) {
        case 0: case 113: case 114: case 152: case 153:
            if ((int32_t)v7 > -1) {
                if (v7 != v5) {
                    return 0xffffffff;
                }
            } else {
                v7 = v5;
            }
            if (v6 != 113) {
                return v7;
            }
            v3 = v3 + 3;
            v5 = 0;
            goto continue_b37;
        case 1: case 2: case 3: case 4: case 5: case 23: case 24: case 25: case 26: case 27: case 28: case 112: case 118: case 135: case 136: case 137: case 138: case 139: case 144: case 146: case 148: case 150: case 151: case 154:
            v3 = v3 + *(uint8_t *)(g_142059ea0 + v6);
            goto continue_b37;
        case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 18: case 19: case 20: case 21:
            goto L_b29;
        case 14:
            return 0xfffffffe;
        case 15: case 16:
            v3 = v3 + 2;
            goto L_b29;
        case 17: case 22: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 94: case 95: case 96: case 97: case 109: case 110: case 115: case 116: case 117: case 126: case 128: case 130: case 131: case 132: case 133: case 134: case 140: case 141: case 142: case 155:
            return 0xffffffff;
        case 29: case 30: case 31: case 32:
            v3 = v3 + 2;
            v5 = v5 + 1;
            goto L_b23;
        case 41: case 54: case 67: case 80:
            v5 = v5 + (((uint32_t)*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)(v3 + 2));
            v3 = v3 + 4;
            goto L_b23;
        case 93:
            v8 = v3 + 2;
            v5 = v5 + (((uint32_t)*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)v8);
            v3 = (void *)(((uint8_t)(*(uint8_t *)(v3 + 3) - 15) < 2 ? (uint64_t)v8 : (uint64_t)v3) + 4);
            goto continue_b37;
        case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105:
            return 0xfffffffc;
        case 106: case 107:
            goto L_b31;
        case 108:
            v3 = v3 + (int32_t)((*(uint8_t *)(v3 + 2) | ((uint32_t)*(uint8_t *)(v3 + 1) << 8)) - 33);
            goto L_b31;
        case 111:
            if ((uint32_t)v4 == 0) {
                return 0xfffffffd;
            }
            v9 = (((uint64_t)*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)(v3 + 2)) + a4->f0x28_64;
            v10 = v9;
            do {
                v10 = v10 + (((uint64_t)*(uint8_t *)(v10 + 1) << 8) | *(uint8_t *)(v10 + 2));
            } while (*(uint8_t *)v10 == 113);
            if ((uint64_t)v3 > v9 && (uint64_t)v3 < v10) {
                return 0xffffffff;
            }
            v11 = sub_1416a4fe0(v9 + 2, a2, (uint32_t)a3, a4) /* likely */;
            if ((int32_t)v11 < 0) {
                return v11;
            }
            v5 = v5 + (uint32_t)v11;
            v3 = v3 + 3;
            v4 = (uint32_t)a3;
            goto continue_b37;
        case 119: case 120: case 121: case 122:
            do {
                v3 = v3 + (((uint64_t)*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)(v3 + 2));
            } while (*(uint8_t *)v3 == 113);
            break;
        case 123: case 124: case 125: case 127: case 129:
            v11 = sub_1416a4fe0(v3 + (v2 == 127 ? (uint32_t)2 : 0), a2, v4, a4) /* likely */;
            if ((int32_t)v11 < 0) {
                return v11;
            }
            do {
                v3 = v3 + (((uint64_t)*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)(v3 + 2));
            } while (*(uint8_t *)v3 == 113);
            v5 = v5 + (uint32_t)v11;
            v3 = v3 + 3;
            v4 = (uint32_t)a3;
            goto continue_b37;
        case 143: case 145: case 147: case 149:
            break;
        default:
            __unreachable();
        }
        v3 = v3 + *(uint8_t *)(v3 + 1) + *(uint8_t *)(g_142059ea0 + *(uint8_t *)v3);
        goto continue_b37;
    L_b31:
        v12 = v3 + 33;
        v13 = *(uint8_t *)v12;
        if (v13 >= 98) {
            if (v13 < 104) break;
            if (v13 <= 105) {
                v14 = ((uint32_t)*(uint8_t *)(v3 + 34) << 8) | *(uint8_t *)(v3 + 35);
                if (v14 != (((uint32_t)*(uint8_t *)(v3 + 36) << 8) | *(uint8_t *)(v3 + 37))) break;
                v3 = v3 + 38;
                v5 = v5 + v14;
                goto continue_b37;
            }
        }
        v3 = v12;
        v5 = v5 + 1;
        goto continue_b37;
    L_b23:
        if (a2 == 0) goto continue_b37;
        v15 = *(uint8_t *)(v3 - 1);
        if (v15 < 192) goto continue_b37;
        v3 = v3 + *(uint8_t *)(g_142059750 + ((uint32_t)v15 & 0x3f));
        goto continue_b37;
    L_b29:
        v3 = v3 + 1;
        v5 = v5 + 1;
    continue_b37:
        v16 = *(uint8_t *)v3;
        if (v16 >= 156) {
            return 0xfffffffc;
        }
        v2 = v16;
        v6 = v16;
    }
    return 0xffffffff;
}
