/* class_142054740::vf37 @ 0x141622ab0
 * name: class_142054740::vf37 (vtable); C name class_142054740__vf37
 * 1247 bytes, 68 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141622b2e (indirect)
 *   0x141622b61 sub_141625100
 *   0x141622b7f sub_14162f430
 *   0x141622bdc sub_1413c4da0
 *   0x141622bf4 sub_1415a0360
 *   0x141622c03 sub_1413c5580
 *   0x141622c4f sub_1413c4fb0
 *   0x141622cc9 sub_141655ae0
 *   0x141622cf5 (indirect)
 *   0x141622cfe sub_141650390
 *   0x141622d0c sub_1413c5580
 *   0x141622d28 sub_1416383b0
 *   0x141622d41 (indirect)
 *   0x141622d6d (indirect)
 *   0x141622d8d sub_141650390
 *   0x141622d96 sub_14154f150
 *   0x141622dc4 (indirect)
 *   0x141622deb sub_141381390
 *   0x141622dfc sub_14135f700
 *   0x141622e25 sub_14150d790
 *   0x141622e56 sub_14161e350
 *   0x141622e66 sub_14161bd80
 *   0x141622e99 (indirect)
 *   0x141622ebb sub_141650390
 *   0x141622ece sub_141381390
 *   0x141622edf sub_14135f700
 *   0x141622ef7 sub_14150d790
 *   0x141622f44 (indirect)
 *   0x141622f63 sub_141650390
 * structure: 35 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420548f8 "attachMovie() failed - export name \"%s\" is not found."
 *   0x142054930 "DAPI AttachMovie() depth requested (%d) for symbol \"%s\" is t..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf37(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141622ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141622ab0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141622ab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_1) == 104, "");

struct s_141622ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141622ab0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_32) == 32, "");

struct s_141622ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_33) == 124, "");

struct s_141622ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141622ab0_36 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_34) == 864, "");

struct s_141622ab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_35) == 110, "");

struct s_141622ab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141622ab0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_36) == 440, "");

struct s_141622ab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_37) == 48, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141622ab0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141622ab0_39 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14161e350_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_38) == 104, "");

struct s_141622ab0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_39) == 124, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141622ab0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_40) == 28, "");

struct s_141622ab0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_41) == 28, "");

struct s_141622ab0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_42) == 16, "");

struct s_141622ab0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_43) == 28, "");

struct s_141622ab0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_44) == 36, "");

struct s_141622ab0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141622ab0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_45) == 32, "");

struct s_141622ab0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622ab0_46) == 228, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e350_1; /* likely: accessed elsewhere (types.h) */

struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

// 0x141622ab0 class_142054740__vf37 (1247 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf37(struct class_142054740 *this, struct s_141622ab0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_141622ab0_33 *v1;
    struct s_141622ab0_34 *v2;
    struct s_141622ab0_35 *v3;
    struct s_141622ab0_36 *v4;
    void *v5, *v11, *v25, *v27, *v30, *v32, *v34, *v39, *v43, *v45, *v48, *v50, *v52;
    uint64_t v6, v8, v16, v18, v19, v35, v37, v46;
    struct s_141622ab0_37 *v7;
    struct s_141622ab0_38 *v9;
    struct s_141622ab0_39 *v10;
    struct s_141622ab0_40 *v12;
    struct s_141622ab0_41 *v13;
    uint32_t v14, v17, v21, v24, v26, v28, v29, v31, v40, v41, v44, v49, v51;
    struct s_141622ab0_42 *v15;
    struct s_141622ab0_43 *v20;
    uint128_t v22;
    struct s_141622ab0_44 *v23;
    struct s_141622ab0_45 *v33;
    int32_t v36;
    struct s_14135f700_0 *v38;
    uint8_t v42;
    struct s_14135f700_0 *v47;
    uint32_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_58[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    v1 = (struct s_141622ab0_33 *)a2->f0x28_64;
    v2 = *(ptr_u *)(this->f0x8_64 + 24);
    if (v1->f0x78_32 - 24 > 4) {
        return 0;
    }
    if ((~(v1->f0x70_8 >> 5) & 1) == 0) {
        return 0;
    }
    v3 = (struct s_141622ab0_35 *)a2->f0x60_64;
    local_a8 = 0;
    local_a0 = 0;
    v4 = (struct s_141622ab0_36 *)v2->f0x48_64;
    shadow_1 = (uint64_t)v3;
    if (v3 != NULL) {
        v5 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
        v6 = VCALL(v5, 5)(v5) /* likely */;
        if (v6 != 0) {
            v7 = (struct s_141622ab0_37 *)(v6 - 72);
            goto L_b5;
        }
    }
    v7 = NULL;
L_b5:
    v8 = sub_141625100(v4, a4, v7->f0x28_64, &local_a8, 0, 0, 0) /* likely */;
    if (v4->f0xb0_8 == 0) {
        if ((uint8_t)v8 != 0) {
            sub_14162f430(v4, 1);
        }
        if (v4->f0xb0_8 == 0) {
            v9 = (struct s_141622ab0_38 *)local_98;
            v10 = (struct s_141622ab0_39 *)v9->f0x28_64;
            if (v10->f0x78_32 - 17 > 11 || (~(v10->f0x70_8 >> 5) & 1) == 0) goto L_b58;
            v11 = (void *)a5;
            local_e8 = 0;
            *(uint64_u *)local_e0 = 0;
            v12 = (struct s_141622ab0_40 *)sub_1413c4da0(v2->f0x358_64, v11);
            shadow_0 = (uint64_t)v12;
            v12->f0x18_32 = v12->f0x18_32 + 1;
            sub_1415a0360(v9, &local_e8, &shadow_0);
            v13 = (struct s_141622ab0_41 *)shadow_0;
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v13);
            }
            v15 = (struct s_141622ab0_42 *)a7;
            if (v15 != NULL) {
                if (v15->f0x8_64 != 0) {
                    v16 = 0;
                    v17 = 0;
                    do {
                        v18 = v16 * 56 + v15->f0x0_64;
                        v19 = *(uint64_u *)v18 & 0xfffffffffffffffc;
                        v20 = (struct s_141622ab0_43 *)sub_1413c4fb0(v2->f0x358_64, v19 + 12, *(uint64_u *)v19 & 0x7fffffffffffffff);
                        *(ptr_u *)local_b8 = v20;
                        local_c8 = 10;
                        local_c0 = 0;
                        v20->f0x18_32 = v20->f0x18_32 + 1;
                        v21 = v20->f0x18_32;
                        if ((uint64_t)v20 != v20->f0x8_64 + 104) {
                            v20->f0x18_32 = v21 + 1;
                        } else {
                            *(uint64_u *)local_58 = 0;
                            v22 = *(uint128_u *)local_58;
                            local_c8 = 12;
                            *(uint128_u *)local_b8 = v22;
                        }
                        v23 = *(ptr_u *)(v2->f0x48_64 + 432);
                        local_88 = 0;
                        local_80 = (uint64_t)v23;
                        if (v23 != NULL) {
                            v23->f0x20_32 = (v23->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        local_78 = 0;
                        local_70 = 0;
                        sub_141655ae0(&local_88, &local_c8);
                        v24 = local_c8;
                        if ((uint8_t)(v24 & 0x1f) >= 10) {
                            if (((uint8_t)(v24 >> 9) & 1) == 0) {
                                sub_141650390(&local_c8);
                            } else {
                                v25 = (void *)local_c0;
                                v26 = *(uint32_u *)v25;
                                *(uint32_u *)v25 = v26 - 1;
                                if (v26 == 1) {
                                    v27 = *(ptr_u *)&g_14251f348;
                                    VCALL(v27, 12)(v27, v25) /* likely */;
                                }
                            }
                        }
                        v28 = v20->f0x18_32;
                        v20->f0x18_32 = v28 - 1;
                        if (v28 == 1) {
                            sub_1413c5580(v20);
                        }
                        local_108 = 0;
                        *(uint64_u *)local_100 = 0;
                        sub_1416383b0(v2, v18 + 8, &local_108);
                        VCALL(v9, 3)(v9, &shadow_0, &local_88, &local_108) /* likely */;
                        v29 = local_108;
                        if ((uint8_t)(v29 & 0x1f) < 10) goto continue_b34;
                        if (((uint8_t)(v29 >> 9) & 1) == 0) {
                            sub_141650390(&local_108);
                        } else {
                            v30 = *(ptr_u *)local_100;
                            v31 = *(uint32_u *)v30;
                            *(uint32_u *)v30 = v31 - 1;
                            if (v31 == 1) {
                                v32 = *(ptr_u *)&g_14251f348;
                                VCALL(v32, 12)(v32, v30) /* likely */;
                            }
                            local_108 = local_108 & 0xfffffde0;
                            *(uint128_u *)local_100 = 0;
                            local_f0 = 0;
                        }
                    continue_b34:
                        sub_14154f150(&local_88);
                        v16 = v17 + 1;
                        v17 = v16;
                    } while (v16 < v15->f0x8_64);
                    v3 = (struct s_141622ab0_35 *)shadow_1;
                    a4 = (void *)shadow_3;
                }
            }
            if (v3 == NULL) {
                v33 = NULL;
            } else {
                v34 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
                v35 = VCALL(v34, 5)(v34) /* likely */;
                if (v35 == 0) {
                    v33 = NULL;
                } else {
                    v33 = (struct s_141622ab0_45 *)(v35 - 72);
                }
            }
            v36 = a6;
            if (v36 > *(int32_u *)(v33->f0x18_64 + 224)) {
                v37 = sub_141381390(v2->f0x10_64 + 16, &shadow_0);
                v38 = (struct s_14135f700_0 *)shadow_0;
                v39 = *(ptr_u *)v37;
                if (v38 != NULL) {
                    sub_14135f700(v38);
                }
                if (v39 != NULL) {
                    sub_14150d790(v39 + 24, "DAPI AttachMovie() depth requested (%d) for symbol \"%s\" is too large. Using next highest index (%d) instead.", (uint32_t)v36, a4, *(uint32_u *)(v33->f0x18_64 + 224)) /* likely */;
                }
            }
            if (v36 < 0 || v36 > *(int32_u *)(v33->f0x18_64 + 224)) {
                v40 = *(uint32_u *)(v33->f0x18_64 + 224);
            } else {
                v40 = v36;
            }
            sub_14161e350(v33, v9->f0x60_64, v40);
            sub_14161bd80(v2, &local_a8, shadow_2);
            v41 = local_e8;
            v42 = 1;
            if ((uint8_t)(v41 & 0x1f) < 10) goto L_b59;
            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                sub_141650390(&local_e8);
                goto L_b59;
            }
            v43 = *(ptr_u *)local_e0;
            v44 = *(uint32_u *)v43;
            *(uint32_u *)v43 = v44 - 1;
            if (v44 == 1) {
                v45 = *(ptr_u *)&g_14251f348;
                VCALL(v45, 12)(v45, v43) /* likely */;
            }
            local_e8 = local_e8 & 0xfffffde0;
            *(uint128_u *)local_e0 = 0;
            local_d0 = 0;
            goto L_b59;
        }
    }
    v46 = sub_141381390(v2->f0x10_64 + 16, &shadow_0);
    v47 = (struct s_14135f700_0 *)shadow_0;
    v48 = *(ptr_u *)v46;
    if (v47 != NULL) {
        sub_14135f700(v47);
    }
    if (v48 != NULL) {
        sub_14150d790(v48 + 24, "attachMovie() failed - export name \"%s\" is not found.", a4) /* likely */;
    }
    v4->f0xb0_8 = 0;
L_b58:
    v42 = 0;
L_b59:
    v49 = local_a8;
    if ((uint8_t)(v49 & 0x1f) < 10) {
        return v42;
    }
    if (((uint8_t)(v49 >> 9) & 1) == 0) {
        sub_141650390(&local_a8);
    } else {
        v50 = (void *)local_a0;
        v51 = *(uint32_u *)v50;
        *(uint32_u *)v50 = v51 - 1;
        if (v51 == 1) {
            v52 = *(ptr_u *)&g_14251f348;
            VCALL(v52, 12)(v52, v50) /* likely */;
            return v42;
        }
    }
    return v42;
}
