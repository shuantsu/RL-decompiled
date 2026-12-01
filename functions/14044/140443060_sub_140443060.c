/* sub_140443060 @ 0x140443060
 * 4556 bytes, 235 blocks, 1040 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bfe80, unwind sub_1419bfeb0, unwind sub_1419bfee0, unwind sub_1419bff10, unwind sub_1419bff40, unwind sub_1419bff90
 * calls:
 *   0x1404430b7 sub_140453c80
 *   0x1404430c7 sub_1404661e0
 *   0x1404430d3 sub_14094d270
 *   0x1404431dc (indirect)
 *   0x1404431fd sub_1403ad960
 *   0x14044322a sub_1403ad960
 *   0x140443265 sub_1403ab3f0
 *   0x140443297 sub_1403963c0
 *   0x1404432ae sub_140324820
 *   0x1404432cd sub_140324820
 *   0x14044331c sub_1404405f0
 *   0x14044332c (indirect)
 *   0x140443357 sub_1403ad960
 *   0x140443385 sub_1403ad960
 *   0x1404433b8 sub_1403ab3f0
 *   0x1404433ef sub_1403963c0
 *   0x140443406 sub_140324820
 *   0x140443425 sub_140324820
 *   0x14044343f (indirect)
 *   0x140443471 sub_1403ad960
 *   0x1404434a4 sub_1403ab3f0
 *   0x1404434d1 sub_1403963c0
 *   0x1404434e8 sub_140324820
 *   0x14044350c (indirect)
 *   0x140443537 sub_1403ad960
 *   0x14044356a sub_1403ab3f0
 *   0x140443597 sub_1403963c0
 *   0x1404435ae sub_140324820
 *   0x14044361b sub_14076ef50
 *   0x140443627 sub_1407727a0
 *   0x140443670 sub_1403ab2f0
 *   0x14044368f sub_1403ab2f0
 *   0x1404436b4 sub_1403963c0
 *   0x1404436cc sub_140324820
 *   0x1404436e5 sub_140324820
 *   0x140443725 memmove (import)
 *   0x140443742 sub_1402d7bd0
 *   0x140443772 sub_140324c10
 *   0x14044379e sub_1404405f0
 *   0x1404437c6 sub_1405b0510
 *   0x1404437df (indirect)
 *   0x1404437e9 (indirect)
 *   0x140443829 sub_1404405f0
 *   0x1404438a8 (indirect)
 *   0x1404439a5 sub_1405bdc60
 *   0x1404439c8 sub_140b6a240
 *   0x1404439d4 sub_140b6b250
 *   0x140443a2c sub_1404405f0
 *   0x140443a7c sub_1403933c0
 *   0x140443ac8 sub_1403933c0
 *   0x140443b76 sub_140324c10
 *   0x140443ba5 sub_140324c10
 *   0x140443c3e sub_14076e1a0
 *   0x140443cb6 sub_1404405f0
 *   0x140443dfb sub_140737860
 *   0x140443e2c sub_140b6a2e0
 *   0x140443e38 sub_140b6b2d0
 *   0x140443f13 sub_1403933c0
 *   0x140443f6b sub_1403933c0
 *   0x140443fb2 sub_1403933c0
 *   0x140443fe1 (indirect)
 *   0x140443fff sub_1403ad960
 *   0x14044402b sub_1403ad960
 *   0x14044405e sub_1403ab3f0
 *   0x140444093 sub_1403963c0
 *   0x1404440a9 sub_140324820
 *   0x1404440ca sub_140324820
 *   0x1404440e3 sub_140324820
 *   0x140444160 sub_1403ad960
 *   0x140444192 sub_1403ad960
 *   0x1404441bc sub_140396550
 *   0x1404441cf sub_140324820
 *   0x1404441ed sub_140324820
 * structure: 128 ifs, 0 switches, 10 loops, 20 gotos, 14 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141b88cb8 u"None"
 *   0x141b88cc8 u"%s missing DecalMaterial=%s"
 *   0x141b88d00 u"None"
 *   0x141b88d10 u"Failed to attach %s decalmat=%s to BSP Level=%s Level->Model..."
 *   0x141b88de0 u"None"
 *   0x141b88df0 u"Failed to attach %s decalmat=%s to BSP Level=%s Level->Model..."
 *   0x141b88eb0 u"None"
 *   0x141b88ec0 u"Failed to attach %s decalmat=%s to BSP GWorld->Levels.Num()=..."
 *   0x141b88f60 u"None"
 *   0x141b88f70 u"Failed to attach %s decalmat=%s to BSP HitNodeIndex=%d HitLe..."
 *   0x141b89000 u"Trying to attach %s to %s via ReceiverImages. This is not va..."
 *   0x141b891b8 u"None"
 *   0x141b891d0 u"Failed to attach %s decalmat=%s to BSP Level=%s Level->Model..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b76e8 g_1422b76e8 read|write 4
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fdc50 g_1424fdc50 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509880 g_142509880 read|write 8
 *   0x142509888 g_142509888 read|write 8
 * interface:
 *   signature: i64@rax sub_140443060(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x260_64, f0x288_32, f0x28c_32, f0x290_32, f0x294_32, f0x298_32, f0x2b4_32, … (31 in all) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140443060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_32) == 8, "");

struct s_140443060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_33) == 448, "");

struct s_140443060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140443060_34 * */
    uint8_t _pad_0xe0[240];
    uint64_t f0x1d0_64; /* struct s_140443060_47 * */
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_34) == 480, "");

struct s_140443060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_35) == 153, "");

struct s_140443060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_36) == 132, "");

struct s_140443060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140443060_38 * */
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_37) == 236, "");

struct s_140443060_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_38) == 116, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140443060_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_39) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140443060_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_40) == 12, "");

struct s_140443060_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_41) == 132, "");

struct s_140443060_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_42) == 12, "");

struct s_140443060_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_43) == 12, "");

struct s_140443060_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140443060_45 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_44) == 153, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140443060_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140443060_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_45) == 136, "");

struct s_140443060_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_46) == 12, "");

struct s_140443060_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_47) == 153, "");

struct s_140443060_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_48) == 432, "");

struct s_140443060_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140443060_49 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140443060_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_49) == 72, "");

struct s_140443060_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140443060_52 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_140443060_51 * */
    uint8_t f0x98_8;
    uint8_t _pad_0x99[243];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_50) == 400, "");

struct s_140443060_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140443060_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_51) == 224, "");

struct s_140443060_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140443060_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_52) == 136, "");

struct s_140443060_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_53) == 68, "");

struct s_140443060_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_54) == 48, "");

struct s_140443060_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_55) == 56, "");

struct s_140443060_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_56) == 48, "");

struct s_140443060_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_57) == 56, "");

struct s_140443060_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_58) == 132, "");

struct s_140443060_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14076e1a0_0 * */
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_59) == 236, "");

struct s_14076e1a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140443060_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_60) == 153, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140443060_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140443060_61 * */
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct s_140443060_62 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_61) == 72, "");

struct s_140443060_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140443060_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_62) == 88, "");

struct s_140443060_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140443060_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_63) == 136, "");

struct s_140443060_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_64) == 68, "");

struct s_140443060_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_65) == 48, "");

struct s_140443060_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_66) == 56, "");

struct s_140443060_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_67) == 48, "");

struct s_140443060_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_68) == 56, "");

struct s_140443060_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_69) == 48, "");

struct s_140443060_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_70) == 56, "");

struct s_140443060_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_71) == 12, "");

struct s_140443060_72 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140443060_72) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140443060 sub_140443060 (4556 bytes)
// likely: the result (heuristic)
uint64_t sub_140443060(struct class_141b900a8 *a1)
{
    uint64_t v1, v3, v16, v19, v20, v21, v26, v29, v30, v35, v36, v39, v40, v41, v42, v47, v48, v51, v52,
        v53, v55, v58, v60, v61, v62, v65, v66, v68, v69, v105, v107, v109, v111, v113, v116, v120, v121,
        v128, v133, v134, v137, v138, v139, v140, v145, v146;
    struct s_140443060_32 *v2, *v130;
    uint8_t v4, v17, v27, v37, v49;
    uint32_t v5, v6, v7, v8, v14, v15, v24, v25, v34, v46, v63, v71, v74, v76, v79, v80, v94, v103, v104,
        v132, v135;
    struct s_140443060_34 *v9, *v78;
    struct s_140443060_35 *v10;
    int32_t v11, v12, v54, v64, v67, v117, v119, v129, v142, v143;
    struct s_1403ad810_0 *v13;
    struct s_140443060_43 *v18;
    struct s_140443060_36 *v22;
    struct s_1403ad810_0 *v23;
    struct s_140443060_42 *v28;
    struct s_140443060_37 *v31;
    struct s_140443060_38 *v32;
    struct s_1403ad810_0 *v33;
    struct s_140443060_40 *v38;
    uint16_t v43, v45, v99;
    struct s_1403ad810_0 *v44;
    struct s_140443060_39 *v50;
    struct s_140443060_44 *v56;
    void *v57, *v72, *v83, *v95;
    struct s_140443060_46 *v59;
    struct s_140443060_47 *v70;
    struct s_140443060_49 *v73;
    struct s_140443060_50 *v75;
    struct s_140443060_51 *v77, *v81;
    bool v82, v101;
    struct s_140443060_52 *v84;
    float v85, v86, v87, v88, v89, v90, v91, v92, v98, v100, v122, v123, v124, v125, v126, v127;
    struct s_140443060_61 *v93;
    struct s_140443060_62 *v96;
    struct s_140443060_63 *v97;
    struct s_140443060_64 *v102;
    struct s_140443060_65 *v106;
    struct s_140443060_67 *v108;
    struct s_140443060_69 *v110;
    struct s_140443060_54 *v112;
    struct s_140443060_56 *v114;
    struct s_140443060_58 *v115;
    struct s_140443060_59 *v118;
    struct s_1403ad810_0 *v131;
    struct s_140443060_71 *v136;
    struct s_140443060_60 *v141;
    struct s_140443060_72 *v144;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[4];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    shadow_1 = 0;
    v1 = sub_140453c80(a1);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    sub_1404661e0(a1);
    v1 = sub_14094d270(*(uint64_u *)&g_1424ffc98);
    shadow_2 = v1;
    v2 = (struct s_140443060_32 *)a1->f0x260_64;
    if (v2 == NULL) {
        v3 = (uint64_t)u"None";
        v4 = 0;
    } else {
        if ((uint64_t)v2 != *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440)) {
            v5 = a1->f0x2d8_32;
            v6 = v5 & 2;
            if (v6 == 0) {
                v7 = *(uint32_u *)&g_1422b76e8 + 1;
                *(uint32_u *)&g_1422b76e8 = v7;
                a1->f0x350_32 = v7;
                v1 = v7;
            }
            v8 = v5 & 0xe0;
            v9 = (struct s_140443060_34 *)a1->f0x90_64;
            v10 = (struct s_140443060_35 *)a1->f0x2e0_64;
            if (v10 == NULL || v8 == 0) {
                v11 = a1->f0x2f0_32;
                if (v11 != -1) {
                    if (((uint8_t)v5 & 0x10) != 0) {
                        v12 = a1->f0x2f4_32;
                        if (v12 == -1) {
                            v13 = (struct s_1403ad810_0 *)VCALL(v2, 95)(v2, (int64_t)v11, v5) /* likely */;
                            v14 = a1->f0x2f4_32;
                            v15 = a1->f0x2f0_32;
                            if (v13 == NULL) {
                                v16 = (uint64_t)u"None";
                                v17 = 0;
                            } else {
                                sub_1403ad960(v13, &local_148, 0);
                                shadow_1 = 1040;
                                v16 = *(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                                v17 = 16;
                            }
                            v18 = (struct s_140443060_43 *)sub_1403ab3f0(a1, &local_138, 0);
                            if (v18->f0x8_32 == 0) {
                                v19 = (uint64_t)&g_141a682c0;
                            } else {
                                v19 = v18->f0x0_64;
                            }
                            v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to attach %s decalmat=%s to BSP HitNodeIndex=%d HitLevelIndex=%d", v19, v16, v15, v14) /* likely */;
                            *(uint64_u *)local_130 = 0;
                            v20 = local_138;
                            if (v20 != 0) {
                                v1 = sub_140324820(v20) /* likely */;
                                local_138 = 0;
                            }
                            if ((v17 & 0x10) == 0) {
                                return v1;
                            }
                            *(uint64_u *)local_140 = 0;
                            v21 = local_148;
                            goto L_b231;
                        }
                        v22 = *(ptr_u *)&g_1424ffc98;
                        if (v12 < 0 || v12 >= (int32_t)v22->f0x80_32) {
                            v23 = (struct s_1403ad810_0 *)VCALL(v2, 95)(v2, (int64_t)v11, v22) /* likely */;
                            v24 = a1->f0x2f4_32;
                            v25 = *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 128);
                            if (v23 == NULL) {
                                v26 = (uint64_t)u"None";
                                v27 = 0;
                            } else {
                                sub_1403ad960(v23, &local_148, 0);
                                shadow_1 = 2056;
                                v26 = *(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                                v27 = 8;
                            }
                            v28 = (struct s_140443060_42 *)sub_1403ab3f0(a1, &local_138, 0);
                            if (v28->f0x8_32 == 0) {
                                v29 = (uint64_t)&g_141a682c0;
                            } else {
                                v29 = v28->f0x0_64;
                            }
                            v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to attach %s decalmat=%s to BSP GWorld->Levels.Num()=%d HitLevelIndex=%d", v29, v26, v25, v24) /* likely */;
                            *(uint64_u *)local_130 = 0;
                            v30 = local_138;
                            if (v30 != 0) {
                                v1 = sub_140324820(v30) /* likely */;
                                local_138 = 0;
                            }
                            if ((v27 & 8) == 0) {
                                return v1;
                            }
                            *(uint64_u *)local_140 = 0;
                            v21 = local_148;
                            goto L_b231;
                        }
                        v31 = *(ptr_u *)(v22->f0x78_64 + ((int64_t)v12 << 3));
                        v32 = (struct s_140443060_38 *)v31->f0xd8_64;
                        if (v11 < 0 || v11 >= (int32_t)v32->f0x70_32) {
                            v33 = (struct s_1403ad810_0 *)VCALL(v2, 95)(v2, (int64_t)v11, v22) /* likely */;
                            v34 = a1->f0x2f0_32;
                            shadow_2 = *(uint32_u *)(v31->f0xd8_64 + 112);
                            sub_1403ad960(v31, &local_148, 0);
                            shadow_1 = 4096;
                            v35 = *(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                            if (v33 == NULL) {
                                v36 = (uint64_t)u"None";
                                v37 = 0;
                            } else {
                                sub_1403ad960(v33, local_158, 0);
                                shadow_1 = 0x3004;
                                v36 = *(uint32_u *)local_150 != 0 ? *(uint64_u *)local_158 : (uint64_t)&g_141a682c0;
                                v37 = 4;
                            }
                            v38 = (struct s_140443060_40 *)sub_1403ab3f0(a1, &local_138, 0);
                            if (v38->f0x8_32 == 0) {
                                v39 = (uint64_t)&g_141a682c0;
                            } else {
                                v39 = v38->f0x0_64;
                            }
                            v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to attach %s decalmat=%s to BSP Level=%s Level->Model->Nodes.Num()=%d HitNodeIndex=%d", v39, v36, v35, shadow_2, v34) /* likely */;
                            *(uint64_u *)local_130 = 0;
                            v40 = local_138;
                            if (v40 != 0) {
                                v1 = sub_140324820(v40) /* likely */;
                                local_138 = 0;
                            }
                            if ((v37 & 4) != 0) {
                                *(uint64_u *)local_150 = 0;
                                v41 = *(uint64_u *)local_158;
                                if (v41 != 0) {
                                    v1 = sub_140324820(v41) /* likely */;
                                    *(uint64_u *)local_158 = 0;
                                }
                            }
                            *(uint64_u *)local_140 = 0;
                            v21 = local_148;
                            goto L_b231;
                        }
                        v42 = ((int64_t)v11 << 6) + v32->f0x68_64 + 28;
                        v43 = *(uint16_u *)v42;
                        if (v43 < (int32_t)v31->f0xe8_32) {
                            v1 = v31->f0xe0_64;
                            v10 = *(ptr_u *)(v1 + ((uint64_t)v43 << 3));
                            if (v10 != NULL) goto L_b27;
                            return v1;
                        }
                        v44 = (struct s_1403ad810_0 *)VCALL(v2, 95)(v2, (int64_t)v11, v22) /* likely */;
                        v45 = *(uint16_u *)v42;
                        v46 = v31->f0xe8_32;
                        sub_1403ad960(v31, &local_148, 0);
                        shadow_1 = 0x4000;
                        v47 = *(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                        if (v44 == NULL) {
                            v48 = (uint64_t)u"None";
                            v49 = 0;
                        } else {
                            sub_1403ad960(v44, local_158, 0);
                            shadow_1 = 0xc002;
                            v48 = *(uint32_u *)local_150 != 0 ? *(uint64_u *)local_158 : (uint64_t)&g_141a682c0;
                            v49 = 2;
                        }
                        v50 = (struct s_140443060_39 *)sub_1403ab3f0(a1, &local_138, 0);
                        if (v50->f0x8_32 == 0) {
                            v51 = (uint64_t)&g_141a682c0;
                        } else {
                            v51 = v50->f0x0_64;
                        }
                        v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to attach %s decalmat=%s to BSP Level=%s Level->ModelComponents.Num()=%d Node.ComponentIndex=%d", v51, v48, v47, v46, v45) /* likely */;
                        *(uint64_u *)local_130 = 0;
                        v52 = local_138;
                        if (v52 != 0) {
                            v1 = sub_140324820(v52) /* likely */;
                            local_138 = 0;
                        }
                        if ((v49 & 2) != 0) {
                            *(uint64_u *)local_150 = 0;
                            v53 = *(uint64_u *)local_158;
                            if (v53 != 0) {
                                v1 = sub_140324820(v53) /* likely */;
                                *(uint64_u *)local_158 = 0;
                            }
                        }
                        *(uint64_u *)local_140 = 0;
                        v21 = local_148;
                        goto L_b231;
                    }
                }
                if ((int32_t)a1->f0x380_32 >= 1) {
                    v54 = 0;
                    v55 = 0;
                    do {
                        shadow_1 = v54;
                        v1 = a1->f0x378_64;
                        v56 = *(ptr_u *)(v55 + v1);
                        if (v56 == NULL) goto continue_b86;
                        if (*(uint64_u *)&g_1424fdc50 == 0) {
                            *(uint64_u *)&g_1424fdc50 = sub_14076ef50(u"Engine");
                            v1 = sub_1407727a0();
                        }
                        v57 = *(ptr_u *)&g_1424fdc50;
                        if (v57 != NULL) {
                            v1 = v56->f0x50_64;
                            if (v1 == 0) goto L_b83;
                            while (v1 != (uint64_t)v57) {
                                v1 = *(uint64_u *)(v1 + 128);
                                if (v1 == 0) goto L_b83;
                            }
                        }
                        if ((a1->f0x2d8_8 & 0x10) != 0) {
                            sub_1403ab2f0(v56, local_158);
                            v58 = *(uint32_u *)local_150 != 0 ? *(uint64_u *)local_158 : (uint64_t)&g_141a682c0;
                            v59 = (struct s_140443060_46 *)sub_1403ab2f0(a1, &local_148);
                            if (v59->f0x8_32 == 0) {
                                v60 = (uint64_t)&g_141a682c0;
                            } else {
                                v60 = v59->f0x0_64;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Trying to attach %s to %s via ReceiverImages. This is not valid, entry is being removed.", v60, v58) /* likely */;
                            *(uint64_u *)local_140 = 0;
                            v61 = local_148;
                            if (v61 != 0) {
                                sub_140324820(v61) /* likely */;
                                local_148 = 0;
                            }
                            *(uint64_u *)local_150 = 0;
                            v62 = *(uint64_u *)local_158;
                            if (v62 != 0) {
                                sub_140324820(v62) /* likely */;
                                *(uint64_u *)local_158 = 0;
                            }
                            v63 = v54 - 1;
                            v55 = v55 - 8;
                            v64 = ~shadow_1 + a1->f0x380_32;
                            if (v64 != 0) {
                                v65 = a1->f0x378_64;
                                memmove(v65 + ((int64_t)v54 << 3), v65 + ((int64_t)(v54 + 1) << 3), (int64_t)v64 << 3, v65) /* likely */;
                            }
                            a1->f0x380_32 = a1->f0x380_32 - 1;
                            v1 = sub_1402d7bd0(a1->f0x380_32, a1->f0x384_32, 8);
                            if ((uint32_t)v1 == a1->f0x384_32) {
                                v54 = v63;
                            } else {
                                a1->f0x384_32 = v1;
                                v66 = a1->f0x378_64;
                                if (v66 != 0 || (int32_t)v1 >= 1) {
                                    v1 = sub_140324c10(v66, (uint32_t)(v1 << 3), 8) /* likely */;
                                    a1->f0x378_64 = v1;
                                    v54 = v63;
                                } else {
                                    v54 = v63;
                                }
                            }
                        }
                    L_b83:
                        if ((v56->f0x98_8 & 1) == 0) goto continue_b86;
                        v1 = a1->f0x88_64;
                        if (v56->f0x88_64 == v1) {
                            v1 = sub_1404405f0(a1, v56);
                        }
                    continue_b86:
                        v67 = v54 + 1;
                        v54 = v67;
                        v55 = v55 + 8;
                    } while (v54 < (int32_t)a1->f0x380_32);
                    return v1;
                }
                if (v6 == 0 || v9 == NULL) {
                    v1 = a1->vt->vf98(a1, (int64_t)v11, v5, v2) /* likely */;
                    local_a0 = 0;
                    if (v9 == NULL) {
                        v68 = 0;
                        goto L_b97;
                    }
                    v68 = 0;
                } else {
                    v68 = sub_1405b0510(v9);
                    local_a0 = v68;
                    v69 = (uint64_t)a1->vt->vf98;
                    v1 = ((fn_t)v69)(a1, v69, v5, v2) /* likely */;
                }
                v70 = (struct s_140443060_47 *)v9->f0x1d0_64;
                if (v70 != NULL && v9->f0x1d8_64 != 0 && (v70->f0x98_8 & 1) != 0) {
                    v1 = a1->f0x88_64;
                    if (v70->f0x88_64 == v1) {
                        v1 = sub_1404405f0(a1, v70);
                    }
                }
            L_b97:
                if (v8 == 0) {
                    v71 = 0;
                } else {
                    local_f0 = (uint64_t)&g_1423b0d20;
                    local_e8 = *(uint64_u *)&g_1423b0d30;
                    local_e0 = *(uint64_u *)&g_1423b0d48;
                    local_d8 = 0;
                    local_d0 = *(uint64_u *)&g_1423b0d50;
                    *(ptr_u *)&g_1423b0d50 = &local_f0;
                    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
                    v72 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
                    v73 = (struct s_140443060_49 *)VCALL(v72, 8)(v72, &g_1423b0d20, 0, (void *)a1 + 164, a1->f0xbc_32, 0x40000) /* likely */;
                    if (v73 == NULL) {
                        v71 = 0;
                    } else {
                        v74 = shadow_2;
                        do {
                            v75 = (struct s_140443060_50 *)v73->f0x40_64;
                            v76 = a1->f0x2d8_32;
                            if (!((v76 >> 8) & 1)) {
                                if (v75 == NULL) goto L_14044395e;
                                if (v9 != NULL) {
                                    v77 = (struct s_140443060_51 *)v75->f0x90_64;
                                    if (v77 != NULL) {
                                        v78 = v9;
                                        for (;;) {
                                            if ((void *)v78 == v77) goto continue_b137;
                                            v78 = (struct s_140443060_34 *)v78->f0xd8_64;
                                            if (v78 == NULL) {
                                                for (;;) {
                                                    if ((void *)v77 == v9) goto continue_b137;
                                                    v77 = (struct s_140443060_51 *)v77->f0xd8_64;
                                                    if (v77 == NULL) goto break_14044393f;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        break_14044393f:
                            if (v75 != NULL && (v75->f0x18c_32 & 0x4000) != 0 && (v76 & 0x402) != 0) {
                                v79 = 1;
                                goto L_b114;
                            }
                        L_14044395e:
                            if (v75 == NULL) {
                                v79 = 0;
                                v80 = 0;
                                goto L_b120;
                            }
                            v79 = 0;
                        L_b114:
                            if ((v75->f0x18c_32 & 0x8000) == 0) {
                                v80 = 0;
                            } else if ((v74 == 0 || ((uint8_t)v76 & 2) != 0) && !((v76 >> 10) & 1)) {
                                v80 = 0;
                            } else {
                                v80 = 1;
                            }
                        L_b120:
                            if (v79 == 0 && v80 == 0) goto continue_b137;
                            if (v68 != 0) {
                                v81 = (struct s_140443060_51 *)v75->f0x90_64;
                                if (v81 != NULL) {
                                    if ((uint32_t)sub_1405bdc60(v81, v68) == 0) goto continue_b137;
                                }
                            }
                            v82 = v75 == NULL;
                            if (!v82) {
                                if (*(uint64_u *)&g_142509880 == 0) {
                                    *(uint64_u *)&g_142509880 = sub_140b6a240(u"Engine");
                                    sub_140b6b250();
                                }
                                v83 = *(ptr_u *)&g_142509880;
                                if (v83 != NULL) {
                                    v84 = (struct s_140443060_52 *)v75->f0x50_64;
                                    while (v84 != NULL) {
                                        if (v84 == v83) goto L_140443cc0;
                                        v84 = (struct s_140443060_52 *)v84->f0x80_64;
                                    }
                                    if (!v82) goto L_b133;
                                    goto continue_b137;
                                }
                            L_140443cc0:
                                *(ptr_u *)local_128 = (void *)&g_1423b0d20;
                                *(uint64_u *)local_120 = *(uint64_u *)&g_1423b0d30;
                                *(uint64_u *)local_118 = *(uint64_u *)&g_1423b0d48;
                                *(uint32_u *)local_110 = 0;
                                local_108 = *(uint64_u *)&g_1423b0d50;
                                *(ptr_u *)&g_1423b0d50 = local_128;
                                *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
                                local_b8 = 0;
                                local_b0 = 0;
                                v85 = a1->f0x288_f32;
                                v86 = a1->f0x2bc_f32;
                                v87 = a1->f0x2b8_f32;
                                v88 = a1->f0x2b4_f32;
                                v89 = a1->f0x298_f32;
                                v90 = a1->f0x294_f32;
                                v91 = a1->f0x290_f32;
                                *(float_u *)local_c8 = v91 - v88 * v85;
                                *(float_u *)&local_c8[4] = v90 - v87 * v85;
                                local_c0 = as_u32(v89 - v86 * v85);
                                v92 = a1->f0x28c_f32;
                                *(float_u *)local_158 = v91 - v92 * v88;
                                *(float_u *)&local_158[4] = v90 - v92 * v87;
                                *(float_u *)local_150 = v89 - v92 * v86;
                                v93 = (struct s_140443060_61 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, local_158, local_c8, &local_b8, 0x12000, 0, 0);
                                if (v93 == NULL) {
                                    v94 = 1;
                                } else {
                                    v95 = *(ptr_u *)&g_142509888;
                                    do {
                                        v96 = (struct s_140443060_62 *)v93->f0x40_64;
                                        if (v96 == NULL) goto continue_b183;
                                        if (v95 == NULL) {
                                            *(uint64_u *)&g_142509888 = sub_140b6a2e0(u"Engine");
                                            sub_140b6b2d0();
                                            v95 = *(ptr_u *)&g_142509888;
                                            if (v95 == NULL) goto L_b177;
                                        }
                                        v97 = (struct s_140443060_63 *)v96->f0x50_64;
                                        if (v97 == NULL) goto continue_b183;
                                        while (v97 != v95) {
                                            v97 = (struct s_140443060_63 *)v97->f0x80_64;
                                            if (v97 == NULL) goto continue_b183;
                                        }
                                    L_b177:
                                        v98 = v93->f0x20_f32 * a1->f0x2b8_f32 + v93->f0x1c_f32 * a1->f0x2b4_f32 + v93->f0x24_f32 * a1->f0x2bc_f32;
                                        v99 = a1->f0x2d8_32;
                                        v100 = a1->f0x354_f32;
                                        if ((v99 >> 9) & 1) {
                                            v101 = !(as_f32((uint32_t)((uint128_t)as_u32(v98) ^ 0x80000000)) > v100);
                                        } else {
                                            v101 = !(v98 > v100);
                                        }
                                        if (v101) {
                                            if (((uint8_t)v99 & 4) == 0) goto continue_b183;
                                            if (v100 >= as_f32((uint32_t)((uint128_t)as_u32(v98) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b183;
                                        }
                                        v94 = 0;
                                        goto L_b186;
                                    continue_b183:
                                        v93 = (struct s_140443060_61 *)v93->f0x0_64;
                                    } while (v93 != NULL);
                                    v94 = 1;
                                }
                            L_b186:
                                v102 = *(ptr_u *)local_128;
                                v103 = *(uint32_u *)local_110;
                                if (v102 == NULL || v103 != 0) {
                                    v104 = v103;
                                } else {
                                    *(uint32_u *)local_110 = 1;
                                    v102->f0x40_32 = v102->f0x40_32 - 1;
                                    v105 = *(uint64_u *)local_118;
                                    v106 = *(ptr_u *)local_128;
                                    if (v105 != v106->f0x28_64) {
                                        sub_1403933c0(v106, v105);
                                        v106 = *(ptr_u *)local_128;
                                    }
                                    v106->f0x10_64 = *(uint64_u *)local_120;
                                    *(uint64_u *)(*(uint64_u *)local_128 + 48) = local_108;
                                    *(uint64_u *)local_120 = 0;
                                    v102 = *(ptr_u *)local_128;
                                    v104 = *(uint32_u *)local_110;
                                }
                                if (v94 != 0) {
                                    if (v102 != NULL && v104 == 0) {
                                        *(uint32_u *)local_110 = 1;
                                        v102->f0x40_32 = v102->f0x40_32 - 1;
                                        v107 = *(uint64_u *)local_118;
                                        v108 = *(ptr_u *)local_128;
                                        if (v107 != v108->f0x28_64) {
                                            sub_1403933c0(v108, v107);
                                            v108 = *(ptr_u *)local_128;
                                        }
                                        v108->f0x10_64 = *(uint64_u *)local_120;
                                        *(uint64_u *)(*(uint64_u *)local_128 + 48) = local_108;
                                    }
                                    goto continue_b137;
                                }
                                if (v102 != NULL) {
                                    if (v104 == 0) {
                                        *(uint32_u *)local_110 = 1;
                                        v102->f0x40_32 = v102->f0x40_32 - 1;
                                        v109 = *(uint64_u *)local_118;
                                        v110 = *(ptr_u *)local_128;
                                        if (v109 != v110->f0x28_64) {
                                            sub_1403933c0(v110, v109);
                                            v110 = *(ptr_u *)local_128;
                                        }
                                        v110->f0x10_64 = *(uint64_u *)local_120;
                                        *(uint64_u *)(*(uint64_u *)local_128 + 48) = local_108;
                                    }
                                }
                            L_b133:
                                if ((v75->f0x98_8 & 1) != 0) {
                                    if (v75->f0x88_64 == a1->f0x88_64) {
                                        sub_1404405f0(a1, v75);
                                    }
                                }
                            }
                        continue_b137:
                            v73 = (struct s_140443060_49 *)v73->f0x0_64;
                            v68 = local_a0;
                        } while (v73 != NULL);
                        v71 = shadow_3;
                    }
                    v1 = local_f0;
                    if (v1 != 0 && local_d8 == 0) {
                        local_d8 = 1;
                        *(uint32_u *)(v1 + 64) = *(uint32_u *)(v1 + 64) - 1;
                        v111 = local_e0;
                        v112 = (struct s_140443060_54 *)local_f0;
                        if (v111 != v112->f0x28_64) {
                            sub_1403933c0(v112, v111);
                            v112 = (struct s_140443060_54 *)local_f0;
                        }
                        v112->f0x10_64 = local_e8;
                        *(uint64_u *)(local_f0 + 48) = local_d0;
                        local_e8 = 0;
                        v1 = local_f0;
                    }
                    if (v1 != 0 && local_d8 == 0) {
                        local_d8 = 1;
                        *(uint32_u *)(v1 + 64) = *(uint32_u *)(v1 + 64) - 1;
                        v113 = local_e0;
                        v114 = (struct s_140443060_56 *)local_f0;
                        if (v113 != v114->f0x28_64) {
                            sub_1403933c0(v114, v113);
                            v114 = (struct s_140443060_56 *)local_f0;
                        }
                        v114->f0x10_64 = local_e8;
                        v1 = local_d0;
                        *(uint64_u *)(local_f0 + 48) = v1;
                    }
                }
                if ((a1->f0x2d8_8 & 0x10) == 0) {
                    return v1;
                }
                *(uint64_u *)local_158 = 0;
                *(uint64_u *)local_150 = 0;
                shadow_3 = 0;
                v115 = *(ptr_u *)&g_1424ffc98;
                if ((int32_t)v115->f0x80_32 >= 1) {
                    local_b8 = 0;
                    v116 = 0;
                    v117 = 0;
                    do {
                        v118 = *(ptr_u *)(v116 + v115->f0x78_64);
                        v1 = local_a0;
                        if (v1 != 0 && v1 != (uint64_t)v118) goto continue_b220;
                        v119 = a1->f0x30c_32;
                        a1->f0x308_32 = 0;
                        if (v119 <= -1) {
                            a1->f0x30c_32 = 0;
                            v120 = a1->f0x300_64;
                            if (v120 != 0) {
                                a1->f0x300_64 = sub_140324c10(v120, 0, 8) /* likely */;
                            }
                        }
                        *(uint32_u *)local_150 = 0;
                        if (*(int32_u *)&local_150[4] <= -1) {
                            *(uint32_u *)&local_150[4] = 0;
                            v121 = *(uint64_u *)local_158;
                            if (v121 != 0) {
                                *(uint64_u *)local_158 = sub_140324c10(v121, 0, 8) /* likely */;
                            }
                        }
                        v122 = a1->f0xb8_f32;
                        v123 = a1->f0xac_f32;
                        v124 = a1->f0xb4_f32;
                        v125 = a1->f0xa8_f32;
                        v126 = a1->f0xb0_f32;
                        v127 = a1->f0xa4_f32;
                        *(float_u *)local_128 = v127 - v126;
                        *(float_u *)&local_128[4] = v125 - v124;
                        *(float_u *)local_120 = v123 - v122;
                        *(float_u *)&local_120[4] = v127 + v126;
                        *(float_u *)local_118 = v125 + v124;
                        *(float_u *)&local_118[4] = v123 + v122;
                        *(uint8_t *)local_110 = 1;
                        v1 = sub_14076e1a0(v118->f0xd8_64, local_128, (void *)a1 + 768, local_158);
                        shadow_2 = 0;
                        if (*(int32_u *)local_150 >= 1) {
                            *(uint64_u *)local_c8 = 0;
                            v128 = 0;
                            do {
                                v129 = *(uint32_u *)(*(uint64_u *)local_158 + v128);
                                if (v129 < 0 || v129 >= (int32_t)v118->f0xe8_32) {
                                    v130 = (struct s_140443060_32 *)a1->f0x260_64;
                                    v131 = (struct s_1403ad810_0 *)VCALL(v130, 95)(v130) /* likely */;
                                    local_a8 = v118->f0xe8_32;
                                    sub_1403ad960(v118, &local_148, 0);
                                    v132 = v71 | 0x40;
                                    shadow_1 = v132;
                                    v133 = *(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                                    if (v131 == NULL) {
                                        v134 = (uint64_t)u"None";
                                        v71 = v132;
                                    } else {
                                        sub_1403ad960(v131, &local_138, 0);
                                        v135 = v71 | 0xe0;
                                        shadow_1 = v135;
                                        v134 = *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0;
                                        v71 = v135;
                                    }
                                    v136 = (struct s_140443060_71 *)sub_1403ab3f0(a1, &local_100, 0);
                                    if (v136->f0x8_32 == 0) {
                                        v137 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v137 = v136->f0x0_64;
                                    }
                                    v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to attach %s decalmat=%s to BSP Level=%s Level->ModelComponents.Num()=%d Node.ComponentIndex=%d", v137, v134, v133, local_a8, v129) /* likely */;
                                    local_f8 = 0;
                                    v138 = local_100;
                                    if (v138 != 0) {
                                        v1 = sub_140324820(v138) /* likely */;
                                        local_100 = 0;
                                    }
                                    if (((uint8_t)v71 & 0x20) != 0) {
                                        v71 = v71 & 0xffffffdf;
                                        *(uint64_u *)local_130 = 0;
                                        v139 = local_138;
                                        if (v139 != 0) {
                                            v1 = sub_140324820(v139) /* likely */;
                                            local_138 = 0;
                                        }
                                    }
                                    *(uint64_u *)local_140 = 0;
                                    v140 = local_148;
                                    if (v140 != 0) {
                                        v1 = sub_140324820(v140) /* likely */;
                                        local_148 = 0;
                                    }
                                } else {
                                    v1 = v118->f0xe0_64;
                                    v141 = *(ptr_u *)(v1 + ((int64_t)v129 << 3));
                                    if (v141 == NULL || (v141->f0x98_8 & 1) == 0) goto continue_b217;
                                    v1 = a1->f0x88_64;
                                    if (v141->f0x88_64 == v1) {
                                        v1 = sub_1404405f0(a1, v141);
                                    }
                                }
                            continue_b217:
                                v142 = shadow_2 + 1;
                                shadow_2 = v142;
                                v128 = *(uint64_u *)local_c8 + 4;
                                *(uint64_u *)local_c8 = v128;
                            } while (v142 < *(int32_u *)local_150);
                            v117 = shadow_3;
                        }
                        v115 = *(ptr_u *)&g_1424ffc98;
                    continue_b220:
                        v143 = v117 + 1;
                        shadow_3 = v143;
                        v116 = local_b8 + 8;
                        local_b8 = v116;
                        v117 = v143;
                    } while (v117 < (int32_t)v115->f0x80_32);
                }
                *(uint64_u *)local_150 = 0;
                v21 = *(uint64_u *)local_158;
                goto L_b231;
            }
        L_b27:
            if ((v10->f0x98_8 & 1) == 0) {
                return v1;
            }
            v1 = a1->f0x88_64;
            if (v10->f0x88_64 != v1) {
                return v1;
            }
            v1 = sub_1404405f0(a1, v10);
            return v1;
        }
        sub_1403ad960(v2, &local_148, 0);
        shadow_1 = 257;
        v3 = *(uint32_u *)local_140 != 0 ? local_148 : (uint64_t)&g_141a682c0;
        v4 = 1;
    }
    v144 = (struct s_140443060_72 *)sub_1403ad960(a1, &local_100, 0);
    if (v144->f0x8_32 == 0) {
        v145 = (uint64_t)&g_141a682c0;
    } else {
        v145 = v144->f0x0_64;
    }
    v1 = sub_140396550(*(uint64_u *)&g_1422b1420, 756, u"%s missing DecalMaterial=%s", v145, v3) /* likely */;
    local_f8 = 0;
    v146 = local_100;
    if (v146 != 0) {
        v1 = sub_140324820(v146) /* likely */;
        local_100 = 0;
    }
    if ((v4 & 1) == 0) {
        return v1;
    }
    *(uint64_u *)local_140 = 0;
    v21 = local_148;
L_b231:
    if (v21 != 0) {
        v1 = sub_140324820(v21) /* likely */;
    }
    return v1;
}
