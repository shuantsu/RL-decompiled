/* sub_140cd6ef0 @ 0x140cd6ef0
 * 2312 bytes, 108 blocks, 566 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd6feb (indirect)
 *   0x140cd7070 sub_141361890
 *   0x140cd70c4 (indirect)
 *   0x140cd70c9 sub_141363470
 *   0x140cd70f2 (indirect)
 *   0x140cd70f7 sub_141363470
 *   0x140cd718c sub_140cd8d40
 *   0x140cd7199 sub_140cd7c10
 *   0x140cd71a1 sub_140c6cb00
 *   0x140cd71d8 sub_140c69e90
 *   0x140cd71fe sub_140cd8030
 *   0x140cd7224 sub_140c69e90
 *   0x140cd7246 sub_140cd8030
 *   0x140cd7277 sub_140cd5f80
 *   0x140cd72ac sub_140cd8680
 *   0x140cd73aa sub_141360d10
 *   0x140cd73b4 sub_14136ce90
 *   0x140cd73c5 sub_1413612d0
 *   0x140cd73f7 sub_141360280
 *   0x140cd7420 sub_140cd85b0
 *   0x140cd764c sub_140cd85b0
 *   0x140cd766f sub_140cd85b0
 *   0x140cd774a sub_141360190
 *   0x140cd7774 sub_140cd85b0
 *   0x140cd77d6 sub_140cc12a0
 *   0x140cd77e5 __security_check_cookie
 * structure: 50 ifs, 2 switches, 5 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b5a40 g_1422b5a40 addr
 *   0x1423a0ff0 g_1423a0ff0 addr|arg
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_140cd6ef0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6a4c0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140cd6ef0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64; /* struct s_140cd6ef0_34 * */
            uint64_t f0x28_64; /* struct s_140cd8030_3 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[23];
            uint8_t f0x17_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_1) == 48, "");

struct s_140cd6ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4353];
    uint8_t f0x1101_8;
    uint8_t _pad_0x1102[62];
    uint64_t f0x1140_64; /* struct s_140cd6ef0_35 * */
    uint8_t _pad_0x1148[16];
    uint64_t f0x1158_64; /* struct s_140cd6ef0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_32) == 4448, "");

struct s_140cd7c10_2; /* likely: accessed elsewhere (types.h) */

struct s_140cd6ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_33) == 16, "");

struct s_140cd6ef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[53];
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_34) == 62, "");

struct s_140c69e90_1; /* likely: accessed elsewhere (types.h) */

struct s_140c69e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd8030_3; /* likely: accessed elsewhere (types.h) */

struct s_140cd6ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd6ef0_36 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_35) == 56, "");

struct s_140cd6ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[82];
    uint16_t f0x64_16;
    uint8_t _pad_0x66[2];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[1];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_36) == 108, "");

struct s_140cd6ef0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140cd6ef0_38 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_37) == 56, "");

struct s_140cd6ef0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[82];
    uint16_t f0x64_16;
    uint8_t _pad_0x66[4];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_38) == 108, "");

struct s_140cd6ef0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_39) == 224, "");

struct s_140cd6ef0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd6ef0_40) == 16, "");

// 0x140cd6ef0 sub_140cd6ef0 (2312 bytes)
// likely: the result (heuristic)
struct s_140c69e90_1 *sub_140cd6ef0(void *a1, struct s_140cd6ef0_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140cd6ef0_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v14, v15, v16, v21, v23, v31, v32, v34, v36, v40, v41, v43, v47, v55,
        v56, v58, v89, v92, v94, v98;
    void *v4, *v7, *v9, *v11, *v19, *v20, *v42, *v45, *v51, *v57, *v59, *v62, *v66, *v69, *v71, *v74,
        *v76, *v80, *v82, *v86, *v88, *v93, *v97;
    struct s_140cd7c10_2 *v5;
    int32_t v8, v13, v24;
    struct s_140cd6ef0_33 *v17;
    uint8_t v18, v39, v46, v52, v61, v65, v96;
    float v22;
    struct s_140cd6ef0_34 *v25, *v27, *v37;
    uint64_t v26, v29, v30, v33, v63, v77, v78, v79, v81, v83, v84, v85, v87, v90;
    bool v28;
    struct s_140c69e90_1 *v35;
    struct s_140cd8030_3 *v38;
    struct s_140cd6ef0_35 *v44, *v68;
    struct s_140cd6ef0_36 *v48, *v73;
    int16_t v49, v54;
    struct s_140cd6ef0_37 *v50;
    struct s_140cd6ef0_38 *v53, *v75;
    struct s_140cd6ef0_40 *v60, *v64, *v95;
    uint128_t v67;
    int8_t v70, v72;
    struct s_140cd6ef0_39 *v91;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint8_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_98[64];

    v1 = (struct s_140cd6ef0_32 *)a9;
    v2 = a2->f0x10_32;
    v3 = *(uint32_u *)a3;
    local_e0 = a7;
    v4 = (void *)a8;
    v5 = (struct s_140cd7c10_2 *)a5;
    local_100 = (uint64_t)a3;
    local_f0 = (uint64_t)v4;
    local_f8 = v2;
    if (((uint8_t)v3 & 0x20) != 0) {
        v6 = v3;
    } else {
        if (v2 <= 11) {
            switch ((int64_t)(int32_t)v2) {
            case 0: case 1:
                v6 = v3;
                goto L_b6;
            case 2:
                if (a2->f0x17_8 == 255) {
                    v6 = v3;
                    goto L_b6;
                }
                break;
            case 3: case 4: case 6: case 7: case 8: case 10:
                break;
            case 5: case 9: case 11:
                v7 = (void *)a2 + 32;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)v7;
                    if (v9 == NULL) goto continue_b16;
                    v10 = (uint32_t)VCALL(v9, 4)(v9) /* likely */ - 3;
                    if (v10 <= 197) {
                        switch ((int64_t)(int32_t)v10) {
                        case 0: case 1: case 51: case 53: case 57: case 197:
                            goto continue_b16;
                        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 52: case 54: case 55: case 56: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196:
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v11 = (void *)local_100;
                    v12 = *(uint32_u *)v11;
                    goto L_b5;
                continue_b16:
                    v13 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v13;
                } while (v8 < 2);
                v6 = *(uint32_u *)local_100;
                goto L_b6;
            default:
                __unreachable();
            }
        }
        v12 = v3;
        v11 = (void *)local_100;
    L_b5:
        v14 = v12 | 0x20;
        *(uint32_u *)v11 = v14;
        v6 = v14;
    L_b6:
        v4 = (void *)local_f0;
    }
    v15 = a6;
    if ((uint8_t)(v6 & 0x28) != 40 && v15 != 0) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)*(uint64_u *)v4;
            v18 = v17->f0xf_8;
            if ((v18 & 1) != 0) {
                v19 = (void *)v17 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v18 & 0xf) * 5) + 1) << 4);
            } else {
                v19 = (void *)&g_1423a0ff0;
            }
            *(uint128_u *)local_d8 = *(uint128_u *)v19;
            *(uint128_u *)local_c8 = *(uint128_u *)(v19 + 16);
            if ((uint8_t)sub_141361890(local_d8, &g_1423a0ff0) == 0) goto continue_140cd707d;
            v20 = (void *)local_100;
            v21 = *(uint32_u *)v20;
            v22 = *(float_u *)&local_d8[12];
            *(uint32_u *)v20 = v21 | 8;
            if (!(1.0f > v22)) goto L_b23;
            *(uint32_u *)v20 = v21 | 0x28;
            goto L_b23;
        continue_140cd707d:
            v23 = v16 + 1;
            v4 = v4 + 16;
            v16 = v23;
        } while (v16 < a6);
    }
    v20 = (void *)local_100;
L_b23:
    v24 = a2->f0x10_32;
    if (v24 == 5 || v24 == 6) {
        if ((uint32_t)(v24 - 5) < 4 || v24 >= 11) {
            v25 = (struct s_140cd6ef0_34 *)a2->f0x20_64;
            v26 = VCALL(v25, 4)(v25, (uint32_t)v24) /* likely */;
            if ((uint32_t)sub_141363470((uint32_t)v26) >= 3) {
                v27 = (struct s_140cd6ef0_34 *)a2->f0x20_64;
                v28 = a2->f0x10_32 == 6;
                v29 = VCALL(v27, 4)(v27) /* likely */;
                if ((uint32_t)sub_141363470((uint32_t)v29) != 4) {
                    v30 = v28 ? (uint32_t)0x4020 : 0x4000;
                } else {
                    v30 = v28 ? (uint32_t)0x5020 : 0x5000;
                }
                v31 = *(uint32_u *)local_100;
                if ((uint8_t)(v31 & 0xc) != 12) {
                    if (((uint8_t)v31 & 8) != 0) {
                        v30 = (uint32_t)v30 + 16;
                    }
                } else {
                    v30 = (uint32_t)v30 + 128;
                }
                if (a4 == 1) {
                    v30 = (uint32_t)v30 + 2;
                } else if (a4 == 2) {
                    v30 = (uint32_t)v30 + 4;
                }
                v32 = ((uint8_t)v31 & 1) == 0 ? (uint32_t)v30 : (uint32_t)(v30 + 1);
                v33 = ((uint8_t)v31 & 0x10) == 0 ? v32 : v32 + 8;
                goto L_b42;
            }
        }
    }
    v33 = (uint32_t)sub_140cd8d40(__noarg, a2->f0x10_32, v20, a4);
L_b42:
    sub_140cd7c10(v1, v33, v5);
    sub_140c6cb00(v1);
    v34 = local_f8;
    v35 = (void *)v1 + 4408;
    if (v34 < 3) {
        local_e8 = a2->f0x14_32;
        sub_140cd5f80(v1, v35, 1, &local_e8, 0, 0);
        v36 = v34;
    } else if ((int32_t)v34 < 5) {
        v36 = v34;
    } else {
        v37 = (struct s_140cd6ef0_34 *)a2->f0x20_64;
        local_108 = a2->f0x18_8;
        sub_140cd8030(v1, sub_140c69e90(local_d8, v35), 1, v37, &local_108, 0);
        if (v34 - 9 > 1) {
            v36 = v34;
        } else {
            v38 = (struct s_140cd8030_3 *)a2->f0x28_64;
            v39 = v37->f0x3d_8;
            local_108 = a2->f0x19_8;
            sub_140cd8030(v1, sub_140c69e90(local_d8, v35), 1, v38, &local_108, v39);
            v36 = local_f8;
        }
    }
    v40 = a6;
    if (v36 == 13 && v40 != 0) {
        v41 = 0;
        v42 = (void *)local_f0;
        do {
            sub_140cd8680(v1, v35, v42, v41);
            v43 = v41 + 1;
            v41 = v43;
            v42 = v42 + 16;
        } while (v41 < v40);
        v36 = local_f8;
    }
    v44 = (struct s_140cd6ef0_35 *)v1->f0x1140_64;
    v45 = (void *)v44->f0x30_64;
    if (*(int8_t *)(v45 + 31) >= 0) {
        v46 = *(uint8_t *)(v45 + 32);
        if (v46 != 0) {
            v47 = v46;
            goto L_b66;
        }
    }
    v48 = (struct s_140cd6ef0_36 *)v44->f0x28_64;
    if ((int16_t)v48->f0x64_16 >= 0) {
        v49 = v48->f0x6a_16;
        if (v49 >= 1) {
            v47 = v49 / (int16_t)(uint16_t)v48->f0x68_8;
            goto L_b66;
        }
    }
    v50 = (struct s_140cd6ef0_37 *)v1->f0x1158_64;
    v51 = (void *)v50->f0x30_64;
    if (*(int8_t *)(v51 + 31) >= 0) {
        v52 = *(uint8_t *)(v51 + 32);
        if (v52 != 0) {
            v47 = v52;
            goto L_b66;
        }
    }
    v53 = (struct s_140cd6ef0_38 *)v50->f0x28_64;
    if ((int16_t)v53->f0x64_16 >= 0) {
        v54 = v53->f0x6a_16;
        if (v54 >= 1) {
            v47 = v54 / (int16_t)(uint16_t)v48->f0x68_8;
            goto L_b66;
        }
    }
    v47 = 0;
L_b66:
    v55 = (v47 >> 1) & 0x7fff;
    if (v40 == 0) {
        v56 = v40;
    } else {
        v57 = (void *)local_f0;
        v58 = 0;
        v56 = v40;
        do {
            v59 = (void *)(*(uint64_u *)(v57 + 8) + 192);
            v60 = *(ptr_u *)*(uint64_u *)v57;
            v61 = v60->f0xf_8;
            v62 = (void *)v60 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v61 & 0xf) * 5) + 1) << 4);
            if ((v61 & 0x10) == 0) {
                sub_141360280(local_d8, v59, v62, local_e0 + 480);
                local_118 = v58;
                local_120 = 0;
                *(uint32_u *)local_128 = 8;
                v63 = (uint64_t)local_d8;
            } else {
                sub_141360d10(local_d8, v62, v59);
                sub_1413612d0(local_98, sub_14136ce90(local_e0), local_d8);
                local_118 = v58;
                local_120 = 0;
                *(uint32_u *)local_128 = 16;
                v63 = (uint64_t)local_98;
            }
            sub_140cd85b0(v1, v35, 5, v63, *(uint64_u *)local_128, local_120, local_118);
            if (v36 != 1) {
                if ((*(uint8_t *)local_100 & 8) != 0) {
                    v64 = *(ptr_u *)*(uint64_u *)v57;
                    v65 = v64->f0xf_8;
                    if ((v65 & 1) != 0) {
                        v66 = (void *)v64 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v65 & 0xf) * 5) + 1) << 4);
                    } else {
                        v66 = (void *)&g_1423a0ff0;
                    }
                    v67 = *(uint128_u *)(v66 + 16);
                    *(uint128_u *)local_d8 = *(uint128_u *)v66;
                    *(uint128_u *)local_c8 = v67;
                    sub_140cd85b0(v1, v35, 1, local_d8, 4, 0, v58);
                    sub_140cd85b0(v1, v35, 0, local_c8, 4, 0, v58);
                }
            } else {
                v68 = (struct s_140cd6ef0_35 *)v1->f0x1140_64;
                v69 = (void *)v68->f0x30_64;
                v70 = *(uint8_t *)(v69 + 4);
                if (v70 < 0) {
                    v71 = *(ptr_u *)(v1->f0x1158_64 + 48);
                    v72 = *(uint8_t *)(v71 + 4);
                    if (v72 < 0) {
                        v73 = (struct s_140cd6ef0_36 *)v68->f0x28_64;
                        if (v73->f0x10_16 != 0) {
                            v74 = (void *)v1 + ((int64_t)(int16_t)v73->f0xc_16 << 2);
                            *(uint64_u *)v74 = 0x3f008081;
                            *(uint32_u *)(v74 + 8) = 0;
                            *(uint32_u *)(v74 + 12) = 0x3f008081;
                        }
                        v75 = *(ptr_u *)(v1->f0x1158_64 + 40);
                        if (v75->f0x10_16 != 0) {
                            v76 = (void *)v1 + ((int64_t)(int16_t)v75->f0xc_16 << 2);
                            *(uint64_u *)v76 = 0x3f008081;
                            *(uint32_u *)(v76 + 8) = 0;
                            *(uint32_u *)(v76 + 12) = 0x3f008081;
                        }
                        v1->f0x1101_8 = 1;
                    } else {
                        v77 = (uint32_t)*(int8_t *)(v71 + 3);
                        v78 = v77 * 10;
                        v79 = v68->f0x28_64 + v78;
                        if (*(uint16_u *)(v79 + 6) != 0) {
                            v80 = (void *)v1 + ((*(uint8_t *)(v79 + 4) * (uint32_t)v72 + (uint64_t)*(int16_u *)(v79 + 2)) << 2);
                            *(uint64_u *)v80 = 0x3f008081;
                            *(uint32_u *)(v80 + 8) = 0;
                            *(uint32_u *)(v80 + 12) = 0x3f008081;
                        }
                        v81 = *(uint64_u *)(v1->f0x1158_64 + 40) + v78;
                        if (*(uint16_u *)(v81 + 6) != 0) {
                            v82 = (void *)v1 + ((*(uint8_t *)(v81 + 4) * (uint32_t)v72 + (uint64_t)*(int16_u *)(v81 + 2)) << 2);
                            *(uint64_u *)v82 = 0x3f008081;
                            *(uint32_u *)(v82 + 8) = 0;
                            *(uint32_u *)(v82 + 12) = 0x3f008081;
                        }
                        *(uint8_t *)((void *)v1 + v77 + 4352) = 1;
                    }
                } else {
                    v83 = (uint32_t)*(int8_t *)(v69 + 3);
                    v84 = v83 * 10;
                    v85 = v68->f0x28_64 + v84;
                    if (*(uint16_u *)(v85 + 6) != 0) {
                        v86 = (void *)v1 + ((*(uint8_t *)(v85 + 4) * (uint32_t)v70 + (uint64_t)*(int16_u *)(v85 + 2)) << 2);
                        *(uint64_u *)v86 = 0x3f008081;
                        *(uint32_u *)(v86 + 8) = 0;
                        *(uint32_u *)(v86 + 12) = 0x3f008081;
                    }
                    v87 = *(uint64_u *)(v1->f0x1158_64 + 40) + v84;
                    if (*(uint16_u *)(v87 + 6) != 0) {
                        v88 = (void *)v1 + ((*(uint8_t *)(v87 + 4) * (uint32_t)v70 + (uint64_t)*(int16_u *)(v87 + 2)) << 2);
                        *(uint64_u *)v88 = 0x3f008081;
                        *(uint32_u *)(v88 + 8) = 0;
                        *(uint32_u *)(v88 + 12) = 0x3f008081;
                    }
                    *(uint8_t *)((void *)v1 + v83 + 4352) = 1;
                }
            }
            if (v55 == 0) goto continue_b101;
            v89 = 1;
            v90 = 0;
            do {
                v91 = *(ptr_u *)(v57 + 8);
                v92 = rol32(v89, 1);
                *(uint32_u *)local_d8 = v91->f0xc0_32;
                *(uint32_u *)&local_d8[4] = v91->f0xc4_32;
                *(uint32_u *)&local_d8[8] = v91->f0xc8_32;
                *(uint32_u *)&local_d8[12] = v91->f0xcc_32;
                *(uint32_u *)local_c8 = v91->f0xd0_32;
                *(uint32_u *)&local_c8[4] = v91->f0xd4_32;
                *(uint32_u *)&local_c8[8] = v91->f0xd8_32;
                v93 = *(ptr_u *)v57;
                v94 = v90 + 1;
                *(uint32_u *)&local_c8[12] = v91->f0xdc_32;
                v95 = *(ptr_u *)v93;
                v96 = v95->f0xf_8;
                if (((uint8_t)v92 & v96) != 0) {
                    v97 = (void *)v95 + (((uint64_t)*(uint8_t *)(g_1423a1240 + ((uint64_t)((uint32_t)v96 & 0xf) * 5 + (int32_t)v94)) + 1) << 4);
                } else {
                    v97 = (void *)&g_1422b5a40;
                }
                sub_141360190(local_d8, v97);
                sub_140cd85b0(v1, v35, 10, local_d8, 8, (uint32_t)(v90 << 1), v58);
                v57 = (void *)local_f0;
                v89 = v92;
                v90 = v94;
            } while (v94 < v55);
            v56 = a6;
        continue_b101:
            v36 = local_f8;
            v57 = v57 + 16;
            v98 = v58 + 1;
            local_f0 = (uint64_t)v57;
            v58 = v98;
        } while (v58 < v56);
    }
    if ((*(uint8_t *)local_100 & 0x40) == 0) {
        sub_140cc12a0(v1, v56);
    }
    return v35;
}
