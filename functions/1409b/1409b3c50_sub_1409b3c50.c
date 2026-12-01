/* sub_1409b3c50 @ 0x1409b3c50
 * 5291 bytes, 169 blocks, 1026 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2140
 * calls:
 *   0x1409b3cb7 sub_1403973a0
 *   0x1409b3cdb sub_1403973a0
 *   0x1409b3d0b sub_14091e6f0
 *   0x1409b3d17 sub_140921f00
 *   0x1409b3d57 sub_140300bd0
 *   0x1409b3dd0 sub_1403ad9a0
 *   0x1409b3ddc sub_1403ae6f0
 *   0x1409b3e72 sub_1402d7bd0
 *   0x1409b3e97 sub_140324c10
 *   0x1409b3ef4 sub_1403ad9a0
 *   0x1409b3f00 sub_1403ae6f0
 *   0x1409b3f57 sub_1409aafb0
 *   0x1409b3f6b sub_1403963c0
 *   0x1409b3fdc sub_140324c10
 *   0x1409b3fff memcpy (import)
 *   0x1409b400e sub_1403ad960
 *   0x1409b4037 sub_1403963c0
 *   0x1409b404c sub_140324820
 *   0x1409b40b4 sub_1403963c0
 *   0x1409b40f1 sub_140324820
 *   0x1409b4110 sub_1403973a0
 *   0x1409b412c sub_1403973a0
 *   0x1409b4149 memset (import)
 *   0x1409b4175 sub_140324cb0
 *   0x1409b4188 (indirect)
 *   0x1409b41c1 sub_140324cb0
 *   0x1409b41f3 sub_1403973a0
 *   0x1409b420b sub_1403973a0
 *   0x1409b4222 (indirect)
 *   0x1409b4232 (indirect)
 *   0x1409b424f sub_1403973a0
 *   0x1409b426b sub_1403973a0
 *   0x1409b4283 sub_1403973a0
 *   0x1409b429b sub_1403973a0
 *   0x1409b42ae (indirect)
 *   0x1409b42bc (indirect)
 *   0x1409b42c9 (indirect)
 *   0x1409b42de lstrlenW (import)
 *   0x1409b42fd sub_14038f5c0
 *   0x1409b430d memset (import)
 *   0x1409b4330 WideCharToMultiByte (import)
 *   0x1409b4350 (indirect)
 *   0x1409b4365 __security_check_cookie
 *   0x1409b43a6 (indirect)
 *   0x1409b43b9 sub_1403973a0
 *   0x1409b4b85 (indirect)
 *   0x1409b4ba0 (indirect)
 *   0x1409b4ba6 sub_1409862b0
 *   0x1409b4bc2 sub_1403973a0
 *   0x1409b4bd5 sub_1403963c0
 *   0x1409b4bff (indirect)
 *   0x1409b4c1f (indirect)
 *   0x1409b4c34 sub_1403963c0
 *   0x1409b4c5c sub_1403973a0
 *   0x1409b4c73 (indirect)
 *   0x1409b4c8e (indirect)
 *   0x1409b4ca9 (indirect)
 *   0x1409b4cb6 sub_1403963c0
 *   0x1409b4cca (indirect)
 *   0x1409b4d09 sub_1403973a0
 *   0x1409b4d56 sub_140426a00
 *   0x1409b4d6f sub_1403973a0
 *   0x1409b4dcf sub_140421c60
 *   0x1409b4e04 sub_1403973a0
 *   0x1409b4e5f sub_140421c60
 *   0x1409b4e94 sub_1403973a0
 *   0x1409b4eae sub_140397c00
 *   0x1409b4ec7 _wtoi (import)
 *   0x1409b4edf sub_140324820
 *   0x1409b4ef2 sub_140397c00
 *   0x1409b4f03 _wtoi (import)
 *   0x1409b4f1a sub_140324820
 *   0x1409b4f6d sub_140421c30
 *   0x1409b4fa2 sub_1403973a0
 *   0x1409b4fb8 sub_1409ab3d0
 *   0x1409b4ff6 sub_1402790b0
 *   0x1409b5007 sub_1402790b0
 *   0x1409b5019 (indirect)
 *   0x1409b5034 sub_1403ad960
 *   0x1409b506e sub_1403963c0
 *   0x1409b5092 sub_140324820
 *   0x1409b50a3 sub_140300bd0
 *   0x1409b50be sub_1403963c0
 *   0x1409b50d7 sub_1403973a0
 *   0x1409b50ef sub_1403973a0
 * structure: 97 ifs, 0 switches, 15 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141cfa3f0 u"NXSTATS"
 *   0x141cfa400 u"MESHSCALES"
 *   0x141cfa420 u"----- STATIC MESH SCALES ------"
 *   0x141cfa460 u"%s (%d) (%d HULLS)"
 *   0x141cfa488 u"  %f,%f,%f"
 *   0x141cfa4a0 u"NXDUMPMEM"
 *   0x141cfa4b8 u"NXDUMP"
 *   0x141cfa4d0 u"UE3_PxCoreDump_"
 *   0x141cfa4f0 u"%s%03i.xml"
 *   0x141cfa508 u"%s%03i"
 *   0x141cfa518 u"NXVRD"
 *   0x141cfa528 u"NXPVD"
 *   0x141cfa538 u"CONNECT_PROFILE"
 *   (82 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422de25c g_1422de25c read|write 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424ffb20 g_1424ffb20 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fff10 g_1424fff10 read 8
 *   0x14250037c g_14250037c write 4
 * interface:
 *   signature: i32@rax sub_1409b3c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409b3c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_32) == 20, "");

struct s_1409b3c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_33) == 24, "");

struct s_1409b3c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409b3c50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_34) == 88, "");

struct s_1409b3c50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409b3c50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_35) == 136, "");

struct s_1409b3c50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_36) == 256, "");

struct s_1409b3c50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_37) == 24, "");

struct s_1409b3c50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409b3c50_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_38) == 88, "");

struct s_1409b3c50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409b3c50_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_39) == 136, "");

struct s_1409b3c50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_1409b3c50_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_40) == 256, "");

struct s_1409b3c50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[60];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_41) == 248, "");

struct s_1409b3c50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b3c50_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_42) == 528, "");

struct s_1409b3c50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_43) == 188, "");

struct s_1409b3c50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b3c50_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_44) == 528, "");

struct s_1409b3c50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_45) == 188, "");

struct s_1409b3c50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b3c50_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_46) == 528, "");

struct s_1409b3c50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_47) == 188, "");

struct s_1409b3c50_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_48) == 12, "");

struct s_1409b3c50_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_49) == 12, "");

struct s_1409b3c50_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b3c50_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_50) == 528, "");

struct s_1409b3c50_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_51) == 188, "");

struct s_1409b3c50_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403ad810_0 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3c50_52) == 108, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x1409b3c50 sub_1409b3c50 (5291 bytes)
// likely: the result (heuristic)
int32_t sub_1409b3c50(uint64_t a1, struct s_1403963c0_0 *a2)
{
    uint64_t v1, v2, v8, v13, v19, v20, v22, v32, v34, v36, v38, v40, v41, v46, v48, v56, v59, v61, v62,
        v63, v65, v66, v67, v70, v75, v80, v90, v95, v98, v104, v110;
    void *v3, *v5, *v6, *v10, *v26, *v42, *v43, *v44, *v45, *v53, *v85, *v88, *v94, *v97, *v99, *v100,
        *v106, *v108, *v111;
    int32_t v4, v7, v12, v21, v33, v37, v39, v51, v71, v72, v76, v77, v81, v82, v112;
    uint32_t v9, v11, v18, v29, v30, v31, v47, v49, v50, v54, v57, v58, v86, v87, v89, v91, v92, v93,
        v101, v102, v105, v107, v109;
    struct s_1409b3c50_33 *v14;
    struct s_1409b3c50_34 *v15;
    struct s_1409b3c50_35 *v16;
    struct s_1409b3c50_36 *v17;
    struct s_1409b3c50_37 *v23;
    struct s_1409b3c50_39 *v24;
    struct s_1403963c0_0 *v25;
    struct s_1409b3c50_40 *v27, *v35;
    struct s_1409b3c50_41 *v28;
    struct s_1409b3c50_52 *v52;
    struct s_1403ad810_0 *v55;
    struct s_1409b3c50_48 *v60;
    struct s_1409b3c50_49 *v64;
    struct s_1409b3c50_50 *v68;
    struct s_1409b3c50_51 *v69;
    struct s_1409b3c50_46 *v73;
    struct s_1409b3c50_47 *v74;
    struct s_1409b3c50_44 *v78;
    struct s_1409b3c50_45 *v79;
    struct s_1409b3c50_42 *v83;
    struct s_1409b3c50_43 *v84;
    float v96;
    uint128_t v103;
    uint64_t local_8a8;
    uint64_t local_8a0;
    uint8_t local_898[8];
    uint8_t local_890[8];
    uint8_t local_888[8];
    uint8_t local_880[8];
    uint64_t local_878;
    uint64_t local_870;
    uint32_t local_868;
    uint64_t local_860;
    uint8_t local_858[8];
    uint32_t local_850;
    uint32_t local_84c;
    uint64_t local_848;
    uint32_t local_840;
    uint32_t local_83c;
    uint64_t local_838;
    uint32_t local_830;
    uint32_t local_82c;
    uint64_t local_828;
    uint32_t local_820;
    uint32_t local_81c;
    uint64_t local_818;
    uint32_t local_810;
    uint32_t local_80c;
    uint64_t local_808;
    uint32_t local_800;
    uint32_t local_7fc;
    uint64_t local_7f8;
    uint32_t local_7f0;
    uint32_t local_7ec;
    uint64_t local_7e8;
    uint32_t local_7e0;
    uint32_t local_7dc;
    uint64_t local_7d8;
    uint32_t local_7d0;
    uint32_t local_7cc;
    uint64_t local_7c8;
    uint32_t local_7c0;
    uint32_t local_7bc;
    uint64_t local_7b8;
    uint32_t local_7b0;
    uint32_t local_7ac;
    uint64_t local_7a8;
    uint32_t local_7a0;
    uint32_t local_79c;
    uint64_t local_798;
    uint32_t local_790;
    uint32_t local_78c;
    uint64_t local_788;
    uint32_t local_780;
    uint32_t local_77c;
    uint64_t local_778;
    uint32_t local_770;
    uint32_t local_76c;
    uint64_t local_768;
    uint32_t local_760;
    uint32_t local_75c;
    uint64_t local_758;
    uint32_t local_750;
    uint32_t local_74c;
    uint64_t local_748;
    uint32_t local_740;
    uint32_t local_73c;
    uint64_t local_738;
    uint32_t local_730;
    uint32_t local_72c;
    uint64_t local_728;
    uint32_t local_720;
    uint32_t local_71c;
    uint64_t local_718;
    uint32_t local_710;
    uint32_t local_70c;
    uint64_t local_708;
    uint32_t local_700;
    uint32_t local_6fc;
    uint64_t local_6f8;
    uint32_t local_6f0;
    uint32_t local_6ec;
    uint64_t local_6e8;
    uint32_t local_6e0;
    uint32_t local_6dc;
    uint64_t local_6d8;
    uint32_t local_6d0;
    uint32_t local_6cc;
    uint64_t local_6c8;
    uint32_t local_6c0;
    uint32_t local_6bc;
    uint64_t local_6b8;
    uint32_t local_6b0;
    uint32_t local_6ac;
    uint64_t local_6a8;
    uint32_t local_6a0;
    uint32_t local_69c;
    uint64_t local_698;
    uint32_t local_690;
    uint32_t local_68c;
    uint64_t local_688;
    uint32_t local_680;
    uint32_t local_67c;
    uint64_t local_678;
    uint32_t local_670;
    uint32_t local_66c;
    uint64_t local_668;
    uint32_t local_660;
    uint32_t local_65c;
    uint64_t local_658;
    uint32_t local_650;
    uint32_t local_64c;
    uint64_t local_648;
    uint32_t local_640;
    uint32_t local_63c;
    uint64_t local_638;
    uint32_t local_630;
    uint32_t local_62c;
    uint64_t local_628;
    uint32_t local_620;
    uint32_t local_61c;
    uint64_t local_618;
    uint32_t local_610;
    uint32_t local_60c;
    uint64_t local_608;
    uint32_t local_600;
    uint32_t local_5fc;
    uint64_t local_5f8;
    uint32_t local_5f0;
    uint32_t local_5ec;
    uint64_t local_5e8;
    uint32_t local_5e0;
    uint32_t local_5dc;
    uint64_t local_5d8;
    uint32_t local_5d0;
    uint32_t local_5cc;
    uint64_t local_5c8;
    uint32_t local_5c0;
    uint32_t local_5bc;
    uint64_t local_5b8;
    uint32_t local_5b0;
    uint32_t local_5ac;
    uint64_t local_5a8;
    uint32_t local_5a0;
    uint32_t local_59c;
    uint64_t local_598;
    uint32_t local_590;
    uint32_t local_58c;
    uint64_t local_588;
    uint32_t local_580;
    uint32_t local_57c;
    uint64_t local_578;
    uint32_t local_570;
    uint32_t local_56c;
    uint64_t local_568;
    uint32_t local_560;
    uint32_t local_55c;
    uint64_t local_558;
    uint32_t local_550;
    uint32_t local_54c;
    uint64_t local_548;
    uint32_t local_540;
    uint32_t local_53c;
    uint64_t local_538;
    uint32_t local_530;
    uint32_t local_52c;
    uint64_t local_528;
    uint32_t local_520;
    uint32_t local_51c;
    uint64_t local_518;
    uint32_t local_510;
    uint32_t local_50c;
    uint64_t local_508;
    uint32_t local_500;
    uint32_t local_4fc;
    uint64_t local_4f8;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint64_t local_4d8;
    uint32_t local_4d0;
    uint32_t local_4cc;
    uint64_t local_4c8;
    uint32_t local_4c0;
    uint32_t local_4bc;
    uint64_t local_4b8;
    uint32_t local_4b0;
    uint32_t local_4ac;
    uint64_t local_4a8;
    uint32_t local_4a0;
    uint32_t local_49c;
    uint64_t local_498;
    uint32_t local_490;
    uint32_t local_48c;
    uint64_t local_488;
    uint32_t local_480;
    uint32_t local_47c;

    local_878 = (uint64_t)a2;
    local_8a8 = a1;
    *(uint32_u *)local_880 = 0;
    *(uint32_u *)local_890 = 0;
    if ((uint32_t)sub_1403973a0(&local_8a8, u"NXSTATS", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&local_8a8, u"MESHSCALES", 1) /* likely */ != 0) {
            local_8a0 = 0;
            *(uint64_u *)local_898 = 0;
            v1 = *(uint64_u *)&g_1424ffb20;
            if (v1 == 0) {
                *(uint64_u *)&g_1424ffb20 = sub_14091e6f0(u"Engine");
                sub_140921f00();
                v1 = *(uint64_u *)&g_1424ffb20;
            }
            local_870 = v1;
            local_868 = 0xffffffff;
            local_860 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
            sub_140300bd0(&local_870);
            v2 = local_860 | 0x200;
            *(uint64_u *)local_890 = v2;
            v3 = (void *)local_870;
            v4 = local_868;
            v5 = *(ptr_u *)&g_1424f1f60;
            v6 = *(ptr_u *)&g_142471e78;
            if (v4 < 0) {
                v7 = v4;
                v8 = 0;
                v9 = 0;
                v10 = NULL;
            } else if (v4 >= *(int32_u *)&g_1424f1f68) {
                v7 = v4;
                v8 = 0;
                v9 = 0;
                v10 = NULL;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
                v7 = v4;
                v8 = 0;
                v9 = 0;
                v10 = NULL;
            } else {
                v11 = v4;
                for (;;) {
                    v12 = v11 + 1;
                    if (v12 >= *(int32_u *)&g_1424f1f68) {
                        v7 = v12;
                        break;
                    }
                    v13 = (int64_t)v12 << 3;
                    v14 = *(ptr_u *)(v5 + v13);
                    if (v14 == NULL || (v14->f0x10_64 & v2) != 0) {
                        v11 = v12;
                        continue;
                    }
                    if (v6 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v6 = *(ptr_u *)&g_142471e78;
                        v5 = *(ptr_u *)&g_1424f1f60;
                        v2 = *(uint64_u *)local_890;
                    }
                    if (v3 == v6) {
                        v7 = v12;
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b22;
                    }
                    v15 = *(ptr_u *)(v5 + v13);
                    if (v3 == NULL) {
                        v7 = v12;
                        v8 = 0;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b22;
                    }
                    v16 = (struct s_1409b3c50_35 *)v15->f0x50_64;
                    if (v16 == NULL) {
                        v11 = v12;
                        continue;
                    }
                    do {
                        if (v16 == v3) {
                            v7 = v12;
                            v8 = 0;
                            v9 = 0;
                            v10 = NULL;
                            goto L_b22;
                        }
                        v16 = (struct s_1409b3c50_35 *)v16->f0x80_64;
                    } while (v16 != NULL);
                    v11 = v12;
                }
                v8 = 0;
                v9 = 0;
                v10 = NULL;
            }
            for (;;) {
            L_b22:
                if (v7 < 0) break;
                if (v7 >= *(int32_u *)&g_1424f1f68) break;
                v17 = *(ptr_u *)(v5 + ((int64_t)v7 << 3));
                if (v17 != NULL && v17->f0xf8_64 != 0) {
                    v18 = v8 + 1;
                    *(uint32_u *)local_898 = v18;
                    if ((int32_t)v18 > (int32_t)v9) {
                        v19 = sub_1402d7bd0(v18, v9, 8);
                        v9 = v19;
                        *(uint32_u *)&local_898[4] = v19;
                        if (v10 != NULL || (int32_t)v19 >= 1) {
                            v10 = (void *)sub_140324c10(v10, (uint32_t)(v19 << 3), 8) /* likely */;
                            local_8a0 = (uint64_t)v10;
                        }
                    }
                    *(ptr_u *)(v10 + ((int64_t)(int32_t)v8 << 3)) = v17;
                    v5 = *(ptr_u *)&g_1424f1f60;
                    v6 = *(ptr_u *)&g_142471e78;
                }
                v20 = *(uint64_u *)local_890;
                for (;;) {
                continue_b32:
                    v21 = v7 + 1;
                    if (v21 >= *(int32_u *)&g_1424f1f68) {
                        v7 = v21;
                        v8 = *(uint32_u *)local_898;
                        break;
                    }
                    v22 = (int64_t)v21 << 3;
                    v23 = *(ptr_u *)(v5 + v22);
                    if (v23 == NULL || (v23->f0x10_64 & v20) != 0) {
                        v7 = v21;
                        continue;
                    }
                    if (v6 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v6 = *(ptr_u *)&g_142471e78;
                        v5 = *(ptr_u *)&g_1424f1f60;
                        v20 = *(uint64_u *)local_890;
                    }
                    if (v3 != v6 && v3 != NULL) {
                        v24 = *(ptr_u *)(*(uint64_u *)(v5 + v22) + 80);
                        if (v24 == NULL) {
                            v7 = v21;
                            continue;
                        }
                        while (v24 != v3) {
                            v24 = (struct s_1409b3c50_39 *)v24->f0x80_64;
                            if (v24 == NULL) {
                                v7 = v21;
                                goto continue_b32;
                            }
                        }
                    }
                    v7 = v21;
                    v8 = *(uint32_u *)local_898;
                    break;
                }
            }
            sub_1409aafb0(v10, (uint32_t)v8);
            v25 = (struct s_1403963c0_0 *)local_878;
            sub_1403963c0(v25, u"----- STATIC MESH SCALES ------") /* likely */;
            if ((int32_t)v8 >= 1) {
                v26 = (void *)local_8a0;
                *(uint64_u *)local_880 = *(uint32_u *)local_898;
                do {
                    v27 = *(ptr_u *)v26;
                    v28 = (struct s_1409b3c50_41 *)v27->f0xf8_64;
                    v29 = v28->f0xa8_32;
                    v30 = v28->f0xe8_32;
                    if (v27 != NULL) {
                        sub_1403ad960(v27, local_890, 0);
                        v31 = *(uint32_u *)local_888;
                    } else {
                        *(uint64_u *)local_890 = 0;
                        *(uint32_u *)local_888 = 5;
                        *(uint32_u *)&local_888[4] = 5;
                        v32 = sub_140324c10(v27, 10, 8) /* likely */;
                        *(uint64_u *)local_890 = v32;
                        v33 = *(uint32_u *)local_888;
                        if (v33 == 0) {
                            v31 = v33;
                        } else {
                            memcpy(v32, u"None", (int64_t)v33 << 1) /* likely */;
                            v31 = *(uint32_u *)local_888;
                        }
                    }
                    sub_1403963c0(v25, u"%s (%d) (%d HULLS)", v31 != 0 ? *(uint64_u *)local_890 : (uint64_t)&g_141a682c0, v30, v29) /* likely */;
                    *(uint64_u *)local_888 = 0;
                    v34 = *(uint64_u *)local_890;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                        *(uint64_u *)local_890 = 0;
                    }
                    v35 = *(ptr_u *)v26;
                    if (*(int32_u *)(v35->f0xf8_64 + 232) < 1) goto continue_b56;
                    v25 = (struct s_1403963c0_0 *)local_878;
                    v36 = 0;
                    v37 = 0;
                    do {
                        v38 = *(uint64_u *)(v35->f0xf8_64 + 240) + v36;
                        sub_1403963c0(v25, u"  %f,%f,%f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v38), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v38 + 4)), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v38 + 8))) /* likely */;
                        v39 = v37 + 1;
                        v35 = *(ptr_u *)v26;
                        v36 = v36 + 12;
                        v37 = v39;
                    } while (v37 < *(int32_u *)(v35->f0xf8_64 + 232));
                continue_b56:
                    v40 = *(uint64_u *)local_880;
                    *(uint64_u *)local_880 = v40 - 1;
                    v26 = v26 + 8;
                } while (v40 != 1);
            }
            v41 = local_8a0;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
            }
            return 1;
        }
        if ((uint32_t)sub_1403973a0(&local_8a8, u"NXDUMPMEM", 1) /* likely */ != 0) {
            return 1;
        }
        if ((uint32_t)sub_1403973a0(&local_8a8, u"NXDUMP", 1) /* likely */ == 0) {
            if (*(uint32_u *)&g_1423b8e18 == 0) {
                if (*(uint64_u *)&g_1424fff10 != 0) {
                    if ((uint32_t)sub_1403973a0(&local_8a8, u"NXVRD", 1) /* likely */ == 0) {
                        if ((uint32_t)sub_1403973a0(&local_8a8, u"NXPVD", 1) /* likely */ == 0) goto L_b89;
                    }
                    v42 = *(ptr_u *)&g_1424fff10;
                    v43 = (void *)VCALL(v42, 34)(v42) /* likely */;
                    v44 = (void *)VCALL(v43, 6)(v43) /* likely */;
                    if (v44 == NULL) {
                        return 1;
                    }
                    if ((uint32_t)sub_1403973a0(&local_8a8, u"CONNECT_PROFILE", 1) /* likely */ != 0) {
                        return 1;
                    }
                    if ((uint32_t)sub_1403973a0(&local_8a8, u"CONNECT_OBJECT", 1) /* likely */ == 0) {
                        if ((uint32_t)sub_1403973a0(&local_8a8, u"CONNECT", 1) /* likely */ == 0) {
                            if ((uint32_t)sub_1403973a0(&local_8a8, u"DISCONNECT", 1) /* likely */ == 0) {
                                return 1;
                            }
                            VCALL(v44, 1)(v44) /* likely */;
                            return 1;
                        }
                    }
                    if ((uint8_t)VCALL(v44, 3)(v44) /* likely */ != 0) {
                        VCALL(v44, 1)(v44) /* likely */;
                    }
                    v45 = (void *)local_8a8;
                    if (*(uint16_u *)v45 == 0) {
                        VCALL(v44, 0)(v44, "localhost", 5425, 0xffffffff) /* likely */;
                        return 1;
                    }
                    v46 = lstrlenW(v45) /* likely */;
                    v47 = (v46 << 1) + 2;
                    if (v47 == 0) {
                        v48 = 0;
                    } else {
                        v48 = sub_14038f5c0(v47) /* likely */;
                    }
                    memset(v48, 0, v47) /* likely */;
                    WideCharToMultiByte(0, 0, v45, (uint32_t)v46, v48, v47, 0, 0) /* likely */;
                    if (v48 != 0) {
                        VCALL(v44, 0)(v44, v48, 5425, 0xffffffff) /* likely */;
                    }
                    return 1;
                }
            }
        L_b89:
            if ((uint32_t)sub_1403973a0(&local_8a8, u"NXVIS", 1) /* likely */ == 0) {
                if ((uint32_t)sub_1403973a0(&local_8a8, u"BTVIS", 1) /* likely */ == 0) {
                    if ((uint32_t)sub_1403973a0(&local_8a8, u"BTENABLE", 1) /* likely */ == 0) {
                        if ((uint32_t)sub_1403973a0(&local_8a8, u"BTDISABLE", 1) /* likely */ == 0) {
                            if ((uint32_t)sub_1403973a0(&local_8a8, u"BTDebugTriangle", 1) /* likely */ == 0) {
                                if ((uint32_t)sub_1403973a0(&local_8a8, u"DUMPAWAKE", 1) /* likely */ == 0) {
                                    if ((uint32_t)sub_1403973a0(&local_8a8, u"CLOTHINGTELEPORTANDRESET", 1) /* likely */ == 0) {
                                        sub_1403973a0(&local_8a8, u"CLOTHINGTELEPORT", 1) /* likely */;
                                    }
                                    return 0;
                                }
                                sub_1409ab3d0(&local_870, 0);
                                v49 = 0;
                                v50 = 0;
                                for (;;) {
                                    v51 = local_868;
                                    if (v51 < 0 || v51 >= *(int32_u *)&g_1424f1f68) break;
                                    v52 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v51 << 3));
                                    if (v52 == NULL) goto continue_b164;
                                    if (sub_1402790b0(v52) == 0) goto continue_b164;
                                    v53 = (void *)sub_1402790b0(v52);
                                    if ((uint8_t)VCALL(v53, 80)(v53) /* likely */ != 0) goto continue_b164;
                                    v54 = v52->f0x68_32;
                                    v55 = (struct s_1403ad810_0 *)v52->f0x60_64;
                                    if (v55 == NULL) {
                                        v56 = (uint64_t)u"None";
                                    } else {
                                        sub_1403ad960(v55, &local_8a0, 0);
                                        v57 = v49 | 5;
                                        *(uint32_u *)local_890 = v57;
                                        v56 = *(uint32_u *)local_898 != 0 ? local_8a0 : (uint64_t)&g_141a682c0;
                                        v49 = v57;
                                    }
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"-- %s:%d", v56, v54) /* likely */;
                                    if (((uint8_t)v49 & 1) != 0) {
                                        v58 = v49 & 0xfffffffe;
                                        *(uint32_u *)local_890 = v58;
                                        *(uint64_u *)local_898 = 0;
                                        v59 = local_8a0;
                                        if (v59 == 0) {
                                            v49 = v58;
                                        } else {
                                            sub_140324820(v59) /* likely */;
                                            local_8a0 = 0;
                                            v49 = v58;
                                        }
                                    }
                                    v50 = v50 + 1;
                                continue_b164:
                                    sub_140300bd0(&local_870);
                                }
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TOTAL: %d AWAKE BODIES FOUND", v50) /* likely */;
                            } else {
                                v60 = (struct s_1409b3c50_48 *)sub_140397c00(&local_8a0, &local_8a8, 0);
                                if (v60->f0x8_32 == 0) {
                                    v61 = (uint64_t)&g_141a682c0;
                                } else {
                                    v61 = v60->f0x0_64;
                                }
                                v62 = _wtoi(v61) /* likely */;
                                *(uint64_u *)local_898 = 0;
                                v63 = local_8a0;
                                if (v63 != 0) {
                                    sub_140324820(v63) /* likely */;
                                }
                                v64 = (struct s_1409b3c50_49 *)sub_140397c00(&local_8a0, &local_8a8, 0);
                                if (v64->f0x8_32 == 0) {
                                    v65 = (uint64_t)&g_141a682c0;
                                } else {
                                    v65 = v64->f0x0_64;
                                }
                                v66 = _wtoi(v65) /* likely */;
                                *(uint64_u *)local_898 = 0;
                                v67 = local_8a0;
                                if (v67 != 0) {
                                    sub_140324820(v67) /* likely */;
                                }
                                v68 = *(ptr_u *)&g_1424ffc98;
                                if (v68 == NULL) {
                                    return 1;
                                }
                                v69 = (struct s_1409b3c50_51 *)v68->f0x208_64;
                                if (v69 == NULL) {
                                    return 1;
                                }
                                if ((int32_t)v69->f0xb8_32 < 1) {
                                    return 1;
                                }
                                v70 = 0;
                                v71 = 0;
                                do {
                                    if (*(uint64_u *)(v70 + *(uint64_u *)(v68->f0x208_64 + 176)) != 0) {
                                        sub_140421c30(__noarg, (uint32_t)v62, (uint32_t)v66);
                                        v68 = *(ptr_u *)&g_1424ffc98;
                                    }
                                    v72 = v71 + 1;
                                    v70 = v70 + 8;
                                    v71 = v72;
                                } while (v71 < *(int32_u *)(v68->f0x208_64 + 184));
                            }
                        } else {
                            v73 = *(ptr_u *)&g_1424ffc98;
                            if (v73 == NULL) {
                                return 1;
                            }
                            v74 = (struct s_1409b3c50_47 *)v73->f0x208_64;
                            if (v74 == NULL) {
                                return 1;
                            }
                            if ((int32_t)v74->f0xb8_32 < 1) {
                                return 1;
                            }
                            v75 = 0;
                            v76 = 0;
                            do {
                                if (*(uint64_u *)(v75 + *(uint64_u *)(v73->f0x208_64 + 176)) != 0) {
                                    sub_140421c60(__noarg, local_8a8, 0);
                                    v73 = *(ptr_u *)&g_1424ffc98;
                                }
                                v77 = v76 + 1;
                                v75 = v75 + 8;
                                v76 = v77;
                            } while (v76 < *(int32_u *)(v73->f0x208_64 + 184));
                        }
                    } else {
                        v78 = *(ptr_u *)&g_1424ffc98;
                        if (v78 == NULL) {
                            return 1;
                        }
                        v79 = (struct s_1409b3c50_45 *)v78->f0x208_64;
                        if (v79 == NULL) {
                            return 1;
                        }
                        if ((int32_t)v79->f0xb8_32 < 1) {
                            return 1;
                        }
                        v80 = 0;
                        v81 = 0;
                        do {
                            if (*(uint64_u *)(v80 + *(uint64_u *)(v78->f0x208_64 + 176)) != 0) {
                                sub_140421c60(__noarg, local_8a8, 1);
                                v78 = *(ptr_u *)&g_1424ffc98;
                            }
                            v82 = v81 + 1;
                            v80 = v80 + 8;
                            v81 = v82;
                        } while (v81 < *(int32_u *)(v78->f0x208_64 + 184));
                    }
                } else {
                    v83 = *(ptr_u *)&g_1424ffc98;
                    if (v83 == NULL) {
                        return 1;
                    }
                    v84 = (struct s_1409b3c50_43 *)v83->f0x208_64;
                    if (v84 != NULL && v84->f0xb8_32 != 0) {
                        if (*(uint64_u *)v84->f0xb0_64 != 0) {
                            sub_140426a00(__noarg, local_8a8);
                        }
                    }
                }
            } else {
                *(ptr_u *)local_858 = (void *)u"WORLDAXES";
                local_850 = 10;
                local_84c = 0x3f800000;
                local_848 = (uint64_t)u"BODYAXES";
                local_840 = 11;
                local_83c = 0x3f800000;
                local_838 = (uint64_t)u"MASSAXES";
                local_830 = 12;
                local_82c = 0x3f800000;
                local_828 = (uint64_t)u"CONTACTPOINT";
                local_820 = 33;
                local_81c = 0x3f800000;
                local_818 = (uint64_t)u"CONTACTS";
                local_810 = 34;
                local_80c = 0x3f800000;
                local_808 = (uint64_t)u"CONTACTERROR";
                local_800 = 35;
                local_7fc = 0x42c80000;
                local_7f8 = (uint64_t)u"CONTACTFORCE";
                local_7f0 = 36;
                local_7ec = 0x3f800000;
                local_7e8 = (uint64_t)u"JOINTLIMITS";
                local_7e0 = 29;
                local_7dc = 0x3f800000;
                local_7d8 = (uint64_t)u"JOINTLOCALAXES";
                local_7d0 = 27;
                local_7cc = 0x3f800000;
                local_7c8 = (uint64_t)u"JOINTWORLDAXES";
                local_7c0 = 28;
                local_7bc = 0x3f800000;
                local_7b8 = (uint64_t)u"CCD";
                local_7b0 = 51;
                local_7ac = 0x3f800000;
                local_7a8 = (uint64_t)u"CCDTESTS";
                local_7a0 = 50;
                local_79c = 0x3f800000;
                local_798 = (uint64_t)u"COLLISION_AABBS";
                local_790 = 38;
                local_78c = 0x3f800000;
                local_788 = (uint64_t)u"COLLISION";
                local_780 = 39;
                local_77c = 0x3f800000;
                local_778 = (uint64_t)u"COLLISION_AXES";
                local_770 = 40;
                local_76c = 0x3f800000;
                local_768 = (uint64_t)u"COLLISION_COMPOUNDS";
                local_760 = 41;
                local_75c = 0x3f800000;
                local_758 = (uint64_t)u"COLLISION_VNORMALS";
                local_750 = 42;
                local_74c = 0x3f800000;
                local_748 = (uint64_t)u"COLLISION_FNORMALS";
                local_740 = 43;
                local_73c = 0x3f800000;
                local_738 = (uint64_t)u"COLLISION_EDGES";
                local_730 = 44;
                local_72c = 0x3f800000;
                local_728 = (uint64_t)u"COLLISION_SPHERES";
                local_720 = 45;
                local_71c = 0x3f800000;
                local_718 = (uint64_t)u"COLLISION_STATIC";
                local_710 = 47;
                local_70c = 0x3f800000;
                local_708 = (uint64_t)u"COLLISION_DYAMIC";
                local_700 = 48;
                local_6fc = 0x3f800000;
                local_6f8 = (uint64_t)u"COLLISION_FREE";
                local_6f0 = 49;
                local_6ec = 0x3f800000;
                local_6e8 = (uint64_t)u"CLOTH_MESH";
                local_6e0 = 63;
                local_6dc = 0x3f800000;
                local_6d8 = (uint64_t)u"CLOTH_COLLISIONS";
                local_6d0 = 64;
                local_6cc = 0x3f800000;
                local_6c8 = (uint64_t)u"CLOTH_ATTACHMENT";
                local_6c0 = 82;
                local_6bc = 0x3f800000;
                local_6b8 = (uint64_t)u"CLOTH_SLEEP_VERTEX";
                local_6b0 = 94;
                local_6ac = 0x3f800000;
                local_6a8 = (uint64_t)u"CLOTH_SLEEP";
                local_6a0 = 67;
                local_69c = 0x3f800000;
                local_698 = (uint64_t)u"CLOTH_VALIDBOUNDS";
                local_690 = 92;
                local_68c = 0x3f800000;
                local_688 = (uint64_t)u"CLOTH_SELFCOLLISIONS";
                local_680 = 65;
                local_67c = 0x3f800000;
                local_678 = (uint64_t)u"CLOTH_WORKPACKETS";
                local_670 = 66;
                local_66c = 0x3f800000;
                local_668 = (uint64_t)u"CLOTH_TEARING";
                local_660 = 81;
                local_65c = 0x3f800000;
                local_658 = (uint64_t)u"CLOTH_WORKPACKETS";
                local_650 = 66;
                local_64c = 0x3f800000;
                local_648 = (uint64_t)u"CLOTH_TEARABLE_VERTICES";
                local_640 = 80;
                local_63c = 0x3f800000;
                local_638 = (uint64_t)u"FLUID_PACKETS";
                local_630 = 57;
                local_62c = 0x3f800000;
                local_628 = (uint64_t)u"FLUID_POSITION";
                local_620 = 53;
                local_61c = 0x3f800000;
                local_618 = (uint64_t)u"FLUID_MESH_PACKETS";
                local_610 = 61;
                local_60c = 0x3f800000;
                local_608 = (uint64_t)u"FLUID_PACKET_DATA";
                local_600 = 90;
                local_5fc = 0x3f800000;
                local_5f8 = (uint64_t)u"FLUID_BOUNDS";
                local_5f0 = 56;
                local_5ec = 0x3f800000;
                local_5e8 = (uint64_t)u"FLUID_VELOCITY";
                local_5e0 = 54;
                local_5dc = 0x41200000;
                local_5d8 = (uint64_t)u"FLUID_KERNEL_RADIUS";
                local_5d0 = 55;
                local_5cc = 0x3f800000;
                local_5c8 = (uint64_t)u"FLUID_DRAINS";
                local_5c0 = 62;
                local_5bc = 0x3f800000;
                local_5b8 = (uint64_t)u"FLUID_EMITTERS";
                local_5b0 = 52;
                local_5ac = 0x3f800000;
                local_5a8 = (uint64_t)u"FLUID_MOTION_LIMIT";
                local_5a0 = 58;
                local_59c = 0x3f800000;
                local_598 = (uint64_t)u"FLUID_DYN_COLLISION";
                local_590 = 59;
                local_58c = 0x3f800000;
                local_588 = (uint64_t)u"FLUID_STC_COLLISION";
                local_580 = 60;
                local_57c = 0x3f800000;
                local_578 = (uint64_t)u"FLUID_DRAINS";
                local_570 = 62;
                local_56c = 0x3f800000;
                local_568 = (uint64_t)u"FORCEFIELDS";
                local_560 = 91;
                local_55c = 0x3f800000;
                local_558 = (uint64_t)u"SOFTBODY_MESH";
                local_550 = 83;
                local_54c = 0x3f800000;
                local_548 = (uint64_t)u"SOFTBODY_ATTACHMENT";
                local_540 = 89;
                local_53c = 0x3f800000;
                local_538 = (uint64_t)u"SOFTBODY_COLLISIONS";
                local_530 = 84;
                local_52c = 0x3f800000;
                local_528 = (uint64_t)u"SOFTBODY_SLEEP_VERTEX";
                local_520 = 95;
                local_51c = 0x3f800000;
                local_518 = (uint64_t)u"SOFTBODY_SLEEP";
                local_510 = 86;
                local_50c = 0x3f800000;
                local_508 = (uint64_t)u"SOFTBODY_VALIDBOUNDS";
                local_500 = 93;
                local_4fc = 0x3f800000;
                local_4f8 = (uint64_t)u"SOFTBODY_WORKPACKETS";
                local_4f0 = 85;
                local_4ec = 0x3f800000;
                local_4e8 = (uint64_t)u"SOFTBODY_TEARABLE_VERTICES";
                local_4e0 = 87;
                local_4dc = 0x3f800000;
                local_4d8 = (uint64_t)u"SOFTBODY_TEARING";
                local_4d0 = 88;
                local_4cc = 0x3f800000;
                local_4c8 = (uint64_t)u"SOFTBODY_TEARABLE_VERTICES";
                local_4c0 = 87;
                local_4bc = 0x3f800000;
                local_4b8 = (uint64_t)u"BODY_LINEAR_VELOCITY";
                local_4b0 = 13;
                local_4ac = 0x3f800000;
                local_4a8 = (uint64_t)u"BODY_ANGULAR_VELOCITY";
                local_4a0 = 14;
                local_49c = 0x3f800000;
                local_498 = (uint64_t)u"BODY_JOINT_GROUPS";
                local_490 = 22;
                local_48c = 0x3f800000;
                local_488 = (uint64_t)u"ACTOR_AXES";
                local_480 = 37;
                local_47c = 0x3f800000;
                v85 = *(ptr_u *)&g_1424fff10;
                v86 = (uint32_t)VCALL(v85, 6)(v85) /* likely */;
                if (v86 != 0) {
                    v87 = 0;
                    do {
                        v88 = *(ptr_u *)&g_1424fff10;
                        sub_1409862b0(VCALL(v88, 7)(v88, v87) /* likely */);
                        v89 = v87 + 1;
                        v87 = v89;
                    } while (v87 < v86);
                }
                if ((uint32_t)sub_1403973a0(&local_8a8, u"PHYSX_CLEAR_ALL", 1) /* likely */ == 0) {
                    v90 = (uint64_t)&local_850;
                    v91 = 0;
                    v92 = 0;
                    v93 = 0;
                    do {
                        if ((uint32_t)sub_1403973a0(&local_8a8, *(uint64_u *)(v90 - 8), 1) /* likely */ == 0) goto continue_b105;
                        v94 = *(ptr_u *)&g_1424fff10;
                        v95 = *(uint32_u *)v90;
                        v96 = as_f32((uint32_t)VCALL(v94, 3)(v94, v95) /* likely */);
                        if (f32_unordered(v96, 0.0f) || f32_lessgreater(v96, 0.0f)) {
                            v97 = *(ptr_u *)&g_1424fff10;
                            VCALL(v97, 2)(v97, v95, 0.0) /* likely */;
                            v98 = (uint64_t)u"Flag un-set.";
                        } else {
                            v99 = *(ptr_u *)&g_1424fff10;
                            VCALL(v99, 2)(v99, v95, *(uint32_u *)(v90 + 4)) /* likely */;
                            v98 = (uint64_t)u"Flag set.";
                        }
                        sub_1403963c0(a2, v98) /* likely */;
                        v93 = 1;
                    continue_b105:
                        v100 = *(ptr_u *)&g_1424fff10;
                        v101 = as_f32((uint32_t)VCALL(v100, 3)(v100, *(uint32_u *)v90) /* likely */) > 0.0f ? 1 : v91;
                        v102 = v92 + 1;
                        v90 = v90 + 16;
                        v91 = v101;
                        v92 = v102;
                    } while (v92 < 62);
                    if (v101 == 0) {
                        v103 = 0;
                    } else {
                        v103 = 0x3f800000;
                    }
                } else {
                    sub_1403963c0(a2, u"Clearing all PhysX Debug Flags.") /* likely */;
                    v104 = (uint64_t)&local_850;
                    v105 = 0;
                    do {
                        v106 = *(ptr_u *)&g_1424fff10;
                        VCALL(v106, 2)(v106, *(uint32_u *)v104, 0.0) /* likely */;
                        v107 = v105 + 1;
                        v104 = v104 + 16;
                        v105 = v107;
                    } while (v105 < 62);
                    v103 = 0;
                    v93 = 1;
                }
                v108 = *(ptr_u *)&g_1424fff10;
                VCALL(v108, 2)(v108, 9, v103) /* likely */;
                if (v93 == 0) {
                    sub_1403963c0(a2, u"Unknown Novodex visualization flag specified.") /* likely */;
                }
            }
        } else {
            *(uint16_u *)local_858 = 0;
            memset(&local_858[2], 0, 2046) /* likely */;
            v109 = *(uint32_u *)&g_1422de25c;
            if (v109 != -1) {
                v110 = v109;
            } else {
                v110 = 0;
                for (;;) {
                    sub_140324cb0(local_858, u"%s%03i.xml", u"UE3_PxCoreDump_", (uint32_t)v110) /* likely */;
                    v111 = *(ptr_u *)&g_1423b8e88;
                    if ((int64_t)VCALL(v111, 24)(v111, local_858) /* likely */ < 0) break;
                    v112 = (uint32_t)v110 + 1;
                    if (v112 >= 65536) {
                        v110 = *(uint32_u *)&g_1422de25c;
                        break;
                    }
                    v110 = (uint32_t)v112;
                }
            }
            *(uint32_u *)&g_1422de25c = v110 + 1;
            sub_140324cb0(local_858, u"%s%03i", u"UE3_PxCoreDump_", (uint32_t)v110) /* likely */;
        }
    } else {
        *(uint32_u *)&g_14250037c = 1;
    }
    return 1;
}
