/* sub_1411f05d0 @ 0x1411f05d0
 * source (likely, from 8 reporter calls): crypto\bio\bf_buff.c:292-409
 * contains code of (likely; no name: none is this function's alone): buffer_ctrl (crypto\bio\bf_buff.c:409)
 * 1171 bytes, 73 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f05ea __chkstk
 *   0x1411f064b sub_1411e2570
 *   0x1411f06e9 sub_1411e16d0
 *   0x1411f070b sub_1411e1720
 *   0x1411f072f memcpy (import)
 *   0x1411f0787 sub_1411e16d0
 *   0x1411f07b3 sub_1411e16d0
 *   0x1411f07d6 sub_1411e1720
 *   0x1411f07db sub_1411f1920
 *   0x1411f07f3 sub_1411f1a40
 *   0x1411f0804 sub_1411f1b40
 *   0x1411f0828 sub_1411e1720
 *   0x1411f0852 sub_1411e1720
 *   0x1411f087b sub_1411e2540
 *   0x1411f088d sub_1411e2570
 *   0x1411f0897 sub_1411e2550
 *   0x1411f08c0 sub_1411e2540
 *   0x1411f08df sub_1411e3460
 *   0x1411f08e9 sub_1411e2550
 *   0x1411f0904 sub_1411e2540
 *   0x1411f092f sub_1411e2e70
 *   0x1411f0947 sub_1411e2e70
 *   0x1411f097f sub_1411e2540
 *   0x1411f09af memcpy (import)
 *   0x1411f09d7 sub_1411e3390
 *   0x1411f09e6 sub_1411e2550
 *   0x1411f0a0a sub_1411e3390
 *   0x1411f0a19 sub_1411e2550
 *   0x1411f0a49 memcpy (import)
 * structure: 38 ifs, 1 switches, 4 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f662e8 "crypto\\bio\\bf_buff.c"
 *   0x141f66300 "buffer_ctrl"
 * interface:
 *   signature: i32@rax sub_1411f05d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411f05d0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f05d0_3) == 4, "");

struct s_1411f05d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411f05d0_32 * */
    uint64_t f0x48_64; /* struct s_1411e2570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f05d0_0) == 80, "");

struct s_1411f05d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f05d0_32) == 40, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f05d0 sub_1411f05d0 (1171 bytes)
// likely: the result (heuristic)
int32_t sub_1411f05d0(struct s_1411f05d0_0 *a1, uint64_t a2, int32_t a3, struct s_1411f05d0_3 *a4)
{
    struct s_1411f05d0_32 *v1;
    uint32_t v2, v7, v12;
    uint64_t v3, v5, v14, v22, v25, v26, v27;
    struct s_1411e2570_0 *v4;
    int32_t v6, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v23, v24;
    void *v20, *v21;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = (struct s_1411f05d0_32 *)a1->f0x40_64;
    v2 = a2 - 1;
    v3 = a3;
    if (v2 <= 121) {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v1->f0x10_64 = 0;
            v1->f0x20_64 = 0;
            goto L_1411f0638;
        case 1:
            if ((int32_t)v1->f0x10_32 > 0) {
                return 0;
            }
            v4 = (struct s_1411e2570_0 *)a1->f0x48_64;
            v5 = (uint32_t)sub_1411e2570(v4, (uint32_t)a2, (uint32_t)a3, a4) /* likely */;
            return v5;
        case 2:
            v5 = v1->f0x20_32;
            return v5;
        case 3: case 4: case 5: case 6: case 7: case 8: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 117: case 118: case 119: case 120:
            goto L_1411f0a53;
        case 9:
            v5 = v1->f0x10_32;
            break;
        case 10:
            v4 = (struct s_1411e2570_0 *)a1->f0x48_64;
            if (v4 == NULL) {
                return 0;
            }
            if ((int32_t)v1->f0x20_32 < 1) {
                v5 = (uint32_t)sub_1411e2570(v4, (uint32_t)a2, (uint32_t)a3, a4) /* likely */;
                return v5;
            }
            sub_1411e2540(a1, 15);
            v6 = v1->f0x20_32;
            if (v6 >= 1) {
                v7 = v6;
                do {
                    v8 = (uint32_t)sub_1411e3460(a1->f0x48_64, (int32_t)v1->f0x24_32 + v1->f0x18_64, v7);
                    sub_1411e2550(a1);
                    if (v8 < 1) {
                        v5 = (uint32_t)v8;
                        return v5;
                    }
                    v1->f0x24_32 = v1->f0x24_32 + v8;
                    v1->f0x20_32 = v1->f0x20_32 - v8;
                    sub_1411e2540(a1, 15);
                    v9 = v1->f0x20_32;
                    v7 = v9;
                } while ((int32_t)v7 > 0);
            }
            v1->f0x20_64 = 0;
            v4 = (struct s_1411e2570_0 *)a1->f0x48_64;
            v5 = (uint32_t)sub_1411e2570(v4, (uint32_t)a2, (uint32_t)a3, a4) /* likely */;
            return v5;
        case 11:
            if ((uint32_t)sub_1411e2e70(a4, 117, v1->f0x0_32, 0) != 0) {
                if ((uint32_t)sub_1411e2e70(a4, 117, v1->f0x4_32, 1) != 0) {
                    v5 = 1;
                    return v5;
                }
            }
            v5 = 0;
            return v5;
        case 12:
            v5 = v1->f0x20_32;
            break;
        case 28:
            if (v1 == NULL) {
                v10 = a3 > (int32_t)v1->f0x10_32 ? v1->f0x10_32 : (uint32_t)a3;
                memcpy(shadow_3, (int32_t)v1->f0x14_32 + v1->f0x8_64, (int64_t)v10) /* likely */;
                v5 = (uint32_t)v10;
                return v5;
            }
            if (a1->f0x48_64 == 0) {
                v10 = a3 > (int32_t)v1->f0x10_32 ? v1->f0x10_32 : (uint32_t)a3;
                memcpy(shadow_3, (int32_t)v1->f0x14_32 + v1->f0x8_64, (int64_t)v10) /* likely */;
                v5 = (uint32_t)v10;
                return v5;
            }
            sub_1411e2540(a1, 15);
            v11 = v1->f0x10_32;
            v12 = 0;
            v13 = v1->f0x14_32;
            v14 = (uint64_t)shadow_1;
            for (;;) {
                if (v11 != 0) {
                    v15 = v11 <= (int32_t)v12 ? (uint32_t)v11 : v12;
                    memcpy(v14, v13 + v1->f0x8_64, (int64_t)v15) /* likely */;
                    v1->f0x14_32 = v1->f0x14_32 + v15;
                    v1->f0x10_32 = v1->f0x10_32 - v15;
                    if (v12 == (uint32_t)v15) break;
                    v12 = v12 - v15;
                    v14 = v14 + v15;
                }
                v16 = v1->f0x0_32;
                if ((int32_t)v12 > v16) {
                    for (;;) {
                        v17 = (uint32_t)sub_1411e3390(a1->f0x48_64, v14, v12);
                        if (v17 <= 0) {
                            sub_1411e2550(a1);
                            if (v17 < 1) {
                                v10 = a3 > (int32_t)v1->f0x10_32 ? v1->f0x10_32 : (uint32_t)a3;
                                memcpy(shadow_3, (int32_t)v1->f0x14_32 + v1->f0x8_64, (int64_t)v10) /* likely */;
                                v5 = (uint32_t)v10;
                                return v5;
                            }
                        }
                        if (v12 == (uint32_t)v17) {
                            v10 = a3 > (int32_t)v1->f0x10_32 ? v1->f0x10_32 : (uint32_t)a3;
                            memcpy(shadow_3, (int32_t)v1->f0x14_32 + v1->f0x8_64, (int64_t)v10) /* likely */;
                            v5 = (uint32_t)v10;
                            return v5;
                        }
                        v12 = v12 - v17;
                        v14 = v14 + v17;
                    }
                }
                v18 = (uint32_t)sub_1411e3390(a1->f0x48_64, v1->f0x8_64, (uint32_t)v16);
                if (v18 <= 0) {
                    sub_1411e2550(a1);
                    if (v18 < 1) break;
                }
                v1->f0x14_32 = 0;
                v1->f0x10_32 = v18;
                v11 = v18;
                v13 = 0;
            }
            v10 = a3 > (int32_t)v1->f0x10_32 ? v1->f0x10_32 : (uint32_t)a3;
            memcpy(shadow_3, (int32_t)v1->f0x14_32 + v1->f0x8_64, (int64_t)v10) /* likely */;
            v5 = (uint32_t)v10;
            return v5;
        case 100:
            if (a1->f0x48_64 == 0) {
                return 0;
            }
            sub_1411e2540(a1, 15);
            v5 = (uint32_t)sub_1411e2570(a1->f0x48_64, (uint32_t)a2, (uint32_t)a3, a4) /* likely */;
            sub_1411e2550(a1);
            return v5;
        case 115:
            v19 = v1->f0x10_32;
            v20 = (void *)v1->f0x8_64;
            if (v19 < 1) {
                v5 = 0;
                return v5;
            }
            v21 = v20 + (int32_t)v1->f0x14_32;
            v5 = 0;
            v22 = (uint32_t)v19;
            do {
                v5 = *(uint8_t *)v21 != 10 ? (uint32_t)v5 : (uint32_t)(v5 + 1);
                v21 = v21 + 1;
                v22 = v22 - 1;
            } while (v22 != 0);
            return v5;
        case 116:
            if (a4 == NULL) {
                v23 = a3;
                v24 = a3;
            } else if (a4->f0x0_32 != 0) {
                v24 = v1->f0x0_32;
                v23 = a3;
            } else {
                v23 = v1->f0x4_32;
                v24 = a3;
            }
            v25 = v1->f0x8_64;
            v26 = v1->f0x18_64;
            if (v24 >= 4097 && (uint32_t)v24 != v1->f0x0_32) {
                if (a3 < 1) {
                    return 0;
                }
                v25 = sub_1411e16d0(v3);
                if (v25 == 0) goto L_b38;
            }
            if (v23 >= 4097 && (uint32_t)v23 != v1->f0x4_32) {
                v26 = sub_1411e16d0(v3);
                if (v26 == 0) {
                    if (v25 == v1->f0x8_64) goto L_b38;
                    sub_1411e1720();
                    goto L_b38;
                }
            }
            if (v1->f0x8_64 != v25) {
                sub_1411e1720();
                v1->f0x8_64 = v25;
                v1->f0x10_64 = 0;
                v1->f0x0_32 = v24;
            }
            if (v1->f0x18_64 == v26) {
                v5 = 1;
                return v5;
            }
            sub_1411e1720();
            v1->f0x18_64 = v26;
            v1->f0x20_64 = 0;
            v1->f0x4_32 = v23;
            v5 = 1;
            return v5;
        case 121:
            if (a3 <= (int32_t)v1->f0x0_32) {
                v27 = v1->f0x8_64;
            } else {
                if (a3 < 1) {
                    return 0;
                }
                v27 = sub_1411e16d0(v3);
                if (v27 == 0) goto L_b38;
                sub_1411e1720();
                v1->f0x8_64 = v27;
            }
            v1->f0x10_32 = a3;
            v1->f0x14_32 = 0;
            memcpy(v27, a4, v3) /* likely */;
            v5 = 1;
            return v5;
        default:
            __unreachable();
        }
        if ((uint32_t)v5 != 0) {
            return v5;
        }
    L_1411f0638:
        v4 = (struct s_1411e2570_0 *)a1->f0x48_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (uint32_t)sub_1411e2570(v4, (uint32_t)a2, (uint32_t)a3, a4) /* likely */;
        return v5;
    }
L_1411f0a53:
    v4 = (struct s_1411e2570_0 *)a1->f0x48_64;
    if (v4 != NULL) {
        v5 = (uint32_t)sub_1411e2570(v4, (uint32_t)a2, (uint32_t)a3, a4) /* likely */;
        return v5;
    }
    return 0;
L_b38:
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bf_buff.c", 409, "buffer_ctrl");
    sub_1411f1b40(32, 0xc0100, 0) /* likely */;
    return 0;
}
