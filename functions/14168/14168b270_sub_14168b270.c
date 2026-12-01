/* sub_14168b270 @ 0x14168b270
 * 1046 bytes, 48 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168b2b0 (indirect)
 *   0x14168b2d7 (indirect)
 *   0x14168b302 (indirect)
 *   0x14168b353 (indirect)
 *   0x14168b551 (indirect)
 *   0x14168b5c5 sub_141691f70
 *   0x14168b5e1 sub_141691f70
 *   0x14168b5f6 sub_141691f70
 *   0x14168b60b sub_141691f70
 *   0x14168b63a sub_141691f70
 * structure: 14 ifs, 1 switches, 2 loops, 17 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142057f00 g_142057f00 addr
 *   0x142058040 g_142058040 addr
 *   0x142058150 g_142058150 addr
 *   0x142058220 g_142058220 addr
 *   0x1420582d0 g_1420582d0 addr
 *   0x142058350 g_142058350 addr
 *   0x1420583c0 g_1420583c0 addr
 * interface:
 *   signature: void sub_14168b270(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168b130_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14168b270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[220];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[78];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[88];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t _pad_0x214[36];
    uint64_t f0x238_64; /* struct s_14168b270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b270_0) == 576, "");

struct s_14168b270_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b270_32) == 48, "");

struct s_14168b270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b270_33) == 33, "");

// 0x14168b270 sub_14168b270 (1046 bytes)
// likely: that there is no result (heuristic)
void sub_14168b270(struct s_14168b270_0 *a1)
{
    void *v1, *v2, *v4, *v20, *v23, *v25;
    int32_t v3, v5, v6, v7, v8, v9, v22, v29;
    uint32_t v10, v19, v26, v28;
    uint64_t v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_14168b270_32 *v21;
    int64_t v24, v27;

    if ((int32_t)a1->f0x34_32 > 65500 || (int32_t)a1->f0x30_32 >= 65501) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 42;
        *(uint32_u *)(a1->f0x0_64 + 44) = 0xffdc;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (a1->f0x118_32 != 8) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 16;
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x118_32;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if ((int32_t)a1->f0x38_32 >= 11) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 27;
        *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x38_32;
        *(uint32_u *)(a1->f0x0_64 + 48) = 10;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v1 = (void *)a1->f0x120_64;
    a1->f0x178_32 = 1;
    a1->f0x17c_32 = 1;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v2 = v1 + 12;
        v3 = 0;
        do {
            v4 = v2 - 4;
            if (*(uint32_u *)v4 - 1 > 3 || *(uint32_u *)v2 - 1 >= 4) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 19;
                VCALL(a1, 0)(a1) /* likely */;
            }
            v5 = *(uint32_u *)v4;
            v6 = a1->f0x178_32;
            v7 = a1->f0x17c_32;
            a1->f0x178_32 = v6 > v5 ? v6 : v5;
            v8 = *(uint32_u *)v2;
            v9 = v3 + 1;
            a1->f0x17c_32 = v7 > v8 ? v7 : v8;
            v2 = v2 + 96;
            v3 = v9;
        } while (v3 < (int32_t)a1->f0x38_32);
    }
    if (a1->f0x128_8 != 0) {
        a1->f0x204_32 = 8;
    } else {
        if (a1->f0x129_8 == 0 || a1->f0x198_32 == 0) {
            v10 = a1->f0x1f8_32;
            if ((int32_t)v10 <= 255) {
                if (v10 == 255) {
                    a1->f0x204_32 = 16;
                    goto L_14168b55f;
                }
                if (v10 <= 224) {
                    switch ((int64_t)(int32_t)v10) {
                    case 0:
                        a1->f0x204_32 = 1;
                        a1->f0x210_32 = v10;
                        v11 = (uint64_t)&g_142057f00;
                        a1->f0x208_64 = v11;
                        goto L_b40;
                    case 1: case 2: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223:
                        break;
                    case 3:
                        a1->f0x204_32 = 2;
                        a1->f0x210_32 = v10;
                        v12 = (uint64_t)&g_1420583c0;
                        a1->f0x208_64 = v12;
                        goto L_b40;
                    case 8:
                        a1->f0x204_32 = 3;
                        a1->f0x210_32 = v10;
                        v13 = (uint64_t)&g_142058350;
                        a1->f0x208_64 = v13;
                        goto L_b40;
                    case 15:
                        a1->f0x204_32 = 4;
                        a1->f0x210_32 = v10;
                        v14 = (uint64_t)&g_1420582d0;
                        a1->f0x208_64 = v14;
                        goto L_b40;
                    case 24:
                        a1->f0x204_32 = 5;
                        a1->f0x210_32 = v10;
                        v15 = (uint64_t)&g_142058220;
                        a1->f0x208_64 = v15;
                        goto L_b40;
                    case 35:
                        a1->f0x204_32 = 6;
                        a1->f0x210_32 = v10;
                        v16 = (uint64_t)&g_142058150;
                        a1->f0x208_64 = v16;
                        goto L_b40;
                    case 48:
                        a1->f0x204_32 = 7;
                        a1->f0x210_32 = v10;
                        v17 = (uint64_t)&g_142058040;
                        a1->f0x208_64 = v17;
                        goto L_b40;
                    case 63:
                        a1->f0x204_32 = 8;
                        goto L_14168b55f;
                    case 80:
                        a1->f0x204_32 = 9;
                        goto L_14168b55f;
                    case 99:
                        a1->f0x204_32 = 10;
                        goto L_14168b55f;
                    case 120:
                        a1->f0x204_32 = 11;
                        goto L_14168b55f;
                    case 143:
                        a1->f0x204_32 = 12;
                        goto L_14168b55f;
                    case 168:
                        a1->f0x204_32 = 13;
                        goto L_14168b55f;
                    case 195:
                        a1->f0x204_32 = 14;
                        goto L_14168b55f;
                    case 224:
                        a1->f0x204_32 = 15;
                        goto L_14168b55f;
                    default:
                        __unreachable();
                    }
                }
            }
            *(uint32_u *)(a1->f0x0_64 + 40) = 17;
            *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x1f4_32;
            *(uint32_u *)(a1->f0x0_64 + 48) = a1->f0x1f8_32;
            *(uint32_u *)(a1->f0x0_64 + 52) = a1->f0x1fc_32;
            *(uint32_u *)(a1->f0x0_64 + 56) = a1->f0x200_32;
            VCALL(a1, 0)(a1, (int64_t)(int32_t)v10) /* likely */;
            goto L_b40;
        }
        a1->f0x204_32 = 8;
    }
L_14168b55f:
    a1->f0x210_32 = 63;
    v18 = (uint64_t)&g_142057f00;
    a1->f0x208_64 = v18;
L_b40:
    v19 = a1->f0x204_32;
    v20 = (void *)a1->f0x120_64;
    a1->f0x180_32 = v19;
    a1->f0x184_32 = v19;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v21 = v20 + 40;
        v22 = 0;
        do {
            *(uint32_u *)((void *)v21 - 4) = a1->f0x204_32;
            v21->f0x0_32 = a1->f0x204_32;
            v23 = (void *)v21 - 32;
            v24 = sub_141691f70(a1->f0x30_32 * *(uint32_u *)v23, a1->f0x204_32 * a1->f0x178_32);
            v25 = (void *)v21 - 28;
            v26 = *(uint32_u *)v25;
            *(uint32_u *)((void *)v21 - 12) = v24;
            *(uint32_u *)((void *)v21 - 8) = (uint32_t)sub_141691f70(v26 * a1->f0x34_32, a1->f0x204_32 * a1->f0x17c_32);
            v27 = sub_141691f70(a1->f0x30_32 * *(uint32_u *)v23, a1->f0x178_32);
            v28 = *(uint32_u *)v25;
            v21->f0x4_32 = v27;
            v21->f0x8_32 = (uint32_t)sub_141691f70(v28 * a1->f0x34_32, a1->f0x17c_32);
            v29 = v22 + 1;
            v21->f0xc_8 = 1;
            v21->f0x28_64 = 0;
            v21 = (void *)v21 + 96;
            v22 = v29;
        } while (v22 < (int32_t)a1->f0x38_32);
    }
    a1->f0x188_32 = (uint32_t)sub_141691f70(a1->f0x34_32, a1->f0x204_32 * a1->f0x17c_32);
    if ((int32_t)a1->f0x198_32 < (int32_t)a1->f0x38_32 || a1->f0x129_8 != 0) {
        *(uint8_t *)(a1->f0x238_64 + 32) = 1;
    } else {
        *(uint8_t *)(a1->f0x238_64 + 32) = 0;
    }
    return;
}
