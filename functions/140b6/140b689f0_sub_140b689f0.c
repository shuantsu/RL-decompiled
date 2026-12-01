/* sub_140b689f0 @ 0x140b689f0
 * 960 bytes, 49 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b689fd sub_14032d970
 *   0x140b68a28 sub_140324c10
 *   0x140b68abc sub_140324c10
 *   0x140b68b0b sub_140324c10
 *   0x140b68b2f sub_140324c10
 *   0x140b68b50 sub_140396550
 *   0x140b68b7b sub_140396550
 *   0x140b68bf5 sub_1402d86e0
 *   0x140b68d56 sub_1402d86e0
 * structure: 21 ifs, 1 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d59b40 g_141d59b40 read|addr|indexed 4
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140b689f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b689f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b689f0_1) == 76, "");

struct s_140b689f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b689f0_0) == 28, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b689f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b689f0_32) == 28, "");

// 0x140b689f0 sub_140b689f0 (960 bytes)
// likely: the result (heuristic)
struct s_140b689f0_0 *sub_140b689f0(struct s_140b689f0_0 *a1, struct s_140b689f0_1 *a2)
{
    uint64_t v1, v6, v7, v11, v15, v19, v21, v24, v26, v27;
    uint32_t v2, v3, v4, v5, v18, v20, v22;
    int32_t v8, v9, v10, v12, v13, v14, v25;
    void *v16;
    uint16_t v17, v23;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];

    sub_14032d970(a1, a2);
    if (a1->f0x18_32 == 0) {
        return a1;
    }
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        v1 = sub_140324c10(v1, 0, 8) /* likely */;
        a2->f0x40_64 = v1;
    }
    a2->f0x48_32 = 0;
    v2 = a2->f0x8_32 - a2->f0x34_32;
    if (v2 < 4) {
        v3 = 1;
    } else {
        v4 = v2 >> 1;
        v3 = (uint32_t)1 << ((uint8_t)((32 - clz32(v4 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v4 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v2 < 1) {
        return a1;
    }
    a2->f0x48_32 = v3;
    if (v1 != 0) {
        v1 = sub_140324c10(v1, 0, 8) /* likely */;
        a2->f0x40_64 = v1;
    }
    v5 = a2->f0x48_32;
    if (v5 == 0) {
        return a1;
    }
    if ((int32_t)v5 < 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v5, 0) /* likely */;
    } else {
        if (v5 > 1) {
            if (v1 == 0) {
                if ((int32_t)v5 >= 1) {
                    v6 = sub_140324c10(v1, v5 << 2, 8) /* likely */;
                    a2->f0x40_64 = v6;
                    if (v6 != 0) goto L_b21;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                goto L_b21;
            }
            v7 = v5 << 2;
        } else {
            if (v1 == 0) goto L_b21;
            v7 = 0;
        }
        a2->f0x40_64 = sub_140324c10(v1, v7, 8) /* likely */;
    }
L_b21:
    v8 = a2->f0x48_32;
    if (v8 >= 1) {
        v9 = v8;
        v10 = 0;
        do {
            v11 = a2->f0x40_64;
            v12 = v10 + 1;
            *(uint32_u *)(((v11 == 0 ? (uint64_t)a2 + 56 : 0) | v11) + ((((int64_t)v9 - 1) & v10) << 2)) = 0xffffffff;
            v13 = a2->f0x48_32;
            v9 = v13;
            v10 = v12;
        } while (v10 < v9);
    }
    local_48 = (uint64_t)a2;
    local_38 = (uint64_t)a2 + 16;
    local_40 = 0;
    local_3c = 1;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (a2->f0x28_32 == 0) {
        v14 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v14 = *(uint32_u *)local_2c;
    }
    for (;;) {
        if (v14 < 0 || v14 >= *(int32_u *)(local_38 + 24)) break;
        v15 = ((int64_t)v14 << 5) + *(uint64_u *)local_48;
        if (*(uint32_u *)(v15 + 8) == 0) {
            v16 = (void *)&g_141a682c0;
        } else {
            v16 = *(ptr_u *)v15;
        }
        v17 = *(uint16_u *)v16;
        if (v17 == 0) {
            v18 = 0;
            goto continue_b42;
        }
        v19 = v17;
        v18 = 0;
        do {
            v16 = v16 + 2;
            v20 = (uint32_t)(uint16_t)v19 - 156;
            if (v20 <= 181) {
                switch ((int64_t)(int32_t)v20) {
                case 0:
                    v19 = 140;
                    goto continue_b41;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 85: case 86: case 87: case 88: case 89: case 90: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180:
                    break;
                case 52: case 67: case 84: case 91:
                    goto continue_b41;
                case 99:
                    v19 = 159;
                    goto continue_b41;
                case 181:
                    v19 = 336;
                    goto continue_b41;
                default:
                    __unreachable();
                }
            }
            if ((uint16_t)(v19 - 97) < 26 || (uint16_t)((uint16_t)v19 - 224) <= 30) {
                v19 = (v19 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v19 - 32);
            }
        continue_b41:
            v21 = (uint16_t)v19;
            v22 = (v18 >> 8) ^ *(uint32_u *)(g_141d59b40 + ((uint64_t)(uint8_t)(v18 ^ v21) << 2));
            v18 = (v22 >> 8) ^ *(uint32_u *)(g_141d59b40 + ((uint64_t)(uint8_t)((v21 >> 8) ^ v22) << 2));
            v23 = *(uint16_u *)v16;
            v19 = v23;
        } while (v23 != 0);
    continue_b42:
        v24 = (uint64_t)a2 + 56;
        v25 = (a2->f0x48_32 - 1) & v18;
        *(uint32_u *)(v15 + 28) = v25;
        v26 = a2->f0x40_64;
        *(uint32_u *)(v15 + 24) = *(uint32_u *)(((v26 == 0 ? v24 : 0) | v26) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v25) << 2));
        v27 = a2->f0x40_64;
        *(uint32_u *)(((v27 == 0 ? v24 : 0) | v27) + ((((int64_t)(int32_t)a2->f0x48_32 - 1) & v25) << 2)) = v14;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v14 = *(uint32_u *)local_2c;
    }
    return a1;
}
