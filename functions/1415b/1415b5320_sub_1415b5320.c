/* sub_1415b5320 @ 0x1415b5320
 * 1179 bytes, 75 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b535f sub_141613380
 *   0x1415b536a sub_14165b0e0
 *   0x1415b537d sub_1413c5580
 *   0x1415b538c sub_1415b3e70
 *   0x1415b53b4 sub_141617000
 *   0x1415b53eb sub_1413c4ca0
 *   0x1415b53ff sub_141616f10
 *   0x1415b541e sub_141613d70
 *   0x1415b543b sub_141650600
 *   0x1415b5442 sub_141650390
 *   0x1415b5451 sub_1413c5580
 *   0x1415b5468 (indirect)
 *   0x1415b5497 sub_141633190
 *   0x1415b54b7 sub_14154f150
 *   0x1415b54d4 sub_141650600
 *   0x1415b54db sub_141650390
 *   0x1415b54f8 sub_141650600
 *   0x1415b54ff sub_141650390
 *   0x1415b5520 sub_141650600
 *   0x1415b552a sub_141650390
 *   0x1415b5551 sub_1416457d0
 *   0x1415b5588 sub_141650600
 *   0x1415b558f sub_141650390
 *   0x1415b55ba sub_141543270
 *   0x1415b55d7 sub_141650600
 *   0x1415b55de sub_141650390
 *   0x1415b55fb sub_141650600
 *   0x1415b5602 sub_141650390
 *   0x1415b5623 sub_141650600
 *   0x1415b562a sub_141650390
 *   0x1415b563b (indirect)
 *   0x1415b5680 sub_141543270
 *   0x1415b56c4 sub_1413c4ca0
 *   0x1415b56d8 sub_141616f10
 *   0x1415b56e7 sub_1413c5580
 *   0x1415b5703 sub_141613380
 *   0x1415b570e sub_14165b0e0
 *   0x1415b571d sub_1413c5580
 *   0x1415b5744 sub_14157ac90
 *   0x1415b5774 sub_1415b1f90
 *   0x1415b579e sub_141543270
 * structure: 40 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019d2c "clone"
 *   0x1420381f0 "event"
 * interface:
 *   signature: void sub_1415b5320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415b5320_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415b5320_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1415b5320_35 * */
    uint8_t _pad_0x30[44];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_2) == 93, "");

struct s_1415b5320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b5320_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415b1f90_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_0) == 104, "");

struct s_1415b5320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_1415b5320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_32) == 136, "");

struct s_1415b5320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b5320_36 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
    uint8_t _pad_0x1b8[344];
    uint64_t f0x310_64; /* struct s_1415b5320_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_33) == 792, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b5320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_34) == 28, "");

struct s_1415b5320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_35) == 113, "");

struct s_1415b5320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_36) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b5320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_37) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b5320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_38) == 28, "");

struct s_1415b5320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416457d0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_39) == 48, "");

struct s_1416457d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b5320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_40) == 36, "");

struct s_1415b5320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_41) == 36, "");

struct s_1415b5320_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_42) == 28, "");

struct s_1415b5320_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_43) == 28, "");

struct s_1415b5320_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5320_44) == 28, "");

struct s_1415b1f90_2; /* likely: accessed elsewhere (types.h) */

// 0x1415b5320 sub_1415b5320 (1179 bytes)
// likely: that there is no result (heuristic)
void sub_1415b5320(struct s_1415b5320_0 *a1, void *a2, struct s_1415b5320_2 *a3)
{
    uint64_t v1, v15;
    struct s_1415b5320_2 *v2;
    struct s_1415b5320_41 *v3;
    uint32_t v4, v7, v9, v11, v12, v13, v16, v18, v19, v20, v21, v24, v27, v30, v31, v34;
    struct s_1415b5320_32 *v5, *v22;
    struct s_1415b5320_37 *v6;
    struct s_1415b5320_38 *v8;
    struct s_1415b5320_33 *v10, *v28, *v32;
    bool v14;
    struct s_1415b5320_40 *v17;
    struct s_1415b1f90_2 *v23;
    struct s_1415b5320_42 *v25;
    struct s_1415b5320_43 *v26;
    struct s_1415b5320_44 *v29;
    struct s_1415b5320_34 *v33;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_88;
    uint32_t local_68;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a3 != NULL) {
        if ((uint8_t)sub_1415b3e70(a3) == 0) {
            a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
        } else if (((*(uint8_t *)(a3->f0x28_64 + 112) >> 4) & 1) == 0) {
            v1 = VCALL(a3, 22)(a3, &shadow_2) /* likely */;
            if (v1 == (uint64_t)shadow_3) {
                a3 = NULL;
            } else {
                v2 = *(ptr_u *)v1;
                if (v2 != NULL) {
                    v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
                }
                a3 = *(ptr_u *)v1;
            }
            v3 = (struct s_1415b5320_41 *)shadow_2;
            if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                }
            }
        } else {
            sub_141617000(&local_68, a3);
            v5 = (struct s_1415b5320_32 *)a1->f0x28_64;
            local_c8 = 0;
            local_c0 = 0;
            local_a8 = 0;
            local_a0 = 0;
            v6 = (struct s_1415b5320_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v5->f0x80_64 + 16) + 504), "clone", 5, 0);
            shadow_2 = (uint64_t)v6;
            v6->f0x18_32 = v6->f0x18_32 + 1;
            sub_141616f10(&local_88, &shadow_2);
            sub_141613d70(local_48, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), &local_88);
            v7 = local_88;
            if ((uint8_t)(v7 & 0x1f) >= 10) {
                if (((uint8_t)(v7 >> 9) & 1) == 0) {
                    sub_141650390(&local_88);
                } else {
                    sub_141650600(&local_88);
                }
            }
            v8 = (struct s_1415b5320_38 *)shadow_2;
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_1413c5580(v8);
            }
            if (*(uint8_t *)VCALL(a3, 4)(a3, &shadow_2, local_48, &local_a8) /* likely */ == 0) {
                a3 = NULL;
            } else {
                sub_141633190(*(uint64_u *)(a1->f0x28_64 + 128), &local_a8, &local_68, &local_c8, 0, 0, 0);
                v10 = *(ptr_u *)(a1->f0x28_64 + 128);
                if (v10->f0xb0_8 != 0) {
                    sub_14154f150(local_48);
                    v11 = local_a8;
                    if ((uint8_t)(v11 & 0x1f) >= 10) {
                        if (((uint8_t)(v11 >> 9) & 1) == 0) {
                            sub_141650390(&local_a8);
                        } else {
                            sub_141650600(&local_a8);
                        }
                    }
                    v12 = local_c8;
                    if ((uint8_t)(v12 & 0x1f) >= 10) {
                        if (((uint8_t)(v12 >> 9) & 1) == 0) {
                            sub_141650390(&local_c8);
                        } else {
                            sub_141650600(&local_c8);
                        }
                    }
                    v13 = local_68;
                    if ((uint8_t)(v13 & 0x1f) < 10) {
                        return;
                    }
                    v14 = ((uint8_t)(v13 >> 9) & 1) == 0;
                    v15 = (uint64_t)&local_68;
                    goto L_b23;
                }
                if ((local_c8 & 0x1f) - 12 > 3) {
                    a3 = NULL;
                } else if ((uint8_t)sub_1416457d0(v10, &local_c8, *(uint64_u *)(v10->f0x310_64 + 40)) == 0) {
                    a3 = NULL;
                } else {
                    a3 = (struct s_1415b5320_2 *)local_b8;
                    if (a3 != NULL) {
                        a3->f0x20_32 = a3->f0x20_32 + 1;
                        a3->f0x20_32 = a3->f0x20_32 & 0x8fbfffff;
                    }
                }
            }
            v16 = local_38;
            if ((uint8_t)(v16 & 0x1f) >= 10) {
                if (((uint8_t)(v16 >> 9) & 1) == 0) {
                    sub_141650390(&local_38);
                } else {
                    sub_141650600(&local_38);
                }
            }
            v17 = (struct s_1415b5320_40 *)local_40;
            if (v17 != NULL) {
                if (((uint8_t)(uint64_t)v17 & 1) == 0) {
                    v18 = v17->f0x20_32;
                    if ((v18 & 0x3fffff) != 0) {
                        v17->f0x20_32 = v18 - 1;
                        sub_141543270(v17);
                    }
                } else {
                    local_40 = (uint64_t)v17 - 1;
                }
            }
            v19 = local_a8;
            if ((uint8_t)(v19 & 0x1f) >= 10) {
                if (((uint8_t)(v19 >> 9) & 1) == 0) {
                    sub_141650390(&local_a8);
                } else {
                    sub_141650600(&local_a8);
                }
            }
            v20 = local_c8;
            if ((uint8_t)(v20 & 0x1f) >= 10) {
                if (((uint8_t)(v20 >> 9) & 1) == 0) {
                    sub_141650390(&local_c8);
                } else {
                    sub_141650600(&local_c8);
                }
            }
            v21 = local_68;
            if ((uint8_t)(v21 & 0x1f) >= 10) {
                if (((uint8_t)(v21 >> 9) & 1) == 0) {
                    sub_141650390(&local_68);
                } else {
                    sub_141650600(&local_68);
                }
            }
        }
        if (a3 != NULL) {
            sub_14157ac90((void *)a3 + 80, a1);
            v22 = (struct s_1415b5320_32 *)a1->f0x28_64;
            if (v22->f0x78_32 - 17 > 12 || (~(v22->f0x70_8 >> 5) & 1) == 0) {
                v23 = NULL;
            } else {
                v23 = (struct s_1415b1f90_2 *)a1->f0x60_64;
            }
            sub_1415b1f90(a1, a3, v23);
            *(uint8_t *)a2 = ~(a3->f0x5c_8 >> 2) & 1;
            if (((uint8_t)(uint64_t)a3 & 1) != 0) {
                return;
            }
            v24 = a3->f0x20_32;
            if ((v24 & 0x3fffff) == 0) {
                return;
            }
            a3->f0x20_32 = v24 - 1;
            sub_141543270(a3);
            return;
        }
        v25 = (struct s_1415b5320_42 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), "event", (uint32_t)((uint64_t)a3 + 5), 0);
        shadow_2 = (uint64_t)v25;
        v25->f0x18_32 = v25->f0x18_32 + 1;
        sub_141616f10(&local_88, &shadow_2);
        v26 = (struct s_1415b5320_43 *)shadow_2;
        v27 = v26->f0x18_32;
        v26->f0x18_32 = v27 - 1;
        if (v27 == 1) {
            sub_1413c5580(v26);
        }
        v28 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v28, sub_141613380(&local_c8, 2007, v28));
        v29 = (struct s_1415b5320_44 *)local_c0;
        v30 = v29->f0x18_32;
        v29->f0x18_32 = v30 - 1;
        if (v30 == 1) {
            sub_1413c5580(v29);
        }
        v31 = local_88;
        if ((uint8_t)(v31 & 0x1f) < 10) {
            return;
        }
        v14 = ((uint8_t)(v31 >> 9) & 1) == 0;
        v15 = (uint64_t)&local_88;
    L_b23:
        if (v14) {
            sub_141650390(v15);
        } else {
            sub_141650600(v15);
        }
    } else {
        v32 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v32, sub_141613380(&local_c8, 1009, v32));
        v33 = (struct s_1415b5320_34 *)local_c0;
        v34 = v33->f0x18_32;
        v33->f0x18_32 = v34 - 1;
        if (v34 == 1) {
            sub_1413c5580(v33);
        }
    }
    return;
}
