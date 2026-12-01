/* sub_140e9eae0 @ 0x140e9eae0
 * 1094 bytes, 91 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7890
 * calls:
 *   0x140e9eb30 sub_14038f5c0
 *   0x140e9ec23 strchr (import)
 *   0x140e9ecea sub_140f78d20
 *   0x140e9ecff sub_140f78d20
 *   0x140e9ed3d sub_14038f5c0
 *   0x140e9ed71 sub_140f7ab80
 *   0x140e9ed7d sub_140f79880
 *   0x140e9ed97 sub_140f7a6a0
 *   0x140e9eda1 sub_14038f5c0
 *   0x140e9edd1 sub_140f7ab80
 *   0x140e9ee6b sub_140f78dc0
 *   0x140e9ee84 sub_140f78dc0
 *   0x140e9eea3 sub_140f7b700
 *   0x140e9eeef _invoke_watson (import)
 *   0x140e9eef6 sub_1417096b8
 *   0x140e9ef20 sub_140f7a730
 * structure: 45 ifs, 1 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1180 g_141ef1180 stored
 *   0x141ef1188 g_141ef1188 stored
 *   0x141ef1190 g_141ef1190 stored
 *   0x141ef11f0 g_141ef11f0 arg
 * interface:
 *   signature: void sub_140e9eae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef1188; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xc_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct class_141ef1190; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32 */

struct s_140f7a6a0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ef1180; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140e9eae0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140e9eae0_32 * */
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* struct s_140f78dc0_0 * */
            uint64_t f0x28_64; /* struct s_140e9eae0_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9eae0_32) == 56, "");

struct s_140f78dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e9eae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f78dc0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_140e9eae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9eae0_33) == 48, "");

// 0x140e9eae0 sub_140e9eae0 (1094 bytes)
// likely: that there is no result (heuristic)
void sub_140e9eae0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v5, *v6, *v12, *v13;
    struct class_141ef1188 *v2;
    uint32_t v3, v4, v10, v11, v24;
    int8_t v7, v9, v15;
    uint64_t v8, v26;
    uint8_t v14, v16;
    struct class_141ef1190 *v17;
    struct s_140f7a6a0_1 *v18;
    struct class_141ef1180 *v19;
    struct s_140e9eae0_32 *v20, *v22, *v23;
    bool v21;
    struct s_140e9eae0_33 *v25;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 + 8;
    local_b8 = a2;
    local_b0 = a2;
    local_a8 = a3;
    *(uint64_u *)local_a0 = 0;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    v2 = (struct class_141ef1188 *)sub_14038f5c0(48) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = 20;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->vt = (void *)&g_141ef1188;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
    }
    local_78 = (uint64_t)v2;
    local_70 = (uint64_t)v2;
    local_68 = a4;
    local_60 = (uint64_t)v1;
    local_58 = (a4 >> 11) & 1 ? (uint32_t)0 : 256;
    local_54 = (a4 >> 11) & 1 ? (uint32_t)0 : 4;
    local_50 = (uint64_t)v1;
    local_48 = a4;
    v3 = a4 & 0x3f;
    if (v3 == 1 || v3 == 0) {
        v4 = 0x8775dfb;
    } else if (v3 != 2) {
        if (v3 != 4) {
            if (v3 != 8) {
                if (v3 != 16) {
                    v4 = v3 == 32 ? (uint32_t)0x7088001f : 0;
                } else {
                    v4 = 0x6e080304;
                }
            } else {
                v4 = 0x7181a01b;
            }
        } else {
            v4 = 0x7080001b;
        }
    } else {
        v4 = 0x6e000300;
    }
    local_38 = v4;
    if ((v4 >> 30) & 1) {
        v2->f0xc_32 = v2->f0xc_32 | 8;
        v4 = local_38;
    }
    v5 = (void *)local_b8;
    v6 = (void *)local_a8;
    if (v5 != v6) {
        v7 = *(uint8_t *)v5;
        local_40 = v7;
        v8 = strchr(&g_141ef11f0, (uint32_t)v7, v5, v6) /* likely */;
        v4 = local_38;
        v6 = (void *)local_a8;
        v5 = (void *)local_b8;
        if (v8 == 0) {
            local_3c = 0;
            v9 = local_40;
        } else {
            v10 = (int8_t)local_40;
            local_3c = v10;
            v9 = v10;
        }
    } else {
        local_3c = 0xffffffff;
        local_40 = 255;
        v9 = 255;
    }
    v11 = (int32_t)v9 - 10;
    if (v11 <= 115) {
        switch ((int64_t)(int32_t)v11) {
        case 0:
            if (((uint8_t)v4 & 4) != 0 && *(uint32_u *)&local_a0[4] == 0) {
                local_3c = 124;
            }
            break;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 28: case 29: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 83: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112:
            break;
        case 26:
            if ((v4 >> 25) & 1) {
                v12 = v5 + 1;
                if (v12 != v6) {
                    if (*(uint8_t *)v12 != 10) {
                        local_3c = 0;
                    }
                }
            }
            break;
        case 30: case 31:
            if (((uint8_t)v4 & 8) == 0) {
                local_3c = 0;
            }
            break;
        case 32:
            if ((v4 >> 26) & 1) {
                if ((uint8_t)sub_140f78d20(&local_78) != 0) {
                    local_3c = 0;
                }
            }
            break;
        case 33: case 53:
            if (((uint8_t)v4 & 1) == 0) {
                local_3c = 0;
            }
            break;
        case 82:
            v13 = v5 + 1;
            if (v13 != v6) {
                if (((uint8_t)v4 & 8) == 0) {
                    v14 = *(uint8_t *)v13;
                    if (v14 == 40 || v14 == 41) {
                        v15 = v14;
                        goto L_b31;
                    }
                }
                if (((uint8_t)v4 & 0x10) != 0) break;
                v16 = *(uint8_t *)v13;
                if (v16 != 123 && v16 != 125) break;
                v15 = v16;
            L_b31:
                local_40 = v15;
                local_3c = v15;
            }
            break;
        case 84:
            if ((v4 >> 25) & 1) {
                if ((uint8_t)sub_140f78d20(&local_78) == 0) {
                    local_3c = 0;
                }
            }
            break;
        case 113: case 115:
            if (((uint8_t)v4 & 0x10) == 0) {
                local_3c = 0;
            }
            break;
        case 114:
            if (((uint8_t)v4 & 2) == 0) {
                local_3c = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    shadow_0 = (uint64_t)&local_78;
    v17 = (struct class_141ef1190 *)sub_14038f5c0(40) /* likely */;
    if (v17 != NULL) {
        v17->f0x8_64 = 13;
        v17->f0x10_64 = 0;
        v17->f0x18_64 = 0;
        v17->vt = (void *)&g_141ef1190;
        v17->f0x20_32 = 0;
    }
    v18 = (struct s_140f7a6a0_1 *)sub_140f7ab80(&local_78, v17);
    sub_140f79880(&local_b8);
    if (local_b8 != local_a8) {
        sub_140f7a730(&local_b8, 14) /* likely */;
        __trap("bp");
    }
    sub_140f7a6a0(&local_78, v18);
    v19 = (struct class_141ef1180 *)sub_14038f5c0(32) /* likely */;
    if (v19 != NULL) {
        v19->vt = (void *)&g_141ef1180;
        v19->f0x8_64 = 21;
        v19->f0x10_64 = 0;
        v19->f0x18_64 = 0;
    }
    sub_140f7ab80(&local_78, v19);
    v20 = (struct s_140e9eae0_32 *)local_78;
    v20->f0x20_32 = local_48;
    v20->f0x28_32 = *(uint32_u *)local_a0 + 1;
    v21 = v20 == NULL;
    if (!v21) {
        v22 = v20;
        v23 = NULL;
        do {
            v24 = v22->f0x8_32;
            if (v24 == 10 || v24 == 11) {
                sub_140f78dc0(v22->f0x20_64, 0, 0);
            } else if (v24 == 16) {
                if (v23 != NULL) {
                    v23->f0x34_32 = 0;
                }
                v25 = (struct s_140e9eae0_33 *)v22->f0x28_64;
                if (v25 == NULL) goto continue_b81;
                do {
                    sub_140f78dc0(v25->f0x10_64, v25->f0x20_64, v23);
                    v25 = (struct s_140e9eae0_33 *)v25->f0x28_64;
                } while (v25 != NULL);
            } else if (v24 == 18) {
                if (v23 == NULL) {
                    v23 = v22;
                } else {
                    v23->f0x34_32 = 0;
                    v22->f0x34_32 = 0;
                }
            } else {
                if (v24 != 19 || (uint64_t)v23 != v22->f0x20_64) goto continue_b81;
                if (v23->f0x34_32 == -1) {
                    v23->f0x34_32 = v24 - 18;
                }
                v23 = NULL;
            }
        continue_b81:
            v22 = (struct s_140e9eae0_32 *)v22->f0x10_64;
        } while (v22 != NULL);
    }
    if (!v21) {
        v20->f0x2c_32 = v20->f0x2c_32 + 1;
    }
    sub_140f7b700(a1);
    *(ptr_u *)a1 = v20;
    v26 = *(uint64_u *)local_98;
    if (v26 == 0) {
        return;
    }
    if (((*(uint64_u *)local_88 - v26) & 0xfffffffffffffffc) >= 4096) {
        if (v26 - *(uint64_u *)(v26 - 8) - 8 >= 32) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780();
    return;
}
