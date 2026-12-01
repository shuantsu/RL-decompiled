/* sub_140fb4130 @ 0x140fb4130
 * 1022 bytes, 80 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb41d0 sub_140fb1540
 *   0x140fb41e8 (indirect)
 *   0x140fb420c sub_140fb7570
 *   0x140fb4224 (indirect)
 *   0x140fb42a1 sub_1410220c0
 *   0x140fb431e (indirect)
 *   0x140fb43a5 sub_1410220c0
 *   0x140fb4421 (indirect)
 *   0x140fb4436 sub_140fb2870
 *   0x140fb449e (indirect)
 *   0x140fb44d0 sub_140fb7fe0
 *   0x140fb44e8 (indirect)
 *   0x140fb451c sub_140ff8fb0
 * structure: 44 ifs, 0 switches, 8 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 *   0x142518a00 g_142518a00 read 8
 * interface:
 *   signature: void sub_140fb4130(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb4130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[168];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_1) == 205, "");

struct s_140fb4130_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_2) == 96, "");

struct s_140fb4130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4130_35 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_32) == 72, "");

struct s_140fb1540_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7570_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb4130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb4130_39 * */
    uint64_t f0x40_64; /* struct s_140fb4130_39 * */
    uint64_t f0x48_64; /* struct s_140fb4130_39 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb4130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_33) == 104, "");

struct s_140fb4130_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb4130_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb4130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_34) == 24, "");

struct s_140fb4130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_35) == 54, "");

struct s_140fb4130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb4130_37 * */
    uint64_t f0x78_64; /* struct s_140fb4130_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_36) == 128, "");

struct s_140fb4130_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb4130_37 * */
    uint64_t f0x78_64; /* struct s_140fb4130_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_37) == 128, "");

struct s_140fb4130_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb4130_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_38) == 128, "");

struct s_140fb4130_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb4130_39 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb4130_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_39) == 24, "");

struct s_140fb4130_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb4130_41 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_40) == 72, "");

struct s_140fb4130_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_41) == 54, "");

struct s_140fb4130_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb4130_43 * */
    uint64_t f0x78_64; /* struct s_140fb4130_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_42) == 128, "");

struct s_140fb4130_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb4130_43 * */
    uint64_t f0x78_64; /* struct s_140fb4130_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_43) == 128, "");

struct s_140fb4130_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb4130_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb4130_44) == 128, "");

struct s_140fb7fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff8fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb4130 sub_140fb4130 (1022 bytes)
// likely: that there is no result (heuristic)
void sub_140fb4130(uint64_t a1, struct s_140fb4130_1 *a2, struct s_140fb4130_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp; // = rbp at entry
    struct s_140fb4130_32 *rsi; // = rsi at entry
    uint32_t v1, v5, v11, v20;
    void *v2, *v22, *v23;
    struct s_140fb4130_33 *v3;
    struct s_140fb4130_34 *v4;
    struct s_140fb4130_35 *v6;
    uint8_t v7, v16;
    struct s_140fb4130_36 *v8;
    struct s_140fb4130_37 *v9;
    struct s_140fb4130_38 *v10;
    struct s_140fb4130_39 *v12, *v13, *v21;
    struct s_140fb4130_40 *v14;
    struct s_140fb4130_41 *v15;
    struct s_140fb4130_42 *v17;
    struct s_140fb4130_43 *v18;
    struct s_140fb4130_44 *v19;
    uint64_t v24;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_3a;
    uint16_t local_39;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    v1 = a7;
    local_40 = a6;
    local_44 = a5;
    local_39 = 0;
    local_3c = 0;
    local_3a = 0;
    local_50 = (uint64_t)a3;
    local_48 = v1;
    local_30 = (uint64_t)a2;
    if (a4 == 0) {
        sub_140fb7fe0(*(uint64_u *)&g_142517c30, a2, a3, v1);
        v2 = (void *)a2->f0x0_64;
        local_58 = 0;
        VTCALL(v2, 17)(a2, &local_58) /* likely */;
    } else if (a4 == 1) {
        v3 = *(ptr_u *)&g_142517c30;
        v4 = (struct s_140fb4130_34 *)v3->f0x60_64;
        v5 = v1;
        while (v4 != NULL) {
            rsi = (struct s_140fb4130_32 *)v4->f0x10_64;
            v6 = (struct s_140fb4130_35 *)rsi->f0x8_64;
            if (a3 != NULL && (uint64_t)a3 != rsi->f0x40_64) goto continue_b37;
            if (v5 != 0 && v5 != rsi->f0x30_32) goto continue_b37;
            if (v6->f0x34_16 == 6176) goto continue_b37;
            v7 = 0;
            v8 = (struct s_140fb4130_36 *)sub_1410220c0(v6);
            if (v8 == NULL) {
                v5 = a7;
                rbp = v7;
            } else {
                if ((void *)a2 == v8) {
                    v7 = 1;
                } else {
                    v9 = (struct s_140fb4130_37 *)v8->f0x70_64;
                    if ((a2->f0xcc_8 & 0x40) == 0) {
                        if (v9 != NULL) {
                            while ((void *)a2 != v9) {
                                v9 = (struct s_140fb4130_37 *)v9->f0x70_64;
                                if (v9 == NULL) goto L_b32;
                            }
                            v7 = 1;
                        }
                    } else {
                        v10 = (struct s_140fb4130_38 *)v8->f0x78_64;
                        while (v10 == NULL) {
                            if (v9 == NULL) goto L_b32;
                            v10 = (struct s_140fb4130_38 *)v9->f0x78_64;
                            v9 = (struct s_140fb4130_37 *)v9->f0x70_64;
                        }
                        while ((void *)a2 != v10) {
                            v10 = (struct s_140fb4130_38 *)v10->f0x78_64;
                            if (v10 == NULL) goto L_b32;
                        }
                        v7 = 1;
                    }
                }
            L_b32:
                v11 = v8->f0x24_32;
                v8->f0x24_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(&v8->f0x10_64, 3)((void *)v8 + 16, v8) /* likely */;
                }
                v5 = a7;
                if (v7 == 0) {
                    rbp = v7;
                } else {
                    rsi->f0x34_32 = rsi->f0x34_32 + 1;
                    rbp = v7;
                }
            }
        continue_b37:
            v4 = (struct s_140fb4130_34 *)v4->f0x0_64;
        }
        v12 = (struct s_140fb4130_39 *)v3->f0x38_64;
        v13 = NULL;
        while (v12 != NULL) {
            v14 = (struct s_140fb4130_40 *)v12->f0x10_64;
            v15 = (struct s_140fb4130_41 *)v14->f0x8_64;
            if (a3 == NULL || (uint64_t)a3 == v14->f0x40_64) {
                if ((v5 == 0 || v5 == v14->f0x30_32) && v15->f0x34_16 != 6176) {
                    v16 = 0;
                    v17 = (struct s_140fb4130_42 *)sub_1410220c0(v15);
                    if (v17 == NULL) {
                        rsi = (struct s_140fb4130_32 *)(uint64_t)v16;
                    } else {
                        if ((void *)a2 == v17) {
                            v16 = 1;
                        } else {
                            v18 = (struct s_140fb4130_43 *)v17->f0x70_64;
                            if ((a2->f0xcc_8 & 0x40) == 0) {
                                if (v18 != NULL) {
                                    while ((void *)a2 != v18) {
                                        v18 = (struct s_140fb4130_43 *)v18->f0x70_64;
                                        if (v18 == NULL) goto L_b59;
                                    }
                                    v16 = 1;
                                }
                            } else {
                                v19 = (struct s_140fb4130_44 *)v17->f0x78_64;
                                while (v19 == NULL) {
                                    if (v18 == NULL) goto L_b59;
                                    v19 = (struct s_140fb4130_44 *)v18->f0x78_64;
                                    v18 = (struct s_140fb4130_43 *)v18->f0x70_64;
                                }
                                while ((void *)a2 != v19) {
                                    v19 = (struct s_140fb4130_44 *)v19->f0x78_64;
                                    if (v19 == NULL) goto L_b59;
                                }
                                v16 = 1;
                            }
                        }
                    L_b59:
                        v20 = v17->f0x24_32;
                        v17->f0x24_32 = v20 - 1;
                        if (v20 == 1) {
                            VCALL(&v17->f0x10_64, 3)((void *)v17 + 16, v17) /* likely */;
                        }
                        if (v16 != 0) {
                            sub_140fb2870(v3, v15->f0x30_32, v14, 0);
                            v21 = (struct s_140fb4130_39 *)v12->f0x0_64;
                            if ((uint64_t)v12 != v3->f0x38_64) {
                                v13->f0x0_64 = (uint64_t)v21;
                            } else {
                                v3->f0x38_64 = (uint64_t)v21;
                            }
                            if ((uint64_t)v12 == v3->f0x40_64) {
                                v3->f0x40_64 = (uint64_t)v13;
                            }
                            v12->f0x0_64 = v3->f0x48_64;
                            v3->f0x5c_32 = v3->f0x5c_32 - 1;
                            v3->f0x48_64 = (uint64_t)v12;
                            v12 = v21;
                            rsi = (struct s_140fb4130_32 *)(uint64_t)v16;
                            goto continue_b69;
                        }
                        rsi = (struct s_140fb4130_32 *)(uint64_t)v16;
                    }
                }
            }
            v13 = v12;
            v12 = (struct s_140fb4130_39 *)v12->f0x0_64;
        continue_b69:
            v5 = a7;
        }
        v22 = (void *)a2->f0x0_64;
        local_58 = 1;
        VTCALL(v22, 17)(a2, &local_58) /* likely */;
    } else {
        if (a4 != 2) {
            if (a4 == 3) {
                sub_140fb1540(*(uint64_u *)&g_142517c30, a2, a3, v1);
                local_58 = 3;
            } else {
                if (a4 != 4) {
                    return;
                }
                local_58 = 5;
            }
            VCALL(a2, 17)(a2, &local_58) /* likely */;
            return;
        }
        sub_140fb7570(*(uint64_u *)&g_142517c30, a2, a3, 0, v1);
        v23 = (void *)a2->f0x0_64;
        local_58 = 2;
        VTCALL(v23, 17)(a2, &local_58) /* likely */;
    }
    if (a3 == NULL) {
        v24 = 0xffffffffffffffff;
    } else {
        v24 = a3->f0x58_64;
    }
    sub_140ff8fb0(*(uint64_u *)&g_142518a00, local_58, a2->f0x20_32, v24, a7);
    return;
}
