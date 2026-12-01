/* sub_1411ad100 @ 0x1411ad100
 * 1647 bytes, 127 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ad11f __chkstk
 *   0x1411ad204 sub_1411a6d00
 *   0x1411ad26f sub_1411ffff0
 *   0x1411ad28c sub_14119d490
 *   0x1411ad2a4 sub_14119d490
 *   0x1411ad367 sub_1411adff0
 *   0x1411ad3b0 sub_1411acff0
 *   0x1411ad403 sub_1411aaa40
 *   0x1411ad41a sub_1411ada50
 *   0x1411ad44a sub_1411ec540
 *   0x1411ad465 sub_1411ec790
 *   0x1411ad473 sub_1411ada50
 *   0x1411ad481 sub_1411ec540
 *   0x1411ad4ea sub_1411ec540
 *   0x1411ad505 sub_1411ec790
 *   0x1411ad50d sub_141200540
 *   0x1411ad524 sub_1411fb330
 *   0x1411ad533 sub_1411ad980
 *   0x1411ad53f sub_1411adc70
 *   0x1411ad555 sub_1411ad800
 *   0x1411ad563 sub_1411ec540
 *   0x1411ad5a3 sub_1411fb330
 *   0x1411ad5be sub_1411fb330
 *   0x1411ad5d9 sub_1411fb330
 *   0x1411ad638 sub_1411ec540
 *   0x1411ad652 sub_1405eced0
 *   0x1411ad660 sub_1411ec540
 *   0x1411ad675 sub_1411ec790
 *   0x1411ad680 sub_1411ffb00
 *   0x1411ad68e sub_1411ec540
 *   0x1411ad6a6 sub_1411ec540
 *   0x1411ad6b6 sub_1411ec790
 *   0x1411ad6c1 sub_1411ab240
 *   0x1411ad6d0 sub_1411ec540
 *   0x1411ad708 sub_14119d490
 *   0x1411ad71c sub_14119d490
 * structure: 67 ifs, 1 switches, 6 loops, 23 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 *   0x141f592c0 "DSA"
 *   0x141f5a190 "EC"
 * interface:
 *   signature: i32@rax sub_1411ad100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ad100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ad100_35 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[700];
    uint64_t f0x2f8_64; /* pointer */
    uint64_t f0x300_64;
    uint64_t f0x308_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x310[128];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[1264];
    uint64_t f0x890_64; /* struct s_1411ad100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad100_0) == 2200, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ad100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ad100_33 * */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[376];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad100_32) == 424, "");

struct s_1411ad100_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ffff0_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad100_33) == 24, "");

struct s_1411ffff0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ad100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad100_34) == 24, "");

struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ad100_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ad100_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad100_35) == 200, "");

struct s_1411ad100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad100_36) == 97, "");

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e7f40_0; /* likely: accessed elsewhere (types.h) */

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fab20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

// 0x1411ad100 sub_1411ad100 (1647 bytes)
// likely: the result (heuristic)
int32_t sub_1411ad100(struct s_1411ad100_0 *a1, uint64_t a2, struct s_1411fb330_0 *a3, struct s_1411ec790_0 *a4, uint32_t a5)
{
    struct s_1411ad100_32 *v1;
    int32_t v2, v21, v24, v32, v40, v42;
    uint32_t v3, v4, v6, v7, v11, v12, v13, v14, v22, v23, v26, v27, v28, v29, v33, v39, v41, v43, v45;
    int64_t v5;
    struct s_1411ffff0_1 *v8;
    struct s_1411ad100_33 *v9;
    uint64_t v10, v16, v17, v31, v34, v36;
    void *v15, *v35, *v44;
    struct s_1411ad100_34 *v18;
    struct s_1411fb1c0_0 *v19;
    struct s_1411ad100_35 *v20;
    struct s_1405eced0_0 *v25;
    struct s_1411fab20_0 *v30;
    struct s_1411ec790_0 *v37;
    struct s_1411ffb00_0 *v38;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_1411ad100_32 *)a1->f0x890_64;
    v2 = a5;
    v3 = v1->f0x1c_32;
    v4 = v3 & 0x30000;
    if (v2 == -1) {
        if (a2 == 0 || a3 == NULL) {
            return 0;
        }
        if (sub_1411a6d00(a3, &local_40) == 0) {
            return 0;
        }
        v5 = (int32_t)local_40;
        v6 = v1->f0x1c_32 & 0x30001;
        a5 = 1;
        local_48 = (uint64_t)a1 + ((v5 + 238) << 2);
        v7 = v6 == 0 ? (uint32_t)80 : 1776;
        v8 = (struct s_1411ffff0_1 *)shadow_1;
    } else {
        if (v2 != -2) {
            v5 = v2;
            v9 = (void *)v1 + ((v2 + (((int64_t)v2 + 1) << 2)) << 3);
        } else {
            v9 = (struct s_1411ad100_33 *)v1->f0x0_64;
            v5 = (int64_t)((uint64_t)v9 - (uint64_t)v1 - 32) / 40;
        }
        a5 = v3 & 0x30001;
        v10 = v9->f0x8_64;
        local_48 = (uint64_t)a1 + (((int64_t)(int32_t)v5 + 238) << 2);
        v8 = (struct s_1411ffff0_1 *)v9->f0x0_64;
        a4 = (struct s_1411ec790_0 *)v9->f0x10_64;
        shadow_1 = (uint64_t)v8;
        shadow_2 = v10;
        if (v8 == NULL) {
            v11 = 0;
            v7 = 0;
            goto L_b117;
        }
        if (v10 == 0) {
            v11 = 0;
            v7 = 0;
            goto L_b117;
        }
        v7 = 0;
    }
    if (v4 == 0) {
        v11 = 0;
    } else {
        v12 = v7 == 0 ? v7 : v7 | 0x800;
        if ((uint32_t)sub_1411ffff0(0, v8, a4, v4) != 0) {
            if (v12 == 0) {
                v11 = 0;
                v7 = v12;
                goto L_b117;
            }
            v7 = v12;
            v11 = 0;
        } else {
            v7 = v12;
            v11 = 2048;
        }
    }
    if (((uint32_t)sub_14119d490(a1) & 0xffffff00) == 768) {
        if ((int32_t)sub_14119d490(a1) >= 771 && a5 != 0) {
            if (a1->f0x398_64 != 0) {
                v13 = 0;
            } else if (a1->f0x390_64 != 0) {
                v13 = 0;
            } else if ((uint32_t)v5 > 6) {
                v13 = 0xffffffff;
            } else {
                switch ((int64_t)(int32_t)v5) {
                case 0:
                    v14 = 6;
                    v13 = 65;
                    break;
                case 1:
                    v13 = 0xffffffff;
                    goto L_b42;
                case 2:
                    v14 = 116;
                    v13 = 113;
                    break;
                case 3:
                    v14 = 408;
                    v13 = 416;
                    break;
                case 4:
                    v14 = 811;
                    v13 = 807;
                    break;
                case 5:
                    v14 = 979;
                    v13 = 985;
                    break;
                case 6:
                    v14 = 980;
                    v13 = 986;
                    break;
                default:
                    __unreachable();
                }
                v15 = (void *)v1->f0x198_64;
                if (v15 != NULL) {
                    v16 = v1->f0x1a0_64;
                    if (v16 == 0) {
                        v17 = 0;
                    } else {
                        v17 = 0;
                        do {
                            v18 = (struct s_1411ad100_34 *)sub_1411adff0(a1, *(uint16_u *)v15);
                            if (v18 != NULL && v18->f0xc_32 == 64 && v18->f0x14_32 == v14) break;
                            v17 = v17 + 1;
                            v15 = v15 + 2;
                        } while (v17 < v16);
                    }
                    if (v17 == v16) {
                        if (v7 == 0) goto L_b117;
                        v19 = (struct s_1411fb1c0_0 *)shadow_2;
                        goto L_b38;
                    }
                }
            }
        L_b42:
            v20 = (struct s_1411ad100_35 *)a1->f0x8_64;
            if ((*(uint8_t *)(v20->f0xc0_64 + 96) & 8) == 0) {
                v21 = v20->f0x0_32;
                if (v21 >= 772 && v21 != 65536) {
                    v19 = (struct s_1411fb1c0_0 *)shadow_2;
                    if (sub_1411aaa40(a1, shadow_1, v19) == 0) goto L_b52;
                    v11 = v11 | 0x10;
                    goto L_b52;
                }
            }
            if ((uint32_t)sub_1411ada50(a1, shadow_1, v13) != 0) {
                v19 = (struct s_1411fb1c0_0 *)shadow_2;
                v11 = v11 | 0x10;
            } else {
                if (v7 == 0) goto L_b117;
                v19 = (struct s_1411fb1c0_0 *)shadow_2;
            }
        L_b52:
            v22 = v11 | 0x20;
            if ((int32_t)sub_1411ec540(a4) < 1) {
                v11 = v22;
                goto L_b38;
            }
            v23 = 0;
            for (;;) {
                if ((uint32_t)sub_1411ada50(a1, sub_1411ec790(a4, v23), v13) == 0) break;
                v24 = v23 + 1;
                if (v24 >= (int32_t)sub_1411ec540(a4)) {
                    v11 = v22;
                    goto L_b38;
                }
                v23 = v24;
            }
            if (v7 == 0) {
                v11 = v22;
                goto L_b117;
            }
            v11 = v22 & 0xffffffdf;
            goto L_b38;
        }
    }
    v19 = (struct s_1411fb1c0_0 *)shadow_2;
    if (v7 != 0) {
        v11 = v11 | 0x30;
    }
L_b38:
    v25 = (struct s_1405eced0_0 *)shadow_1;
    if ((uint32_t)sub_1411acff0(a1, v25, 1) == 0) {
        if (v7 == 0) goto L_b117;
    } else {
        v11 = v11 | 0x40;
    }
    v26 = a5;
    if (a1->f0x38_32 != 0) {
        if (v26 == 0) {
            v27 = v26;
        } else {
            v28 = v11 | 0x80;
            if ((int32_t)sub_1411ec540(a4) < 1) {
                v11 = v28;
            } else {
                v29 = 0;
                for (;;) {
                    v30 = (struct s_1411fab20_0 *)sub_141200540(sub_1411ec790(a4, v29));
                    if (v30 != NULL) {
                        if ((uint32_t)sub_1411fb330(v30, "EC") == 0) goto continue_b71;
                        if ((uint32_t)sub_1411ad980(a1, v30) != 0) {
                            v31 = sub_1411adc70(v30);
                            if ((uint32_t)sub_1411ad800(a1, (uint16_t)v31, a1->f0x38_32 == 0) != 0) goto continue_b71;
                        }
                    }
                    if (v7 == 0) {
                        v11 = v28;
                        goto L_b117;
                    }
                    v11 = v28 & 0xffffff7f;
                    break;
                continue_b71:
                    v32 = v29 + 1;
                    if (v32 >= (int32_t)sub_1411ec540(a4)) {
                        v11 = v28;
                        break;
                    }
                    v29 = v32;
                }
                v25 = (struct s_1405eced0_0 *)shadow_1;
            }
            v27 = a5;
        }
    } else {
        v27 = v26;
        v11 = v11 | 0x80;
    }
    if (a1->f0x38_32 != 0 || v27 == 0) {
        v11 = v11 | 0x600;
        if (v7 == 0) {
            v11 = v11 | 1;
            goto L_b117;
        }
    } else {
        if ((uint32_t)sub_1411fb330(v19, "RSA") == 0) {
            if ((uint32_t)sub_1411fb330(v19, "DSA") == 0) {
                if ((uint32_t)sub_1411fb330(v19, "EC") == 0) {
                    v11 = v11 | 0x400;
                    goto L_b95;
                }
                v33 = 64;
            } else {
                v33 = 2;
            }
        } else {
            v33 = 1;
        }
        v34 = a1->f0x300_64;
        v35 = (void *)a1->f0x2f8_64;
        if (v34 != 0) {
            v36 = 0;
            while (*(uint8_t *)v35 != v33) {
                v36 = v36 + 1;
                if (v36 >= v34) goto L_b91;
                v35 = v35 + 1;
            }
            v11 = v11 | 0x400;
        }
    L_b91:
        if (!((v11 >> 10) & 1)) {
            if (v7 == 0) goto L_b117;
        }
    L_b95:
        v37 = (struct s_1411ec790_0 *)a1->f0x308_64;
        if ((uint32_t)sub_1411ec540(v37) == 0) {
            v11 = v11 | 0x200;
        }
        if (!((v11 >> 9) & 1)) {
            v38 = (struct s_1411ffb00_0 *)sub_1405eced0(v25);
            if ((int32_t)sub_1411ec540(v37) >= 1) {
                v39 = 0;
                for (;;) {
                    if ((uint32_t)sub_1411ffb00(v38, sub_1411ec790(v37, v39)) == 0) break;
                    v40 = v39 + 1;
                    if (v40 >= (int32_t)sub_1411ec540(v37)) goto L_b104;
                    v39 = v40;
                }
                v11 = v11 | 0x200;
            }
        L_b104:
            if (!((v11 >> 9) & 1)) {
                if ((int32_t)sub_1411ec540(a4) >= 1) {
                    v41 = 0;
                    for (;;) {
                        if ((uint32_t)sub_1411ab240(v37, sub_1411ec790(a4, v41)) != 0) break;
                        v42 = v41 + 1;
                        if (v42 >= (int32_t)sub_1411ec540(a4)) goto L_b111;
                        v41 = v42;
                    }
                    v11 = v11 | 0x200;
                }
            }
        }
    L_b111:
        if (v7 == 0) {
            if (!((v11 >> 9) & 1)) goto L_b117;
            v11 = v11 | 1;
            goto L_b117;
        }
    }
    if ((v7 & v11) == v7) {
        v11 = v11 | 1;
    }
L_b117:
    if (((uint32_t)sub_14119d490(a1) & 0xffffff00) != 768) {
        v43 = 258;
        v44 = (void *)local_48;
    } else if ((int32_t)sub_14119d490(a1) < 771) {
        v43 = 258;
        v44 = (void *)local_48;
    } else {
        v44 = (void *)local_48;
        v43 = *(uint32_u *)v44 & 0x102;
    }
    v45 = v43 | v11;
    if (v7 != 0) {
        return v45;
    }
    if (((uint8_t)v45 & 1) == 0) {
        *(uint32_u *)v44 = *(uint32_u *)v44 & 0x102;
        return 0;
    }
    *(uint32_u *)v44 = v45;
    return v45;
}
