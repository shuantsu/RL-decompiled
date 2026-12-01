/* sub_14165bd70 @ 0x14165bd70
 * 1732 bytes, 134 blocks, 455 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165bdac class_142012e50::vf1
 *   0x14165bde3 sub_141595120
 *   0x14165be07 sub_1413c4ca0
 *   0x14165be2c sub_1415b03a0
 *   0x14165be3c sub_1413c5580
 *   0x14165be4c sub_141595120
 *   0x14165be5a sub_1415b1750
 *   0x14165be62 sub_141596d80
 *   0x14165be95 sub_141543270
 *   0x14165be9d sub_1415962e0
 *   0x14165bf11 sub_1413d30c0
 *   0x14165bf30 (indirect)
 *   0x14165bf3c (indirect)
 *   0x14165bf48 (indirect)
 *   0x14165bf62 sub_14135f680
 *   0x14165bf6d sub_141650c40
 *   0x14165c045 sub_14135f720
 *   0x14165c050 (indirect)
 *   0x14165c061 sub_1416506c0
 *   0x14165c077 (indirect)
 *   0x14165c088 sub_14135f720
 *   0x14165c0fd (indirect)
 *   0x14165c12f sub_1415b4600
 *   0x14165c13b sub_14138fe40
 *   0x14165c147 sub_141390cb0
 *   0x14165c175 sub_1413eaaa0
 *   0x14165c19d sub_1413f2ae0
 *   0x14165c209 (indirect)
 *   0x14165c233 sub_141651c60
 *   0x14165c247 sub_14135f720
 *   0x14165c267 memmove (import)
 *   0x14165c27d sub_14135f720
 *   0x14165c2bd (indirect)
 *   0x14165c2dd sub_14135f720
 *   0x14165c35a sub_141543270
 *   0x14165c376 sub_14145e190
 *   0x14165c37e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14165c38b sub_14137b5a0
 *   0x14165c3d5 sub_1413f0e30
 *   0x14165c3e4 sub_1413f0c70
 *   0x14165c3fc sub_14135f720
 *   0x14165c426 sub_141543270
 * structure: 73 ifs, 0 switches, 8 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202f59c "unload"
 * globals:
 *   0x142054e68 g_142054e68 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165bd70(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161ff70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14165bd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14165bd70_37 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_14165bd70_64 * */
    uint64_t f0x48_64; /* struct s_14165bd70_62 * */
    uint8_t _pad_0x50[256];
    uint64_t f0x150_64; /* struct s_14165bd70_42 * */
    uint8_t _pad_0x158[512];
    uint64_t f0x358_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_0) == 864, "");

struct s_14165bd70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14165bd70_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_1) == 104, "");

struct s_14165bd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_32) == 36, "");

struct s_14165bd70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[97];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_33) == 110, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14165bd70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_34) == 28, "");

struct s_14165bd70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_35) == 28, "");

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1f90_2; /* likely: accessed elsewhere (types.h) */

struct s_14165bd70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_36) == 36, "");

struct s_14165bd70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14165bd70_40 * */
    uint8_t _pad_0x28[17192];
    uint64_t f0x4350_64; /* struct s_14165bd70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_37) == 17240, "");

struct s_14165bd70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14165bd70_38 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14165bd70_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_38) == 40, "");

struct s_14165bd70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_39) == 48, "");

struct s_14165bd70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14165bd70_40 * */
    uint8_t _pad_0x10[21];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_40) == 48, "");

struct s_14165bd70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_41) == 228, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14165bd70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_42) == 16, "");

struct s_14165bd70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_43) == 16, "");

struct s_14165bd70_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_44) == 16, "");

struct s_14165bd70_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14165bd70_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_45) == 16, "");

struct s_14165bd70_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_46) == 12, "");

struct s_14165bd70_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14138fe40_0 * */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_14165bd70_51 * */
    uint8_t _pad_0x48[272];
    uint64_t f0x158_64; /* struct s_14165bd70_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_47) == 352, "");

struct s_14165bd70_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[162];
    uint64_t f0x110_64; /* struct s_14165bd70_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_48) == 280, "");

struct s_14165bd70_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415b4600_0 * */
    uint64_t f0x10_64; /* struct s_1415b4600_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_49) == 24, "");

struct s_1415b4600_0; /* likely: accessed elsewhere (types.h) */

struct s_14138fe40_0; /* likely: accessed elsewhere (types.h) */

struct s_14165bd70_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_50) == 108, "");

struct s_14165bd70_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f2ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_51) == 48, "");

struct s_1413f2ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14165bd70_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_52) == 12, "");

struct s_14165bd70_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_53) == 110, "");

struct s_14165bd70_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_54) == 48, "");

struct s_14165bd70_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14165bd70_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_55) == 152, "");

struct s_14165bd70_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_56) == 376, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14165bd70_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_57) == 110, "");

struct s_14165bd70_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_58) == 48, "");

struct s_14165bd70_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14165bd70_60 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_59) == 152, "");

struct s_14165bd70_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_60) == 376, "");

struct s_14165bd70_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_61) == 36, "");

struct s_14165bd70_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14165bd70_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_62) == 32, "");

struct s_14165bd70_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_63) == 228, "");

struct s_14165bd70_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f0c70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165bd70_64) == 48, "");

struct s_1413f0c70_0; /* likely: accessed elsewhere (types.h) */

// 0x14165bd70 sub_14165bd70 (1732 bytes)
// likely: that there is no result (heuristic)
void sub_14165bd70(struct s_14165bd70_0 *a1, struct s_14165bd70_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    struct s_14165bd70_32 *v2;
    bool v3, v54;
    struct s_14165bd70_33 *v4, *v15;
    struct s_14165bd70_34 *v5;
    struct s_14165bd70_35 *v6;
    uint32_t v7, v10, v31, v33, v73, v75;
    struct s_1415b1750_1 *v8;
    struct s_14165bd70_36 *v9;
    struct s_14165bd70_38 *v11;
    struct s_14165bd70_39 *v12;
    struct s_14165bd70_40 *v13;
    struct s_14165bd70_41 *v14;
    struct s_14135f680_0 *v16;
    uint64_t v17, v19, v21, v24, v25, v27, v28, v35, v41, v48, v50, v51, v60, v67, v70;
    struct s_14165bd70_42 *v18;
    void *v20, *v22, *v32, *v36, *v40, *v46, *v47, *v49, *v55, *v57, *v62, *v64, *v68, *v69, *v71;
    struct s_14165bd70_43 *v23, *v34;
    struct s_14165bd70_44 *v26;
    struct s_14165bd70_45 *v29;
    struct s_14165bd70_46 *v30;
    struct s_14165bd70_47 *v37;
    struct s_14165bd70_48 *v38;
    struct s_14165bd70_49 *v39;
    struct s_1415b4600_0 *v42;
    struct s_14165bd70_50 *v43, *v44;
    struct s_1413f2ae0_0 *v45;
    struct s_14165bd70_52 *v52;
    struct s_14165bd70_53 *v53;
    struct s_14165bd70_54 *v56;
    struct s_14165bd70_55 *v58;
    struct s_14135f720_0 *v59;
    struct s_14165bd70_57 *v61, *v66;
    struct s_14165bd70_58 *v63;
    struct s_14165bd70_59 *v65;
    struct s_14165bd70_61 *v72;
    struct s_1413f0c70_0 *v74;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)a1;
    v1 = a4;
    v2 = (struct s_14165bd70_32 *)class_142012e50__vf1((struct class_142012e50 *)a2);
    local_58 = (uint64_t)v2;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_60 = 6;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_14165bd70_33 *)sub_141595120(v2);
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        v5 = (struct s_14165bd70_34 *)sub_1413c4ca0(a1->f0x358_64, "unload", 6, 0);
        local_68 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        sub_1415b03a0(v2, &shadow_1, &local_68, 0, 0);
        v6 = (struct s_14165bd70_35 *)local_68;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        v8 = (struct s_1415b1750_1 *)shadow_1;
        sub_1415b1750(v2, v8, sub_141595120(v2));
        sub_141596d80(v2);
        v9 = (struct s_14165bd70_36 *)shadow_1;
        if (v9 != NULL) {
            if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                v10 = v9->f0x20_32;
                if ((v10 & 0x3fffff) != 0) {
                    v9->f0x20_32 = v10 - 1;
                    sub_141543270(v9);
                }
            } else {
                shadow_1 = (uint64_t)v9 - 1;
            }
        }
    }
    sub_1415962e0(a2);
    v11 = *(ptr_u *)(a1->f0x10_64 + 0x4350);
    while (v11 != NULL) {
        v12 = (struct s_14165bd70_39 *)v11->f0x20_64;
        if (v12->f0x28_64 == (uint64_t)a2) {
            v12->f0x25_8 = 1;
        }
        v11 = (struct s_14165bd70_38 *)v11->f0x8_64;
    }
    v13 = *(ptr_u *)(a1->f0x10_64 + 32);
    while (v13 != NULL) {
        if (v13->f0x28_64 == (uint64_t)a2) {
            v13->f0x25_8 = 1;
        }
        v13 = (struct s_14165bd70_40 *)v13->f0x8_64;
    }
    v14 = (struct s_14165bd70_41 *)a2->f0x60_64;
    local_50 = (uint64_t)v14;
    if (v4 == NULL) {
        if (v14 == NULL || v14->f0xe0_32 <= (uint32_t)(uint64_t)v4) goto L_b120;
        v15 = (struct s_14165bd70_33 *)sub_1413d30c0(v14, 0);
        if (v15 == NULL) goto L_b120;
        v15->f0x8_32 = v15->f0x8_32 + 1;
        v4 = v15;
    }
    VCALL(v4, 76)(v4) /* likely */;
    VCALL(v4, 60)(v4) /* likely */;
    v16 = (struct s_14135f680_0 *)VCALL(v4, 67)(v4) /* likely */;
    local_68 = (uint64_t)v16;
    if (v16 != NULL) {
        sub_14135f680(v16);
        v17 = sub_141650c40(a1, v16);
        if (a3 != 0 && (uint8_t)v17 != 0) {
            v18 = (struct s_14165bd70_42 *)a1->f0x150_64;
            if (v18 != NULL) {
                v19 = v18->f0x8_64;
                v20 = (void *)v18 + 16;
                v21 = 0;
                for (;;) {
                    if (*(uint64_u *)v20 != -2) {
                        v22 = (void *)a1 + 336;
                        break;
                    }
                    v21 = v21 + 1;
                    if (v21 > v19) {
                        v22 = (void *)a1 + 336;
                        break;
                    }
                    v20 = v20 + 32;
                }
            } else {
                *(uint128_u *)local_48 = 0;
                v22 = *(ptr_u *)local_48;
                v21 = *(uint64_u *)&local_48[8];
            }
            while (v22 != NULL) {
                v23 = *(ptr_u *)v22;
                if (v23 == NULL || (int64_t)v21 > (int64_t)v23->f0x8_64) break;
                v24 = v21 + 1;
                v25 = v24 << 5;
                v26 = *(ptr_u *)((void *)v23 + v25);
                if (v26 != NULL) {
                    if (v26->f0x8_64 != 0) {
                        v27 = 0;
                        do {
                            v28 = v26->f0x0_64 + (v27 << 3);
                            v29 = *(ptr_u *)v28;
                            if (v29 == NULL) {
                                v30 = NULL;
                            } else {
                                v30 = (struct s_14165bd70_46 *)v29->f0x8_64;
                                if (v30 == NULL) {
                                    v31 = v29->f0x0_32;
                                    v29->f0x0_32 = v31 - 1;
                                    if (v31 == 1) {
                                        v32 = *(ptr_u *)&g_14251f348;
                                        VCALL(v32, 12)(v32, v29) /* likely */;
                                    }
                                    *(uint64_u *)v28 = 0;
                                    v30 = NULL;
                                } else {
                                    v33 = v30->f0x8_32;
                                    if (v33 != 0) {
                                        v30->f0x8_32 = v33 + 1;
                                        v30->f0x8_32 = v30->f0x8_32 + 1;
                                        sub_14135f720(v30);
                                        if (VCALL(v30, 67)(v30) /* likely */ == (uint64_t)v16) {
                                            sub_1416506c0(v26, v27);
                                            sub_14135f720(v30);
                                            continue;
                                        }
                                    } else {
                                        v30 = NULL;
                                    }
                                }
                            }
                            v27 = v27 + 1;
                            if (v30 != NULL) {
                                sub_14135f720(v30);
                            }
                        } while (v27 < v26->f0x8_64);
                    }
                }
                v34 = *(ptr_u *)v22;
                v35 = v34->f0x8_64;
                if ((int64_t)v21 > (int64_t)v35) continue;
                if (v24 > v35) {
                    v21 = v24;
                    continue;
                }
                v36 = (void *)v34 + 16 + v25;
                v21 = v24;
                while (*(uint64_u *)v36 == -2) {
                    v21 = v21 + 1;
                    if (v21 > v35) break;
                    v36 = v36 + 32;
                }
            }
            v37 = (struct s_14165bd70_47 *)shadow_0;
            v38 = (struct s_14165bd70_48 *)v37->f0x158_64;
            if (v38 == NULL) {
                v39 = NULL;
            } else {
                v40 = (void *)v38 + ((uint64_t)v38->f0x6d_8 << 2);
                v41 = VCALL(v40, 5)(v40) /* likely */;
                if (v41 == 0) {
                    v39 = NULL;
                } else {
                    v39 = (struct s_14165bd70_49 *)(v41 - 72);
                }
            }
            v42 = (struct s_1415b4600_0 *)v39->f0x10_64;
            if (v42 == NULL) {
                v42 = (struct s_1415b4600_0 *)v39->f0x8_64;
            }
            v2 = (struct s_14165bd70_32 *)local_58;
            if (((uint8_t)(uint64_t)v42 & 1) != 0) {
                v42 = (void *)v42 - 1;
            }
            v16 = (struct s_14135f680_0 *)local_68;
            sub_1415b4600(v42, v16);
            sub_14138fe40(v37->f0x10_64, v16) /* likely */;
            sub_141390cb0(v37->f0x10_64, v16);
            v43 = *(ptr_u *)(v37->f0x158_64 + 272);
            v44 = ((uint8_t)(v43->f0x6a_16 >> 10) & 1) != 0 ? v43 : NULL;
            if (v44 != NULL) {
                sub_1413eaaa0(v44, v16);
            }
            v45 = *(ptr_u *)(v37->f0x40_64 + 40);
            if (v45 != NULL) {
                *(ptr_u *)&local_48[8] = v16;
                *(ptr_u *)local_48 = (void *)&g_142054e68;
                sub_1413f2ae0(v45, local_48);
            }
            v46 = (void *)v37 + 904;
            do {
                v47 = v46 - 16;
                if (*(uint64_u *)v47 != 0) {
                    v48 = 0;
                    do {
                        v49 = v46 - 24;
                        v50 = v48 << 3;
                        v51 = *(uint64_u *)v49 + v50;
                        v52 = *(ptr_u *)v51;
                        if (v52 != NULL) {
                            v52->f0x8_32 = v52->f0x8_32 + 1;
                        }
                        v53 = *(ptr_u *)v51;
                        v54 = v53 == NULL;
                        if (v54) {
                            v48 = v48 + 1;
                        } else {
                            v55 = (void *)v53 + ((uint64_t)v53->f0x6d_8 << 2);
                            v56 = *(ptr_u *)(v55 + 16);
                            if (v56 == NULL) {
                                v56 = *(ptr_u *)(v55 + 8);
                            }
                            if (((uint8_t)(uint64_t)v56 & 1) != 0) {
                                v56 = (void *)v56 - 1;
                            }
                            if (v56 == NULL) {
                                v48 = v48 + 1;
                            } else {
                                v57 = (void *)v56->f0x28_64;
                                v58 = (struct s_14165bd70_55 *)VCALL(v57, 7)(v57) /* likely */;
                                if (v58 == NULL) {
                                    v48 = v48 + 1;
                                } else if (*(uint64_u *)(v58->f0x90_64 + 368) != (uint64_t)v16) {
                                    v48 = v48 + 1;
                                } else if (*(uint64_u *)v47 != 1) {
                                    v59 = *(ptr_u *)(*(uint64_u *)v49 + v50);
                                    if (v59 != NULL) {
                                        sub_14135f720(v59);
                                    }
                                    v60 = *(uint64_u *)v49 + v50;
                                    memmove(v60, v60 + 8, ((*(uint64_u *)v47 - v48) << 3) - 8) /* likely */;
                                    *(uint64_u *)v47 = *(uint64_u *)v47 - 1;
                                } else {
                                    sub_141651c60(v49, v49, 0);
                                }
                            }
                        }
                        if (!v54) {
                            sub_14135f720(v53);
                        }
                    } while (v48 < *(uint64_u *)v47);
                }
                v61 = *(ptr_u *)v46;
                if (v61 == NULL) goto continue_b103;
                v62 = (void *)v61 + ((uint64_t)v61->f0x6d_8 << 2);
                v63 = *(ptr_u *)(v62 + 16);
                if (v63 == NULL) {
                    v63 = *(ptr_u *)(v62 + 8);
                }
                if (((uint8_t)(uint64_t)v63 & 1) != 0) {
                    v63 = (void *)v63 - 1;
                }
                if (v63 == NULL) goto continue_b103;
                v64 = (void *)v63->f0x28_64;
                v65 = (struct s_14165bd70_59 *)VCALL(v64, 7)(v64, v62) /* likely */;
                if (v65 == NULL || *(uint64_u *)(v65->f0x90_64 + 368) != (uint64_t)v16) goto continue_b103;
                v66 = *(ptr_u *)v46;
                if (v66 != NULL) {
                    sub_14135f720(v66);
                }
                *(uint64_u *)v46 = 0;
            continue_b103:
                v67 = local_60;
                local_60 = v67 - 1;
                v46 = v46 + 224;
            } while (v67 != 1);
            v14 = (struct s_14165bd70_41 *)local_50;
            v1 = shadow_3;
            a1 = (struct s_14165bd70_0 *)shadow_0;
        }
    }
    v68 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    v69 = v68 + 16;
    v70 = *(uint64_u *)v69;
    if (v70 == 0) {
        v70 = *(uint64_u *)(v68 + 8);
    }
    if (((uint8_t)v70 & 1) != 0) {
        v70 = v70 - 1;
    }
    *(uint64_u *)v69 = v70;
    v71 = v68 + 8;
    v72 = *(ptr_u *)v71;
    if (v72 != NULL) {
        if (((uint8_t)(uint64_t)v72 & 1) == 0) {
            v73 = v72->f0x20_32;
            if ((v73 & 0x3fffff) != 0) {
                v72->f0x20_32 = v73 - 1;
                sub_141543270(v72);
            }
        } else {
            *(ptr_u *)v71 = (void *)v72 - 1;
        }
        *(uint64_u *)v71 = 0;
    }
    if (v14 != NULL) {
        sub_14145e190((void *)v14 + 216, v14);
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if (v16 != NULL) {
        sub_14137b5a0(v16);
    }
L_b120:
    if (v1 != 0) {
        *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 24) + 224) = 10;
    }
    v74 = *(ptr_u *)(a1->f0x40_64 + 40);
    if (v74 != NULL) {
        sub_1413f0e30(v74, 0);
        sub_1413f0c70(*(uint64_u *)(a1->f0x40_64 + 40), 0);
    }
    if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
        sub_14135f720(v4);
    }
    if (v2 != NULL && ((uint8_t)(uint64_t)v2 & 1) == 0) {
        v75 = v2->f0x20_32;
        if ((v75 & 0x3fffff) != 0) {
            v2->f0x20_32 = v75 - 1;
            sub_141543270(v2);
        }
    }
    return;
}
