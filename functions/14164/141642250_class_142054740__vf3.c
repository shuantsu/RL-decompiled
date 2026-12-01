/* class_142054740::vf3 @ 0x141642250
 * name: class_142054740::vf3 (vtable); C name class_142054740__vf3
 * 853 bytes, 61 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164228a sub_1413c4da0
 *   0x141642307 sub_141655ae0
 *   0x141642333 (indirect)
 *   0x14164233c sub_141650390
 *   0x14164234a sub_1413c5580
 *   0x14164236d sub_141636070
 *   0x1416423f2 (indirect)
 *   0x14164240b sub_1413c4da0
 *   0x141642429 sub_14145e8f0
 *   0x141642444 (indirect)
 *   0x141642484 sub_141543270
 *   0x1416424a9 sub_1413c5580
 *   0x1416424fa (indirect)
 *   0x141642516 sub_141650390
 *   0x141642542 (indirect)
 *   0x14164255e sub_141650390
 *   0x141642581 sub_141543270
 * structure: 30 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141642250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141642250_37 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141642250_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_1) == 104, "");

struct s_141642250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141642250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_32) == 32, "");

struct s_141642250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141642250_34 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_33) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141642250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141642250_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_34) == 440, "");

struct s_141642250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_35) == 28, "");

struct s_141642250_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_36) == 36, "");

struct s_141642250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_37) == 124, "");

struct s_141642250_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_38) == 110, "");

struct s_141642250_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_39) == 32, "");

struct s_141642250_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_40) == 28, "");

struct s_141642250_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_41) == 110, "");

struct s_141642250_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_42) == 36, "");

struct s_141642250_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_43) == 28, "");

struct s_141642250_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642250_44) == 36, "");

// 0x141642250 class_142054740__vf3 (853 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf3(struct class_142054740 *this, struct s_141642250_1 *a2, void *a3)
{
    struct s_141642250_33 *v1;
    struct s_141642250_34 *v2;
    struct s_141642250_35 *v3;
    uint32_t v4, v7, v9, v11, v12, v14, v26, v27, v30, v31, v33, v35, v37, v40;
    uint128_t v5;
    struct s_141642250_36 *v6;
    void *v8, *v10, *v20, *v32, *v34, *v36, *v38;
    uint64_t v13, v21;
    bool v15, v25;
    struct s_141642250_37 *v16;
    struct s_141642250_38 *v17, *v18;
    struct s_141642250_39 *v19;
    struct s_141642250_40 *v22;
    struct s_141642250_41 *v23;
    struct s_141642250_42 *v24;
    uint8_t v28;
    struct s_141642250_43 *v29;
    struct s_141642250_44 *v39;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    v2 = (struct s_141642250_34 *)v1->f0x48_64;
    v3 = (struct s_141642250_35 *)sub_1413c4da0(v1->f0x358_64, a3);
    *(ptr_u *)local_48 = v3;
    local_58 = 10;
    local_50 = 0;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = v3->f0x18_32;
    if ((uint64_t)v3 != v3->f0x8_64 + 104) {
        v3->f0x18_32 = v4 + 1;
    } else {
        *(uint64_u *)local_38 = 0;
        v5 = *(uint128_u *)local_38;
        local_58 = 12;
        *(uint128_u *)local_48 = v5;
    }
    v6 = *(ptr_u *)(v1->f0x48_64 + 432);
    local_88 = 0;
    local_80 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    sub_141655ae0(&local_88, &local_58);
    v7 = local_58;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            v8 = (void *)local_50;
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
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    sub_141636070(a2, &local_b8, &local_88, 0);
    v12 = local_a8;
    v13 = local_b8;
    v14 = v12 & 0x1f;
    v15 = v14 == 0;
    if (v15 || v13 == 1 || ((((uint8_t)v13 >> 1) & 1) != 0 && (v13 & 0xfffffffffffffffd) == 0)) {
        v16 = (struct s_141642250_37 *)a2->f0x28_64;
        if (v16->f0x78_32 - 24 <= 4) {
            if ((~(v16->f0x70_8 >> 5) & 1) != 0) {
                v17 = (struct s_141642250_38 *)a2->f0x60_64;
                v18 = ((uint8_t)(v17->f0x6a_16 >> 9) & 1) != 0 ? v17 : NULL;
                if (v18 == NULL) {
                    v19 = NULL;
                } else {
                    v20 = (void *)v18 + ((uint64_t)v18->f0x6d_8 << 2);
                    v21 = VCALL(v20, 5)(v20, v18, (uint8_t)v13, v14) /* likely */;
                    if (v21 != 0) {
                        v19 = (struct s_141642250_39 *)(v21 - 72);
                    } else {
                        v19 = NULL;
                    }
                }
                v22 = (struct s_141642250_40 *)sub_1413c4da0(v1->f0x358_64, a3);
                shadow_0 = (uint64_t)v22;
                v22->f0x18_32 = v22->f0x18_32 + 1;
                v23 = (struct s_141642250_41 *)sub_14145e8f0(v19->f0x18_64 + 216, &shadow_0, 1);
                if (v23 != NULL) {
                    v19 = (void *)v23 + ((uint64_t)v23->f0x6d_8 << 2);
                    VCALL(v19, 14)(v19, 1) /* likely */;
                    v24 = *(ptr_u *)((void *)v19 + 16);
                    if (v24 == NULL) {
                        v24 = *(ptr_u *)((void *)v19 + 8);
                    }
                    if (((uint8_t)(uint64_t)v24 & 1) != 0) {
                        v24 = (void *)v24 - 1;
                    }
                    v25 = v24 == NULL;
                    if (!v25) {
                        v26 = v24->f0x20_32 + 1;
                        v27 = v26 & 0x8fbfffff;
                        v24->f0x20_32 = v27;
                        if (!v25) {
                            if (((uint8_t)(uint64_t)v24 & 1) == 0 && (v26 & 0x3fffff) != 0) {
                                v24->f0x20_32 = v27 - 1;
                                sub_141543270(v24);
                            }
                            v28 = 1;
                            goto L_b35;
                        }
                    }
                }
                if (v2->f0xb0_8 == 0) {
                    v28 = 0;
                } else {
                    v2->f0xb0_8 = 0;
                    v28 = 0;
                }
            L_b35:
                v29 = (struct s_141642250_43 *)shadow_0;
                v30 = v29->f0x18_32;
                v29->f0x18_32 = v30 - 1;
                if (v30 == 1) {
                    sub_1413c5580(v29);
                }
                v31 = local_a8;
                goto L_b44;
            }
        }
    }
    if (v15) {
        v31 = v12;
        v28 = 0;
    } else if (v13 == 1) {
        v31 = v12;
        v28 = 0;
    } else if ((((uint8_t)v13 >> 1) & 1) == 0 || (v13 & 0xfffffffffffffffd) != 0) {
        v31 = v12;
        v28 = 1;
    } else {
        v31 = v12;
        v28 = 0;
    }
L_b44:
    if ((uint8_t)(v31 & 0x1f) >= 10) {
        if (((uint8_t)(v31 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            v32 = *(ptr_u *)local_a0;
            v33 = *(uint32_u *)v32;
            *(uint32_u *)v32 = v33 - 1;
            if (v33 == 1) {
                v34 = *(ptr_u *)&g_14251f348;
                VCALL(v34, 12)(v34, v32) /* likely */;
            }
            local_a8 = local_a8 & 0xfffffde0;
            *(uint128_u *)local_a0 = 0;
            local_90 = 0;
        }
    }
    v35 = local_78;
    if ((uint8_t)(v35 & 0x1f) >= 10) {
        if (((uint8_t)(v35 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            v36 = *(ptr_u *)local_70;
            v37 = *(uint32_u *)v36;
            *(uint32_u *)v36 = v37 - 1;
            if (v37 == 1) {
                v38 = *(ptr_u *)&g_14251f348;
                VCALL(v38, 12)(v38, v36) /* likely */;
            }
            local_78 = local_78 & 0xfffffde0;
            *(uint128_u *)local_70 = 0;
            local_60 = 0;
        }
    }
    v39 = (struct s_141642250_44 *)local_80;
    if (v39 != NULL && ((uint8_t)(uint64_t)v39 & 1) == 0) {
        v40 = v39->f0x20_32;
        if ((v40 & 0x3fffff) != 0) {
            v39->f0x20_32 = v40 - 1;
            sub_141543270(v39);
        }
    }
    return v28;
}
