/* class_142054740::vf9 @ 0x14165c9d0
 * name: class_142054740::vf9 (vtable); C name class_142054740__vf9
 * 1388 bytes, 94 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165ca91 sub_14161bd80
 *   0x14165caa8 (indirect)
 *   0x14165cac4 (indirect)
 *   0x14165cb13 (indirect)
 *   0x14165cb63 sub_14163fc90
 *   0x14165cba1 sub_141572050
 *   0x14165cbf5 sub_141640260
 *   0x14165cc05 sub_14161bd80
 *   0x14165cc18 (indirect)
 *   0x14165cc42 (indirect)
 *   0x14165cc5e sub_141650390
 *   0x14165cc6c sub_1413c5580
 *   0x14165cc8a (indirect)
 *   0x14165cc9d sub_1413c5580
 *   0x14165ccbb (indirect)
 *   0x14165cd33 (indirect)
 *   0x14165cd65 sub_1413d30c0
 *   0x14165cd84 (indirect)
 *   0x14165cdc7 sub_141543270
 *   0x14165cddb sub_1413cc0b0
 *   0x14165ce0f sub_14161bd80
 *   0x14165ce26 (indirect)
 *   0x14165ce42 (indirect)
 *   0x14165ce79 (indirect)
 *   0x14165ceb9 sub_1413c5580
 *   0x14165cef8 sub_141543270
 *   0x14165cf07 sub_1413c5580
 * structure: 51 ifs, 1 switches, 5 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: void class_142054740__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14165c9d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165c9d0_35 * */
    uint64_t f0x30_64; /* struct s_14165c9d0_33 * */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_14165c9d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_1) == 104, "");

struct s_14165c9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14161bd80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_32) == 32, "");

struct s_14161bd80_0; /* likely: accessed elsewhere (types.h) */

struct s_14165c9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_33) == 16, "");

struct s_14165c9d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_34) == 16, "");

struct s_14165c9d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_35) == 124, "");

struct s_14165c9d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_36) == 28, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_14165c9d0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14165c9d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_37) == 16, "");

struct s_14165c9d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_38) == 48, "");

struct s_14165c9d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_39) == 110, "");

struct s_14165c9d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14165c9d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_40) == 32, "");

struct s_14165c9d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_41) == 228, "");

struct s_14165c9d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_42) == 110, "");

struct s_14165c9d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64; /* struct s_1413cc0b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_43) == 104, "");

struct s_1413cc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14165c9d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_44) == 28, "");

struct s_14165c9d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_45) == 36, "");

struct s_14165c9d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c9d0_46) == 28, "");

// 0x14165c9d0 class_142054740__vf9 (1388 bytes)
// likely: that there is no result (heuristic)
void class_142054740__vf9(struct class_142054740 *this, struct s_14165c9d0_1 *a2, void *a3)
{
    struct s_14161bd80_0 *v1;
    struct s_14165c9d0_33 *v2;
    uint64_t v3, v5, v8, v11, v14, v17, v20, v23, v37;
    void *v4, *v7, *v12, *v15, *v25, *v27, *v29, *v31, *v36, *v42, *v47, *v54, *v56;
    uint128_t v6;
    uint8_t v9;
    struct s_14165c9d0_34 *v10, *v13;
    struct s_14165c9d0_35 *v16, *v32;
    bool v18, v43;
    struct s_14165c9d0_36 *v19;
    uint32_t v21, v26, v28, v30, v39, v44, v45, v46, v48, v49, v50, v52, v55, v58, v59, v60;
    struct s_14165c9d0_37 *v22;
    int32_t v24;
    struct s_14165c9d0_39 *v33, *v34;
    struct s_14165c9d0_40 *v35;
    struct s_14165c9d0_41 *v38;
    struct s_14165c9d0_42 *v40;
    struct s_14165c9d0_43 *v41;
    struct s_14165c9d0_44 *v51;
    struct s_14165c9d0_45 *v53;
    struct s_14165c9d0_46 *v57;
    uint8_t local_78[24];
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    if ((uint64_t)a2 != 0xffffffffffffffd0) {
        v2 = (struct s_14165c9d0_33 *)a2->f0x30_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            v4 = (void *)v2 + 16;
            v5 = 0;
            while (*(uint64_u *)v4 == -2) {
                v5 = v5 + 1;
                if (v5 > v3) break;
                v4 = v4 + 64;
            }
            *(ptr_u *)local_78 = (void *)a2 + 48;
            *(uint64_u *)&local_78[8] = v5;
            v6 = *(uint128_u *)local_78;
        } else {
            v6 = 0;
        }
        *(uint128_u *)local_78 = v6;
        v7 = *(ptr_u *)local_78;
        v8 = *(uint64_u *)&local_78[8];
        for (;;) {
            if (v7 == NULL) {
                v9 = 1;
            } else {
                v10 = *(ptr_u *)v7;
                if (v10 == NULL) {
                    v9 = 1;
                } else if ((int64_t)v8 <= (int64_t)v10->f0x8_64) {
                    v9 = 0;
                } else {
                    v9 = 1;
                }
            }
            if (v9 != 0) break;
            local_48 = 0;
            v11 = (v8 << 6) + *(uint64_u *)v7;
            local_40 = 0;
            sub_14161bd80(v1, v11 + 48, local_58);
            VCALL(a3, 2)(a3, *(uint64_u *)*(uint64_u *)(v11 + 40), local_58) /* likely */;
            if (((uint8_t)(local_40 >> 6) & 1) != 0) {
                v12 = (void *)local_48;
                VCALL(v12, 2)(v12, local_58, local_38) /* likely */;
            }
            v13 = *(ptr_u *)v7;
            v14 = v13->f0x8_64;
            if ((int64_t)v8 > (int64_t)v14) continue;
            v8 = v8 + 1;
            if (v8 > v14) continue;
            v15 = (void *)v13 + 16 + (v8 << 6);
            while (*(uint64_u *)v15 == -2) {
                v8 = v8 + 1;
                if (v8 > v14) break;
                v15 = v15 + 64;
            }
        }
    }
    if ((uint8_t)VCALL(a3, 1)(a3) /* likely */ != 0) {
        v16 = (struct s_14165c9d0_35 *)a2->f0x28_64;
        if (v16->f0x40_64 + v16->f0x28_64 != 0) {
            v17 = 0;
            do {
                local_48 = 0;
                local_40 = 0;
                v18 = (int64_t)v17 < 0;
                if (v18) {
                    v19 = (struct s_14165c9d0_36 *)sub_14163fc90(v16->f0x30_64, v17);
                } else {
                    v20 = v16->f0x28_64;
                    if (v17 < v20) {
                        v19 = (struct s_14165c9d0_36 *)sub_14163fc90(v16->f0x30_64, v17);
                    } else {
                        v19 = *(ptr_u *)(((uint32_t)v17 - v20) * 56 + v16->f0x38_64);
                    }
                }
                v21 = v19->f0x18_32;
                v19->f0x18_32 = v21 + 1;
                if (v18) {
                    v22 = (struct s_14165c9d0_37 *)sub_141572050(v16->f0x30_64, v17);
                } else {
                    v23 = v16->f0x28_64;
                    if (v17 < v23) {
                        v22 = (struct s_14165c9d0_37 *)sub_141572050(v16->f0x30_64, v17);
                    } else {
                        v22 = (struct s_14165c9d0_37 *)(v16->f0x38_64 + 16 + ((uint32_t)v17 - v23) * 56);
                    }
                }
                v24 = (int32_t)(v22->f0x0_32 << 22) >> 27;
                if (v24 == 11 || v24 > 12 || (uint32_t)((int64_t)(*(uint64_u *)(v22->f0x8_64 + 40) << 60) >> 60) != 0) {
                    v19->f0x18_32 = v21;
                    if (v21 == 0) {
                        sub_1413c5580(v19);
                    }
                    if (((uint8_t)(local_40 >> 6) & 1) != 0) {
                        v25 = (void *)local_48;
                        VCALL(v25, 2)(v25, local_58, local_38) /* likely */;
                    }
                } else {
                    *(uint32_u *)local_78 = 0;
                    *(uint64_u *)&local_78[8] = 0;
                    sub_141640260(v22, &shadow_0, local_78, a2);
                    sub_14161bd80(v1, local_78, local_58);
                    VCALL(a3, 2)(a3, v19->f0x0_64, local_58) /* likely */;
                    v26 = *(uint32_u *)local_78;
                    if ((uint8_t)(v26 & 0x1f) >= 10) {
                        if (((uint8_t)(v26 >> 9) & 1) == 0) {
                            sub_141650390(local_78);
                        } else {
                            v27 = *(ptr_u *)&local_78[8];
                            v28 = *(uint32_u *)v27;
                            *(uint32_u *)v27 = v28 - 1;
                            if (v28 == 1) {
                                v29 = *(ptr_u *)&g_14251f348;
                                VCALL(v29, 12)(v29, v27) /* likely */;
                            }
                            *(uint32_u *)local_78 = *(uint32_u *)local_78 & 0xfffffde0;
                            *(uint128_u *)&local_78[8] = 0;
                            local_60 = 0;
                        }
                    }
                    v30 = v19->f0x18_32;
                    v19->f0x18_32 = v30 - 1;
                    if (v30 == 1) {
                        sub_1413c5580(v19);
                    }
                    if (((uint8_t)(local_40 >> 6) & 1) != 0) {
                        v31 = (void *)local_48;
                        VCALL(v31, 2)(v31, local_58, local_38) /* likely */;
                    }
                }
                if (v18 || v17 < v16->f0x40_64 + v16->f0x28_64) {
                    v17 = v17 + 1;
                }
            } while ((uint32_t)v17 < v16->f0x40_64 + v16->f0x28_64);
        }
    }
    v32 = (struct s_14165c9d0_35 *)a2->f0x28_64;
    if (v32->f0x78_32 - 24 > 4) {
        return;
    }
    if ((~(v32->f0x70_8 >> 5) & 1) == 0) {
        return;
    }
    v33 = (struct s_14165c9d0_39 *)a2->f0x60_64;
    v34 = ((uint8_t)(v33->f0x6a_16 >> 9) & 1) != 0 ? v33 : NULL;
    if (v34 == NULL) {
        v35 = NULL;
    } else {
        v36 = (void *)v34 + ((uint64_t)v34->f0x6d_8 << 2);
        v37 = VCALL(v36, 5)(v36, v34) /* likely */;
        if (v37 == 0) {
            v35 = NULL;
        } else {
            v35 = (struct s_14165c9d0_40 *)(v37 - 72);
        }
    }
    v38 = (struct s_14165c9d0_41 *)v35->f0x18_64;
    if (v38->f0xe0_32 == 0) {
        return;
    }
    v39 = 0;
    do {
        v40 = (struct s_14165c9d0_42 *)sub_1413d30c0(v38, v39);
        if (v40 == NULL) {
            v41 = NULL;
        } else {
            v42 = (void *)v40 + ((uint64_t)v40->f0x6d_8 << 2);
            VCALL(v42, 14)(v42, 1) /* likely */;
            v41 = *(ptr_u *)(v42 + 16);
            if (v41 == NULL) {
                v41 = *(ptr_u *)(v42 + 8);
            }
            if (((uint8_t)(uint64_t)v41 & 1) != 0) {
                v41 = (void *)v41 - 1;
            }
            v43 = v41 == NULL;
            if (!v43) {
                v44 = v41->f0x20_32 + 1;
                v45 = v44 & 0x8fbfffff;
                v41->f0x20_32 = v45;
                if (!v43 && ((uint8_t)(uint64_t)v41 & 1) == 0 && (v44 & 0x3fffff) != 0) {
                    v41->f0x20_32 = v45 - 1;
                    sub_141543270(v41);
                }
            }
        }
        sub_1413cc0b0(v41->f0x60_64, &shadow_0);
        v46 = v41->f0x20_32 + 1;
        *(uint32_u *)local_78 = 12;
        *(uint64_u *)&local_78[8] = 0;
        v41->f0x20_32 = v46 & 0x8fbfffff;
        *(ptr_u *)&local_78[16] = v41;
        local_48 = 0;
        local_40 = 0;
        sub_14161bd80(v1, local_78, local_58);
        VCALL(a3, 2)(a3, *(uint64_u *)shadow_0, local_58) /* likely */;
        if (((uint8_t)(local_40 >> 6) & 1) != 0) {
            v47 = (void *)local_48;
            VCALL(v47, 2)(v47, local_58, local_38) /* likely */;
            local_48 = 0;
        }
        v48 = *(uint32_u *)local_78;
        v49 = v48 & 0x1f;
        local_40 = 0;
        if (v49 >= 10) {
            if (((uint8_t)(v48 >> 9) & 1) == 0) {
                v50 = v49 - 10;
                if (v50 <= 7) {
                    switch ((int64_t)(int32_t)v50) {
                    case 0:
                        v51 = *(ptr_u *)&local_78[16];
                        v52 = v51->f0x18_32;
                        v51->f0x18_32 = v52 - 1;
                        if (v52 == 1) {
                            sub_1413c5580(v51);
                        }
                        break;
                    case 1: case 2: case 3: case 4: case 5:
                        v53 = *(ptr_u *)&local_78[16];
                        if (((uint8_t)(uint64_t)v53 & 1) == 0) goto L_b87;
                        *(ptr_u *)&local_78[16] = (void *)v53 - 1;
                        break;
                    case 6: case 7:
                        v53 = (struct s_14165c9d0_45 *)local_60;
                        if (((uint8_t)(uint64_t)v53 & 1) == 0) goto L_b87;
                        local_60 = (uint64_t)v53 - 1;
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v54 = *(ptr_u *)&local_78[8];
                v55 = *(uint32_u *)v54;
                *(uint32_u *)v54 = v55 - 1;
                if (v55 == 1) {
                    v56 = *(ptr_u *)&g_14251f348;
                    VCALL(v56, 12)(v56, v54) /* likely */;
                }
                *(uint32_u *)local_78 = *(uint32_u *)local_78 & 0xfffffde0;
                *(uint128_u *)&local_78[8] = 0;
                local_60 = 0;
            }
        }
    L_b90:
        v57 = (struct s_14165c9d0_46 *)shadow_0;
        v58 = v57->f0x18_32;
        v57->f0x18_32 = v58 - 1;
        if (v58 != 1) goto continue_b92;
        sub_1413c5580(v57);
        goto continue_b92;
    L_b87:
        if (v53 == NULL) goto L_b90;
        v59 = v53->f0x20_32;
        if ((v59 & 0x3fffff) == 0) goto L_b90;
        v53->f0x20_32 = v59 - 1;
        sub_141543270(v53);
        goto L_b90;
    continue_b92:
        v38 = (struct s_14165c9d0_41 *)v35->f0x18_64;
        v60 = v39 + 1;
        v39 = v60;
    } while (v39 < v38->f0xe0_32);
    return;
}
