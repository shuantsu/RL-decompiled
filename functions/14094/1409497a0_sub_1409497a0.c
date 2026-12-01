/* sub_1409497a0 @ 0x1409497a0
 * 3362 bytes, 129 blocks, 806 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409497dd sub_1403973a0
 *   0x140949803 (indirect)
 *   0x140949833 sub_1403963c0
 *   0x140949857 (indirect)
 *   0x14094987a (indirect)
 *   0x140949894 sub_1403973a0
 *   0x1409498c7 sub_1403973a0
 *   0x1409498fa sub_1403973a0
 *   0x14094992d sub_1403973a0
 *   0x140949941 sub_14040eb30
 *   0x140949953 sub_14039e7f0
 *   0x140949978 sub_1402d2f70
 *   0x140949996 sub_1402d7bd0
 *   0x1409499b6 sub_140324c10
 *   0x140949a0c sub_140324820
 *   0x140949a36 (indirect)
 *   0x140949a3f sub_140944470
 *   0x140949a5e sub_140397ce0
 *   0x140949a93 sub_140324c10
 *   0x140949ab2 memcpy (import)
 *   0x140949acf sub_140399330
 *   0x140949b0b sub_1403e5540
 *   0x140949b14 sub_140324e80
 *   0x140949b34 sub_140399330
 *   0x140949b47 sub_140324820
 *   0x140949b6b sub_140398300
 *   0x140949b8b sub_140399330
 *   0x140949ba0 sub_140324820
 *   0x140949bca sub_140398300
 *   0x140949bea sub_140399330
 *   0x140949bff sub_140324820
 *   0x140949c18 sub_140398300
 *   0x140949c38 sub_140399330
 *   0x140949c4d sub_140324820
 *   0x140949cad sub_140399330
 *   0x140949cbc sub_14039caf0
 *   0x140949cd6 sub_140397080
 *   0x140949cf5 sub_140399330
 *   0x140949d0a sub_140324820
 *   0x140949d23 sub_140399330
 *   0x140949d3b sub_140399330
 *   0x140949d53 sub_140399330
 *   0x140949d6b sub_140399330
 *   0x140949d83 sub_140399330
 *   0x140949d9e sub_1402d40b0
 *   0x140949dc6 sub_1402d2f70
 *   0x140949de4 sub_1402d7bd0
 *   0x140949e04 sub_140324c10
 *   0x140949e56 sub_140324820
 *   0x140949e73 sub_140324820
 *   0x140949e8c sub_14044fc00
 *   0x140949e98 sub_1404536b0
 *   0x140949eb9 sub_1403c3700
 *   0x140949ec6 sub_1403ada40
 *   0x140949ef2 sub_1403b9410
 *   0x140949f26 (indirect)
 *   0x140949f42 sub_1403963c0
 *   0x140949f63 sub_1403963c0
 *   0x140949f76 sub_140324820
 *   0x140949f8e sub_140324820
 *   0x140949f9c sub_1404397c0
 *   0x140949fcc sub_1403973a0
 *   0x140949ff2 sub_140397ce0
 *   0x14094a024 sub_140942d80
 *   0x14094a046 sub_1403963c0
 *   0x14094a04f sub_14039e7f0
 *   0x14094a063 sub_1402d40b0
 *   0x14094a08a sub_140324c10
 *   0x14094a0a7 memcpy (import)
 *   0x14094a0bb sub_140393430
 *   0x14094a0d7 sub_1402d40b0
 *   0x14094a101 sub_1402d2f70
 *   0x14094a11f sub_1402d7bd0
 *   0x14094a13f sub_140324c10
 *   0x14094a191 sub_140324820
 *   0x14094a1b0 sub_140324820
 *   0x14094a1c7 sub_140324820
 *   0x14094a1dd sub_140324820
 *   0x14094a1f3 sub_140324820
 *   0x14094a209 sub_140324820
 *   0x14094a21f (indirect)
 *   0x14094a22c sub_1403ada40
 *   0x14094a24e sub_14044fb60
 *   0x14094a25a sub_140453630
 *   0x14094a28c sub_1403b7ad0
 *   0x14094a29d class_141b927d0::class_141b927d0
 *   0x14094a2d5 sub_1403963c0
 *   0x14094a2e5 sub_1404397c0
 *   0x14094a2f6 sub_140396360
 *   0x14094a30b sub_140324820
 *   0x14094a32a sub_1403973a0
 *   0x14094a35e sub_1403973a0
 *   0x14094a38f sub_1403973a0
 *   0x14094a3c0 sub_1403973a0
 *   0x14094a3f1 sub_1403973a0
 *   0x14094a3fa sub_1406b8440
 *   0x14094a40c sub_1403963c0
 *   0x14094a411 sub_1406b8720
 *   0x14094a423 sub_1403963c0
 *   0x14094a460 sub_1403963c0
 *   0x14094a47e (indirect)
 *   0x14094a49a sub_1408072d0
 *   0x14094a4b1 sub_1409b3c50
 * structure: 65 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ce9968 u"PEER"
 *   0x141ce9980 u"PEER: no net driver for peer connections."
 *   0x141ce99d8 u"SHOWEXTENTLINECHECK"
 *   0x141ce9a00 u"SHOWLINECHECK"
 *   0x141ce9a20 u"SHOWPOINTCHECK"
 *   0x141ce9a40 u"DEMOREC"
 *   0x141ce9a60 u"%m-%t"
 *   0x141ce9a6c u"%m"
 *   0x141ce9a78 u"%td"
 *   0x141ce9a80 u"%i-%i-%i"
 *   0x141ce9a94 u"%d"
 *   0x141ce9a9c u"%i"
 *   0x141ce9aa4 u"%t"
 *   0x141ce9aac u"%i"
 *   0x141ce9ab4 u"%v"
 *   (19 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141ce9ae8 g_141ce9ae8 arg
 *   0x141ce9aec g_141ce9aec arg
 *   0x141ce9af0 g_141ce9af0 arg
 *   0x141ce9af4 g_141ce9af4 arg
 *   0x141ce9af8 g_141ce9af8 arg
 *   0x141ce9afc g_141ce9afc arg
 *   0x141ce9b00 g_141ce9b00 arg
 *   0x141ce9b04 g_141ce9b04 arg
 *   0x141ce9b08 g_141ce9b08 arg
 *   0x141ce9b0c g_141ce9b0c arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x1422cef08 g_1422cef08 read|write 4
 *   0x1422cef0c g_1422cef0c read|write 4
 *   0x1422db81c g_1422db81c read|write 4
 *   (5 more)
 * interface:
 *   signature: i32@rax sub_1409497a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_1409497a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[164];
    uint64_t f0x128_64; /* struct s_1409497a0_33 * */
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_1409497a0_34 * */
    uint64_t f0x198_64; /* struct s_1409497a0_32 * */
    uint8_t _pad_0x1a0[8];
    uint64_t f0x1a8_64; /* pointer */
    uint8_t _pad_0x1b0[8];
    uint64_t f0x1b8_64; /* pointer */
    uint8_t _pad_0x1c0[56];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_0) == 516, "");

struct s_1409497a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_32) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409497a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_33) == 104, "");

struct s_1409497a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_34) == 104, "");

struct s_14040eb30_0; /* likely: accessed elsewhere (types.h) */

struct s_1409497a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_35) == 12, "");

struct s_1409497a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_36) == 12, "");

struct s_1409497a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_37) == 1900, "");

struct s_1409497a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1409497a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_38) == 128, "");

struct s_1409497a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1409497a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_39) == 656, "");

struct s_1409497a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_40) == 660, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1409497a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2392];
    uint64_t f0x960_64; /* struct s_1409497a0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_41) == 2408, "");

struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409497a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_42) == 12, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b927d0; /* likely: a class, its layout is in types.h */

struct s_1409497a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_43) == 276, "");

struct s_1409497a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[976];
    uint32_t f0x3d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409497a0_44) == 980, "");

// 0x1409497a0 sub_1409497a0 (3362 bytes)
// likely: the result (heuristic)
int32_t sub_1409497a0(struct s_1409497a0_0 *a1, uint64_t a2, struct s_140396360_0 *a3)
{
    struct s_1409497a0_33 *v1;
    struct s_1409497a0_34 *v2, *v81;
    void *v3, *v7, *v15, *v20, *v22, *v44, *v46, *v50, *v55, *v64, *v70, *v72;
    uint32_t v4, v6, v17, v24, v25, v41, v48, v67, v74, v75, v82;
    int32_t v5, v11, v12, v16, v18, v19, v40, v42, v43, v53, v66, v68, v69;
    uint64_t v8, v13, v21, v23, v26, v27, v28, v29, v30, v31, v33, v37, v38, v45, v47, v49, v51, v52,
        v56, v57, v58, v59, v65, v71, v73, v76, v77, v83, v84;
    struct s_1409497a0_41 *v9;
    struct s_1402d40b0_0 *v10;
    struct s_1409497a0_42 *v14;
    struct s_1403b7ad0_1 *v32;
    struct s_1403b7ad0_0 *v34;
    struct class_141b927d0 *v35;
    struct s_1409497a0_43 *v36;
    struct s_1409497a0_35 *v39;
    struct s_1409497a0_36 *v54;
    struct s_1409497a0_37 *v60;
    struct s_1409497a0_38 *v61;
    struct s_1409497a0_39 *v62;
    struct s_1409497a0_40 *v63;
    struct s_1403ab3f0_0 *v78;
    struct s_1403b9410_0 *v79;
    struct s_1403b9410_1 *v80;
    struct s_1409497a0_32 *v85;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[40];
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"PEER", 1) /* likely */ == 0) {
        v1 = (struct s_1409497a0_33 *)a1->f0x128_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(&v1->f0x60_64, 0)((void *)v1 + 96, shadow_1, a3) /* likely */ != 0) {
                return 1;
            }
        }
        v2 = (struct s_1409497a0_34 *)a1->f0x190_64;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(&v2->f0x60_64, 0)((void *)v2 + 96, shadow_1, a3) /* likely */ != 0) {
                return 1;
            }
        }
        if ((uint32_t)sub_1403973a0(&shadow_1, u"SHOWEXTENTLINECHECK", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&shadow_1, u"SHOWLINECHECK", 1) /* likely */ == 0) {
                if ((uint32_t)sub_1403973a0(&shadow_1, u"SHOWPOINTCHECK", 1) /* likely */ == 0) {
                    if ((uint32_t)sub_1403973a0(&shadow_1, u"DEMOREC", 1) /* likely */ == 0) {
                        if ((uint32_t)sub_1403973a0(&shadow_1, u"DEMOPLAY", 1) /* likely */ == 0) {
                            if ((uint32_t)sub_1403973a0(&shadow_1, u"HIDELOGDETAILEDSTATS", 1) /* likely */ != 0) {
                                *(uint32_u *)&g_1422db81c = 0;
                                *(uint32_u *)&g_1422cef0c = 0;
                                *(uint32_u *)&g_1422cef08 = 0;
                                return 1;
                            }
                            if ((uint32_t)sub_1403973a0(&shadow_1, u"TOGGLELOGDETAILEDDUMPSTATS", 1) /* likely */ != 0) {
                                *(uint32_u *)&g_1422db81c = *(uint32_u *)&g_1422db81c == 0;
                                return 1;
                            }
                            if ((uint32_t)sub_1403973a0(&shadow_1, u"TOGGLELOGDETAILEDACTORUPDATESTATS", 1) /* likely */ != 0) {
                                *(uint32_u *)&g_1422cef0c = *(uint32_u *)&g_1422cef0c == 0;
                                return 1;
                            }
                            if ((uint32_t)sub_1403973a0(&shadow_1, u"TOGGLELOGDETAILEDCOMPONENTUPDATESTATS", 1) /* likely */ != 0) {
                                *(uint32_u *)&g_1422cef08 = *(uint32_u *)&g_1422cef08 == 0;
                                return 1;
                            }
                            if ((uint32_t)sub_1403973a0(&shadow_1, u"LOGACTORCOUNTS", 1) /* likely */ == 0) {
                                v3 = (void *)a1->f0x1a8_64;
                                if ((uint32_t)VCALL(v3, 15)(v3, shadow_1, a3) /* likely */ != 0) {
                                    return 1;
                                }
                                if ((uint32_t)sub_1408072d0(a1->f0x1b8_64, shadow_1, a3) != 0) {
                                    return 1;
                                }
                                v4 = (uint32_t)sub_1409b3c50(shadow_1, a3) != 0;
                                return v4;
                            }
                            sub_1403963c0(a3, u"Num Actors: %i", (uint32_t)sub_1406b8440()) /* likely */;
                            sub_1403963c0(a3, u"Dynamic Actors: %i", (uint32_t)sub_1406b8720()) /* likely */;
                            v5 = a1->f0x80_32;
                            if (v5 < 1) {
                                v6 = 0;
                            } else {
                                v7 = (void *)a1->f0x78_64;
                                v6 = 0;
                                v8 = (uint32_t)v5;
                                do {
                                    v6 = v6 + *(uint32_u *)(*(uint64_u *)v7 + 976);
                                    v7 = v7 + 8;
                                    v8 = v8 - 1;
                                } while (v8 != 0);
                            }
                            sub_1403963c0(a3, u"Ticked Actors: %i", v6) /* likely */;
                            return 1;
                        }
                        local_128 = 0;
                        *(uint64_u *)local_120 = 0;
                        if ((uint32_t)sub_140397ce0(&shadow_1, &local_128, 0) == 0) {
                            sub_140396360(a3, u"You must specify a filename") /* likely */;
                        } else {
                            v9 = *(ptr_u *)&g_1424fb810;
                            sub_140942d80(local_a8, 0, *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0, 0);
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to play demo %s", *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0) /* likely */;
                            v10 = (struct s_1402d40b0_0 *)sub_1402d40b0(sub_14039e7f0(&local_c0), &local_e8, u"Demos");
                            local_108 = 0;
                            v11 = local_78;
                            *(uint32_u *)local_100 = v11;
                            *(uint32_u *)&local_100[4] = v11;
                            if (v11 < 1) {
                                v12 = v11;
                                v13 = 0;
                            } else {
                                v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                                local_108 = v13;
                                v12 = *(uint32_u *)local_100;
                            }
                            if (v12 != 0) {
                                memcpy(v13, local_80, (int64_t)v12 << 1) /* likely */;
                            }
                            v14 = (struct s_1409497a0_42 *)sub_140393430(&local_108, &local_f8, 1);
                            if (v14->f0x8_32 == 0) {
                                v15 = (void *)&g_141a682c0;
                            } else {
                                v15 = (void *)v14->f0x0_64;
                            }
                            sub_1402d40b0(v10, &local_138, v15);
                            v16 = *(uint32_u *)local_130;
                            v17 = (int32_t)-(int32_t)(v16 != 0) + 6;
                            sub_1402d2f70(&local_118, &local_138, v17);
                            v18 = local_110 + v17;
                            local_110 = v18;
                            v19 = local_10c;
                            if (v18 <= v19) {
                                v20 = (void *)local_118;
                            } else {
                                v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
                                local_10c = v21;
                                v20 = (void *)local_118;
                                if (v20 != NULL || (int32_t)v21 >= 1) {
                                    v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 1), 8) /* likely */;
                                    local_118 = (uint64_t)v20;
                                }
                            }
                            v22 = v20 + ((int64_t)(v16 == 0 ? v16 : v16 - 1) << 1);
                            *(uint64_u *)v22 = 0x6d00650064002e;
                            *(uint32_u *)(v22 + 8) = 111;
                            v23 = local_118;
                            local_48 = v23;
                            v24 = local_110;
                            local_40 = v24;
                            v25 = local_10c;
                            local_3c = v25;
                            v26 = local_80;
                            if (v26 != 0) {
                                sub_140324820(v26) /* likely */;
                            }
                            local_80 = v23;
                            local_78 = v24;
                            local_74 = v25;
                            *(uint64_u *)local_130 = 0;
                            v27 = local_138;
                            if (v27 != 0) {
                                sub_140324820(v27) /* likely */;
                                local_138 = 0;
                            }
                            *(uint64_u *)local_f0 = 0;
                            v28 = local_f8;
                            if (v28 != 0) {
                                sub_140324820(v28) /* likely */;
                                local_f8 = 0;
                            }
                            *(uint64_u *)local_100 = 0;
                            v29 = local_108;
                            if (v29 != 0) {
                                sub_140324820(v29) /* likely */;
                                local_108 = 0;
                            }
                            *(uint64_u *)local_e0 = 0;
                            v30 = local_e8;
                            if (v30 != 0) {
                                sub_140324820(v30) /* likely */;
                                local_e8 = 0;
                            }
                            *(uint64_u *)local_b8 = 0;
                            v31 = local_c0;
                            if (v31 != 0) {
                                sub_140324820(v31) /* likely */;
                            }
                            if (v9->f0x960_64 != 0) {
                                VCALL(v9, 103)(v9) /* likely */;
                            }
                            *(uint64_u *)shadow_3 = 0;
                            v32 = (struct s_1403b7ad0_1 *)sub_1403ada40();
                            v33 = *(uint64_u *)&g_1423b8e68;
                            v34 = *(ptr_u *)&g_1424f3a90;
                            if (v34 == NULL) {
                                *(uint64_u *)&g_1424f3a90 = sub_14044fb60(u"Engine");
                                sub_140453630();
                                v34 = *(ptr_u *)&g_1424f3a90;
                            }
                            v35 = (struct class_141b927d0 *)sub_1403b7ad0(v34, v32, *(uint64_u *)shadow_3, 0, 0, v33, 0, 0, 0);
                            if (v35 == NULL) {
                                v36 = NULL;
                            } else {
                                v36 = (struct s_1409497a0_43 *)class_141b927d0__ctor(v35, local_a8);
                            }
                            v9->f0x960_64 = (uint64_t)v36;
                            if (v36->f0xe8_64 == 0) {
                                if (v36->f0x110_32 == 0) {
                                    v37 = (uint64_t)&g_141a682c0;
                                } else {
                                    v37 = v36->f0x108_64;
                                }
                                sub_1403963c0(a3, u"Demo playback failed: %s", v37) /* likely */;
                                v9->f0x960_64 = 0;
                            }
                            sub_1404397c0(local_a8);
                        }
                        *(uint64_u *)local_120 = 0;
                        v38 = local_128;
                        if (v38 == 0) {
                            return 1;
                        }
                    } else {
                        if (sub_14040eb30(*(uint64_u *)&g_1424fb810) == 0) {
                            return 1;
                        }
                        v39 = (struct s_1409497a0_35 *)sub_14039e7f0(&local_f8);
                        v40 = v39->f0x8_32;
                        v41 = (int32_t)-(int32_t)(v40 != 0) + 6;
                        sub_1402d2f70(&local_118, v39, v41);
                        v42 = local_110 + v41;
                        local_110 = v42;
                        v43 = local_10c;
                        if (v42 <= v43) {
                            v44 = (void *)local_118;
                        } else {
                            v45 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 2);
                            local_10c = v45;
                            v44 = (void *)local_118;
                            if (v44 != NULL || (int32_t)v45 >= 1) {
                                v44 = (void *)sub_140324c10(v44, (uint32_t)(v45 << 1), 8) /* likely */;
                                local_118 = (uint64_t)v44;
                            }
                        }
                        v46 = v44 + ((int64_t)(v40 == 0 ? v40 : v40 - 1) << 1);
                        *(uint64_u *)v46 = 0x6f006d00650044;
                        *(uint32_u *)(v46 + 8) = 115;
                        v47 = local_118;
                        local_c0 = v47;
                        v48 = local_110;
                        *(uint32_u *)local_b8 = v48;
                        *(uint32_u *)&local_b8[4] = local_10c;
                        *(uint64_u *)local_f0 = 0;
                        v49 = local_f8;
                        if (v49 != 0) {
                            sub_140324820(v49) /* likely */;
                            local_f8 = 0;
                        }
                        v50 = *(ptr_u *)&g_1423b8e88;
                        VCALL(v50, 11)(v50, v48 != 0 ? v47 : (uint64_t)&g_141a682c0, 1) /* likely */;
                        sub_140944470(local_a8, 0);
                        local_128 = 0;
                        *(uint64_u *)local_120 = 0;
                        if ((uint32_t)sub_140397ce0(&shadow_1, &local_128, 0) == 0) {
                            v51 = local_128;
                            if (v51 != (uint64_t)u"%m-%t") {
                                *(uint32_u *)&local_120[4] = 6;
                                *(uint32_u *)local_120 = 6;
                                v52 = sub_140324c10(v51, 12, 8) /* likely */;
                                local_128 = v52;
                                v53 = *(uint32_u *)local_120;
                                if (v53 != 0) {
                                    memcpy(v52, u"%m-%t", (int64_t)v53 << 1) /* likely */;
                                }
                            }
                        }
                        sub_140399330(&local_128, u"%m", local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0);
                        sub_1403e5540(shadow_3, &local_d4, local_b0, &local_d8, &local_d0, &local_cc, &local_c8, &local_c4);
                        v54 = (struct s_1409497a0_36 *)sub_140324e80(&local_e8);
                        if (v54->f0x8_32 == 0) {
                            v55 = (void *)&g_141a682c0;
                        } else {
                            v55 = (void *)v54->f0x0_64;
                        }
                        sub_140399330(&local_128, u"%td", v55);
                        *(uint64_u *)local_e0 = 0;
                        v56 = local_e8;
                        if (v56 != 0) {
                            sub_140324820(v56) /* likely */;
                        }
                        sub_140398300(&local_138, u"%i-%i-%i", local_d4, local_d8, *(uint32_u *)shadow_3) /* likely */;
                        sub_140399330(&local_128, u"%d", *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0);
                        *(uint64_u *)local_130 = 0;
                        v57 = local_138;
                        if (v57 != 0) {
                            sub_140324820(v57) /* likely */;
                        }
                        sub_140398300(&local_138, u"%i", ((local_d0 * 60 + local_cc) * 60 + local_c8) * 1000 + local_c4) /* likely */;
                        sub_140399330(&local_128, u"%t", *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0);
                        *(uint64_u *)local_130 = 0;
                        v58 = local_138;
                        if (v58 != 0) {
                            sub_140324820(v58) /* likely */;
                        }
                        sub_140398300(&local_138, u"%i", *(uint32_u *)&g_1422b5160) /* likely */;
                        sub_140399330(&local_128, u"%v", *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0);
                        *(uint64_u *)local_130 = 0;
                        v59 = local_138;
                        if (v59 != 0) {
                            sub_140324820(v59) /* likely */;
                        }
                        v60 = *(ptr_u *)&g_1424fb810;
                        if (v60 != NULL && (int32_t)v60->f0x768_32 >= 1) {
                            v61 = *(ptr_u *)v60->f0x760_64;
                            if (v61 != NULL) {
                                v62 = (struct s_1409497a0_39 *)v61->f0x78_64;
                                if (v62 != NULL) {
                                    v63 = (struct s_1409497a0_40 *)v62->f0x288_64;
                                    if (v63 != NULL) {
                                        if (v63->f0x290_32 == 0) {
                                            v64 = (void *)&g_141a682c0;
                                        } else {
                                            v64 = (void *)v63->f0x288_64;
                                        }
                                        sub_140399330(&local_128, u"%p", v64);
                                    }
                                }
                            }
                        }
                        local_138 = 0;
                        *(uint64_u *)local_130 = 0;
                        sub_140397080(sub_14039caf0(), u"ServerName=", &local_138, 1);
                        sub_140399330(&local_128, u"%s", *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0);
                        *(uint64_u *)local_130 = 0;
                        v65 = local_138;
                        if (v65 != 0) {
                            sub_140324820(v65) /* likely */;
                        }
                        sub_140399330(&local_128, &g_141ce9aec, &g_141ce9ae8);
                        sub_140399330(&local_128, &g_141ce9af4, &g_141ce9af0);
                        sub_140399330(&local_128, &g_141ce9afc, &g_141ce9af8);
                        sub_140399330(&local_128, &g_141ce9b04, &g_141ce9b00);
                        sub_140399330(&local_128, &g_141ce9b0c, &g_141ce9b08);
                        sub_1402d40b0(&local_c0, &local_f8, *(uint32_u *)local_120 != 0 ? local_128 : (uint64_t)&g_141a682c0);
                        v66 = *(uint32_u *)local_f0;
                        v67 = (int32_t)-(int32_t)(v66 != 0) + 6;
                        sub_1402d2f70(&local_138, &local_f8, v67);
                        v68 = *(uint32_u *)local_130 + v67;
                        *(uint32_u *)local_130 = v68;
                        v69 = *(uint32_u *)&local_130[4];
                        if (v68 <= v69) {
                            v70 = (void *)local_138;
                        } else {
                            v71 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 2);
                            *(uint32_u *)&local_130[4] = v71;
                            v70 = (void *)local_138;
                            if (v70 != NULL || (int32_t)v71 >= 1) {
                                v70 = (void *)sub_140324c10(v70, (uint32_t)(v71 << 1), 8) /* likely */;
                                local_138 = (uint64_t)v70;
                            }
                        }
                        v72 = v70 + ((int64_t)(v66 == 0 ? v66 : v66 - 1) << 1);
                        *(uint64_u *)v72 = 0x6d00650064002e;
                        *(uint32_u *)(v72 + 8) = 111;
                        v73 = local_138;
                        local_e8 = v73;
                        v74 = *(uint32_u *)local_130;
                        *(uint32_u *)local_e0 = v74;
                        v75 = *(uint32_u *)&local_130[4];
                        *(uint32_u *)&local_e0[4] = v75;
                        v76 = local_80;
                        if (v76 != 0) {
                            sub_140324820(v76) /* likely */;
                        }
                        local_80 = v73;
                        local_78 = v74;
                        local_74 = v75;
                        *(uint64_u *)local_f0 = 0;
                        v77 = local_f8;
                        if (v77 != 0) {
                            sub_140324820(v77) /* likely */;
                        }
                        v78 = *(ptr_u *)&g_1424f3a88;
                        if (v78 == NULL) {
                            *(uint64_u *)&g_1424f3a88 = sub_14044fc00(u"Engine");
                            sub_1404536b0();
                            v78 = *(ptr_u *)&g_1424f3a88;
                        }
                        v79 = (struct s_1403b9410_0 *)sub_1403c3700(v78, 0, u"engine-ini:Engine.Engine.DemoRecordingDevice", 0, 0, 0);
                        local_138 = 0;
                        v80 = (struct s_1403b9410_1 *)sub_1403ada40();
                        v81 = (struct s_1409497a0_34 *)sub_1403b9410(v79, v80, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        a1->f0x190_64 = (uint64_t)v81;
                        local_108 = 0;
                        *(uint64_u *)local_100 = 0;
                        v82 = (uint32_t)VCALL(v81, 85)(v81, a1 == NULL ? 0 : (uint64_t)a1 + 96, local_a8, &local_108) /* likely */;
                        if (v82 != 0) {
                            sub_1403963c0(a3, u"Demo recording started to %s", local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
                        } else {
                            sub_1403963c0(a3, u"Demo recording failed: %s", *(uint32_u *)local_100 != v82 ? local_108 : (uint64_t)&g_141a682c0) /* likely */;
                            a1->f0x190_64 = 0;
                        }
                        *(uint64_u *)local_100 = 0;
                        v83 = local_108;
                        if (v83 != 0) {
                            sub_140324820(v83) /* likely */;
                            local_108 = 0;
                        }
                        *(uint64_u *)local_120 = 0;
                        v84 = local_128;
                        if (v84 != 0) {
                            sub_140324820(v84) /* likely */;
                            local_128 = 0;
                        }
                        sub_1404397c0(local_a8);
                        v38 = local_118;
                        if (v38 == 0) {
                            return 1;
                        }
                    }
                    sub_140324820(v38) /* likely */;
                    return 1;
                }
                a1->f0x200_32 = a1->f0x200_32 == 0;
            } else {
                a1->f0x1f8_32 = a1->f0x1f8_32 == 0;
            }
        } else {
            a1->f0x1fc_32 = a1->f0x1fc_32 == 0;
        }
    } else {
        v85 = (struct s_1409497a0_32 *)a1->f0x198_64;
        if (v85 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PEER: no net driver for peer connections.") /* likely */;
        } else {
            VCALL(&v85->f0x60_64, 0)((void *)v85 + 96, shadow_1, a3) /* likely */;
        }
    }
    return 1;
}
