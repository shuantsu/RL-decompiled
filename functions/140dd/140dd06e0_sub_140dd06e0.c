/* sub_140dd06e0 @ 0x140dd06e0
 * 1810 bytes, 117 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd0708 sub_140dcfc70
 *   0x140dd0755 DefWindowProcW (import)
 *   0x140dd07bf sub_140dc5b40
 *   0x140dd0828 sub_140dc5b40
 *   0x140dd0867 sub_140396550
 *   0x140dd087d sub_140396550
 *   0x140dd089a sub_140396550
 *   0x140dd08bc sub_140396550
 *   0x140dd08c3 sub_1403e5250
 *   0x140dd08e1 DefWindowProcW (import)
 *   0x140dd0979 sub_140555a60
 *   0x140dd0993 sub_140dc5b40
 *   0x140dd09a5 (indirect)
 *   0x140dd09c4 sub_1405563a0
 *   0x140dd0a0a (indirect)
 *   0x140dd0a13 sub_1403de790
 *   0x140dd0a2b sub_140ce8ac0
 *   0x140dd0a86 (indirect)
 *   0x140dd0ae5 (indirect)
 *   0x140dd0b44 IsIconic (import)
 *   0x140dd0b5e ShowWindow (import)
 *   0x140dd0ba8 sub_140dc5b40
 *   0x140dd0bca (indirect)
 *   0x140dd0bd3 sub_1403de790
 *   0x140dd0bf3 sub_140ce8ac0
 *   0x140dd0c4e (indirect)
 *   0x140dd0c74 ImmGetContext (import)
 *   0x140dd0c93 ImmGetCompositionStringW (import)
 *   0x140dd0cad ImmNotifyIME (import)
 *   0x140dd0cbc ImmReleaseContext (import)
 *   0x140dd0d46 (indirect)
 *   0x140dd0d70 sub_140555a60
 *   0x140dd0d89 (indirect)
 *   0x140dd0dbf sub_1405563a0
 *   0x140dd0de7 DefWindowProcW (import)
 * structure: 61 ifs, 3 switches, 1 loops, 29 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e40c38 u"Received WM_POWER suspend"
 *   0x141e40c70 u"Received WM_POWER"
 *   0x141e40c98 u"Received WM_QUERYENDSESSION"
 *   0x141e40cd0 u"Received WM_ENDSESSION"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f68a4 g_1424f68a4 read|write 4
 *   0x1424f69d8 g_1424f69d8 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510690 g_142510690 write 4
 *   0x142510810 g_142510810 read 8
 *   0x142510818 g_142510818 read 4
 *   0x142510c98 g_142510c98 read|write 4
 *   0x142510c9c g_142510c9c read|write 4
 *   0x142510ca0 g_142510ca0 read|write 4
 *   0x142510ca4 g_142510ca4 read|write 4
 * interface:
 *   signature: i64@rax sub_140dd06e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dc6e10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dd06e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* struct s_140dd06e0_32 * */
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[1080];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[56];
    uint32_t f0x53c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_0) == 1344, "");

struct s_140dd06e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_3) == 32, "");

struct s_140dd06e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_32) == 536, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403de790_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd06e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_33) == 392, "");

struct s_140dd06e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140dd06e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_34) == 104, "");

struct s_140dd06e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_35) == 72, "");

struct s_140dd06e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_36) == 392, "");

struct s_140dd06e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140dd06e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_37) == 104, "");

struct s_140dd06e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_38) == 72, "");

struct s_140dd06e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140dd06e0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_39) == 1912, "");

struct s_140dd06e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_40) == 268, "");

struct s_140dd06e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140dd06e0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_41) == 1912, "");

struct s_140dd06e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd06e0_42) == 268, "");

// 0x140dd06e0 sub_140dd06e0 (1810 bytes)
// likely: the result (heuristic)
uint64_t sub_140dd06e0(struct s_140dd06e0_0 *a1, uint32_t a2, uint64_t a3, struct s_140dd06e0_3 *a4)
{
    struct s_140dd06e0_32 *v1;
    uint64_t v2, v4, v7, v12, v13, v21, v23, v33;
    void *v3, *v5, *v15, *v19, *v28, *v32;
    uint32_t v6, v8, v9, v10, v11, v14, v20, v22, v24, v25, v26;
    struct s_140dd06e0_33 *v16;
    struct s_140dd06e0_34 *v17;
    struct s_140dd06e0_35 *v18;
    struct s_140396550_0 *v27;
    struct s_140dd06e0_36 *v29;
    struct s_140dd06e0_37 *v30;
    struct s_140dd06e0_38 *v31;
    uint32_t local_38;
    uint8_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if (a1->f0x53c_32 != 0) {
        sub_140dcfc70(a1);
    }
    v1 = (struct s_140dd06e0_32 *)a1->f0xb8_64;
    if (v1->f0x210_32 == 0) {
        v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
        return v2;
    }
    v3 = *(ptr_u *)&g_142510810;
    v4 = (uint64_t)v3 + ((int64_t)*(int32_u *)&g_142510818 << 3);
    if ((uint64_t)v3 >= v4) {
        v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
        return v2;
    }
    v5 = v3;
    while (*(uint64_u *)v5 != (uint64_t)a1) {
        v5 = v5 + 8;
        if ((uint64_t)v5 >= v4) {
            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            return v2;
        }
    }
    if ((uint32_t)(((uint64_t)v5 - (uint64_t)v3) >> 3) == -1) {
        v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
        return v2;
    }
    if (a2 > 256) {
        if (a2 > 512) {
            v6 = a2 - 513;
            if (v6 > 176) {
            L_b115:
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            L_b16:
                return v2;
            }
            switch ((uint64_t)v6) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12:
                goto L_140dd0b9a;
            case 9:
                goto L_140dd081a;
            case 13: case 14: case 15: case 16: case 17: case 18: case 21: case 22: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 130: case 131: case 132: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175:
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            case 19: case 20: case 48: case 49:
                goto L_b47;
            case 23:
                if (a3 == 0) {
                    return 0x424d5144;
                }
                if (a3 == 1) {
                    return 0x424d5144;
                }
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            case 24:
                v1->f0x214_32 = 1;
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            case 128:
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            case 129: case 133: case 143:
                v7 = 0x140000000;
                goto L_b85;
            case 176:
                if (*(uint32_u *)&g_1423c1728 == 0) {
                    v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                    return v2;
                }
                v8 = *(uint32_u *)&g_142510c9c;
                if (((uint8_t)v8 & 2) == 0) {
                    v9 = *(uint32_u *)&g_1424f68a0;
                    *(uint32_u *)&g_142510c9c = v8 | 2;
                    if (v9 == 0) {
                        v10 = 0;
                        *(uint32_u *)&g_142510ca0 = v10;
                    } else {
                        if (*(uint32_u *)&g_1424f68a4 != 0) {
                            v11 = 1;
                        } else {
                            v11 = 0;
                        }
                        *(uint32_u *)&g_142510ca0 = v11;
                    }
                }
                if (a3 == 7) {
                    *(uint32_u *)&g_142510ca4 = (uint32_t)VCALL(&a1->f0x8_64, 20)((void *)a1 + 8, v3, 0x140000000) /* likely */;
                    v12 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 264;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | 0x20;
                    if (*(uint32_u *)&g_1424f68a0 != 0) {
                        *(uint32_u *)&g_142510ca0 = *(uint32_u *)&g_1424f68a4;
                        sub_1405563a0();
                        *(uint32_u *)&g_1424f68a4 = 0;
                    }
                    v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                    return v2;
                }
                if (a3 != 8) {
                    v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                    return v2;
                }
                VCALL(&a1->f0x8_64, 15)((void *)a1 + 8, *(uint32_u *)&g_142510ca4, 0x140000000) /* likely */;
                v13 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 264;
                *(uint32_u *)v13 = *(uint32_u *)v13 & 0xffffffdf;
                if (*(uint32_u *)&g_1424f68a0 == 0 && *(uint32_u *)&g_142510ca0 != 0) {
                    sub_140555a60();
                    *(uint32_u *)&g_1424f68a4 = 1;
                }
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            default:
                __unreachable();
            }
        } else {
            if (a2 == 512) goto L_b47;
            v14 = a2 - 257;
            if (v14 > 17) {
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            }
            switch ((uint64_t)v14) {
            case 0: case 3: case 4:
                goto L_140dd081a;
            case 1: case 5:
                goto L_140dd0b9a;
            case 2: case 6: case 7: case 8: case 9: case 10: case 11: case 15: case 16:
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            case 12: case 13:
                v7 = 0x140000000;
                goto L_b85;
            case 14:
                v15 = (void *)a1->f0x50_64;
                v16 = (struct s_140dd06e0_33 *)sub_1403de790(VCALL(v15, 29)(v15, v3, 0x140000000) /* likely */);
                if (v16 != NULL) {
                    if (v16->f0x180_64 != 0) {
                        v17 = (struct s_140dd06e0_34 *)sub_140ce8ac0(__noarg, 0);
                        if (v17 != NULL) {
                            v18 = (struct s_140dd06e0_35 *)v17->f0x60_64;
                            if (v18 != NULL) {
                                v19 = (void *)v18->f0x40_64;
                                if (v19 != NULL) {
                                    local_18 = a1->f0xc0_64;
                                    local_30 = 0;
                                    local_34 = 0;
                                    local_38 = 27;
                                    local_2c = a2;
                                    local_28 = a3;
                                    local_20 = (uint64_t)a4;
                                    local_10 = 1;
                                    if (((uint8_t)VCALL(v19, 35)(v19, &local_38) /* likely */ & 2) != 0) {
                                        return 0;
                                    }
                                    v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                                    return v2;
                                }
                            }
                        }
                    }
                }
                if (((uint64_t)a4 >> 11) & 1) {
                    return 0;
                }
                if (((uint8_t)(uint64_t)a4 & 8) != 0) {
                    return 0;
                }
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            case 17:
                v20 = (uint32_t)a3 & 0xfff0;
                if (v20 > 0xf100) {
                    if (v20 == 0xf120) {
                        if ((uint32_t)IsIconic(a1->f0xc0_64, v3, 0x140000000) /* likely */ == 0) {
                            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                            return v2;
                        }
                        ShowWindow(a1->f0xc0_64, 9) /* likely */;
                        return 0;
                    }
                    if ((v20 == 0xf140 || v20 == 0xf170) && *(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e18 == 0) {
                        return 1;
                    }
                    v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                    return v2;
                }
                if (v20 != 0xf100 && v20 != 0xf000 && v20 != 0xf010 && v20 != 0xf030) {
                    v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                    return v2;
                }
                v21 = 0x140000000;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        if (a2 == 256) goto L_140dd081a;
        v22 = a2 - 2;
        if (v22 > 133) {
            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            return v2;
        }
        v3 = (void *)((uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)((uint64_t)v22 + 0x140dd0e34) << 2) + 0x140dd0df4) + 0x140000000);
        switch ((uint64_t)v22) {
        case 0:
            a1->f0xc0_64 = 0;
            return 0;
        case 1: case 2: case 7: case 8: case 9: case 10: case 11: case 12: case 16: case 17: case 19: case 21: case 22: case 23: case 24: case 25: case 27: case 28: case 29: case 32: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 125: case 126: case 127: case 128: case 129: case 131: case 132:
            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            return v2;
        case 3: case 4:
            if (a2 != 6) goto L_b47;
            if ((uint16_t)a3 == 1) {
                v23 = 1;
            } else if ((uint16_t)a3 != 2) {
                v23 = 0;
            } else {
                v23 = 1;
            }
            if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1423c1724 != 0) goto L_b47;
            v24 = *(uint32_u *)&g_142510c9c;
            v25 = *(uint32_u *)&g_1424f68a0;
            if (((uint8_t)v24 & 1) != 0) {
                v26 = *(uint32_u *)&g_142510c98;
            } else {
                *(uint32_u *)&g_142510c9c = v24 | 1;
                if (v25 == 0) {
                    v26 = 0;
                    *(uint32_u *)&g_142510c98 = v26;
                } else {
                    if (*(uint32_u *)&g_1424f68a4 != 0) {
                        v26 = 1;
                    } else {
                        v26 = 0;
                    }
                    *(uint32_u *)&g_142510c98 = v26;
                }
            }
            if (*(uint32_u *)&g_1424f69d8 != 0) goto L_b47;
            if ((uint32_t)v23 == 0) {
                if ((uint32_t)VCALL(&a1->f0x8_64, 28)((void *)a1 + 8, v23, 0x140000000) /* likely */ == 0 || *(uint32_u *)&g_1424f68a0 == 0) goto L_b47;
                *(uint32_u *)&g_142510c98 = *(uint32_u *)&g_1424f68a4;
                sub_1405563a0();
                *(uint32_u *)&g_1424f68a4 = 0;
                goto L_b47;
            }
            if (v25 != 0 || v26 == 0) goto L_b47;
            *(uint32_u *)&g_1424f68a4 = 1;
            sub_140555a60();
            goto L_b47;
        case 5: case 6: case 14:
            goto L_140dd0b9a;
        case 13: case 30:
            sub_140dc5b40(v1, a1, a2, a3, a4);
            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            return v2;
        case 15:
            sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Received WM_QUERYENDSESSION") /* likely */;
            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            return v2;
        case 18:
            return 1;
        case 20:
            if (a3 == 0) {
                v2 = DefWindowProcW(a1->f0xc0_64, a2, 0) /* likely */;
                return v2;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Received WM_ENDSESSION") /* likely */;
            sub_1403e5250(0);
            return 1;
        case 26:
            *(uint32_u *)&g_142510690 = a3 == 1;
            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            return v2;
        case 31:
            if ((uint16_t)(uint64_t)a4 == 1) goto L_140dd081a;
            a1->f0x500_32 = 1;
            goto L_140dd081a;
        case 34:
            a4->f0x18_32 = 160;
            a4->f0x1c_32 = 120;
            v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
            return v2;
        case 70:
            v27 = *(ptr_u *)&g_1422b1420;
            if (a3 != 1) {
                sub_140396550(v27, 760, u"Received WM_POWER") /* likely */;
                v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
                return v2;
            }
            sub_140396550(v27, 760, u"Received WM_POWER suspend") /* likely */;
            return 0xffffffff;
        case 79:
            v7 = 0x140000000;
            goto L_b85;
        case 124:
            return 0;
        case 130:
            v21 = 0x140000000;
            break;
        case 133:
            return 4;
        default:
            __unreachable();
        }
    }
    if ((uint32_t)VCALL(&a1->f0x8_64, 28)((void *)a1 + 8, v3, v21) /* likely */ != 0) {
        return 1;
    }
    v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
    return v2;
L_b85:
    v28 = (void *)a1->f0x50_64;
    if (v28 == NULL) {
        v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
        return v2;
    }
    v29 = (struct s_140dd06e0_36 *)sub_1403de790(VCALL(v28, 29)(v28, v3, v7) /* likely */);
    if (v29 == NULL) {
        v2 = DefWindowProcW(a1->f0xc0_64, a2) /* likely */;
        return v2;
    }
    if (v29->f0x180_64 == 0) goto L_b115;
    v30 = (struct s_140dd06e0_37 *)sub_140ce8ac0(__noarg, 0);
    if (v30 != NULL) {
        v31 = (struct s_140dd06e0_38 *)v30->f0x60_64;
        if (v31 != NULL) {
            v32 = (void *)v31->f0x40_64;
            if (v32 != NULL) {
                local_18 = a1->f0xc0_64;
                local_30 = 0;
                local_34 = 0;
                local_38 = 27;
                local_2c = a2;
                local_28 = a3;
                local_20 = (uint64_t)a4;
                local_10 = 1;
                if (((uint8_t)VCALL(v32, 35)(v32, &local_38) /* likely */ & 2) == 0) goto L_b115;
                v2 = 0;
                goto L_b16;
            }
        }
    }
    if (a2 != 269) goto L_b115;
    v33 = ImmGetContext(a1->f0xc0_64) /* likely */;
    if (v33 == 0) goto L_b115;
    if ((int32_t)ImmGetCompositionStringW(v33, 8, 0, 0) /* likely */ >= 1) {
        ImmNotifyIME(v33, 21, 4, 0) /* likely */;
    }
    ImmReleaseContext(a1->f0xc0_64, v33) /* likely */;
    goto L_b115;
L_b47:
    sub_140dc5b40(a1->f0xb8_64, a1, a2, a3, a4);
    goto L_b115;
L_140dd081a:
    sub_140dc5b40(v1, a1, a2, a3, a4);
    v2 = 1;
    goto L_b16;
L_140dd0b9a:
    sub_140dc5b40(v1, a1, a2, a3, a4);
    v2 = 0;
    goto L_b16;
}
