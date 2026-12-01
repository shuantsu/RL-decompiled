/* sub_140828230 @ 0x140828230
 * 2140 bytes, 119 blocks, 497 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce5e0, unwind sub_1419ce610
 * calls:
 *   0x140828272 sub_14094d1d0
 *   0x1408282c5 sub_14094c6c0
 *   0x1408282d1 sub_14094e780
 *   0x14082832b GetOutermost
 *   0x140828350 sub_1403a6150
 *   0x140828427 sub_1403394e0
 *   0x140828433 sub_14033a5e0
 *   0x140828458 sub_1403bda10
 *   0x140828478 sub_1403394e0
 *   0x140828484 sub_14033a5e0
 *   0x1408284b9 sub_1403c4d50
 *   0x1408284e2 wcslen (import)
 *   0x14082850c sub_14094c940
 *   0x140828518 sub_14094e900
 *   0x14082853a sub_1403bda10
 *   0x14082855a sub_14094c940
 *   0x140828566 sub_14094e900
 *   0x1408285e1 sub_140324c10
 *   0x1408285ff memcpy (import)
 *   0x14082860a sub_14031ad80
 *   0x140828628 sub_140324820
 *   0x140828647 sub_140324820
 *   0x14082868d sub_1402e4f10
 *   0x1408286cf sub_1406b8c00
 *   0x1408286db sub_1406bc870
 *   0x14082874a sub_1402e4f10
 *   0x14082876a sub_14094d1d0
 *   0x140828797 sub_1405b75e0
 *   0x1408287a3 sub_1405bb330
 *   0x140828891 sub_14073d160
 *   0x1408288b8 sub_1405b0510
 *   0x1408288dc GetOutermost
 *   0x140828908 sub_140324c10
 *   0x14082892b memcpy (import)
 *   0x14082895a sub_140324c10
 *   0x14082897d memcpy (import)
 *   0x14082898d sub_1403c4d50
 *   0x1408289c6 sub_140324c10
 *   0x140828a0e sub_140324820
 *   0x140828a46 sub_140324820
 *   0x140828a61 sub_140324820
 * structure: 71 ifs, 0 switches, 9 loops, 13 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffcc0 g_1424ffcc0 read|write 8
 *   0x1424ffcc8 g_1424ffcc8 read|write 8
 * interface:
 *   signature: void sub_140828230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1402e4f10_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140828230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_32) == 1164, "");

struct s_140828230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140828230_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_140828230_37 * */
    uint8_t _pad_0x70[92];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[75];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_33) == 281, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140828230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140828230_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_34) == 136, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140828230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_35) == 60, "");

struct s_140828230_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_36) == 8, "");

struct s_140828230_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_37) == 1228, "");

struct s_140828230_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_38) == 132, "");

struct s_140828230_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140828230_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_39) == 136, "");

struct s_140828230_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_40) == 12, "");

struct s_140828230_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140828230_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_41) == 88, "");

struct s_140828230_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140828230_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_42) == 136, "");

struct s_140828230_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140828230_44 * */
    uint8_t _pad_0x58[2624];
    uint64_t f0xa98_64; /* pointer */
    uint32_t f0xaa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_43) == 2724, "");

struct s_140828230_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140828230_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_44) == 136, "");

struct s_140828230_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140828230_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_45) == 1608, "");

struct s_140828230_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140828230_47 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_140828230_48 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_140828230_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_46) == 672, "");

struct s_140828230_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140828230_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_47) == 136, "");

struct s_140828230_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_48) == 156, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_140828230_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_49) == 152, "");

struct s_140828230_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_50) == 60, "");

struct s_140828230_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_51) == 10, "");

struct s_140828230_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828230_52) == 16, "");

// 0x140828230 sub_140828230 (2140 bytes)
// likely: that there is no result (heuristic)
void sub_140828230(struct s_1402e4f10_0 *a1, uint64_t a2)
{
    struct s_140828230_32 *v1;
    uint64_t v2, v10, v20, v21, v24, v25, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40,
        v41, v42, v43, v48, v62, v65, v68, v71, v72, v74;
    int32_t v3, v44, v49, v50, v63, v66;
    struct s_140828230_33 *v4;
    bool v5;
    void *v6, *v12, *v14, *v16, *v18, *v23, *v37, *v46, *v53;
    struct s_140828230_34 *v7;
    struct s_140828230_35 *v8;
    struct s_140828230_36 *v9;
    struct s_140828230_37 *v11;
    int64_t v13;
    struct s_140828230_39 *v15;
    struct s_140828230_41 *v17;
    struct s_140828230_42 *v19;
    struct s_140828230_40 *v22;
    float v26, v56, v57;
    struct s_140828230_38 *v34;
    struct s_140828230_43 *v45;
    struct s_140828230_44 *v47;
    struct s_140828230_46 *v51;
    struct s_1403ac990_0 *v52, *v58;
    struct s_140828230_47 *v54;
    struct s_140828230_48 *v55;
    struct s_1405b0510_0 *v59;
    struct s_140828230_49 *v60;
    struct s_140828230_50 *v61;
    uint32_t v64, v67, v73;
    struct s_140828230_51 *v69;
    struct s_140828230_52 *v70;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[4];
    uint8_t local_114[4];
    uint8_t local_110[4];
    uint8_t local_10c[4];
    uint8_t local_108[4];
    uint64_t local_104;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_ec;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d4;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = 0;
    v1 = (struct s_140828230_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if ((int32_t)v1->f0x488_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v1->f0x480_64);
            v5 = v4 == NULL;
            if (v5) goto continue_b67;
            if (*(uint64_u *)&g_1424ffcc8 == 0) {
                *(uint64_u *)&g_1424ffcc8 = sub_14094c6c0(u"Engine");
                sub_14094e780();
            }
            v6 = *(ptr_u *)&g_1424ffcc8;
            if (v6 != NULL) {
                v7 = (struct s_140828230_34 *)v4->f0x50_64;
                if (v7 == NULL) goto L_140828319;
                while (v7 != v6) {
                    v7 = (struct s_140828230_34 *)v7->f0x80_64;
                    if (v7 == NULL) goto L_140828319;
                }
            }
            if ((v4->f0x118_8 & 1) != 0 || v5) goto continue_b67;
        L_140828319:
            if (v4->f0x60_64 == 0) goto continue_b67;
            v8 = (struct s_140828230_35 *)GetOutermost(*(uint64_u *)&g_1424ffc98);
            if (v8->f0x38_32 == -1) {
                v9 = (struct s_140828230_36 *)sub_1403a6150(&local_138, u"<uninitialized>", 1);
            } else {
                v9 = (void *)v8 + 72;
            }
            v10 = v4->f0x60_64;
            if (v10 == v9->f0x0_64) goto continue_b67;
            v11 = (struct s_140828230_37 *)v4->f0x68_64;
            if (v11 == NULL || (v4->f0xcc_8 & 4) != 0) {
                v12 = *(ptr_u *)&g_1423de380;
                if (v12 == NULL) {
                    *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                    sub_14033a5e0();
                    v12 = *(ptr_u *)&g_1423de380;
                }
                v13 = sub_1403bda10(v12, 0, v10, 0, 0, 0);
                if (v13 != 0) {
                    v14 = *(ptr_u *)&g_1423de380;
                    if (v14 == NULL) {
                        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                        sub_14033a5e0();
                        v14 = *(ptr_u *)&g_1423de380;
                        if (v14 == NULL) goto L_b41;
                    }
                    v15 = *(ptr_u *)(v13 + 80);
                    if (v15 == NULL) goto L_b37;
                    while (v15 != v14) {
                        v15 = (struct s_140828230_39 *)v15->f0x80_64;
                        if (v15 == NULL) goto L_b37;
                    }
                L_b41:
                    *(uint64_u *)local_168 = 747;
                    v16 = *(ptr_u *)&g_1424ffcc0;
                    if (v16 == NULL) {
                        *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
                        sub_14094e900();
                        v16 = *(ptr_u *)&g_1424ffcc0;
                    }
                    v17 = (struct s_140828230_41 *)sub_1403bda10(v16, v13, *(uint64_u *)local_168, 0, 0, 0);
                    if (v17 != NULL) {
                        v18 = *(ptr_u *)&g_1424ffcc0;
                        if (v18 == NULL) {
                            *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
                            sub_14094e900();
                            v18 = *(ptr_u *)&g_1424ffcc0;
                            if (v18 == NULL) goto L_b50;
                        }
                        v19 = (struct s_140828230_42 *)v17->f0x50_64;
                        if (v19 == NULL) {
                            v17 = NULL;
                        } else {
                            while (v19 != v18) {
                                v19 = (struct s_140828230_42 *)v19->f0x80_64;
                                if (v19 == NULL) {
                                    v17 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                L_b50:
                    if (v17 != NULL) {
                        local_e0 = v4->f0x60_64;
                        local_d8 = 1;
                        v20 = (uint64_t)local_110;
                        v21 = (uint64_t)&local_e0;
                        sub_1402e4f10(a1, v20, v21, 0);
                        goto continue_b67;
                    }
                }
            L_b37:
                v22 = (struct s_140828230_40 *)sub_1403c4d50((void *)v4 + 96, &local_128);
                if (v22->f0x8_32 == 0) {
                    v23 = (void *)&g_141a682c0;
                    v24 = 0;
                } else {
                    v23 = (void *)v22->f0x0_64;
                    if (v23 == NULL) {
                        v24 = 0;
                    } else if (*(uint16_u *)v23 == 0) {
                        v24 = 0;
                    } else {
                        v24 = (uint32_t)wcslen(v23) /* likely */ + 1;
                    }
                }
                local_178 = 0;
                *(uint32_u *)local_170 = v24;
                *(uint32_u *)&local_170[4] = v24;
                if ((int32_t)v24 < 1) {
                    v25 = 0;
                } else {
                    v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
                    local_178 = v25;
                    v24 = *(uint32_u *)local_170;
                }
                if ((uint32_t)v24 != 0) {
                    memcpy(v25, v23, (int64_t)(int32_t)v24 << 1) /* likely */;
                }
                v26 = as_f32((uint32_t)sub_14031ad80(&local_178));
                *(uint64_u *)local_170 = 0;
                v27 = local_178;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_178 = 0;
                }
                local_120 = 0;
                v28 = local_128;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    local_128 = 0;
                }
                v29 = v4->f0x60_64;
                if (!(v26 >= 0.0f)) {
                    local_158 = v29;
                    local_150 = 0;
                    v30 = (uint64_t)local_108;
                    v31 = (uint64_t)&local_158;
                    sub_1402e4f10(a1, v30, v31, 0);
                } else {
                    local_d4 = v29;
                    local_cc = 2;
                    v32 = (uint64_t)local_10c;
                    v33 = (uint64_t)&local_d4;
                    sub_1402e4f10(a1, v32, v33, 0);
                }
            } else {
                v34 = *(ptr_u *)&g_1424ffc98;
                v35 = v34->f0x78_64;
                v36 = v35 + ((int64_t)(int32_t)v34->f0x80_32 << 3);
                v37 = (void *)v35;
                while ((uint64_t)v37 < v36) {
                    if (*(uint64_u *)v37 != (uint64_t)v11) goto continue_1408283a5;
                    if ((uint32_t)(((uint64_t)v37 - v35) >> 3) == -1) break;
                    if (v11->f0x4c8_32 == 0) {
                        local_f8 = v10;
                        local_f0 = 5;
                        v38 = (uint64_t)local_118;
                        v39 = (uint64_t)&local_f8;
                        sub_1402e4f10(a1, v38, v39, 0);
                        goto continue_b67;
                    }
                    local_104 = v10;
                    local_fc = 4;
                    v40 = (uint64_t)shadow_3;
                    v41 = (uint64_t)&local_104;
                    sub_1402e4f10(a1, v40, v41, 0);
                    goto continue_b67;
                continue_1408283a5:
                    v37 = v37 + 8;
                }
                local_ec = v10;
                local_e4 = 3;
                v42 = (uint64_t)local_114;
                v43 = (uint64_t)&local_ec;
                sub_1402e4f10(a1, v42, v43, 0);
            }
        continue_b67:
            v44 = v3 + 1;
            v2 = v2 + 8;
            v3 = v44;
        } while (v3 < (int32_t)v1->f0x488_32);
    }
    v45 = *(ptr_u *)&g_1424fb810;
    if (v45 != NULL) {
        v46 = *(ptr_u *)&g_1424fb838;
        if (v46 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v46 = *(ptr_u *)&g_1424fb838;
            if (v46 == NULL) goto L_b76;
        }
        v47 = (struct s_140828230_44 *)v45->f0x50_64;
        if (v47 == NULL) goto L_b79;
        while (v47 != v46) {
            v47 = (struct s_140828230_44 *)v47->f0x80_64;
            if (v47 == NULL) goto L_b79;
        }
    L_b76:
        if ((int32_t)v45->f0xaa0_32 >= 1) {
            v48 = 0;
            v49 = 0;
            do {
                local_158 = *(uint64_u *)(v48 + v45->f0xa98_64);
                local_150 = 6;
                sub_1402e4f10(a1, shadow_3, &local_158, 0);
                v50 = v49 + 1;
                v48 = v48 + 8;
                v49 = v50;
            } while (v49 < (int32_t)v45->f0xaa0_32);
        }
    }
L_b79:
    v51 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    if (v51 != NULL) {
        v52 = NULL;
        do {
            if (*(uint64_u *)&g_1424f7c98 == 0) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
            }
            v53 = *(ptr_u *)&g_1424f7c98;
            if (v53 != NULL) {
                v54 = (struct s_140828230_47 *)v51->f0x50_64;
                if (v54 == NULL) goto continue_b95;
                while (v54 != v53) {
                    v54 = (struct s_140828230_47 *)v54->f0x80_64;
                    if (v54 == NULL) goto continue_b95;
                }
            }
            v55 = (struct s_140828230_48 *)v51->f0x280_64;
            if (v55 == NULL) goto continue_b95;
            *(uint128_u *)local_c8 = 0;
            local_b8 = 0;
            local_a8 = 0;
            local_a0 = 0x3f800000;
            local_9c = 0xffffffff;
            local_98 = 0;
            *(uint128_u *)local_88 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0xffffffff;
            local_64 = 0;
            local_138 = 0;
            local_130 = 0;
            v56 = v55->f0x98_f32 - 256.0f;
            v57 = v55->f0x94_f32 - 0.0f;
            *(float_u *)local_168 = v55->f0x90_f32 - 0.0f;
            *(float_u *)&local_168[4] = v57;
            local_160 = as_u32(v56);
            sub_14073d160(*(uint64_u *)&g_1424ffc98, local_c8, v55, local_168, (void *)v55 + 144, 8326, &local_138, 0);
            v58 = (struct s_1403ac990_0 *)local_70;
            if (v58 != NULL) {
                v52 = v58;
            } else {
                v59 = *(ptr_u *)&local_c8[8];
                if (v59 == NULL) {
                    v60 = *(ptr_u *)local_88;
                    if (v60 == NULL) goto continue_b95;
                    v59 = (struct s_1405b0510_0 *)v60->f0x90_64;
                }
                v52 = (struct s_1403ac990_0 *)sub_1405b0510(v59);
            }
        continue_b95:
            v51 = (struct s_140828230_46 *)v51->f0x298_64;
        } while (v51 != NULL);
        if (v52 != NULL) {
            v61 = (struct s_140828230_50 *)GetOutermost(v52);
            if (v61 != NULL) {
                if (v61->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v61 + 72, &local_188);
                } else {
                    local_188 = 0;
                    *(uint32_u *)local_180 = 16;
                    *(uint32_u *)&local_180[4] = 16;
                    v62 = sub_140324c10(0, 32, 8) /* likely */;
                    local_188 = v62;
                    v63 = *(uint32_u *)local_180;
                    if (v63 != 0) {
                        memcpy(v62, u"<uninitialized>", (int64_t)v63 << 1) /* likely */;
                    }
                }
                v64 = 12;
            } else {
                local_188 = 0;
                *(uint32_u *)local_180 = 5;
                *(uint32_u *)&local_180[4] = 5;
                v65 = sub_140324c10(0, 10, 8) /* likely */;
                local_188 = v65;
                v66 = *(uint32_u *)local_180;
                if (v66 == 0) {
                    v64 = 4;
                } else {
                    memcpy(v65, u"None", (int64_t)v66 << 1) /* likely */;
                    v64 = 4;
                }
            }
            v67 = v64 | 1;
            v68 = (uint64_t)&local_188;
            v69 = (struct s_140828230_51 *)local_148;
            goto L_b107;
        }
    }
    local_148 = 0;
    local_140 = 5;
    local_13c = 5;
    v69 = (struct s_140828230_51 *)sub_140324c10(0, 10, 8) /* likely */;
    local_148 = (uint64_t)v69;
    v69->f0x0_64 = 0x65006e006f004e;
    v69->f0x8_16 = 0;
    v67 = 2;
    v68 = (uint64_t)&local_148;
L_b107:
    shadow_2 = v67;
    v70 = (struct s_140828230_52 *)shadow_1;
    if ((uint64_t)v70 != v68) {
        v71 = v70->f0x0_64;
        if (v71 != 0) {
            sub_140324820(v71) /* likely */;
        }
        v70->f0x0_64 = *(uint64_u *)v68;
        *(uint64_u *)v68 = 0;
        v72 = v68 + 8;
        v70->f0x8_32 = *(uint32_u *)v72;
        v70->f0xc_32 = *(uint32_u *)(v68 + 12);
        *(uint64_u *)v72 = 0;
        v69 = (struct s_140828230_51 *)local_148;
    }
    if (((uint8_t)v67 & 2) != 0) {
        v73 = v67 & 0xfffffffd;
        shadow_2 = v73;
        if (v69 == NULL) {
            v67 = v73;
        } else {
            sub_140324820(v69) /* likely */;
            v67 = v73;
        }
    }
    if (((uint8_t)v67 & 1) != 0) {
        *(uint64_u *)local_180 = 0;
        v74 = local_188;
        if (v74 != 0) {
            sub_140324820(v74) /* likely */;
        }
    }
    return;
}
