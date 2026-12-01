/* sub_1414e4460 @ 0x1414e4460
 * 1082 bytes, 59 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4496 (indirect)
 *   0x1414e44ba (indirect)
 *   0x1414e44c7 sub_1413bca00
 *   0x1414e44e6 (indirect)
 *   0x1414e451d sub_1413c4fb0
 *   0x1414e452f (indirect)
 *   0x1414e4602 sub_1413c5610
 *   0x1414e4628 sub_1414cc3f0
 *   0x1414e4664 sub_1414e0210
 *   0x1414e4675 (indirect)
 *   0x1414e468a sub_14152c520
 *   0x1414e46a0 sub_141508cc0
 *   0x1414e46c0 sub_14135f720
 *   0x1414e46d2 sub_14135f720
 *   0x1414e4703 sub_141508cc0
 *   0x1414e4723 sub_14135f720
 *   0x1414e4735 sub_14135f720
 *   0x1414e4746 sub_1414e0210
 *   0x1414e477e sub_141520ab0
 *   0x1414e479c sub_1414d64f0
 *   0x1414e47ab sub_1414e77a0
 *   0x1414e47c1 sub_141508cc0
 *   0x1414e47e1 sub_14135f720
 *   0x1414e47f3 sub_14135f720
 *   0x1414e480f sub_1414d87b0
 *   0x1414e4818 sub_1414d6c30
 *   0x1414e4833 sub_1413c5580
 *   0x1414e485b sub_14151f780
 *   0x1414e488b sub_14151f780
 * structure: 31 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e4460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e4460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_1) == 110, "");

struct s_1414e4460_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_2) == 76, "");

struct s_1414e4460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414e4460_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_0) == 40, "");

struct s_1414e4460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_32) == 32, "");

struct s_1413bca00_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e4460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e4460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_33) == 240, "");

struct s_1414e4460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e4460_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_34) == 48, "");

struct s_1414e4460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e4460_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_35) == 32, "");

struct s_1414e4460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_36) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e4460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_37) == 28, "");

struct s_1414e4460_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_38) == 241, "");

struct s_1414e4460_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_39) == 32, "");

struct s_1414e4460_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414e4460_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_40) == 16, "");

struct s_1414e4460_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_41) == 32, "");

struct s_1414e4460_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_42) == 32, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_14152c520_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e4460_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_43) == 28, "");

struct s_1414e4460_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_44) == 40, "");

struct s_1414e4460_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1414e4460_1 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_45) == 52, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e4460_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1414e4460_1 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_46) == 32, "");

struct s_1414e4460_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1414e4460_1 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_47) == 88, "");

struct s_1414d87b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e4460_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_48) == 28, "");

struct s_1414e4460_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4460_49) == 28, "");

// 0x1414e4460 sub_1414e4460 (1082 bytes)
// likely: that there is no result (heuristic)
void sub_1414e4460(struct s_1414e4460_0 *a1, struct s_1414e4460_1 *a2, struct s_1414e4460_2 *a3)
{
    struct s_1414e4460_32 *v1;
    void *v2, *v10, *v14, *v20, *v21, *v25;
    uint8_t v3;
    uint64_t v4, v7, v13, v15;
    struct s_1414e4460_43 *v5;
    struct s_1414e4460_33 *v6;
    struct s_1414e4460_37 *v8;
    struct s_1414e4460_39 *v9;
    struct s_1414e0210_1 *v11;
    int64_t v12, v16, v18;
    struct s_1414e4460_40 *v17;
    struct s_1414e4460_42 *v19;
    struct s_1414e4460_47 *v22;
    struct s_1414e4460_1 *v23, *v28, *v31;
    struct s_14135f720_0 *v24;
    struct s_14152c520_0 *v26;
    struct s_1414e4460_45 *v27;
    struct s_14135f720_0 *v29;
    struct s_1414e4460_46 *v30;
    struct s_14135f720_0 *v32;
    struct s_1414e4460_48 *v33;
    uint32_t v34, v35, v37;
    struct s_1414e4460_49 *v36;
    uint8_t local_78[16];
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (((uint8_t)(a2->f0x6a_16 >> 10) & 1) == 0) {
        return;
    }
    v1 = (struct s_1414e4460_32 *)VCALL(a1, 23)(a1) /* likely */;
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    *(uint32_u *)shadow_1 = a3->f0x48_32;
    local_68 = 0;
    *(uint128_u *)local_78 = 0;
    v4 = sub_1413bca00(VTCALL(v2, 67)(a2) /* likely */, shadow_1);
    if (v4 == 0) {
        v5 = *(ptr_u *)local_78;
    } else {
        v6 = (struct s_1414e4460_33 *)VCALL(a1, 30)(a1) /* likely */;
        v7 = *(uint64_u *)v4 & 0xfffffffffffffffc;
        v8 = (struct s_1414e4460_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0xe8_64 + 40) + 24) + 1560), v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff);
        shadow_3 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        if (*(uint8_t *)(VCALL(a1, 30)(a1) /* likely */ + 240) < 7) {
            *(ptr_u *)shadow_1 = &shadow_3;
            v9 = (struct s_1414e4460_39 *)shadow_3;
            if (v9->f0x10_64 == 0) {
                sub_1413c5610(v9);
                v9 = (struct s_1414e4460_39 *)shadow_3;
            }
            v10 = (void *)v1->f0x18_64;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v12 = sub_1414cc3f0((void *)v1 + 24, shadow_1, v9->f0x1c_32 & *(uint64_u *)(v10 + 8));
                if (v12 < 0) {
                    v11 = NULL;
                    v9 = (struct s_1414e4460_39 *)shadow_3;
                } else {
                    v13 = v1->f0x18_64 + ((v12 * 5 + 3) << 3);
                    if (v13 == 0) {
                        v11 = NULL;
                        v9 = (struct s_1414e4460_39 *)shadow_3;
                    } else {
                        v11 = (struct s_1414e0210_1 *)(v13 + 8);
                        v9 = (struct s_1414e4460_39 *)shadow_3;
                    }
                }
            }
        } else {
            v14 = (void *)v1->f0x18_64;
            v9 = (struct s_1414e4460_39 *)shadow_3;
            if (v14 == NULL) {
                v11 = NULL;
            } else {
                v15 = *(uint64_u *)(v14 + 8);
                v16 = v9->f0x1c_32 & v15;
                v17 = v14 + (((v16 << 2) + 2 + v16) << 3);
                if (v17->f0x0_64 == -2) {
                    v11 = NULL;
                } else if ((*(uint32_u *)(v17->f0x8_64 + 28) & v15) != (uint64_t)v16) {
                    v11 = NULL;
                } else {
                    v18 = v16;
                    for (;;) {
                        v19 = (struct s_1414e4460_42 *)v17->f0x8_64;
                        if ((v19->f0x1c_32 & v15) == (uint64_t)v16 && (void *)v19 == v9) break;
                        v18 = v17->f0x0_64;
                        if (v18 == -1) {
                            v11 = NULL;
                            goto L_b20;
                        }
                        v17 = v14 + (((v18 << 2) + 2 + v18) << 3);
                    }
                    if (v18 < 0) {
                        v11 = NULL;
                    } else {
                        v20 = v14 + ((v18 * 5 + 3) << 3);
                        v11 = (struct s_1414e0210_1 *)(v20 == NULL ? 0 : (uint64_t)v20 + 8);
                    }
                }
            }
        }
    L_b20:
        if (v11 == NULL) {
            v9->f0x18_32 = v9->f0x18_32 + 1;
            local_60 = 0;
            local_58 = 0;
            local_50 = 0;
            local_48 = 5;
            local_40 = (uint64_t)v9;
            sub_141520ab0(&local_60, &local_60, 1);
            v21 = (void *)((local_58 << 5) + (local_60 - 32));
            if (v21 == NULL) {
                sub_1414e77a0(&local_48);
            } else {
                sub_1414d64f0(v21, &local_48);
                if (local_48 >= 5) {
                    sub_1414e77a0(&local_48);
                }
            }
            v22 = (struct s_1414e4460_47 *)sub_141508cc0(*(uint64_u *)(a1->f0x20_64 + 32) + 128, 3);
            if (v22 != NULL) {
                v22->f0x8_32 = 4;
                a2->f0x8_32 = a2->f0x8_32 + 1;
                v23 = (struct s_1414e4460_1 *)v22->f0x10_64;
                if (v23 != NULL) {
                    sub_14135f720(v23);
                }
                v22->f0x10_64 = (uint64_t)a2;
                v24 = (struct s_14135f720_0 *)v22->f0x18_64;
                if (v24 != NULL) {
                    sub_14135f720(v24);
                }
                v22->f0x18_64 = 0;
                v22->f0x50_64 = (uint64_t)sub_1414eef10;
                sub_1414d87b0((void *)v22 + 88, &local_60);
            }
            sub_1414d6c30(&local_60);
            v5 = *(ptr_u *)local_78;
        } else {
            sub_1414e0210(local_78, v11);
            v25 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
            v26 = (struct s_14152c520_0 *)VCALL(v25, 1)(v25) /* likely */;
            v5 = *(ptr_u *)local_78;
            sub_14152c520(v26, v5 == NULL ? 0 : (uint64_t)v5 + 32);
            v27 = (struct s_1414e4460_45 *)sub_141508cc0(*(uint64_u *)(a1->f0x20_64 + 32) + 128, 3);
            if (v27 != NULL) {
                v27->f0x8_32 = 2;
                a2->f0x8_32 = a2->f0x8_32 + 1;
                v28 = (struct s_1414e4460_1 *)v27->f0x10_64;
                if (v28 != NULL) {
                    sub_14135f720(v28);
                }
                v27->f0x10_64 = (uint64_t)a2;
                v29 = (struct s_14135f720_0 *)v27->f0x18_64;
                if (v29 != NULL) {
                    sub_14135f720(v29);
                }
                v27->f0x18_64 = 0;
                v27->f0x20_64 = 0x40000;
                v27->f0x28_32 = 0;
                v27->f0x2c_8 = 0;
                v27->f0x30_32 = 0xff00;
            }
            v30 = (struct s_1414e4460_46 *)sub_141508cc0(*(uint64_u *)(a1->f0x20_64 + 32) + 128, 3);
            if (v30 != NULL) {
                v30->f0x8_32 = 3;
                a2->f0x8_32 = a2->f0x8_32 + 1;
                v31 = (struct s_1414e4460_1 *)v30->f0x10_64;
                if (v31 != NULL) {
                    sub_14135f720(v31);
                }
                v30->f0x10_64 = (uint64_t)a2;
                v32 = (struct s_14135f720_0 *)v30->f0x18_64;
                if (v32 != NULL) {
                    sub_14135f720(v32);
                }
                v30->f0x18_64 = 0;
                sub_1414e0210((void *)v30 + 56, local_78);
            }
            v3 = local_68;
        }
        v33 = (struct s_1414e4460_48 *)shadow_3;
        v34 = v33->f0x18_32;
        v33->f0x18_32 = v34 - 1;
        if (v34 == 1) {
            sub_1413c5580(v33);
        }
    }
    if ((v3 & 2) == 0 && v5 != NULL) {
        v35 = v5->f0x18_32;
        if ((v35 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v35 - 1;
            sub_14151f780(v5);
        }
    }
    if ((v3 & 1) == 0) {
        v36 = *(ptr_u *)&local_78[8];
        if (v36 != NULL) {
            v37 = v36->f0x18_32;
            if ((v37 & 0x3ffffff) != 0) {
                v36->f0x18_32 = v37 - 1;
                sub_14151f780(v36);
            }
        }
    }
    return;
}
