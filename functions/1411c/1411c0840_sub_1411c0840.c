/* sub_1411c0840 @ 0x1411c0840
 * 1022 bytes, 68 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c0855 __chkstk
 *   0x1411c08ab sub_1411ec540
 *   0x1411c08b9 sub_1411ec790
 *   0x1411c08ca sub_1411ec540
 *   0x1411c08e5 sub_1411ec790
 *   0x1411c0996 sub_1411ec4b0
 *   0x1411c09ad sub_1411ec620
 *   0x1411c09c5 sub_1411ec790
 *   0x1411c09d9 sub_1411ec620
 *   0x1411c09eb sub_1411ec790
 *   0x1411c09ff sub_1411ec620
 *   0x1411c0a20 sub_1411ae2f0
 *   0x1411c0a28 sub_14119ea30
 *   0x1411c0a37 sub_1411ec540
 *   0x1411c0a55 sub_1411ec790
 *   0x1411c0b50 sub_1411ad790
 *   0x1411c0b63 sub_1411ec200
 *   0x1411c0b86 sub_1411a7280
 *   0x1411c0bb7 sub_1411ec790
 *   0x1411c0bc6 sub_1411ec790
 *   0x1411c0be0 sub_1411a5750
 *   0x1411c0bef sub_1411f3bf0
 *   0x1411c0c09 sub_1411ec540
 *   0x1411c0c1e sub_1411ec2e0
 * structure: 37 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de50 "SHA2-256"
 * interface:
 *   signature: i64@rax sub_1411c0840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c0840_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411c0840_35 * */
    uint8_t _pad_0x10[972];
    uint32_t f0x3dc_32;
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[200];
    uint8_t f0x4ac_8;
    uint8_t _pad_0x4ad[995];
    uint64_t f0x890_64; /* struct s_1411c0840_32 * */
    uint8_t _pad_0x898[240];
    uint64_t f0x988_64;
    uint8_t _pad_0x990[16];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[56];
    uint64_t f0x9e0_64;
    uint8_t _pad_0x9e8[596];
    uint32_t f0xc3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_0) == 3136, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c0840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_32) == 32, "");

struct s_1411c0840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_33) == 40, "");

struct s_1411c0840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_34) == 40, "");

struct s_1411c0840_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c0840_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_35) == 200, "");

struct s_1411c0840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_36) == 97, "");

struct s_1411c0840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_37) == 40, "");

struct s_1411c0840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_38) == 40, "");

struct s_1411c0840_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_39) == 68, "");

struct s_1411c0840_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0840_40) == 72, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c0840 sub_1411c0840 (1022 bytes)
// likely: the result (heuristic)
void *sub_1411c0840(struct s_1411c0840_0 *a1, struct s_1411ec200_0 *a2, struct s_1411ec200_0 *a3)
{
    struct s_1411ec200_0 *v1;
    uint32_t v2, v4, v8, v11, v20, v23, v24, v25, v33, v34;
    uint64_t v3, v14, v17, v18, v21, v36, v37;
    struct s_1411c0840_34 *v5;
    int32_t v6, v7, v10, v13, v16, v28, v29, v30, v31, v32, v39;
    struct s_1411c0840_37 *v9;
    struct s_1411c0840_38 *v12;
    struct s_1411c0840_35 *v15, *v27;
    int64_t v19;
    struct s_1411c0840_39 *v22, *v38;
    struct s_1411c0840_40 *v26;
    bool v35;
    uint64_t local_48;

    __chkstk();
    if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) != 0) {
        v1 = NULL;
    } else {
        v2 = a1->f0x9e0_64;
        if ((v2 >> 22) & 1) {
            if ((v2 >> 21) & 1) {
                if ((int32_t)sub_1411ec540(a2) < 1) {
                    v1 = NULL;
                } else if (*(uint32_u *)(sub_1411ec790(a2, 0) + 36) != 0x80000) {
                    v1 = NULL;
                } else {
                    v3 = sub_1411ec540(a3);
                    if ((int32_t)v3 < 1) {
                        v1 = NULL;
                    } else {
                        v4 = 0;
                        for (;;) {
                            v5 = (struct s_1411c0840_34 *)sub_1411ec790(a3, v4);
                            if (v5->f0x24_32 == 0x80000) break;
                            v6 = v4 + 1;
                            if (v6 >= (int32_t)v3) {
                                v1 = NULL;
                                goto L_b10;
                            }
                            v4 = v6;
                        }
                        v1 = (struct s_1411ec200_0 *)sub_1411ec4b0(0, (uint32_t)v3);
                        if (v1 != NULL) {
                            sub_1411ec620(v1, v5);
                            v7 = v4 + 1;
                            v8 = v7;
                            while ((int32_t)v8 < (int32_t)v3) {
                                v9 = (struct s_1411c0840_37 *)sub_1411ec790(a3, v8);
                                if (v9->f0x24_32 == 0x80000) {
                                    sub_1411ec620(v1, v9);
                                }
                                v10 = v8 + 1;
                                v8 = v10;
                            }
                            v11 = 0;
                            do {
                                v12 = (struct s_1411c0840_38 *)sub_1411ec790(a3, v11);
                                if (v12->f0x24_32 != 0x80000) {
                                    sub_1411ec620(v1, v12);
                                }
                                v13 = v11 + 1;
                                v11 = v13;
                            } while ((int32_t)v11 < (int32_t)v3);
                            a3 = v1;
                        }
                    }
                }
            } else {
                v1 = NULL;
            }
        } else {
            v1 = NULL;
            v14 = (uint64_t)a2;
            a2 = a3;
            a3 = (struct s_1411ec200_0 *)v14;
        }
    }
L_b10:
    v15 = (struct s_1411c0840_35 *)a1->f0x8_64;
    if ((*(uint8_t *)(v15->f0xc0_64 + 96) & 8) == 0) {
        v16 = v15->f0x0_32;
        if (v16 >= 772 && v16 != 65536) {
            local_48 = 0;
            if (a1->f0x988_64 == 0) {
                v17 = 0;
                goto L_b33;
            }
            v18 = 0;
            v19 = 0;
            v20 = 0;
            do {
                if (v18 > 8) goto continue_1411c096b;
                v21 = v19 + a1->f0x890_64;
                if (*(uint64_u *)(v21 + 32) != 0 && *(uint64_u *)(v21 + 40) != 0) break;
            continue_1411c096b:
                v20 = v20 + 1;
                v19 = v19 + 40;
                v18 = v18 + 1;
            } while (v19 < 360);
            v17 = v20 == 9;
            local_48 = v17;
            goto L_b33;
        }
    }
    sub_1411ae2f0(a1);
    sub_14119ea30(a1);
    local_48 = 0;
    v17 = 0;
L_b33:
    if ((int32_t)sub_1411ec540(a3) < 1) {
        v22 = NULL;
        sub_1411ec2e0(v1);
        return (void *)v22;
    }
    v23 = 0;
    v22 = NULL;
    v24 = 0;
    v25 = 0;
    for (;;) {
        v26 = (struct s_1411c0840_40 *)sub_1411ec790(a3, v23);
        v27 = (struct s_1411c0840_35 *)a1->f0x8_64;
        v28 = a1->f0x0_32;
        if ((*(uint8_t *)(v27->f0xc0_64 + 96) & 8) != 0) {
            v29 = v26->f0x34_32;
            v30 = v28 == 256 ? 65280 : v28;
            if (v30 > (v29 == 256 ? 65280 : v29) || (v31 = v26->f0x38_32, v30 < (v31 == 256 ? 65280 : v31))) goto continue_b63;
        } else {
            if (v28 < (int32_t)v26->f0x2c_32 || v28 > (int32_t)v26->f0x30_32) goto continue_b63;
            v32 = v27->f0x0_32;
            if (v32 >= 772 && v32 != 65536) goto L_b52;
        }
        v33 = a1->f0x3e0_32;
        v34 = a1->f0x3dc_32;
        v24 = v26->f0x1c_32;
        v35 = (a1->f0xc3c_32 & 0x20) == 0;
        v25 = v26->f0x20_32;
        if ((v24 & 0x1c8) != 0 && a1->f0x988_64 == 0) goto continue_b63;
        if ((v24 & (v35 ? v34 : v34 | 0x20)) == 0 || (v25 & (v35 ? v33 : v33 | 0x40)) == 0) {
            v36 = 0;
        } else {
            v36 = 1;
        }
        if (((uint8_t)v24 & 4) != 0) {
            if ((uint32_t)v36 == 0) goto continue_b63;
            v36 = sub_1411ad790(a1, v26->f0x18_32);
        }
        if ((uint32_t)v36 == 0) goto continue_b63;
    L_b52:
        v37 = sub_1411ec200(a2, v26);
        if ((int32_t)v37 >= 0) {
            if ((uint32_t)sub_1411a7280(a1, 0x10002, v26->f0x44_32, 0, v26) != 0) {
                if (((uint8_t)v24 & 4) == 0 || ((uint8_t)v25 & 8) == 0 || a1->f0x4ac_8 == 0) {
                    v38 = (struct s_1411c0840_39 *)sub_1411ec790(a2, (uint32_t)v37);
                    if (v17 != 0) {
                        if ((uint32_t)sub_1411f3bf0(sub_1411a5750(a1->f0x9a0_64, (uint8_t)v38->f0x40_32), "SHA2-256") == 0) {
                            v22 = v22 == NULL ? v38 : v22;
                            goto continue_b63;
                        }
                    }
                    v22 = v38;
                    sub_1411ec2e0(v1);
                    return (void *)v22;
                }
                if (v22 == NULL) {
                    v22 = (struct s_1411c0840_39 *)sub_1411ec790(a2, (uint32_t)v37);
                }
            }
        }
    continue_b63:
        v39 = v23 + 1;
        if (v39 < (int32_t)sub_1411ec540(a3)) {
            v23 = v39;
        } else {
            break;
        }
    }
    sub_1411ec2e0(v1);
    return (void *)v22;
}
