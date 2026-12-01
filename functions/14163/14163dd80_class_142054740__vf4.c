/* class_142054740::vf4 @ 0x14163dd80
 * name: class_142054740::vf4 (vtable); C name class_142054740__vf4
 * 1038 bytes, 64 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ddc3 sub_1413c4da0
 *   0x14163de3c sub_141655ae0
 *   0x14163de68 (indirect)
 *   0x14163de71 sub_141650390
 *   0x14163de7f sub_1413c5580
 *   0x14163de9e (indirect)
 *   0x14163def4 (indirect)
 *   0x14163df0d sub_1413c4da0
 *   0x14163df2b sub_14145e8f0
 *   0x14163df4a (indirect)
 *   0x14163df95 sub_141543270
 *   0x14163dfdd (indirect)
 *   0x14163dfe6 sub_141650390
 *   0x14163e010 sub_141650390
 *   0x14163e01f sub_14161bd80
 *   0x14163e050 (indirect)
 *   0x14163e067 sub_1413c5580
 *   0x14163e07a sub_1415b41e0
 *   0x14163e097 (indirect)
 *   0x14163e0b0 sub_14161bd80
 *   0x14163e0de (indirect)
 *   0x14163e0fa sub_141650390
 *   0x14163e126 (indirect)
 *   0x14163e142 sub_141650390
 *   0x14163e165 sub_141543270
 * structure: 33 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142054740::vf33 at 0x141640ab3, through class_142054740::vf4
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14163dd80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14163dd80_37 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14163dd80_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_1) == 104, "");

struct s_14163dd80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_3) == 40, "");

struct s_14163dd80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14163dd80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_32) == 32, "");

struct s_14163dd80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14163dd80_34 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_33) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163dd80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_14163dd80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_34) == 440, "");

struct s_14163dd80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_35) == 28, "");

struct s_14163dd80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_36) == 36, "");

struct s_14163dd80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_37) == 124, "");

struct s_14163dd80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_38) == 110, "");

struct s_14163dd80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_39) == 36, "");

struct s_14163dd80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_40) == 28, "");

struct s_14163dd80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_41) == 110, "");

struct s_14163dd80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_42) == 28, "");

struct s_14163dd80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163dd80_43) == 36, "");

// 0x14163dd80 class_142054740__vf4 (1038 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf4(struct class_142054740 *this, struct s_14163dd80_1 *a2, void *a3, struct s_14163dd80_3 *a4)
{
    struct s_14163dd80_33 *v1;
    struct s_14163dd80_34 *v2;
    struct s_14163dd80_35 *v3;
    uint32_t v4, v7, v9, v11, v24, v25, v26, v27, v29, v34, v36, v38, v40, v42, v45;
    uint128_t v5, v31;
    struct s_14163dd80_36 *v6;
    void *v8, *v10, *v12, *v18, *v22, *v28, *v30, *v32, *v35, *v37, *v39, *v41, *v43;
    uint8_t v13;
    struct s_14163dd80_37 *v14;
    struct s_14163dd80_38 *v15, *v16;
    struct s_14163dd80_39 *v17;
    uint64_t v19;
    struct s_14163dd80_40 *v20;
    struct s_14163dd80_41 *v21;
    bool v23;
    struct s_14163dd80_42 *v33;
    struct s_14163dd80_43 *v44;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    v2 = (struct s_14163dd80_34 *)v1->f0x48_64;
    v3 = (struct s_14163dd80_35 *)sub_1413c4da0(v1->f0x358_64, a3);
    *(ptr_u *)local_68 = v3;
    *(uint32_u *)local_78 = 10;
    *(uint64_u *)&local_78[8] = 0;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = v3->f0x18_32;
    if ((uint64_t)v3 != v3->f0x8_64 + 104) {
        v3->f0x18_32 = v4 + 1;
    } else {
        *(uint64_u *)local_a8 = 0;
        v5 = *(uint128_u *)local_a8;
        *(uint32_u *)local_78 = 12;
        *(uint128_u *)local_68 = v5;
    }
    v6 = (struct s_14163dd80_36 *)v2->f0x1b0_64;
    local_58 = 0;
    local_50 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_141655ae0(&local_58, local_78);
    v7 = *(uint32_u *)local_78;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(local_78);
        } else {
            v8 = *(ptr_u *)&local_78[8];
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
        }
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v3);
    }
    v12 = (void *)a2->f0x0_64;
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    if (*(uint8_t *)VTCALL(v12, 4)(a2, &shadow_0, &local_58, local_98) /* likely */ != 0) {
        sub_14161bd80(v1, local_98, a4);
        v13 = 1;
    } else {
        v14 = (struct s_14163dd80_37 *)a2->f0x28_64;
        if (v14->f0x78_32 - 24 <= 4) {
            if ((~(v14->f0x70_8 >> 5) & 1) != 0) {
                v15 = (struct s_14163dd80_38 *)a2->f0x60_64;
                v16 = ((uint8_t)(v15->f0x6a_16 >> 9) & 1) != 0 ? v15 : NULL;
                if (v16 == NULL) {
                    v17 = NULL;
                } else {
                    v18 = (void *)v16 + ((uint64_t)v16->f0x6d_8 << 2);
                    v19 = VCALL(v18, 5)(v18, v16) /* likely */;
                    if (v19 != 0) {
                        v17 = (struct s_14163dd80_39 *)(v19 - 72);
                    } else {
                        v17 = NULL;
                    }
                }
                v20 = (struct s_14163dd80_40 *)sub_1413c4da0(v1->f0x358_64, a3);
                shadow_0 = (uint64_t)v20;
                v20->f0x18_32 = v20->f0x18_32 + 1;
                v21 = (struct s_14163dd80_41 *)sub_14145e8f0(v17->f0x18_64 + 216, &shadow_0, 1);
                if (v21 != NULL) {
                    v22 = (void *)v21 + ((uint64_t)v21->f0x6d_8 << 2);
                    VCALL(v22, 14)(v22, 1) /* likely */;
                    v17 = *(ptr_u *)(v22 + 16);
                    if (v17 == NULL) {
                        v17 = *(ptr_u *)(v22 + 8);
                    }
                    if (((uint8_t)(uint64_t)v17 & 1) != 0) {
                        v17 = (void *)v17 - 1;
                    }
                    v23 = v17 == NULL;
                    if (!v23) {
                        v24 = v17->f0x20_32 + 1;
                        v25 = v24 & 0x8fbfffff;
                        v17->f0x20_32 = v25;
                        if (!v23) {
                            if (((uint8_t)(uint64_t)v17 & 1) == 0 && (v24 & 0x3fffff) != 0) {
                                v17->f0x20_32 = v25 - 1;
                                sub_141543270(v17);
                            }
                            v26 = v17->f0x20_32 + 1;
                            *(uint32_u *)local_78 = 12;
                            *(uint64_u *)&local_78[8] = 0;
                            v17->f0x20_32 = v26 & 0x8fbfffff;
                            v27 = *(uint32_u *)local_98;
                            *(ptr_u *)local_68 = v17;
                            if ((uint8_t)(v27 & 0x1f) >= 10) {
                                if (((uint8_t)(v27 >> 9) & 1) == 0) {
                                    sub_141650390(local_98);
                                } else {
                                    v28 = *(ptr_u *)&local_98[8];
                                    v29 = *(uint32_u *)v28;
                                    *(uint32_u *)v28 = v29 - 1;
                                    if (v29 == 1) {
                                        v30 = *(ptr_u *)&g_14251f348;
                                        VCALL(v30, 12)(v30, v28) /* likely */;
                                    }
                                }
                            }
                            v31 = *(uint128_u *)local_68;
                            *(uint128_u *)local_98 = *(uint128_u *)local_78;
                            *(uint128_u *)&local_98[16] = v31;
                            v17->f0x20_32 = (v17->f0x20_32 + 1) & 0x8fbfffff;
                            sub_141650390(local_78);
                            sub_14161bd80(v1, local_98, a4);
                            v13 = 1;
                            goto L_b39;
                        }
                    }
                }
                if (v2->f0xb0_8 != 0) {
                    v2->f0xb0_8 = 0;
                }
                if (((uint8_t)(a4->f0x18_32 >> 6) & 1) == 0) {
                    a4->f0x18_32 = 0;
                    v13 = 0;
                } else {
                    v32 = (void *)a4->f0x10_64;
                    VCALL(v32, 2)(v32, a4, a4->f0x20_64) /* likely */;
                    a4->f0x10_64 = 0;
                    a4->f0x18_32 = 0;
                    v13 = 0;
                }
            L_b39:
                v33 = (struct s_14163dd80_42 *)shadow_0;
                v34 = v33->f0x18_32;
                v33->f0x18_32 = v34 - 1;
                if (v34 != 1) goto L_b47;
                sub_1413c5580(v33);
                goto L_b47;
            }
        }
        if (v2->f0xb0_8 != 0) {
            sub_1415b41e0(v2);
        }
        if (((uint8_t)(a4->f0x18_32 >> 6) & 1) == 0) {
            a4->f0x18_32 = 0;
            v13 = 0;
        } else {
            v35 = (void *)a4->f0x10_64;
            VCALL(v35, 2)(v35, a4, a4->f0x20_64) /* likely */;
            a4->f0x10_64 = 0;
            a4->f0x18_32 = 0;
            v13 = 0;
        }
    }
L_b47:
    v36 = *(uint32_u *)local_98;
    if ((uint8_t)(v36 & 0x1f) >= 10) {
        if (((uint8_t)(v36 >> 9) & 1) == 0) {
            sub_141650390(local_98);
        } else {
            v37 = *(ptr_u *)&local_98[8];
            v38 = *(uint32_u *)v37;
            *(uint32_u *)v37 = v38 - 1;
            if (v38 == 1) {
                v39 = *(ptr_u *)&g_14251f348;
                VCALL(v39, 12)(v39, v37) /* likely */;
            }
            *(uint32_u *)local_98 = *(uint32_u *)local_98 & 0xfffffde0;
            *(uint128_u *)&local_98[8] = 0;
            *(uint64_u *)&local_98[24] = 0;
        }
    }
    v40 = local_48;
    if ((uint8_t)(v40 & 0x1f) >= 10) {
        if (((uint8_t)(v40 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            v41 = *(ptr_u *)local_40;
            v42 = *(uint32_u *)v41;
            *(uint32_u *)v41 = v42 - 1;
            if (v42 == 1) {
                v43 = *(ptr_u *)&g_14251f348;
                VCALL(v43, 12)(v43, v41) /* likely */;
            }
            local_48 = local_48 & 0xfffffde0;
            *(uint128_u *)local_40 = 0;
            local_30 = 0;
        }
    }
    v44 = (struct s_14163dd80_43 *)local_50;
    if (v44 != NULL && ((uint8_t)(uint64_t)v44 & 1) == 0) {
        v45 = v44->f0x20_32;
        if ((v45 & 0x3fffff) != 0) {
            v44->f0x20_32 = v45 - 1;
            sub_141543270(v44);
        }
    }
    return v13;
}
