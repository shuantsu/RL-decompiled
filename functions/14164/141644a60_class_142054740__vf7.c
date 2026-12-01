/* class_142054740::vf7 @ 0x141644a60
 * name: class_142054740::vf7 (vtable); C name class_142054740__vf7
 * 1183 bytes, 84 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141644b1b sub_141650390
 *   0x141644b3b sub_141611df0
 *   0x141644b69 sub_1416383b0
 *   0x141644bc7 sub_141633190
 *   0x141644bf3 (indirect)
 *   0x141644c1f sub_1413c5580
 *   0x141644c4c sub_141543270
 *   0x141644c58 sub_14162c330
 *   0x141644c6f (indirect)
 *   0x141644c9c sub_14164ab50
 *   0x141644ccf (indirect)
 *   0x141644d2d sub_141633190
 *   0x141644d61 (indirect)
 *   0x141644d6d sub_141650390
 *   0x141644d7a sub_141650390
 *   0x141644d95 sub_14161bd80
 *   0x141644dc8 (indirect)
 *   0x141644e01 sub_1413c5580
 *   0x141644e40 sub_141543270
 *   0x141644e72 (indirect)
 *   0x141644e98 sub_1413c5580
 *   0x141644edc sub_141543270
 * structure: 43 ifs, 3 switches, 1 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141644a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141644a60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_32) == 32, "");

struct s_141644a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141644a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_33) == 80, "");

struct s_141644a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_34) == 216, "");

struct s_141560f00_0; /* likely: accessed elsewhere (types.h) */

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416383b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141644a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_35) == 28, "");

struct s_141644a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_36) == 36, "");

struct s_141644a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_37) == 28, "");

struct s_141644a60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_38) == 36, "");

struct s_141644a60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_39) == 28, "");

struct s_141644a60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644a60_40) == 36, "");

// 0x141644a60 class_142054740__vf7 (1183 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf7(struct class_142054740 *this, uint64_t a2, uint64_t a3, struct s_14161bd80_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141644a60_32 *v1;
    uint64_t v2, v10, v14;
    struct s_141644a60_33 *v3;
    struct s_141644a60_34 *v4;
    void *v5, *v6, *v9, *v12, *v15, *v17, *v22, *v31, *v33, *v34, *v37, *v39, *v46, *v48, *v57, *v59;
    uint128_t v7;
    bool v8, v11, v29;
    uint32_t v13, v16, v23, v24, v25, v27, v30, v32, v36, v38, v40, v41, v42, v44, v47, v49, v50, v51,
        v53, v55, v56, v58, v60;
    struct s_141560f00_0 *v18, *v20;
    struct s_1416383b0_0 *v19;
    struct s_1416383b0_1 *v21;
    struct s_141644a60_35 *v26;
    struct s_141644a60_36 *v28;
    uint8_t v35;
    struct s_141644a60_37 *v43;
    struct s_141644a60_38 *v45;
    struct s_141644a60_39 *v52;
    struct s_141644a60_40 *v54;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct s_141644a60_32 *)this->f0x8_64;
    *(uint64_u *)&local_80[8] = 0;
    v2 = a2 & 0xfffffffffffffffd;
    *(uint64_u *)&local_70[8] = v2;
    v3 = (struct s_141644a60_33 *)v1->f0x18_64;
    shadow_0 = (uint64_t)v3;
    v4 = (struct s_141644a60_34 *)v3->f0x48_64;
    local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    if ((((uint8_t)a2 >> 1) & 1) == 0) {
        *(uint32_u *)local_80 = 16;
        *(uint64_u *)local_70 = a3;
        if (v2 != 0) {
            v5 = (void *)(v2 + 32);
            *(uint32_u *)v5 = (*(uint32_u *)v5 + 1) & 0x8fbfffff;
        }
    } else {
        *(uint32_u *)local_70 = a3;
        if (v2 != 0) {
            v6 = (void *)(v2 + 32);
            *(uint32_u *)v6 = (*(uint32_u *)v6 + 1) & 0x8fbfffff;
        }
        *(uint32_u *)local_80 = 17;
    }
    v7 = *(uint128_u *)local_80;
    *(uint128_u *)local_50 = *(uint128_u *)local_70;
    *(uint128_u *)local_60 = v7;
    v8 = v2 == 0;
    if (!v8) {
        v9 = (void *)(v2 + 32);
        *(uint32_u *)v9 = (*(uint32_u *)v9 + 1) & 0x8fbfffff;
    }
    sub_141650390(local_80);
    v10 = a6;
    v11 = v10 == 0;
    if (v11) {
        *(uint32_u *)local_80 = 12;
        *(uint64_u *)&local_80[8] = 0;
        *(uint64_u *)local_70 = v2;
        if (!v8) {
            v12 = (void *)(v2 + 32);
            *(uint32_u *)v12 = (*(uint32_u *)v12 + 1) & 0x8fbfffff;
        }
        sub_141633190(v4, local_60, local_80, &local_a0, 0, 0, 0);
        v13 = *(uint32_u *)local_80;
        if ((uint8_t)(v13 & 0x1f) < 10) {
            v14 = 0;
        } else if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(local_80);
            v14 = 0;
        } else {
            v15 = *(ptr_u *)&local_80[8];
            v16 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v16 - 1;
            if (v16 != 1) {
                v14 = 0;
            } else {
                v17 = *(ptr_u *)&g_14251f348;
                VCALL(v17, 12)(v17, v15) /* likely */;
                v14 = 0;
            }
        }
    } else {
        sub_141611df0(&local_b8, (uint32_t)v10);
        v18 = (struct s_141560f00_0 *)local_b8;
        if (v11) {
            v14 = 0;
        } else {
            v19 = (struct s_1416383b0_0 *)shadow_0;
            v20 = v18;
            v21 = (struct s_1416383b0_1 *)a5;
            for (;;) {
                sub_1416383b0(v19, v21, v20);
                v14 = v10 - 1;
                if (v10 != 1) {
                    v20 = (void *)v20 + 32;
                    v21 = (void *)v21 + 48;
                    v10 = v14;
                } else {
                    break;
                }
            }
            v10 = a6;
            a4 = (struct s_14161bd80_2 *)shadow_3;
            v3 = (struct s_141644a60_33 *)shadow_0;
        }
        *(uint32_u *)local_80 = 12;
        *(uint64_u *)&local_80[8] = v14;
        *(uint64_u *)local_70 = v2;
        if (!v8) {
            v22 = (void *)(v2 + 32);
            *(uint32_u *)v22 = (*(uint32_u *)v22 + 1) & 0x8fbfffff;
        }
        sub_141633190(v4, local_60, local_80, &local_a0, (uint32_t)v10, v18, 0);
        v23 = *(uint32_u *)local_80;
        v24 = v23 & 0x1f;
        if (v24 >= 10) {
            if (((uint8_t)(v23 >> 9) & 1) == 0) {
                v25 = v24 - 10;
                if (v25 <= 7) {
                    switch ((int64_t)(int32_t)v25) {
                    case 0:
                        v26 = *(ptr_u *)local_70;
                        v27 = v26->f0x18_32;
                        v26->f0x18_32 = v27 - 1;
                        if (v27 != 1) goto L_b29;
                        sub_1413c5580(v26);
                        goto L_b29;
                    case 1: case 2: case 3: case 4: case 5:
                        v28 = *(ptr_u *)local_70;
                        v29 = ((uint8_t)(uint64_t)v28 & 1) == 0;
                        break;
                    case 6: case 7:
                        v28 = *(ptr_u *)&local_70[8];
                        v29 = ((uint8_t)(uint64_t)v28 & 1) == 0;
                        break;
                    default:
                        __unreachable();
                    }
                    if (v29 && v28 != NULL) {
                        v30 = v28->f0x20_32;
                        if ((v30 & 0x3fffff) != 0) {
                            v28->f0x20_32 = v30 - 1;
                            sub_141543270(v28);
                        }
                    }
                }
            } else {
                v31 = *(ptr_u *)&local_80[8];
                v32 = *(uint32_u *)v31;
                *(uint32_u *)v31 = v32 - 1;
                if (v32 == 1) {
                    v33 = *(ptr_u *)&g_14251f348;
                    VCALL(v33, 12)(v33, v31) /* likely */;
                }
            }
        }
    L_b29:
        sub_14162c330(v18, local_b0);
        if (v18 != NULL) {
            v34 = *(ptr_u *)&g_14251f348;
            VCALL(v34, 12)(v34, v18) /* likely */;
        }
    }
    if (v4->f0xb0_8 == 0) {
        if (a4 == NULL) {
            v35 = 1;
        } else {
            sub_14161bd80(v3, &local_a0, a4);
            v35 = 1;
        }
    } else {
        v4->f0xb0_8 = 0;
        sub_14164ab50(v4, (void *)v4 + 184);
        v36 = v4->f0xb8_32;
        if ((uint8_t)(v36 & 0x1f) < 10) {
            v4->f0xb8_32 = v4->f0xb8_32 & 0xffffffe0;
            v35 = 0;
        } else if (((uint8_t)(v36 >> 9) & 1) == 0) {
            sub_141650390((void *)v4 + 184);
            v4->f0xb8_32 = v4->f0xb8_32 & 0xffffffe0;
            v35 = 0;
        } else {
            v37 = (void *)v4->f0xc0_64;
            v38 = *(uint32_u *)v37;
            *(uint32_u *)v37 = v38 - 1;
            if (v38 == 1) {
                v39 = *(ptr_u *)&g_14251f348;
                VCALL(v39, 12)(v39, v37) /* likely */;
            }
            v4->f0xb8_32 = v4->f0xb8_32 & 0xfffffde0;
            v4->f0xb8_32 = v4->f0xb8_32 & 0xffffffe0;
            v4->f0xc0_64 = v14;
            v4->f0xc8_64 = v14;
            v4->f0xd0_64 = v14;
            v35 = 0;
        }
    }
    v40 = local_a0;
    v41 = v40 & 0x1f;
    if (v41 >= 10) {
        if (((uint8_t)(v40 >> 9) & 1) == 0) {
            v42 = v41 - 10;
            if (v42 <= 7) {
                switch ((int64_t)(int32_t)v42) {
                case 0:
                    v43 = *(ptr_u *)&local_98[8];
                    v44 = v43->f0x18_32;
                    v43->f0x18_32 = v44 - 1;
                    if (v44 == 1) {
                        sub_1413c5580(v43);
                    }
                    break;
                case 1: case 2: case 3: case 4: case 5:
                    v45 = *(ptr_u *)&local_98[8];
                    if (((uint8_t)(uint64_t)v45 & 1) == 0) goto L_b63;
                    *(ptr_u *)&local_98[8] = (void *)v45 - 1;
                    break;
                case 6: case 7:
                    v45 = (struct s_141644a60_38 *)local_88;
                    if (((uint8_t)(uint64_t)v45 & 1) == 0) goto L_b63;
                    local_88 = (uint64_t)v45 - 1;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v46 = *(ptr_u *)local_98;
            v47 = *(uint32_u *)v46;
            *(uint32_u *)v46 = v47 - 1;
            if (v47 == 1) {
                v48 = *(ptr_u *)&g_14251f348;
                VCALL(v48, 12)(v48, v46) /* likely */;
            }
            local_a0 = local_a0 & 0xfffffde0;
            *(uint128_u *)local_98 = 0;
            local_88 = v14;
        }
    }
L_b66:
    v49 = *(uint64_u *)local_60;
    v50 = v49 & 0x1f;
    if (v50 < 10) {
        return v35;
    }
    if (((uint8_t)(v49 >> 9) & 1) == 0) {
        v51 = v50 - 10;
        if (v51 > 7) {
            return v35;
        }
        switch ((int64_t)(int32_t)v51) {
        case 0:
            v52 = *(ptr_u *)local_50;
            v53 = v52->f0x18_32;
            v52->f0x18_32 = v53 - 1;
            if (v53 == 1) {
                sub_1413c5580(v52);
            }
            break;
        case 1: case 2: case 3: case 4: case 5:
            v54 = *(ptr_u *)local_50;
            if (((uint8_t)(uint64_t)v54 & 1) == 0 && v54 != NULL) {
                v55 = v54->f0x20_32;
                if ((v55 & 0x3fffff) != 0) {
                    v54->f0x20_32 = v55 - 1;
                    sub_141543270(v54);
                }
            }
            break;
        case 6: case 7:
            v54 = *(ptr_u *)&local_50[8];
            if (((uint8_t)(uint64_t)v54 & 1) == 0 && v54 != NULL) {
                v56 = v54->f0x20_32;
                if ((v56 & 0x3fffff) != 0) {
                    v54->f0x20_32 = v56 - 1;
                    sub_141543270(v54);
                }
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v57 = *(ptr_u *)&local_60[8];
        v58 = *(uint32_u *)v57;
        *(uint32_u *)v57 = v58 - 1;
        if (v58 == 1) {
            v59 = *(ptr_u *)&g_14251f348;
            VCALL(v59, 12)(v59, v57) /* likely */;
        }
    }
    return v35;
L_b63:
    if (v45 == NULL) goto L_b66;
    v60 = v45->f0x20_32;
    if ((v60 & 0x3fffff) == 0) goto L_b66;
    v45->f0x20_32 = v60 - 1;
    sub_141543270(v45);
    goto L_b66;
}
