/* sub_1412fa530 @ 0x1412fa530
 * 646 bytes, 34 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fa552 __chkstk
 *   0x1412fa569 sub_1405b0510
 *   0x1412fa574 sub_1411e3040
 *   0x1412fa5c2 sub_1403e9b40
 *   0x1412fa5dc sub_1411f59d0
 *   0x1412fa5f5 sub_1411e2570
 *   0x1412fa633 sub_1405b0510
 *   0x1412fa63e sub_1411e3040
 *   0x1412fa658 sub_1411e2540
 *   0x1412fa680 sub_1411e3460
 *   0x1412fa69c sub_1411e2550
 *   0x1412fa6d0 sub_1411f59a0
 *   0x1412fa702 sub_1411e2570
 *   0x1412fa721 sub_1411e2540
 *   0x1412fa732 sub_1411e2570
 *   0x1412fa73c sub_1411e2550
 *   0x1412fa752 sub_1411e3400
 *   0x1412fa75e sub_1405b0510
 *   0x1412fa766 sub_1411f53d0
 *   0x1412fa77b EVP_CIPHER_CTX_copy
 *   0x1412fa792 sub_1411e3400
 * structure: 16 ifs, 1 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412fa530(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fa530_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa530_3) == 8, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fa530_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1403e9b40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa530_32) == 32, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fa530_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa530_33) == 8, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1412fa530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f48d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa530_34) == 32, "");

struct s_1411f48d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fa530 sub_1412fa530 (646 bytes)
// likely: the result (heuristic)
uint64_t sub_1412fa530(struct s_1405b0510_0 *a1, uint32_t a2, uint32_t a3, struct s_1412fa530_3 *a4)
{
    uint64_t v1, v17, v22;
    struct s_1412fa530_32 *v2;
    struct s_1411e2570_0 *v3;
    uint32_t v4, v5, v7, v11, v14, v21;
    struct s_1403e9b40_0 *v6, *v18;
    int32_t v8, v12, v13, v15, v16;
    struct s_1412fa530_33 *v9;
    struct s_1411e3820_0 *v10;
    struct s_1412fa530_34 *v19;
    struct s_1411f48d0_0 *v20;
    uint64_t local_38;

    __chkstk();
    v1 = a3;
    v2 = (struct s_1412fa530_32 *)sub_1405b0510(a1);
    v3 = (struct s_1411e2570_0 *)sub_1411e3040(a1);
    local_38 = (uint64_t)v3;
    if (v2 == NULL) {
        return 0;
    }
    v4 = a2 - 1;
    if (v4 > 128) {
        v5 = (uint32_t)sub_1411e2570(v3, a2, v1, a4) /* likely */;
        return v5;
    }
    switch ((int64_t)(int32_t)v4) {
    case 0:
        v6 = (struct s_1403e9b40_0 *)v2->f0x18_64;
        v2->f0x10_32 = 1;
        v2->f0xc_32 = 0;
        v7 = (uint32_t)sub_1403e9b40(v6);
        if ((uint32_t)sub_1411f59d0(v2->f0x18_64, 0, 0, 0, 0, v7) == 0) {
            return 0;
        }
        break;
    case 1:
        if ((int32_t)v2->f0x8_32 < 1) {
            v5 = 1;
            return v5;
        }
        break;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127:
        break;
    case 9: case 12:
        v8 = v2->f0x0_32 - v2->f0x4_32;
        if (v8 > 0) {
            v5 = v8;
            return v5;
        }
        break;
    case 10:
        do {
            while (v2->f0x0_32 != v2->f0x4_32) {
                v9 = (struct s_1412fa530_33 *)sub_1405b0510(a1);
                v10 = (struct s_1411e3820_0 *)sub_1411e3040(a1);
                if (v9 == NULL || v10 == NULL) continue;
                sub_1411e2540(a1, 15);
                v11 = v9->f0x4_32;
                v12 = v9->f0x0_32 - v11;
                if (v12 < 1) continue;
                v13 = v11;
                v14 = v12;
                for (;;) {
                    v15 = (uint32_t)sub_1411e3460(v10, (void *)v9 + 48 + v13, v14);
                    if (v15 < 1) break;
                    v9->f0x4_32 = v9->f0x4_32 + v15;
                    v16 = v14 - v15;
                    if (v16 <= 0) goto continue_b20;
                    v13 = v9->f0x4_32;
                    v14 = v16;
                }
                sub_1411e2550(a1);
                if (v15 < 0) {
                    return (uint32_t)v15;
                }
            continue_b20:;
            }
            if (v2->f0xc_32 != 0) {
                v17 = sub_1411e2570(v3, a2, v1, a4) /* likely */;
                return v17;
            }
            v18 = (struct s_1403e9b40_0 *)v2->f0x18_64;
            v2->f0xc_32 = 1;
            v2->f0x4_32 = 0;
            v17 = sub_1411f59a0(v18, (void *)v2 + 48, v2);
            v2->f0x10_32 = v17;
        } while ((int32_t)v17 > 0);
        return v17;
    case 11:
        v19 = (struct s_1412fa530_34 *)sub_1405b0510(a4);
        v20 = (struct s_1411f48d0_0 *)sub_1411f53d0();
        v19->f0x18_64 = (uint64_t)v20;
        if (v20 == NULL) {
            return 0;
        }
        v21 = (uint32_t)EVP_CIPHER_CTX_copy(v20, v2->f0x18_64);
        if (v21 == 0) {
            v5 = v21;
            return v5;
        }
        sub_1411e3400(a4, 1);
        return v21;
    case 100:
        sub_1411e2540(a1, 15);
        v22 = sub_1411e2570(v3, a2, v1, a4) /* likely */;
        sub_1411e2550(a1);
        return (uint32_t)v22;
    case 112:
        return v2->f0x10_32;
    case 128:
        a4->f0x0_64 = v2->f0x18_64;
        sub_1411e3400(a1, 1);
        return 1;
    default:
        __unreachable();
    }
    v5 = (uint32_t)sub_1411e2570(v3, a2, v1, a4) /* likely */;
    return v5;
}
