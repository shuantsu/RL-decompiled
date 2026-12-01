/* sub_140fb2e90 @ 0x140fb2e90
 * 725 bytes, 69 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2f36 sub_1410220c0
 *   0x140fb2fb0 (indirect)
 *   0x140fb305f sub_1410220c0
 *   0x140fb30e0 (indirect)
 *   0x140fb30f5 sub_140fb2870
 * structure: 39 ifs, 0 switches, 8 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb2e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb2e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb2e90_38 * */
    uint64_t f0x40_64; /* struct s_140fb2e90_38 * */
    uint64_t f0x48_64; /* struct s_140fb2e90_38 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb2e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_0) == 104, "");

struct s_140fb2e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_1) == 205, "");

struct s_140fb2e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2e90_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb2e90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_32) == 24, "");

struct s_140fb2e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb2e90_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_33) == 72, "");

struct s_140fb2e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_34) == 54, "");

struct s_140fb2e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb2e90_36 * */
    uint64_t f0x78_64; /* struct s_140fb2e90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_35) == 128, "");

struct s_140fb2e90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb2e90_36 * */
    uint64_t f0x78_64; /* struct s_140fb2e90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_36) == 128, "");

struct s_140fb2e90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb2e90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_37) == 128, "");

struct s_140fb2e90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb2e90_38 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb2e90_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_38) == 24, "");

struct s_140fb2e90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb2e90_40 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_39) == 72, "");

struct s_140fb2e90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_40) == 54, "");

struct s_140fb2e90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb2e90_42 * */
    uint64_t f0x78_64; /* struct s_140fb2e90_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_41) == 128, "");

struct s_140fb2e90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb2e90_42 * */
    uint64_t f0x78_64; /* struct s_140fb2e90_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_42) == 128, "");

struct s_140fb2e90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb2e90_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb2e90_43) == 128, "");

// 0x140fb2e90 sub_140fb2e90 (725 bytes)
// likely: that there is no result (heuristic)
void sub_140fb2e90(struct s_140fb2e90_0 *a1, struct s_140fb2e90_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rsi; // = rsi at entry
    uint32_t v1, v11, v21;
    struct s_140fb2e90_32 *v2;
    uint8_t v3, v7, v17;
    struct s_140fb2e90_33 *v4;
    struct s_140fb2e90_34 *v5;
    uint16_t v6, v16;
    struct s_140fb2e90_35 *v8;
    struct s_140fb2e90_36 *v9;
    struct s_140fb2e90_37 *v10;
    struct s_140fb2e90_38 *v12, *v13, *v22;
    struct s_140fb2e90_39 *v14;
    struct s_140fb2e90_40 *v15;
    struct s_140fb2e90_41 *v18;
    struct s_140fb2e90_42 *v19;
    struct s_140fb2e90_43 *v20;

    v1 = a5;
    v2 = (struct s_140fb2e90_32 *)a1->f0x60_64;
    if (v2 == NULL) {
        v3 = a4;
    } else {
        do {
            v4 = (struct s_140fb2e90_33 *)v2->f0x10_64;
            v5 = (struct s_140fb2e90_34 *)v4->f0x8_64;
            v6 = v5->f0x34_16;
            if (((v6 & 0xff00) == 768 && (uint8_t)a4 == 0) || (a3 != 0 && a3 != v4->f0x40_64) || (v1 != 0 && v1 != v4->f0x30_32) || v6 == 6176) goto continue_b29;
            if (a2 != NULL) {
                v7 = 0;
                v8 = (struct s_140fb2e90_35 *)sub_1410220c0(v5);
                if (v8 == NULL) {
                    rsi = v7;
                    goto continue_b29;
                }
                if ((void *)a2 == v8) {
                    v7 = 1;
                } else {
                    v9 = (struct s_140fb2e90_36 *)v8->f0x70_64;
                    if ((a2->f0xcc_8 & 0x40) == 0) {
                        if (v9 != NULL) {
                            while ((void *)a2 != v9) {
                                v9 = (struct s_140fb2e90_36 *)v9->f0x70_64;
                                if (v9 == NULL) goto L_b25;
                            }
                            v7 = 1;
                        }
                    } else {
                        v10 = (struct s_140fb2e90_37 *)v8->f0x78_64;
                        while (v10 == NULL) {
                            if (v9 == NULL) goto L_b25;
                            v10 = (struct s_140fb2e90_37 *)v9->f0x78_64;
                            v9 = (struct s_140fb2e90_36 *)v9->f0x70_64;
                        }
                        while ((void *)a2 != v10) {
                            v10 = (struct s_140fb2e90_37 *)v10->f0x78_64;
                            if (v10 == NULL) goto L_b25;
                        }
                        v7 = 1;
                    }
                }
            L_b25:
                v11 = v8->f0x24_32;
                v8->f0x24_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(&v8->f0x10_64, 3)((void *)v8 + 16, v8) /* likely */;
                }
                if (v7 == 0) {
                    rsi = v7;
                    goto continue_b29;
                }
                rsi = v7;
            }
            v4->f0x34_32 = v4->f0x34_32 + 1;
        continue_b29:
            v2 = (struct s_140fb2e90_32 *)v2->f0x0_64;
        } while (v2 != NULL);
        v3 = a4;
    }
    v12 = (struct s_140fb2e90_38 *)a1->f0x38_64;
    if (v12 == NULL) {
        return;
    }
    v13 = NULL;
    do {
        v14 = (struct s_140fb2e90_39 *)v12->f0x10_64;
        v15 = (struct s_140fb2e90_40 *)v14->f0x8_64;
        v16 = v15->f0x34_16;
        if ((v16 & 0xff00) != 768 || v3 != 0) {
            if (a3 == 0 || a3 == v14->f0x40_64) {
                if (v1 == 0 || v1 == v14->f0x30_32) {
                    if (v16 == 6176) {
                        v13 = v12;
                        v12 = (struct s_140fb2e90_38 *)v12->f0x0_64;
                    } else {
                        if (a2 != NULL) {
                            v17 = 0;
                            v18 = (struct s_140fb2e90_41 *)sub_1410220c0(v15);
                            if (v18 == NULL) {
                                rsi = v17;
                                v13 = v12;
                                v12 = (struct s_140fb2e90_38 *)v12->f0x0_64;
                                goto continue_b66;
                            }
                            if ((void *)a2 == v18) {
                                v17 = 1;
                            } else {
                                v19 = (struct s_140fb2e90_42 *)v18->f0x70_64;
                                if ((a2->f0xcc_8 & 0x40) == 0) {
                                    if (v19 != NULL) {
                                        while ((void *)a2 != v19) {
                                            v19 = (struct s_140fb2e90_42 *)v19->f0x70_64;
                                            if (v19 == NULL) goto L_b56;
                                        }
                                        v17 = 1;
                                    }
                                } else {
                                    v20 = (struct s_140fb2e90_43 *)v18->f0x78_64;
                                    while (v20 == NULL) {
                                        if (v19 == NULL) goto L_b56;
                                        v20 = (struct s_140fb2e90_43 *)v19->f0x78_64;
                                        v19 = (struct s_140fb2e90_42 *)v19->f0x70_64;
                                    }
                                    while ((void *)a2 != v20) {
                                        v20 = (struct s_140fb2e90_43 *)v20->f0x78_64;
                                        if (v20 == NULL) goto L_b56;
                                    }
                                    v17 = 1;
                                }
                            }
                        L_b56:
                            v21 = v18->f0x24_32;
                            v18->f0x24_32 = v21 - 1;
                            if (v21 == 1) {
                                VCALL(&v18->f0x10_64, 3)((void *)v18 + 16, v18) /* likely */;
                            }
                            if (v17 == 0) {
                                rsi = v17;
                                v13 = v12;
                                v12 = (struct s_140fb2e90_38 *)v12->f0x0_64;
                                goto continue_b66;
                            }
                            rsi = v17;
                        }
                        sub_140fb2870(a1, v15->f0x30_32, v14, 0);
                        v22 = (struct s_140fb2e90_38 *)v12->f0x0_64;
                        if ((uint64_t)v12 != a1->f0x38_64) {
                            v13->f0x0_64 = (uint64_t)v22;
                        } else {
                            a1->f0x38_64 = (uint64_t)v22;
                        }
                        if ((uint64_t)v12 == a1->f0x40_64) {
                            a1->f0x40_64 = (uint64_t)v13;
                        }
                        v12->f0x0_64 = a1->f0x48_64;
                        a1->f0x5c_32 = a1->f0x5c_32 - 1;
                        a1->f0x48_64 = (uint64_t)v12;
                        v12 = v22;
                    }
                } else {
                    v13 = v12;
                    v12 = (struct s_140fb2e90_38 *)v12->f0x0_64;
                }
            } else {
                v13 = v12;
                v12 = (struct s_140fb2e90_38 *)v12->f0x0_64;
            }
        } else {
            v13 = v12;
            v12 = (struct s_140fb2e90_38 *)v12->f0x0_64;
        }
    continue_b66:
        v3 = a4;
    } while (v12 != NULL);
    return;
}
