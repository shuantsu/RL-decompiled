/* sub_14089ac80 @ 0x14089ac80
 * 3958 bytes, 234 blocks, 981 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089acab (indirect)
 *   0x14089acb7 sub_1406ce680
 *   0x14089acf0 sub_1403ada40
 *   0x14089ad1c sub_1403b9410
 *   0x14089ad36 sub_140853380
 *   0x14089ad4d sub_140838e10
 *   0x14089ad73 sub_1408430a0
 *   0x14089ad93 sub_1406fc230
 *   0x14089adb3 sub_1408430a0
 *   0x14089add5 sub_14086fa00
 *   0x14089ae00 sub_140855160
 *   0x14089ae15 sub_14086fa00
 *   0x14089ae60 sub_1406ce680
 *   0x14089af12 sub_1402d7bd0
 *   0x14089af3c sub_140324c10
 *   0x14089afa2 (indirect)
 *   0x14089afc8 sub_1402d7bd0
 *   0x14089afee sub_140324c10
 *   0x14089b092 _wcsicmp (import)
 *   0x14089b0ee memmove (import)
 *   0x14089b105 sub_1402d7bd0
 *   0x14089b12b sub_140324c10
 *   0x14089b274 _wcsicmp (import)
 *   0x14089b2a8 sub_1404a4d70
 *   0x14089b382 _wcsicmp (import)
 *   0x14089b3d8 sub_14042f240
 *   0x14089b3f9 sub_1403c4d50
 *   0x14089b415 sub_14032a870
 *   0x14089b432 sub_140324820
 *   0x14089b464 sub_14032a870
 *   0x14089b4a7 sub_140338f40
 *   0x14089b4b3 sub_14033a0d0
 *   0x14089b4f1 sub_140300bd0
 *   0x14089b566 sub_1403ad9a0
 *   0x14089b572 sub_1403ae6f0
 *   0x14089b5e5 sub_14038f5c0
 *   0x14089b65c class_141b5e8a8::class_141b5e8a8
 *   0x14089b682 sub_1403ad9a0
 *   0x14089b68e sub_1403ae6f0
 *   0x14089b6a1 sub_1406ce640
 *   0x14089b6af sub_14033a060
 *   0x14089b706 sub_1402d7bd0
 *   0x14089b730 sub_140324c10
 *   0x14089b786 sub_1403ad9a0
 *   0x14089b792 sub_1403ae6f0
 *   0x14089b7f6 sub_1403378d0
 *   0x14089b810 (indirect)
 *   0x14089b838 sub_140324820
 *   0x14089b8e9 sub_1402d7bd0
 *   0x14089b906 sub_140324c10
 *   0x14089b95e sub_140324c10
 *   0x14089b97f memcpy (import)
 *   0x14089b98e sub_1403c4d50
 *   0x14089b9b8 wcslen (import)
 *   0x14089b9e2 sub_140324c10
 *   0x14089ba01 memcpy (import)
 *   0x14089ba17 sub_140324820
 *   0x14089ba41 sub_1403a6150
 *   0x14089ba7c sub_14042f240
 *   0x14089baa2 _wcsicmp (import)
 *   0x14089badf sub_14042f240
 *   0x14089bb31 sub_1403a9c70
 *   0x14089bb43 (indirect)
 *   0x14089bb68 sub_1403a9c70
 *   0x14089bb7a (indirect)
 *   0x14089bb9a sub_1403a9c70
 *   0x14089bbac (indirect)
 *   0x14089bbc9 (indirect)
 *   0x14089bbdc sub_140324820
 * structure: 122 ifs, 0 switches, 23 loops, 10 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141caf1b2 u"SequenceVariable"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fbda0 g_1424fbda0 read 8
 *   0x1424fc958 g_1424fc958 read 8
 *   0x1424fefe8 g_1424fefe8 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 86, class_141c810a8 slot 86, class_141c813f8 slot 86, class_141cb88a0 slot 86, class_141cb8bf0 slot 86, class_141cb8f40 slot 86, class_141cb9290 slot 86, class_141cb9c80 slot 86, … (144 in all)
 * vtable slots:
 *   slot 86 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 86 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 86 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 86 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 86 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 86 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 86 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 86 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 86 of 0x141cba320 vtable_141cba320 [code]
 *   slot 86 of 0x141cba670 vtable_141cba670 [code]
 *   slot 86 of 0x141cba9c0 vtable_141cba9c0 [code]
 *   slot 86 of 0x141cbad10 vtable_141cbad10 [code]
 *   slot 86 of 0x141cbb060 vtable_141cbb060 [code]
 *   slot 86 of 0x141cbb408 vtable_141cbb408 [code]
 *   slot 86 of 0x141cbb758 vtable_141cbb758 [code]
 *   slot 86 of 0x141cbbaa8 vtable_141cbbaa8 [code]
 * interface:
 *   signature: i64@rax sub_14089ac80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14089ac80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
    uint64_t f0x58_64; /* struct s_14089ac80_32 * */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* struct s_14089ac80_35 * */
    uint8_t _pad_0x70[160];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_0) == 300, "");

struct s_14089ac80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089ac80_33 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_32) == 300, "");

struct s_14089ac80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089ac80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_33) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_14089ac80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089ac80_36 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_34) == 268, "");

struct s_14089ac80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_35) == 340, "");

struct s_14089ac80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089ac80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_36) == 136, "");

struct s_14089ac80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_37) == 16, "");

struct s_14089ac80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_38) == 252, "");

struct s_14089ac80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_39) == 252, "");

struct s_14089ac80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[232];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_40) == 300, "");

struct s_14089ac80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_41) == 268, "");

struct s_14089ac80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_42) == 252, "");

struct s_14089ac80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_43) == 248, "");

struct s_14089ac80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_44) == 268, "");

struct s_14089ac80_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_45) == 284, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14089ac80_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_46) == 12, "");

struct s_14032a870_0; /* likely: accessed elsewhere (types.h) */

struct s_14089ac80_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_47) == 121, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089ac80_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_48) == 20, "");

struct s_14089ac80_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_49) == 24, "");

struct s_14089ac80_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089ac80_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_50) == 88, "");

struct s_14089ac80_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089ac80_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_51) == 136, "");

struct s_14089ac80_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089ac80_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_52) == 136, "");

struct s_14089ac80_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_53) == 24, "");

struct s_14089ac80_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089ac80_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_54) == 88, "");

struct s_14089ac80_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089ac80_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_55) == 136, "");

struct s_14089ac80_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_56) == 60, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14089ac80_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_57) == 300, "");

struct s_14089ac80_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_58) == 16, "");

struct s_14089ac80_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_59) == 8, "");

struct s_14089ac80_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ac80_60) == 100, "");

// 0x14089ac80 sub_14089ac80 (3958 bytes)
// likely: the result (heuristic)
uint64_t sub_14089ac80(struct s_14089ac80_0 *a1)
{
    struct s_14089ac80_32 *v1, *v2;
    uint64_t v3, v13, v20, v27, v30, v32, v33, v36, v40, v43, v48, v50, v52, v56, v58, v60, v61, v62,
        v63, v65, v66, v67, v68, v71, v73, v75, v78, v83, v85, v87, v89, v90, v91, v92, v94, v97, v99,
        v102, v104, v106, v107, v108, v109, v110, v112, v115, v117, v118, v119, v120, v121, v129, v133,
        v138, v139, v140, v143, v145, v150, v159, v160, v161, v164, v167, v172, v174, v178, v181, v183,
        v186, v187, v188, v192, v193, v194, v197;
    struct s_14089ac80_33 *v4;
    struct s_1403b9410_0 *v5;
    struct s_1403b9410_1 *v6;
    struct s_14089ac80_34 *v7, *v29;
    void *v8, *v25, *v38, *v53, *v59, *v81, *v82, *v86, *v88, *v93, *v98, *v105, *v111, *v123, *v135,
        *v148, *v152, *v153, *v162, *v166, *v168, *v169, *v171, *v180, *v185;
    int32_t v9, v10, v12, v14, v15, v16, v17, v19, v21, v22, v24, v28, v34, v35, v37, v41, v42, v44, v45,
        v54, v57, v69, v72, v74, v76, v80, v95, v96, v103, v113, v122, v124, v125, v128, v141, v142, v144,
        v151, v155, v156, v157, v158, v165, v170, v173, v176, v177, v179, v184, v189, v190;
    uint32_t v11, v18, v26, v47, v49, v70, v84, v126, v127, v163, v195, v196;
    struct s_14089ac80_35 *v23;
    struct s_14089ac80_36 *v31;
    int64_t v39;
    struct s_14089ac80_37 *v46;
    struct s_14089ac80_38 *v51;
    struct s_14089ac80_39 *v55;
    struct s_14089ac80_42 *v64;
    struct s_14089ac80_40 *v77;
    struct s_14089ac80_41 *v79;
    struct s_14089ac80_45 *v100;
    struct s_1403c4d90_0 *v101;
    struct s_14089ac80_46 *v114;
    struct s_14089ac80_47 *v116;
    struct s_14089ac80_49 *v130;
    struct s_14089ac80_50 *v131;
    struct s_14089ac80_51 *v132;
    struct s_14089ac80_52 *v134;
    struct class_141b5e8a8 *v136;
    struct class_141b5e8a8 *v137;
    struct s_14089ac80_53 *v146;
    struct s_14089ac80_55 *v147;
    struct s_14089ac80_56 *v149;
    struct s_14089ac80_58 *v154;
    struct s_14089ac80_59 *v175;
    struct s_14089ac80_57 *v182;
    struct s_14089ac80_60 *v191;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    VCALL(a1, 6)(a1, 1) /* likely */;
    v1 = (struct s_14089ac80_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = sub_1406ce680();
        if (v3 == 0) {
            v2 = (struct s_14089ac80_32 *)a1->f0x58_64;
        } else {
            v4 = (struct s_14089ac80_33 *)v1->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_14089ac80_33 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        goto L_b7;
                    }
                }
                v2 = (struct s_14089ac80_32 *)a1->f0x58_64;
            }
        }
    }
L_b7:
    *(uint64_u *)shadow_1 = 0;
    v5 = (struct s_1403b9410_0 *)a1->f0x50_64;
    v6 = (struct s_1403b9410_1 *)sub_1403ada40();
    v7 = (struct s_14089ac80_34 *)sub_1403b9410(v5, v6, 0, 0, a1, *(uint64_u *)&g_1423b8e68, 0, 0);
    shadow_2 = (uint64_t)v7;
    sub_140853380((void *)a1 + 240, (void *)v2 + 240);
    v8 = (void *)a1 + 256;
    local_90 = (uint64_t)v8;
    sub_140838e10(v8, (void *)v2 + 256);
    local_88 = (uint64_t)&a1->f0x110_64;
    if ((void *)&a1->f0x110_64 != &v2->f0x110_64) {
        v9 = v2->f0x118_32;
        if (v9 < 1) {
            sub_1408430a0((void *)a1 + 272, 0);
        } else {
            sub_1408430a0((void *)a1 + 272, (uint32_t)v9);
            v10 = v2->f0x118_32;
            if (v10 < 1) {
                v11 = v10;
            } else {
                v12 = 0;
                do {
                    v13 = (int64_t)v12 * 88;
                    sub_1406fc230(v13 + a1->f0x110_64, v2->f0x110_64 + v13);
                    v14 = v12 + 1;
                    v15 = v2->f0x118_32;
                    v12 = v14;
                } while (v12 < v15);
                v11 = v15;
            }
            a1->f0x118_32 = v11;
        }
    }
    if ((void *)&a1->f0x120_64 != &v2->f0x120_64) {
        v16 = v2->f0x128_32;
        if (v16 < 1) {
            sub_14086fa00((void *)a1 + 288, 0);
        } else {
            sub_14086fa00((void *)a1 + 288, (uint32_t)v16);
            v17 = v2->f0x128_32;
            if (v17 < 1) {
                v18 = v17;
            } else {
                v19 = 0;
                do {
                    v20 = (int64_t)v19 * 56;
                    sub_140855160(v20 + a1->f0x120_64, v2->f0x120_64 + v20);
                    v21 = v19 + 1;
                    v22 = v2->f0x128_32;
                    v19 = v21;
                } while (v19 < v22);
                v18 = v22;
            }
            a1->f0x128_32 = v18;
        }
    }
    local_c8 = 0;
    local_c0 = 0;
    local_bc = 0;
    v23 = (struct s_14089ac80_35 *)a1->f0x68_64;
    local_98 = (uint64_t)v23;
    *(uint32_u *)shadow_1 = 0;
    if ((int32_t)v23->f0x150_32 < 1) {
        v24 = 0;
        v25 = NULL;
        v26 = 0;
    } else {
        shadow_3 = 0;
        v27 = 0;
        v26 = 0;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(v27 + v23->f0x148_64);
            if (v29 != NULL) {
                v30 = sub_1406ce680();
                if (v30 != 0) {
                    v31 = (struct s_14089ac80_36 *)v29->f0x50_64;
                    if (v31 == NULL) {
                        v29 = NULL;
                    } else {
                        while ((uint64_t)v31 != v30) {
                            v31 = (struct s_14089ac80_36 *)v31->f0x80_64;
                            if (v31 == NULL) {
                                v29 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            v32 = *(uint64_u *)shadow_0;
            if ((uint64_t)v29 != v32 || v7 == NULL) {
                if (v29 == NULL) goto continue_b47;
            } else {
                v29 = v7;
            }
            if ((int32_t)v29->f0x108_32 < 1) goto continue_b47;
            v33 = 0;
            v34 = local_c0;
            v35 = 0;
            do {
                v36 = v29->f0x100_64 + v33;
                v37 = *(uint32_u *)(v36 + 8);
                if (v37 < 1) goto continue_b45;
                v38 = *(ptr_u *)v36;
                v39 = 0;
                while (*(uint64_u *)v38 != v32) {
                    v39 = v39 + 1;
                    if (v39 >= v37) goto continue_b45;
                    v38 = v38 + 16;
                }
                v40 = v34;
                v41 = v34 + 1;
                local_c0 = v41;
                if (v41 <= (int32_t)v26) {
                    *(uint64_u *)(local_c8 + (v40 << 3)) = v36;
                    v32 = *(uint64_u *)shadow_0;
                    v34 = v41;
                } else {
                    v42 = (uint32_t)sub_1402d7bd0((uint32_t)v41, v26, 8);
                    local_bc = v42;
                    v43 = local_c8;
                    if (v43 != 0 || v42 >= 1) {
                        local_c8 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
                        v26 = v42;
                        *(uint64_u *)(local_c8 + (v40 << 3)) = v36;
                        v32 = *(uint64_u *)shadow_0;
                        v34 = v41;
                    } else {
                        v26 = v42;
                        *(uint64_u *)(local_c8 + (v40 << 3)) = v36;
                        v32 = *(uint64_u *)shadow_0;
                        v34 = v41;
                    }
                }
            continue_b45:
                v44 = v35 + 1;
                v33 = v33 + 72;
                v35 = v44;
            } while (v35 < (int32_t)v29->f0x108_32);
            v28 = *(uint32_u *)shadow_1;
            v7 = (struct s_14089ac80_34 *)shadow_2;
        continue_b47:
            v45 = v28 + 1;
            *(uint32_u *)shadow_1 = v45;
            v27 = shadow_3 + 8;
            shadow_3 = v27;
            v23 = (struct s_14089ac80_35 *)local_98;
            v28 = v45;
        } while (v28 < (int32_t)v23->f0x150_32);
        a1 = *(ptr_u *)shadow_0;
        v24 = local_c0;
        v25 = (void *)local_c8;
    }
    VCALL(a1, 104)(a1) /* likely */;
    if (v24 >= 1) {
        do {
            v46 = *(ptr_u *)(v25 + ((int64_t)v24 << 3) - 8);
            v47 = v24 - 1;
            local_c0 = v47;
            v48 = sub_1402d7bd0(v47, v26, 8);
            if ((uint32_t)v48 != v26) {
                local_bc = v48;
                if (v25 != NULL || (int32_t)v48 >= 1) {
                    local_c8 = sub_140324c10(v25, (uint32_t)(v48 << 3), 8) /* likely */;
                }
            }
            if ((int32_t)v46->f0x8_32 < 1) {
                v24 = v47;
                goto continue_b79;
            }
            v49 = 0;
            v50 = 0;
            v51 = *(ptr_u *)shadow_0;
            do {
                v52 = v50 + v46->f0x0_64;
                if (*(uint64_u *)v52 != (uint64_t)v51) goto continue_b77;
                v53 = (void *)(v52 + 8);
                v54 = *(uint32_u *)v53;
                if (v54 >= 0) {
                    v55 = (struct s_14089ac80_39 *)shadow_2;
                    if (v54 < (int32_t)v55->f0xf8_32 && (int32_t)v51->f0xf8_32 >= 1) {
                        v56 = 0;
                        v57 = 0;
                        v58 = 0;
                        do {
                            v59 = (void *)v51->f0xf0_64;
                            v60 = ((int64_t)*(int32_u *)v53 << 6) + v55->f0xf0_64;
                            if (*(uint32_u *)(v60 + 8) == 0) {
                                v61 = (uint64_t)&g_141a682c0;
                            } else {
                                v61 = *(uint64_u *)v60;
                            }
                            v62 = v56 + (uint64_t)v59;
                            if (*(uint32_u *)(v62 + 8) == 0) {
                                v63 = (uint64_t)&g_141a682c0;
                            } else {
                                v63 = *(uint64_u *)v62;
                            }
                            if ((uint32_t)_wcsicmp(v63, v61) /* likely */ != 0) goto continue_14089b0a0;
                            *(uint32_u *)v53 = v57;
                            v64 = (struct s_14089ac80_42 *)shadow_2;
                            if (v57 >= (int32_t)v64->f0xf8_32) {
                                v51 = *(ptr_u *)shadow_0;
                                goto continue_b77;
                            }
                            v65 = v58 << 6;
                            v66 = *(uint64_u *)shadow_0 + 240;
                            *(uint32_u *)(v65 + *(uint64_u *)v66 + 48) = *(uint32_u *)(((int64_t)v57 << 6) + v64->f0xf0_64 + 48);
                            v67 = v65 + *(uint64_u *)v66 + 24;
                            *(uint32_u *)v67 = *(uint32_u *)v67 ^ ((*(uint32_u *)v67 ^ *(uint32_u *)(((int64_t)*(int32_u *)v53 << 6) + v64->f0xf0_64 + 24)) & 1);
                            v68 = v65 + *(uint64_u *)v66 + 24;
                            *(uint32_u *)v68 = *(uint32_u *)v68 ^ ((*(uint32_u *)v68 ^ *(uint32_u *)(((int64_t)*(int32_u *)v53 << 6) + v64->f0xf0_64 + 24)) & 2);
                            v51 = *(ptr_u *)shadow_0;
                            goto continue_b77;
                        continue_14089b0a0:
                            v69 = v57 + 1;
                            v51 = *(ptr_u *)shadow_0;
                            v55 = (struct s_14089ac80_39 *)shadow_2;
                            v56 = v56 + 64;
                            v57 = v69;
                            v58 = v58 + 1;
                        } while (v57 < (int32_t)v51->f0xf8_32);
                    }
                }
                v70 = v49 - 1;
                v71 = v50 - 16;
                v72 = v46->f0x8_32 + ~v49;
                if (v72 != 0) {
                    v73 = v46->f0x0_64;
                    memmove(v73 + v50, ((int64_t)(int32_t)(v49 + 1) << 4) + v73, (int64_t)v72 << 4, v49) /* likely */;
                }
                v46->f0x8_32 = v46->f0x8_32 - 1;
                v74 = (uint32_t)sub_1402d7bd0(v46->f0x8_32, v46->f0xc_32, 16);
                if ((uint32_t)v74 == v46->f0xc_32) {
                    v49 = v70;
                    v50 = v71;
                    v51 = *(ptr_u *)shadow_0;
                } else {
                    v46->f0xc_32 = v74;
                    v75 = v46->f0x0_64;
                    if (v75 != 0 || v74 >= 1) {
                        v46->f0x0_64 = sub_140324c10(v75, (uint32_t)(v74 << 4), 8) /* likely */;
                        v49 = v70;
                        v50 = v71;
                        v51 = *(ptr_u *)shadow_0;
                    } else {
                        v49 = v70;
                        v50 = v71;
                        v51 = *(ptr_u *)shadow_0;
                    }
                }
            continue_b77:
                v76 = v49 + 1;
                v49 = v76;
                v50 = v50 + 16;
            } while ((int32_t)v49 < (int32_t)v46->f0x8_32);
            v24 = local_c0;
        continue_b79:
            v25 = (void *)local_c8;
            v26 = local_bc;
        } while (v24 > 0);
    }
    v77 = (struct s_14089ac80_40 *)shadow_2;
    if ((int32_t)v77->f0x108_32 >= 1) {
        v78 = 0;
        v79 = *(ptr_u *)shadow_0;
        v80 = 0;
        do {
            v81 = (void *)(v77->f0x100_64 + v78);
            if (*(int32_u *)(v81 + 8) < 1 || (int32_t)v79->f0x108_32 < 1) goto continue_b98;
            v82 = (void *)local_90;
            v83 = 0;
            v84 = 0;
            v85 = 0;
            for (;;) {
                v86 = *(ptr_u *)v82;
                if (*(uint32_u *)(v81 + 24) == 0) {
                    v87 = (uint64_t)&g_141a682c0;
                } else {
                    v87 = *(uint64_u *)(v81 + 16);
                }
                v88 = v86 + v83;
                if (*(uint32_u *)(v88 + 24) == 0) {
                    v89 = (uint64_t)&g_141a682c0;
                } else {
                    v89 = *(uint64_u *)(v88 + 16);
                }
                if ((uint32_t)_wcsicmp(v89, v87) /* likely */ == 0) {
                    v90 = v85 * 72;
                    sub_1404a4d70(*(uint64_u *)v82 + v90, v81);
                    v91 = *(uint64_u *)v82 + v90 + 56;
                    *(uint32_u *)v91 = *(uint32_u *)v91 & 0xfffffffe;
                    *(uint32_u *)(*(uint64_u *)v82 + v90 + 48) = *(uint32_u *)(v81 + 48);
                    v92 = *(uint64_u *)v82 + v90 + 32;
                    v93 = v81 + 32;
                    *(uint32_u *)v92 = *(uint32_u *)v92 ^ ((*(uint32_u *)v92 ^ *(uint32_u *)v93) & 2);
                    v94 = *(uint64_u *)v82 + v90 + 32;
                    *(uint32_u *)v94 = *(uint32_u *)v94 ^ ((*(uint32_u *)v94 ^ *(uint32_u *)v93) & 4);
                    break;
                }
                v95 = v84 + 1;
                if (v95 >= *(int32_u *)(*(uint64_u *)shadow_0 + 264)) break;
                v83 = v83 + 72;
                v84 = v95;
                v85 = v85 + 1;
            }
            v77 = (struct s_14089ac80_40 *)shadow_2;
            v79 = *(ptr_u *)shadow_0;
        continue_b98:
            v96 = v80 + 1;
            v78 = v78 + 72;
            v80 = v96;
        } while (v80 < (int32_t)v77->f0x108_32);
    }
    *(uint32_u *)shadow_1 = 0;
    if ((int32_t)v77->f0x118_32 >= 1) {
        shadow_3 = 0;
        v97 = 0;
        do {
            v98 = (void *)v77->f0x110_64;
            local_90 = (uint64_t)v98;
            v99 = v97 + (uint64_t)v98;
            if (*(int32_u *)(v99 + 16) < 1) goto continue_b186;
            v100 = *(ptr_u *)shadow_0;
            if ((int32_t)v100->f0x118_32 < 1) {
                v101 = v98 + 48 + v97;
            } else {
                v102 = 0;
                v103 = 0;
                v104 = 0;
                do {
                    v105 = (void *)v100->f0x110_64;
                    if (*(uint32_u *)(v99 + 32) == 0) {
                        v106 = (uint64_t)&g_141a682c0;
                    } else {
                        v106 = *(uint64_u *)(v99 + 24);
                    }
                    v107 = v102 + (uint64_t)v105;
                    if (*(uint32_u *)(v107 + 32) == 0) {
                        v108 = (uint64_t)&g_141a682c0;
                    } else {
                        v108 = *(uint64_u *)(v107 + 24);
                    }
                    if ((uint32_t)_wcsicmp(v108, v106) /* likely */ != 0) {
                        v101 = v98 + 48 + v97;
                        v109 = *(uint64_u *)v101;
                        if (v109 == 0 || *(uint64_u *)(v102 + v100->f0x110_64 + 48) != v109) goto continue_14089b3aa;
                    }
                    v110 = v104 * 88;
                    v111 = (void *)local_88;
                    sub_14042f240(*(uint64_u *)v111 + 8 + v110, v98 + 8 + v97);
                    v112 = v110 + *(uint64_u *)v111 + 56;
                    *(uint32_u *)v112 = *(uint32_u *)v112 & 0xfffffff7;
                    goto continue_b186;
                continue_14089b3aa:
                    v113 = v103 + 1;
                    v102 = v102 + 88;
                    v103 = v113;
                    v104 = v104 + 1;
                } while (v103 < (int32_t)v100->f0x118_32);
            }
            v114 = (struct s_14089ac80_46 *)sub_1403c4d50(v101, &local_80);
            if (v114->f0x8_32 == 0) {
                v115 = (uint64_t)&g_141a682c0;
            } else {
                v115 = v114->f0x0_64;
            }
            v116 = (struct s_14089ac80_47 *)sub_14032a870(v100->f0x50_64, v115);
            local_98 = (uint64_t)v116;
            local_78 = 0;
            v117 = local_80;
            if (v117 != 0) {
                sub_140324820(v117) /* likely */;
                local_80 = 0;
            }
            if (v116 == NULL || (v116->f0x78_8 & 1) == 0) {
                if (*(uint32_u *)(v99 + 32) == 0) {
                    v118 = (uint64_t)&g_141a682c0;
                } else {
                    v118 = *(uint64_u *)(v99 + 24);
                }
                v116 = (struct s_14089ac80_47 *)sub_14032a870(v100->f0x50_64, v118);
                local_98 = (uint64_t)v116;
            }
            if (v116 == NULL) goto continue_b186;
            if ((v116->f0x78_8 & 1) == 0) goto continue_b186;
            local_b8 = 0;
            *(uint64_u *)local_b0 = 0;
            v119 = *(uint64_u *)&g_1423de378;
            if (v119 == 0) {
                *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                sub_14033a0d0();
                v119 = *(uint64_u *)&g_1423de378;
            }
            local_70 = v119;
            local_68 = 0xffffffff;
            local_60 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
            sub_140300bd0(&local_70);
            v120 = local_60 | 0x200;
            v121 = local_70;
            v122 = local_68;
            v123 = *(ptr_u *)&g_1424f1f60;
            if (v122 < 0) {
                v124 = 0;
            } else {
                if (v122 >= *(int32_u *)&g_1424f1f68) {
                    v125 = v122;
                    v124 = 0;
                    v126 = 0;
                } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v123 + ((int64_t)v122 << 3)) + 16) >> 9) & 1) == 0) {
                    v125 = v122;
                    v124 = 0;
                    v126 = 0;
                } else {
                    v127 = v122;
                    for (;;) {
                        v128 = v127 + 1;
                        if (v128 >= *(int32_u *)&g_1424f1f68) {
                            v125 = v128;
                            v124 = 0;
                            v126 = 0;
                            break;
                        }
                        v129 = (int64_t)v128 << 3;
                        v130 = *(ptr_u *)(v123 + v129);
                        if (v130 == NULL || (v130->f0x10_64 & v120) != 0) {
                            v127 = v128;
                            continue;
                        }
                        if (*(uint64_u *)&g_142471e78 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v123 = *(ptr_u *)&g_1424f1f60;
                        }
                        if (v121 == *(uint64_u *)&g_142471e78) {
                            v125 = v128;
                            v124 = 0;
                            v126 = 0;
                            break;
                        }
                        v131 = *(ptr_u *)(v123 + v129);
                        if (v121 == 0) {
                            v125 = v128;
                            v124 = 0;
                            v126 = 0;
                            break;
                        }
                        v132 = (struct s_14089ac80_51 *)v131->f0x50_64;
                        if (v132 == NULL) {
                            v127 = v128;
                            continue;
                        }
                        for (;;) {
                            if ((uint64_t)v132 == v121) {
                                v125 = v128;
                                v124 = 0;
                                v126 = 0;
                                goto break_b147;
                            }
                            v132 = (struct s_14089ac80_51 *)v132->f0x80_64;
                            if (v132 == NULL) {
                                v127 = v128;
                                break;
                            }
                        }
                    }
                }
                for (;;) {
                break_b147:
                    if (v125 < 0 || v125 >= *(int32_u *)&g_1424f1f68) break;
                    v133 = (int64_t)v125 << 3;
                    v134 = *(ptr_u *)(v123 + v133);
                    v135 = *(ptr_u *)&g_1424fefe8;
                    if (v135 == NULL) {
                        v136 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                        local_58 = (uint64_t)v136;
                        if (v136 == NULL) {
                            v137 = NULL;
                        } else {
                            v137 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v136, 0, 224, 1, 0, u"SequenceVariable", u"Engine", u"Engine", 0x408408400004000, class_141c81ac0__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                        }
                        *(ptr_u *)&g_1424fefe8 = v137;
                        v138 = *(uint64_u *)&g_142471e78;
                        if (v138 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v138 = *(uint64_u *)&g_142471e78;
                            v137 = *(ptr_u *)&g_1424fefe8;
                        }
                        sub_14033a060(sub_1406ce640(), v137, v138);
                        v135 = *(ptr_u *)&g_1424fefe8;
                        v123 = *(ptr_u *)&g_1424f1f60;
                        v124 = *(uint32_u *)local_b0;
                    }
                    if (v134 != NULL) {
                        while (v134 != v135) {
                            v134 = (struct s_14089ac80_52 *)v134->f0x80_64;
                            if (v134 == NULL) goto L_b166;
                        }
                        v139 = *(uint64_u *)(v123 + v133);
                        v140 = v124;
                        v141 = v124 + 1;
                        *(uint32_u *)local_b0 = v141;
                        if (v141 <= (int32_t)v126) {
                            *(uint64_u *)(local_b8 + (v140 << 3)) = v139;
                            v123 = *(ptr_u *)&g_1424f1f60;
                            v124 = v141;
                        } else {
                            v142 = (uint32_t)sub_1402d7bd0((uint32_t)v141, v126, 8);
                            *(uint32_u *)&local_b0[4] = v142;
                            v143 = local_b8;
                            if (v143 != 0 || v142 >= 1) {
                                local_b8 = sub_140324c10(v143, (uint32_t)(v142 << 3), 8) /* likely */;
                                v126 = v142;
                                *(uint64_u *)(local_b8 + (v140 << 3)) = v139;
                                v123 = *(ptr_u *)&g_1424f1f60;
                                v124 = v141;
                            } else {
                                v126 = v142;
                                *(uint64_u *)(local_b8 + (v140 << 3)) = v139;
                                v123 = *(ptr_u *)&g_1424f1f60;
                                v124 = v141;
                            }
                        }
                    }
                    for (;;) {
                    L_b166:
                        v144 = v125 + 1;
                        if (v144 >= *(int32_u *)&g_1424f1f68) {
                            v125 = v144;
                            break;
                        }
                        v145 = (int64_t)v144 << 3;
                        v146 = *(ptr_u *)(v123 + v145);
                        if (v146 == NULL || (v146->f0x10_64 & v120) != 0) {
                            v125 = v144;
                            continue;
                        }
                        if (*(uint64_u *)&g_142471e78 == 0) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v123 = *(ptr_u *)&g_1424f1f60;
                        }
                        if (v121 == *(uint64_u *)&g_142471e78 || v121 == 0) {
                            v125 = v144;
                            break;
                        }
                        v147 = *(ptr_u *)(*(uint64_u *)(v123 + v145) + 80);
                        if (v147 == NULL) {
                            v125 = v144;
                            continue;
                        }
                        for (;;) {
                            if ((uint64_t)v147 == v121) {
                                v125 = v144;
                                goto break_b147;
                            }
                            v147 = (struct s_14089ac80_55 *)v147->f0x80_64;
                            if (v147 == NULL) {
                                v125 = v144;
                                break;
                            }
                        }
                    }
                }
            }
            v148 = (void *)local_b8;
            if (v124 < 1) {
                v97 = shadow_3;
            } else {
                v149 = (struct s_14089ac80_56 *)local_98;
                v150 = 0;
                v151 = 0;
                do {
                    v152 = v148 + (v150 << 3);
                    v153 = (void *)sub_1403378d0(*(uint64_u *)v152, 0);
                    if (v153 == NULL) goto continue_b181;
                    if ((uint32_t)VCALL(v153, 98)(v153, v149) /* likely */ == 0) goto continue_b181;
                    v154 = (struct s_14089ac80_58 *)local_88;
                    v155 = v154->f0x8_32;
                    v156 = v155 + 1;
                    v154->f0x8_32 = v156;
                    v157 = v154->f0xc_32;
                    if (v156 > v157) {
                        v158 = (uint32_t)sub_1402d7bd0((uint32_t)v156, (uint32_t)v157, 88);
                        v154->f0xc_32 = v158;
                        v159 = v154->f0x0_64;
                        if (v159 != 0 || v158 >= 1) {
                            v154->f0x0_64 = sub_140324c10(v159, (uint32_t)(v158 * 88), 8) /* likely */;
                        }
                    }
                    v160 = (int64_t)v155 * 88;
                    v161 = v160 + v154->f0x0_64;
                    *(uint128_u *)v161 = 0;
                    *(uint128_u *)(v161 + 16) = 0;
                    *(uint128_u *)(v161 + 32) = 0;
                    *(uint128_u *)(v161 + 48) = 0;
                    *(uint128_u *)(v161 + 64) = 0;
                    *(uint64_u *)(v161 + 80) = 0;
                    v162 = (void *)v154->f0x0_64;
                    if (v149->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v149 + 72, &local_a8);
                        v163 = *(uint32_u *)local_a0;
                    } else {
                        local_a8 = 0;
                        *(uint32_u *)local_a0 = 16;
                        *(uint32_u *)&local_a0[4] = 16;
                        v164 = sub_140324c10(0, 32, 8) /* likely */;
                        local_a8 = v164;
                        v165 = *(uint32_u *)local_a0;
                        if (v165 == 0) {
                            v163 = v165;
                        } else {
                            memcpy(v164, u"<uninitialized>", (int64_t)v165 << 1) /* likely */;
                            v163 = *(uint32_u *)local_a0;
                        }
                    }
                    v166 = (void *)(v163 != 0 ? local_a8 : (uint64_t)&g_141a682c0);
                    v167 = v160 + (uint64_t)v162;
                    v168 = (void *)(v167 + 24);
                    v169 = *(ptr_u *)v168;
                    if (v169 != v166) {
                        if (*(uint16_u *)v166 == 0) {
                            v170 = 0;
                        } else {
                            v170 = (uint32_t)(wcslen(v166) /* likely */ + 1);
                        }
                        *(uint32_u *)(v167 + 36) = v170;
                        v171 = (void *)(v167 + 32);
                        *(uint32_u *)v171 = v170;
                        if (v169 != NULL || v170 >= 1) {
                            v172 = sub_140324c10(v169, (uint32_t)(v170 << 1), 8) /* likely */;
                            *(uint64_u *)v168 = v172;
                        } else {
                            v172 = 0;
                        }
                        v173 = *(uint32_u *)v171;
                        if (v173 != 0) {
                            memcpy(v172, v166, (int64_t)v173 << 1) /* likely */;
                        }
                    }
                    *(uint64_u *)local_a0 = 0;
                    v174 = local_a8;
                    if (v174 != 0) {
                        sub_140324820(v174) /* likely */;
                        local_a8 = 0;
                    }
                    if (v149->f0x38_32 == -1) {
                        v175 = (struct s_14089ac80_59 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                    } else {
                        v175 = (void *)v149 + 72;
                    }
                    *(uint64_u *)(v167 + 48) = v175->f0x0_64;
                    *(uint64_u *)v167 = *(uint64_u *)v152;
                    *(uint32_u *)(v167 + 60) = 0;
                    *(uint32_u *)(v167 + 64) = 255;
                    v97 = shadow_3;
                    sub_14042f240(v162 + 8 + v160, local_90 + 8 + v97);
                    goto L_b183;
                continue_b181:
                    v176 = v151 + 1;
                    v150 = v150 + 1;
                    v151 = v176;
                } while (v151 < v124);
                v97 = shadow_3;
            }
        L_b183:
            *(uint64_u *)local_b0 = 0;
            if (v148 == NULL) {
                v77 = (struct s_14089ac80_40 *)shadow_2;
            } else {
                sub_140324820(v148) /* likely */;
                local_b8 = 0;
                v77 = (struct s_14089ac80_40 *)shadow_2;
            }
        continue_b186:
            v177 = *(uint32_u *)shadow_1 + 1;
            *(uint32_u *)shadow_1 = v177;
            v97 = v97 + 88;
            shadow_3 = v97;
        } while (v177 < (int32_t)v77->f0x118_32);
    }
    if ((int32_t)v77->f0x128_32 >= 1) {
        v178 = 0;
        v179 = 0;
        do {
            v180 = (void *)v77->f0x120_64;
            v181 = v178 + (uint64_t)v180;
            if (*(int32_u *)(v181 + 16) < 1) goto continue_b226;
            v182 = *(ptr_u *)shadow_0;
            if ((int32_t)v182->f0x128_32 < 1) goto continue_b226;
            v183 = 0;
            v184 = 0;
            do {
                v185 = (void *)v182->f0x120_64;
                if (*(uint32_u *)(v181 + 32) == 0) {
                    v186 = (uint64_t)&g_141a682c0;
                } else {
                    v186 = *(uint64_u *)(v181 + 24);
                }
                v187 = v183 + (uint64_t)v185;
                if (*(uint32_u *)(v187 + 32) == 0) {
                    v188 = (uint64_t)&g_141a682c0;
                } else {
                    v188 = *(uint64_u *)(v187 + 24);
                }
                if ((uint32_t)_wcsicmp(v188, v186) /* likely */ == 0) {
                    sub_14042f240((int64_t)v184 * 56 + (v182->f0x120_64 + 8), v180 + 8 + v178);
                    goto continue_b226;
                }
                v189 = v184 + 1;
                v183 = v183 + 56;
                v184 = v189;
            } while (v184 < (int32_t)v182->f0x128_32);
        continue_b226:
            v190 = v179 + 1;
            v178 = v178 + 56;
            v179 = v190;
        } while (v179 < (int32_t)v77->f0x128_32);
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v77->f0x10_64 = v77->f0x10_64 | 0x2000000000000000;
    }
    *(uint32_u *)shadow_1 = 0;
    v191 = *(ptr_u *)shadow_0;
    v192 = *(uint64_u *)(v191->f0x0_64 + 536);
    ((fn_t)v192)(v191, sub_1403a9c70(v191, *(uint64_u *)&g_1424fbda0, 0), shadow_1, 0) /* likely */;
    *(uint32_u *)shadow_0 = v191->f0x60_32;
    *(uint32_u *)&shadow_0[4] = *(uint32_u *)shadow_1;
    v193 = *(uint64_u *)(v191->f0x0_64 + 536);
    ((fn_t)v193)(v191, sub_1403a9c70(v191, *(uint64_u *)&g_1424fc958, 0), shadow_0, 0) /* likely */;
    *(uint32_u *)shadow_0 = 0;
    v194 = *(uint64_u *)(v191->f0x0_64 + 536);
    ((fn_t)v194)(v191, sub_1403a9c70(v191, *(uint64_u *)&g_1424fbda0, 0), shadow_0, 0) /* likely */;
    v195 = v191->f0x60_32;
    v196 = *(uint32_u *)shadow_0;
    v191->f0x60_32 = v196;
    if (v195 != v196) {
        VCALL(v191, 58)(v191, 1, 0) /* likely */;
    }
    v197 = local_c8;
    if (v197 != 0) {
        v197 = sub_140324820(v197) /* likely */;
    }
    return v197;
}
