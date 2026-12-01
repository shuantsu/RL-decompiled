/* sub_140f79010 @ 0x140f79010
 * 834 bytes, 68 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f79058 sub_140f7b240
 *   0x140f79071 sub_140f7b240
 *   0x140f7908a sub_140f7b240
 *   0x140f790a3 sub_140f7b240
 *   0x140f790bc sub_140f7b240
 *   0x140f790e7 sub_140f7b240
 *   0x140f79101 sub_140f7b240
 *   0x140f79133 sub_140f7b240
 *   0x140f79171 sub_140f7b240
 *   0x140f7918b sub_140f7b240
 *   0x140f79198 sub_140f7a740
 *   0x140f791b2 sub_140f7b240
 *   0x140f791bf sub_140f7a740
 *   0x140f79272 sub_140f7b860
 *   0x140f79333 sub_140f7b240
 *   0x140f7934c sub_140f7a730
 * structure: 38 ifs, 2 switches, 1 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f79010(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f79010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* struct s_140f79010_32 * */
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79010_0) == 132, "");

struct s_140f79010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f79010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79010_32) == 16, "");

struct s_140f79010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79010_33) == 32, "");

// 0x140f79010 sub_140f79010 (834 bytes)
// likely: the result (heuristic)
int8_t sub_140f79010(struct s_140f79010_0 *a1)
{
    uint32_t v1, v8, v18, v19, v20, v21, v23, v24;
    uint8_t v2, v3, v4, v14, v15, v16, v22;
    int8_t v5, v7, v9, v17;
    int32_t v6, v10;
    void *v11, *v12, *v13;

    if (a1->f0x7c_32 == -1) {
        sub_140f7a730(__noarg, 2) /* likely */;
        __trap("bp");
    }
    v1 = a1->f0x80_32;
    if ((v1 >> 16) & 1) {
        v2 = a1->f0x78_8;
        if (v2 == 102) {
            a1->f0x74_32 = 12;
            sub_140f7b240(a1);
            goto L_b49;
        }
        if (v2 == 110) {
            a1->f0x74_32 = 10;
            sub_140f7b240(a1);
            goto L_b49;
        }
        if (v2 == 114) {
            a1->f0x74_32 = 13;
            sub_140f7b240(a1);
            goto L_b49;
        }
        if (v2 == 116) {
            a1->f0x74_32 = 9;
            sub_140f7b240(a1);
            goto L_b49;
        }
        if (v2 == 118) {
            a1->f0x74_32 = 11;
            sub_140f7b240(a1);
            goto L_b49;
        }
    }
    if ((v1 >> 15) & 1) {
        v3 = a1->f0x78_8;
        if (v3 == 97) {
            a1->f0x74_32 = 7;
            sub_140f7b240(a1);
            goto L_b49;
        }
        if (v3 == 98) {
            a1->f0x74_32 = 8;
            sub_140f7b240(a1);
            goto L_b49;
        }
    }
    v4 = a1->f0x78_8;
    if (v4 != 99) {
        if (v4 != 120) {
            if (v4 == 117 && (a1->f0x80_32 & 0x800) != 0) {
                sub_140f7b240(a1);
                sub_140f7a740(a1, 4);
                goto L_b49;
            }
        } else if ((a1->f0x80_32 & 0x1000) != 0) {
            sub_140f7b240(a1);
            sub_140f7a740(a1, 2);
            goto L_b49;
        }
    } else if ((a1->f0x80_32 & 0x40000) != 0) {
        sub_140f7b240(a1);
        v5 = a1->f0x78_8;
        if ((*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x68_64 + 8) + 24) + ((uint64_t)(uint8_t)v5 << 1)) & 0x103) == 0) {
            sub_140f7a730(__noarg, 2) /* likely */;
            __trap("bp");
        }
        v6 = (uint32_t)v5 & 0x8000001f;
        if (v6 > -1) {
            v7 = v6;
        } else {
            v7 = ((uint32_t)(v6 - 1) | 0xffffffe0) + 1;
        }
        a1->f0x74_32 = v7;
        sub_140f7b240(a1);
        goto L_b49;
    }
    if ((a1->f0x80_32 & 0x2000) != 0) {
        a1->f0x74_32 = 0;
        v8 = 3;
        for (;;) {
            v9 = a1->f0x78_8;
            if ((uint8_t)(v9 - 48) <= 7) {
                if (v9 != 47) {
                    v10 = a1->f0x74_32;
                    if (v10 > (-2147483601 - (int32_t)v9) / 8) {
                        sub_140f7a730(__noarg, 2) /* likely */;
                        __trap("bp");
                    }
                    v11 = (void *)a1->f0x10_64;
                    a1->f0x74_32 = (uint32_t)((int32_t)v9 - 48) + ((uint64_t)(uint32_t)v10 << 3);
                    v12 = (void *)a1->f0x0_64;
                    if (v12 == v11) goto continue_b45;
                    if (*(uint8_t *)v12 != 92) {
                        a1->f0x0_64 = (uint64_t)v12 + 1;
                        goto continue_b45;
                    }
                    v13 = v12 + 1;
                    if (v13 == v11) {
                        a1->f0x0_64 = (uint64_t)v12 + 1;
                        goto continue_b45;
                    }
                    v14 = a1->f0x80_32;
                    if ((v14 & 8) == 0) {
                        v15 = *(uint8_t *)v13;
                        if (v15 == 40) {
                            a1->f0x0_64 = (uint64_t)v13 + 1;
                            goto continue_b45;
                        }
                        if (v15 == 41) {
                            a1->f0x0_64 = (uint64_t)v13 + 1;
                            goto continue_b45;
                        }
                    }
                    if ((v14 & 0x10) != 0) {
                        a1->f0x0_64 = (uint64_t)v12 + 1;
                        goto continue_b45;
                    }
                    v16 = *(uint8_t *)v13;
                    if (v16 == 123) {
                        a1->f0x0_64 = (uint64_t)v13 + 1;
                        goto continue_b45;
                    }
                    if (v16 != 125) {
                        a1->f0x0_64 = (uint64_t)v12 + 1;
                        goto continue_b45;
                    }
                    a1->f0x0_64 = (uint64_t)v13 + 1;
                    goto continue_b45;
                }
            }
            if (v8 != 3) break;
            v17 = v9;
            goto L_b54;
        continue_b45:
            sub_140f7b860(a1);
            if (v8 == 1) break;
            v8 = v8 - 1;
        }
        if (a1->f0x74_32 != 0) goto L_b49;
        sub_140f7a730(__noarg, 2) /* likely */;
        __trap("bp");
    }
    v17 = v4;
L_b54:
    v18 = a1->f0x80_32;
    v19 = v17;
    if ((v18 >> 22) & 1) {
        v20 = v19 - 68;
        if (v20 <= 51) {
            switch ((int64_t)(int32_t)v20) {
            case 0: case 15: case 19: case 31: case 32: case 47: case 51:
                return 0;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 48: case 49: case 50:
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v21 = v19 - 34;
        if (v21 > 91) {
            return 0;
        }
        switch ((int64_t)(int32_t)v21) {
        case 0: case 13:
            v22 = v18 >> 24;
            break;
        case 1: case 3: case 4: case 5: case 10: case 11: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 59: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88:
            return 0;
        case 2: case 8: case 12: case 57: case 58: case 60: case 90:
            goto L_140f7932f;
        case 6: case 7: case 9: case 29: case 89: case 91:
            v22 = v18 >> 23;
            break;
        default:
            __unreachable();
        }
        if ((v22 & 1) == 0) {
            return 0;
        }
    }
L_140f7932f:
    a1->f0x74_32 = v19;
    sub_140f7b240(a1);
    return 1;
L_b49:
    v23 = a1->f0x74_32;
    if (v23 > 255) {
        sub_140f7a730(__noarg, 2) /* likely */;
        __trap("bp");
    }
    v24 = (int8_t)v23;
    a1->f0x74_32 = v24;
    return 1;
}
