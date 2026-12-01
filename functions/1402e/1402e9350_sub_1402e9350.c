/* sub_1402e9350 @ 0x1402e9350
 * 854 bytes, 46 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b77d0
 * calls:
 *   0x1402e93ad wcslen (import)
 *   0x1402e93dd sub_140324c10
 *   0x1402e93fa memcpy (import)
 *   0x1402e94b0 lstrlenW (import)
 *   0x1402e94d3 sub_14038f5c0
 *   0x1402e94e3 memset (import)
 *   0x1402e9509 WideCharToMultiByte (import)
 *   0x1402e9519 strlen (import)
 *   0x1402e9537 sub_1402dcbc0
 *   0x1402e955a sub_140324c10
 *   0x1402e957a memcpy (import)
 *   0x1402e95a2 sub_140398300
 *   0x1402e95df sub_1402d7bd0
 *   0x1402e95fc sub_140324c10
 *   0x1402e961e memcpy (import)
 *   0x1402e9637 sub_140324820
 *   0x1402e9668 sub_14038f780
 *   0x1402e9676 sub_140324820
 *   0x1402e9686 __security_check_cookie
 * structure: 21 ifs, 1 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a89528 u"%02x"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a89524 g_141a89524 arg
 * interface:
 *   signature: i64@rax sub_1402e9350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e9350_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402e9350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9350_0) == 16, "");

struct s_1402e9350_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9350_1) == 12, "");

// 0x1402e9350 sub_1402e9350 (854 bytes)
// likely: the result (heuristic)
struct s_1402e9350_0 *sub_1402e9350(struct s_1402e9350_0 *a1, struct s_1402e9350_1 *a2, uint64_t a3)
{
    void *v1, *v31;
    uint64_t v2, v4, v5, v7, v8, v12, v13, v14, v16, v17, v28, v29, v30;
    bool v3, v6, v24;
    uint16_t v9, v11;
    uint32_t v10, v15, v20, v21, v22;
    int32_t v18, v23, v25, v26, v27;
    int64_t v19;
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e4[132];
    uint64_t local_60;
    uint8_t local_58[24];

    local_110 = a3;
    local_f0 = (uint64_t)a1;
    local_118 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)a2->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_100 = 0;
    local_f8 = v2;
    local_f4 = v2;
    v3 = (int32_t)v2 < 1;
    if (v3) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_100 = v4;
        v5 = v4;
    }
    v6 = (uint32_t)v2 == 0;
    if (!v6) {
        memcpy(v4, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    local_118 = 2;
    if (!v3) {
        v7 = v5;
        v8 = (uint32_t)v2;
        do {
            v9 = *(uint16_u *)v7;
            v10 = (uint64_t)v9 - 140;
            if (v10 <= 196) {
                switch ((int64_t)(int32_t)v10) {
                case 0:
                    v11 = 156;
                    goto continue_b20;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195:
                    break;
                case 19:
                    v11 = 255;
                    goto continue_b20;
                case 68: case 83: case 100: case 107:
                    v11 = v9;
                    goto continue_b20;
                case 196:
                    v11 = 337;
                    goto continue_b20;
                default:
                    __unreachable();
                }
            }
            if ((uint16_t)(v9 - 192) < 31 || (uint16_t)(v9 - 65) <= 25) {
                v11 = v9 + 32;
            } else {
                v11 = v9;
            }
        continue_b20:
            *(uint16_u *)v7 = v11;
            v7 = v7 + 2;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    local_e8 = 0;
    if (v6) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        if (v5 == 0) {
            local_60 = 0;
            v13 = 0;
            goto L_b27;
        }
        v12 = v5;
    }
    v14 = lstrlenW(v12) /* likely */;
    v15 = (v14 << 1) + 2;
    if (v15 < 129) {
        v13 = (uint64_t)local_e4;
    } else {
        v13 = sub_14038f5c0(v15) /* likely */;
    }
    memset(v13, 0, v15) /* likely */;
    WideCharToMultiByte(local_e8, 0, v12, (uint32_t)v14, v13, v15, 0, 0) /* likely */;
    local_60 = v13;
L_b27:
    v16 = strlen(v13) /* likely */;
    sub_1402dcbc0(local_110, 32, v13, (uint32_t)v16, local_58);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 2;
    a1->f0xc_32 = 2;
    v17 = sub_140324c10(0, 4, 8) /* likely */;
    a1->f0x0_64 = v17;
    v18 = a1->f0x8_32;
    if (v18 != 0) {
        memcpy(v17, &g_141a89524, (int64_t)v18 << 1) /* likely */;
    }
    local_118 = 3;
    v19 = 0;
    v20 = 3;
    do {
        sub_140398300(&local_110, u"%02x", *(uint8_t *)(local_58 + v19)) /* likely */;
        v21 = v20 | 4;
        local_118 = v21;
        v22 = *(uint32_u *)local_108;
        if (v22 != 0) {
            v23 = a1->f0x8_32;
            v24 = v23 == 0;
            v25 = v23 + (v24 ? v22 : v22 - 1);
            a1->f0x8_32 = v25;
            v26 = a1->f0xc_32;
            if (v25 <= v26) {
                v27 = v22;
            } else {
                v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
                a1->f0xc_32 = v28;
                v29 = a1->f0x0_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 1), 8) /* likely */;
                }
                v27 = *(uint32_u *)local_108;
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v24 ? v23 : v23 - 1) << 1), local_110, (int64_t)v27 << 1) /* likely */;
        }
        *(uint64_u *)local_108 = 0;
        v30 = local_110;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_110 = 0;
        }
        v19 = v19 + 1;
        v20 = v21;
    } while (v19 < 10);
    v31 = (void *)local_60;
    if (v31 != NULL) {
        *(uint8_t *)v31 = 0;
        if (local_60 != (uint64_t)local_e4) {
            sub_14038f780();
        }
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a1;
}
