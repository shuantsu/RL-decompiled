/* sub_14163f0c0 @ 0x14163f0c0
 * 724 bytes, 47 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163f14f sub_1416358a0
 *   0x14163f158 sub_141650390
 *   0x14163f280 sub_14163fda0
 *   0x14163f2dc (indirect)
 *   0x14163f2f8 sub_141650390
 *   0x14163f326 (indirect)
 *   0x14163f32f sub_141650390
 *   0x14163f35e (indirect)
 *   0x14163f367 sub_141650390
 * structure: 28 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 4, class_142025278 slot 4, class_142025398 slot 4, class_1420275a8 slot 4, class_142027670 slot 4, class_142027790 slot 4, class_142027860 slot 4, class_142027918 slot 4, … (136 in all)
 * vtable slots:
 *   slot 4 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 4 of 0x142025278 vtable_142025278 [code]
 *   slot 4 of 0x142025398 vtable_142025398 [code]
 *   slot 4 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 4 of 0x142027670 vtable_142027670 [code]
 *   slot 4 of 0x142027790 vtable_142027790 [code]
 *   slot 4 of 0x142027860 vtable_142027860 [code]
 *   slot 4 of 0x142027918 vtable_142027918 [code]
 *   slot 4 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 4 of 0x142027a88 vtable_142027a88 [code]
 *   slot 4 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 4 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 4 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 4 of 0x142028248 vtable_142028248 [code]
 *   slot 4 of 0x142028320 vtable_142028320 [code]
 *   slot 4 of 0x142028440 vtable_142028440 [code]
 * interface:
 *   signature: i64@rax sub_14163f0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142036b00::vf22 at 0x1415af567, through class_142036b00::vf4
 * virtual caller (likely): class_142036b00::vf22 at 0x1415af590, through class_142036b00::vf4
 * virtual caller (likely): class_142036b00::vf22 at 0x1415af5b8, through class_142036b00::vf4
 * virtual caller (likely): class_142036b00::vf22 at 0x1415af9e4, through class_142036b00::vf4
 * virtual caller (likely): class_142036b00::vf22 at 0x1415afa1c, through class_142036b00::vf4
 * virtual caller (likely): class_142036b00::vf22 at 0x1415afa55, through class_142036b00::vf4
 */
struct s_14163f0c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f0c0_3) == 16, "");

struct class_142027670; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64 */

struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct s_14163f0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416358a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f0c0_32) == 136, "");

struct s_1416358a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163f0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f0c0_33) == 36, "");

struct s_14163f0c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f0c0_34) == 28, "");

// 0x14163f0c0 sub_14163f0c0 (724 bytes)
// likely: the result (heuristic)
void *sub_14163f0c0(struct class_142027670 *a1, void *a2, struct s_141625370_0 *a3, struct s_14163f0c0_3 *a4)
{
    struct class_142027670 *v1;
    uint32_t v2, v5, v7, v8, v10, v14, v21, v24, v27, v29, v31;
    struct s_14163f0c0_32 *v3;
    struct s_1416358a0_1 *v4;
    uint64_t v6, v12, v15, v19;
    void *v9, *v11, *v18, *v20, *v22, *v25, *v28, *v30, *v32;
    uint128_t v13, v17, v23, v26;
    struct s_14163f0c0_33 *v16;
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[4];
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        v1 = a1;
    } else {
        v2 = a1->f0x20_32;
        if ((v2 & 0x3fffff) != 0) {
            v1 = NULL;
        } else {
            a1->f0x20_32 = v2 + 1;
            v1 = a1;
        }
    }
    v3 = (struct s_14163f0c0_32 *)a1->f0x28_64;
    *(ptr_u *)&local_68[16] = a1;
    *(uint32_u *)local_68 = 12;
    *(uint64_u *)&local_68[8] = 0;
    v4 = (struct s_1416358a0_1 *)v3->f0x80_64;
    v5 = a1->f0x20_32 + 1;
    local_48 = 0;
    local_40 = 0;
    a1->f0x20_32 = v5 & 0x8fbfffff;
    *(uint32_u *)local_38 = 0;
    local_30 = 0;
    sub_1416358a0(&local_48, v4, local_68, a3, 0);
    sub_141650390(local_68);
    if ((*(uint8_t *)local_38 & 0x1f) == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        v6 = local_48;
        if (v6 == 1) {
            *(uint8_t *)a2 = 0;
        } else if ((((uint8_t)v6 >> 1) & 1) == 0 || (v6 & 0xfffffffffffffffd) != 0) {
            *(uint32_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 0;
            v7 = (uint32_t)v6 & 3;
            if (v7 == 0) {
                if (*(uint8_t *)sub_14163fda0(v6, shadow_0, v4, local_68, local_38, 0, 0) == 0) {
                    v8 = *(uint32_u *)local_68;
                    if ((uint8_t)(v8 & 0x1f) < 10) {
                        *(uint8_t *)a2 = 0;
                        goto L_b39;
                    }
                    if (((uint8_t)(v8 >> 9) & 1) == 0) {
                        sub_141650390(local_68);
                        *(uint8_t *)a2 = 0;
                        goto L_b39;
                    }
                    v9 = *(ptr_u *)&local_68[8];
                    v10 = *(uint32_u *)v9;
                    *(uint32_u *)v9 = v10 - 1;
                    if (v10 != 1) {
                        *(uint8_t *)a2 = 0;
                        goto L_b39;
                    }
                    v11 = *(ptr_u *)&g_14251f348;
                    VCALL(v11, 12)(v11, v9) /* likely */;
                    *(uint8_t *)a2 = 0;
                    goto L_b39;
                }
            } else if (v7 == 1) {
                v12 = v6 & 0xfffffffffffffffe;
                if (v12 != (uint64_t)local_68) {
                    v13 = *(uint128_u *)v12;
                    *(uint128_u *)local_68 = v13;
                    *(uint128_u *)&local_68[16] = *(uint128_u *)(v12 + 16);
                    *(uint32_u *)local_68 = v13;
                    v14 = (uint32_t)v13 & 0x1f;
                    if (v14 >= 10) {
                        if (((uint8_t)(v13 >> 9) & 1) == 0) {
                            if (v14 == 10) {
                                v15 = *(uint64_u *)&local_68[16] + 24;
                                *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                            } else if (v14 >= 11) {
                                if (v14 < 16) {
                                    v16 = *(ptr_u *)&local_68[16];
                                } else {
                                    if (v14 > 17) goto L_b27;
                                    v17 = *(uint128_u *)&local_68[16];
                                    v16 = (struct s_14163f0c0_33 *)(uint64_t)v_shuffle8x16(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                                }
                                if (v16 != NULL) {
                                    v16->f0x20_32 = v16->f0x20_32 + 1;
                                    v16->f0x20_32 = v16->f0x20_32 & 0x8fbfffff;
                                }
                            }
                        } else {
                            v18 = *(ptr_u *)&local_68[8];
                            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                        }
                    }
                }
            } else if (v7 == 2) {
                v19 = v6 & 0xfffffffffffffffd;
                *(uint32_u *)local_68 = 12;
                *(uint64_u *)local_78 = v19;
                *(uint128_u *)&local_68[16] = *(uint128_u *)local_78;
                if (v19 != 0) {
                    v20 = (void *)(v19 + 32);
                    *(uint32_u *)v20 = (*(uint32_u *)v20 + 1) & 0x8fbfffff;
                }
            }
        L_b27:
            v21 = a4->f0x0_32;
            v22 = (void *)a4->f0x8_64;
            v23 = *(uint128_u *)&local_68[16];
            v24 = *(uint32_u *)local_68;
            v25 = (void *)a4 + 16;
            v26 = *(uint128_u *)v25;
            a4->f0x8_64 = *(uint64_u *)&local_68[8];
            *(uint32_u *)local_68 = v21;
            *(ptr_u *)&local_68[8] = v22;
            a4->f0x0_32 = v24;
            *(uint8_t *)a2 = 1;
            *(uint128_u *)&local_68[16] = v26;
            *(uint128_u *)v25 = v23;
            if ((uint8_t)(v21 & 0x1f) >= 10) {
                if (((uint8_t)(v21 >> 9) & 1) == 0) {
                    sub_141650390(local_68);
                } else {
                    v27 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v27 - 1;
                    if (v27 == 1) {
                        v28 = *(ptr_u *)&g_14251f348;
                        VCALL(v28, 12)(v28, v22, v21 >> 9) /* likely */;
                    }
                    *(uint32_u *)local_68 = *(uint32_u *)local_68 & 0xfffffde0;
                    *(uint128_u *)&local_68[8] = 0;
                    *(uint64_u *)&local_68[24] = 0;
                }
            }
        } else {
            *(uint8_t *)a2 = 0;
        }
    }
L_b39:
    v29 = *(uint32_u *)local_38;
    if ((uint8_t)(v29 & 0x1f) >= 10) {
        if (((uint8_t)(v29 >> 9) & 1) == 0) {
            sub_141650390(local_38);
        } else {
            v30 = (void *)local_30;
            v31 = *(uint32_u *)v30;
            *(uint32_u *)v30 = v31 - 1;
            if (v31 == 1) {
                v32 = *(ptr_u *)&g_14251f348;
                VCALL(v32, 12)(v32, v30) /* likely */;
            }
        }
    }
    if (v1 != NULL) {
        v1->f0x20_32 = v1->f0x20_32 - 1;
    }
    return a2;
}
