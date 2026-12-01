/* sub_14157b110 @ 0x14157b110
 * 2701 bytes, 183 blocks, 743 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157b149 sub_141578f40
 *   0x14157b184 sub_1415777f0
 *   0x14157b27f sub_1413c4da0
 *   0x14157b295 sub_1413c5580
 *   0x14157b2a7 sub_1413c5580
 *   0x14157b2b9 sub_1413c4da0
 *   0x14157b2de sub_141616f10
 *   0x14157b301 (indirect)
 *   0x14157b34f sub_14135f680
 *   0x14157b386 sub_1416202b0
 *   0x14157b394 sub_141620270
 *   0x14157b3bc sub_141650600
 *   0x14157b3c3 sub_141650390
 *   0x14157b3d4 sub_141577c90
 *   0x14157b424 sub_141543270
 *   0x14157b432 sub_1413c5580
 *   0x14157b441 sub_1413c5580
 *   0x14157b468 strchr (import)
 *   0x14157b482 sub_141613380
 *   0x14157b48e sub_14165b0e0
 *   0x14157b49d sub_1413c5580
 *   0x14157b4a8 sub_1416c2db0
 *   0x14157b4e3 sub_1413c4fb0
 *   0x14157b4f9 sub_1413c5580
 *   0x14157b50b sub_1413c5580
 *   0x14157b51f sub_1413c4da0
 *   0x14157b539 sub_1413c5580
 *   0x14157b54c sub_1413c5580
 *   0x14157b59a sub_1413c5580
 *   0x14157b5cc (indirect)
 *   0x14157b636 (indirect)
 *   0x14157b67e (indirect)
 *   0x14157b698 class_1420296e8::class_1420296e8
 *   0x14157b6b7 (indirect)
 *   0x14157b6cc (indirect)
 *   0x14157b6e6 sub_141577c90
 *   0x14157b74e sub_141577d60
 *   0x14157b7fe strchr (import)
 *   0x14157b81c sub_1413c4da0
 *   0x14157b836 sub_1413c4da0
 *   0x14157b84b sub_1413c5580
 *   0x14157b85c sub_1413c5580
 *   0x14157b874 sub_1413c4fb0
 *   0x14157b88b sub_1413c4da0
 *   0x14157b8a0 sub_1413c5580
 *   0x14157b8b1 sub_1413c5580
 *   0x14157b8c4 (indirect)
 *   0x14157b8e7 sub_1413c5580
 *   0x14157b905 (indirect)
 *   0x14157b91a class_142027670::class_142027670 (2)
 *   0x14157b97b sub_141646ff0
 *   0x14157b9b3 sub_141543270
 *   0x14157b9d0 sub_141577d60
 *   0x14157ba1f sub_141543270
 *   0x14157ba2d sub_1413c5580
 *   0x14157ba96 sub_141543270
 *   0x14157baab sub_1413c5580
 *   0x14157bad6 sub_141543270
 *   0x14157baea sub_141613380
 *   0x14157baf6 sub_14165b0e0
 *   0x14157bb05 sub_1413c5580
 *   0x14157bb11 sub_1416c2db0
 *   0x14157bb20 sub_1413c5580
 *   0x14157bb2f sub_1413c5580
 *   0x14157bb6a sub_141543270
 *   0x14157bb86 (indirect)
 * structure: 94 ifs, 0 switches, 8 loops, 10 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027df0 g_142027df0 stored
 *   0x142029220 g_142029220 stored
 *   0x142029520 g_142029520 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14157b110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14157b110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_0) == 104, "");

struct s_14157b110_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14157b110_33 * */
    uint64_t f0x10_64; /* struct s_1416c2db0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_32) == 24, "");

struct s_14157b110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157b110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_33) == 136, "");

struct s_14157b110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157b110_35 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_34) == 64, "");

struct s_14157b110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14157b110_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_35) == 512, "");

struct s_14157b110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_36) == 92, "");

struct s_14157b110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_37) == 28, "");

struct s_14157b110_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_38) == 28, "");

struct s_14157b110_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_39) == 28, "");

struct s_14157b110_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* struct s_14157b110_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_40) == 496, "");

struct s_14157b110_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14157b110_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_41) == 208, "");

struct s_14157b110_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157b110_43 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_42) == 248, "");

struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64 */

struct s_14157b110_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_43) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14157b110_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_44) == 28, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_0; /* likely: accessed elsewhere (types.h) */

struct s_14157b110_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_45) == 28, "");

struct s_1416c2db0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157b110_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_46) == 28, "");

struct s_14157b110_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_47) == 28, "");

struct s_14157b110_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14157b110_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_48) == 512, "");

struct s_14157b110_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_49) == 28, "");

struct s_14157b110_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_50) == 28, "");

struct s_14157b110_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* struct s_14157b110_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_51) == 96, "");

struct s_14157b110_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416c2db0_0 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_52) == 64, "");

struct s_14157b110_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_53) == 36, "");

struct s_14157b110_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_14157b110_51 * */
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64; /* struct s_14157b110_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_54) == 656, "");

struct s_14157b110_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157b110_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_55) == 136, "");

struct s_14157b110_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_56) == 64, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h */

struct s_14157b110_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_57) == 104, "");

struct s_14157b110_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_58) == 36, "");

struct s_14157b110_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_59) == 76, "");

struct s_14157b110_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_60) == 36, "");

struct s_14157b110_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14157b110_62 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_61) == 512, "");

struct s_14157b110_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_62) == 92, "");

struct s_14157b110_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_63) == 28, "");

struct s_14157b110_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14157b110_71 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_64) == 128, "");

struct s_14157b110_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_65) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157b110_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_66) == 28, "");

struct s_14157b110_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_67) == 440, "");

struct s_14157b110_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_68) == 28, "");

struct s_14157b110_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_69) == 440, "");

struct s_14157b110_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_70) == 28, "");

struct s_14157b110_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157b110_72 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_71) == 136, "");

struct s_14157b110_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_72) == 64, "");

struct s_14157b110_73 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14157b110_74 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157b110_63 * */
    uint64_t f0x48_64; /* struct s_14157b110_64 * */
    uint64_t f0x50_64; /* struct s_14157b110_75 * */
    uint64_t f0x58_64; /* struct s_14157b110_66 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_73) == 96, "");

struct s_14157b110_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141646ff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_74) == 136, "");

struct s_141646ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157b110_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_75) == 36, "");

struct s_14157b110_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_76) == 36, "");

struct s_14157b110_77 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_77) == 36, "");

struct s_14157b110_78 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_78) == 28, "");

struct s_14157b110_79 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_79) == 28, "");

struct s_14157b110_80 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b110_80) == 36, "");

// 0x14157b110 sub_14157b110 (2701 bytes)
// likely: that there is no result (heuristic)
void sub_14157b110(struct s_14157b110_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v12, v14, v15, v17, v18, v19, v32, v51, v63, v65, v70, v76, v79, v81, v88,
        v90, v92, v93, v101, v109, v113;
    void *v2, *v6, *v7, *v13, *v16, *v27, *v34, *v39, *v58, *v64, *v67, *v71, *v74, *v75, *v78, *v80,
        *v83, *v86, *v89, *v91, *v100, *v107, *v128, *v129, *v130;
    struct s_14157b110_32 *v8;
    struct s_14157b110_33 *v9;
    struct s_14157b110_34 *v10;
    struct s_14157b110_35 *v11;
    struct s_14157b110_36 *v20, *v40, *v41, *v42;
    struct s_14157b110_37 *v21;
    struct s_14157b110_38 *v22;
    uint32_t v23, v24, v29, v33, v35, v36, v38, v45, v46, v48, v49, v52, v56, v61, v98, v99, v103, v104,
        v105, v112, v114, v115, v118, v119, v121, v122, v124, v127, v132;
    struct s_14157b110_39 *v25;
    struct s_14157b110_42 *v26;
    struct class_142027df0 *v28;
    struct s_14157b110_43 *v30;
    struct s_14135f680_0 *v31;
    struct s_14157b110_44 *v37;
    struct s_14157b110_46 *v43;
    struct s_14157b110_47 *v44;
    struct s_14157b110_49 *v47;
    bool v50;
    struct s_14157b110_50 *v53;
    struct s_14157b110_51 *v54, *v66, *v68;
    uint8_t v55;
    struct s_14157b110_52 *v57;
    struct s_141613380_0 *v59;
    struct s_14157b110_78 *v60;
    struct s_14157b110_54 *v62;
    struct s_14157b110_55 *v69;
    struct class_1420296e8 *v72;
    struct s_14157b110_57 *v73;
    struct s_14157b110_58 *v77;
    struct s_14157b110_60 *v82;
    struct s_14157b110_62 *v84;
    struct s_14157b110_63 *v85, *v97;
    struct s_14157b110_64 *v87;
    struct s_14157b110_66 *v94;
    struct s_1413c4fb0_0 *v95;
    struct s_14157b110_68 *v96;
    struct s_14157b110_70 *v102;
    struct s_14157b110_71 *v106;
    struct s_14157b110_73 *v108;
    struct s_14157b110_75 *v110, *v111;
    struct s_14157b110_76 *v116, *v117;
    struct s_14157b110_77 *v120;
    struct s_14157b110_79 *v123;
    struct s_141613380_0 *v125;
    struct s_14157b110_45 *v126;
    struct s_14157b110_80 *v131;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint128_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)shadow_3 = 0;
    sub_141578f40(a1, 1);
    v1 = a1->f0x50_64;
    v2 = (void *)a1->f0x60_64;
    v3 = v1 + 1;
    if (v3 >= v1) {
        if (v3 > a1->f0x58_64) {
            v4 = (v3 >> 2) + v3;
            sub_1415777f0((void *)a1 + 72, v2, v4);
        }
    } else if (v3 < a1->f0x58_64 >> 1) {
        v5 = v3;
        sub_1415777f0((void *)a1 + 72, v2, v5);
    }
    v6 = (void *)a1->f0x48_64;
    v7 = (void *)shadow_2;
    a1->f0x50_64 = v3;
    local_70 = 0;
    *(uint32_u *)(v6 + (v3 << 2) - 4) = 1;
    v8 = (struct s_14157b110_32 *)shadow_0;
    local_80 = 0;
    local_68 = 0;
    local_60 = 0;
    v9 = (struct s_14157b110_33 *)v8->f0x8_64;
    local_78 = (uint64_t)v9;
    v10 = (struct s_14157b110_34 *)v9->f0x80_64;
    local_c0 = (uint64_t)v10;
    v11 = (struct s_14157b110_35 *)v10->f0x10_64;
    v12 = v10->f0x38_64;
    local_a8 = (uint64_t)v11;
    local_58 = v12;
    if (*(uint64_u *)v7 == 0) {
        v13 = NULL;
        v14 = 0;
    } else {
        v15 = 0;
        v14 = 0;
        v13 = NULL;
        for (;;) {
            v16 = *(ptr_u *)(v7 + (v15 << 3));
            v17 = 0xffffffffffffffff;
            for (;;) {
                v18 = v17 + 1;
                if (*(uint8_t *)(v16 + v18) != 0) {
                    v17 = v18;
                } else {
                    break;
                }
            }
            if (v17 != -1 && *(uint8_t *)v16 == v8->f0x0_8) goto L_b53;
            if (v18 < 5 || *(uint8_t *)v16 != 120 || *(uint8_t *)(v16 + 1) != 109 || *(uint8_t *)(v16 + 2) != 108 || *(uint8_t *)(v16 + 3) != 110 || *(uint8_t *)(v16 + 4) != 115) {
                v19 = (uint32_t)v15 + 1;
            } else {
                v20 = (struct s_14157b110_36 *)v11->f0x1f8_64;
                local_b8 = (uint64_t)v20 + 64;
                v20->f0x58_32 = v20->f0x58_32 + 1;
                if (v18 >= 6 && *(uint8_t *)(v16 + 5) == v8->f0x0_8) {
                    v21 = (struct s_14157b110_37 *)sub_1413c4da0(v11->f0x1f8_64, v16 + 6);
                    v21->f0x18_32 = v21->f0x18_32 + 2;
                    v22 = (struct s_14157b110_38 *)local_b8;
                    v23 = v22->f0x18_32;
                    v22->f0x18_32 = v23 - 1;
                    if (v23 == 1) {
                        sub_1413c5580(v22);
                    }
                    local_b8 = (uint64_t)v21;
                    v24 = v21->f0x18_32;
                    v21->f0x18_32 = v24 - 1;
                    if (v24 == 1) {
                        sub_1413c5580(v21);
                    }
                }
                v19 = (uint32_t)v15 + 1;
                v25 = (struct s_14157b110_39 *)sub_1413c4da0(v11->f0x1f8_64, *(uint64_u *)(v7 + (v19 << 3)));
                v25->f0x18_32 = v25->f0x18_32 + 1;
                v26 = *(ptr_u *)(*(uint64_u *)(local_c0 + 488) + 200);
                sub_141616f10(local_a0, &local_b8);
                v27 = *(ptr_u *)&g_14251f348;
                *(uint32_u *)shadow_3 = 328;
                v28 = (struct class_142027df0 *)VCALL(v27, 14)(v27, v26, 104, shadow_3) /* likely */;
                if (v28 == NULL) {
                    v29 = *(uint32_u *)local_a0;
                    v28 = NULL;
                } else {
                    v30 = (struct s_14157b110_43 *)v26->f0x80_64;
                    v31 = (struct s_14135f680_0 *)v26->f0xf0_64;
                    v32 = v30->f0x18_64;
                    v28->f0x28_64 = v28->f0x28_64 & 0xffffffffffffffe0;
                    v28->f0x8_64 = v32;
                    v28->vt = (void *)&g_142027df0;
                    v28->f0x20_32 = 1;
                    v28->f0x30_64 = (uint64_t)v30;
                    v28->f0x38_64 = (uint64_t)v25;
                    v25->f0x18_32 = v25->f0x18_32 + 1;
                    if (v31 != NULL) {
                        sub_14135f680(v31);
                    }
                    v28->f0x40_64 = (uint64_t)v31;
                    v28->f0x48_32 = *(uint32_u *)local_a0;
                    v28->f0x50_64 = local_98;
                    *(uint128_u *)((void *)v28 + 88) = local_90;
                    v33 = *(uint32_u *)local_a0;
                    if ((uint8_t)(v33 & 0x1f) < 10) {
                        v29 = v33;
                        v7 = (void *)shadow_2;
                    } else if (((uint8_t)(v33 >> 9) & 1) == 0) {
                        sub_141620270(local_a0);
                        v29 = *(uint32_u *)local_a0;
                        v7 = (void *)shadow_2;
                    } else {
                        sub_1416202b0(local_a0);
                        v29 = *(uint32_u *)local_a0;
                        v7 = (void *)shadow_2;
                    }
                }
                if ((uint8_t)(v29 & 0x1f) >= 10) {
                    if (((uint8_t)(v29 >> 9) & 1) == 0) {
                        sub_141650390(local_a0);
                    } else {
                        sub_141650600(local_a0);
                    }
                }
                sub_141577c90(&local_70, local_58, v14 + 1);
                v14 = local_68;
                v13 = (void *)local_70;
                local_80 = v14;
                v34 = v13 + ((v14 - 1) << 3);
                if (v34 != NULL) {
                    *(ptr_u *)v34 = v28;
                    if (v28 == NULL) goto L_b44;
                    v28->f0x20_32 = (v28->f0x20_32 + 1) & 0x8fbfffff;
                }
                if (v28 != NULL && ((uint8_t)(uint64_t)v28 & 1) == 0) {
                    v35 = v28->f0x20_32;
                    if ((v35 & 0x3fffff) != 0) {
                        v28->f0x20_32 = v35 - 1;
                        sub_141543270(v28);
                    }
                }
            L_b44:
                v36 = v25->f0x18_32;
                v25->f0x18_32 = v36 - 1;
                if (v36 == 1) {
                    sub_1413c5580(v25);
                }
                v37 = (struct s_14157b110_44 *)local_b8;
                v38 = v37->f0x18_32;
                v37->f0x18_32 = v38 - 1;
                if (v38 == 1) {
                    sub_1413c5580(v37);
                }
                v8 = (struct s_14157b110_32 *)shadow_0;
                v11 = (struct s_14157b110_35 *)local_a8;
            }
            v15 = (uint32_t)v19 + 1;
            if (*(uint64_u *)(v7 + (v15 << 3)) == 0) {
                a2 = (void *)shadow_1;
                break;
            }
        }
    }
    v39 = (void *)strchr(a2, (uint32_t)(int8_t)v8->f0x0_8) /* likely */;
    if (v39 != a2) {
        v40 = (struct s_14157b110_36 *)v11->f0x1f8_64;
        local_b0 = (uint64_t)v40 + 64;
        v40->f0x58_32 = v40->f0x58_32 + 1;
        v41 = (struct s_14157b110_36 *)v11->f0x1f8_64;
        v41->f0x58_32 = v41->f0x58_32 + 1;
        v42 = (struct s_14157b110_36 *)v11->f0x1f8_64;
        if (v39 != NULL) {
            v43 = (struct s_14157b110_46 *)sub_1413c4fb0(v42, a2, v39 - (uint64_t)a2);
            v43->f0x18_32 = v43->f0x18_32 + 2;
            v44 = (struct s_14157b110_47 *)local_b0;
            v45 = v44->f0x18_32;
            v44->f0x18_32 = v45 - 1;
            if (v45 == 1) {
                sub_1413c5580(v44);
            }
            local_b0 = (uint64_t)v43;
            v46 = v43->f0x18_32;
            v43->f0x18_32 = v46 - 1;
            if (v46 == 1) {
                sub_1413c5580(v43);
            }
            v42 = *(ptr_u *)(local_a8 + 504);
            a2 = v39 + 1;
        }
        v47 = (struct s_14157b110_49 *)sub_1413c4da0(v42, a2);
        local_b8 = (uint64_t)v47;
        v47->f0x18_32 = v47->f0x18_32 + 2;
        v48 = v41->f0x58_32;
        v41->f0x58_32 = v48 - 1;
        if (v48 == 1) {
            sub_1413c5580((void *)v41 + 64);
        }
        v49 = v47->f0x18_32;
        v47->f0x18_32 = v49 - 1;
        *(ptr_u *)shadow_3 = v47;
        if (v49 == 1) {
            sub_1413c5580(v47);
        }
        v50 = v14 == 0;
        if (!v50) {
            v51 = 0;
            v52 = 0;
            v53 = (struct s_14157b110_50 *)shadow_0;
            do {
                v54 = *(ptr_u *)(v13 + (v51 << 3));
                if ((uint8_t)(v54->f0x48_32 & 0x1f) != 10) {
                    v55 = 0;
                } else {
                    v53 = (struct s_14157b110_50 *)v54->f0x58_64;
                    v52 = v52 | 1;
                    v53->f0x18_32 = v53->f0x18_32 + 1;
                    if ((uint64_t)v53 != local_b0) {
                        v55 = 0;
                    } else {
                        v55 = 1;
                    }
                }
                if (((uint8_t)v52 & 1) != 0) {
                    v52 = v52 & 0xfffffffe;
                    v56 = v53->f0x18_32;
                    v53->f0x18_32 = v56 - 1;
                    if (v56 == 1) {
                        sub_1413c5580(v53);
                    }
                }
                if (v55 != 0) {
                    v57 = (struct s_14157b110_52 *)shadow_0;
                    goto L_b91;
                }
                v51 = v51 + 1;
                v13 = (void *)local_70;
            } while (v51 < v14);
        }
        v57 = (struct s_14157b110_52 *)shadow_0;
        v58 = (void *)v57->f0x18_64;
        if (v58 != NULL) {
            v54 = (struct s_14157b110_51 *)VCALL(v58, 47)(v58, &local_b0, 0) /* likely */;
            if (v54 != NULL) goto L_b91;
        }
        if (*(uint32_u *)(local_b0 + 32) != 0) {
            v59 = (struct s_141613380_0 *)sub_141613380(local_a0, 1083, local_c0);
            sub_14165b0e0(local_c0, v59);
            v60 = (struct s_14157b110_78 *)local_98;
            v61 = v60->f0x18_32;
            v60->f0x18_32 = v61 - 1;
            if (v61 == 1) {
                sub_1413c5580(v60);
            }
            sub_1416c2db0(v57->f0x10_64, 0);
            goto L_b171;
        }
        v62 = (struct s_14157b110_54 *)local_c0;
        v54 = (struct s_14157b110_51 *)v62->f0x288_64;
        if (v54 == NULL) {
            v54 = (struct s_14157b110_51 *)v62->f0x1b0_64;
        } else {
            if (!v50) {
                v63 = v54->f0x38_64;
                v64 = (void *)local_70;
                v65 = 0;
                do {
                    v66 = *(ptr_u *)(v64 + (v65 << 3));
                    if (v66->f0x38_64 == v63) {
                        v54 = v66;
                        goto L_b91;
                    }
                    v65 = v65 + 1;
                } while (v65 < v14);
            }
            v67 = (void *)v57->f0x18_64;
            if (v67 != NULL) {
                v68 = (struct s_14157b110_51 *)VCALL(v67, 48)(v67, (void *)v54 + 56, 0) /* likely */;
                if (v68 != NULL) {
                    v54 = v68;
                }
            }
        }
    L_b91:
        v69 = (struct s_14157b110_55 *)local_78;
        v70 = v57->f0x18_64;
        *(ptr_u *)local_a0 = (void *)v57 + 24;
        v71 = *(ptr_u *)(v69->f0x80_64 + 56);
        v72 = (struct class_1420296e8 *)VCALL(v71, 10)(v71, 160, 0) /* likely */;
        if (v72 == NULL) {
            v73 = NULL;
        } else {
            v73 = (struct s_14157b110_57 *)class_1420296e8__ctor(v72, v69, v54, shadow_3, v70);
        }
        v74 = (void *)v57->f0x18_64;
        *(ptr_u *)shadow_3 = v73;
        local_c8 = (uint64_t)v73;
        if (v74 != NULL) {
            if ((uint32_t)VCALL(v74, 26)(v74) /* likely */ == 1) {
                v75 = (void *)v57->f0x18_64;
                VCALL(v75, 23)(v75, &local_c8) /* likely */;
                goto L_b100;
            }
        }
        sub_141577c90((void *)v57 + 32, v57->f0x38_64, v57->f0x28_64 + 1);
        v76 = v57->f0x20_64 + ((v57->f0x28_64 - 1) << 3);
        if (v76 != 0) {
            v77 = (struct s_14157b110_58 *)local_c8;
            *(ptr_u *)v76 = v77;
            if (v77 != NULL) {
                v77->f0x20_32 = (v77->f0x20_32 + 1) & 0x8fbfffff;
            }
        }
    L_b100:
        if (!v50) {
            v78 = (void *)local_70;
            v79 = 0;
            do {
                v80 = v78 + (v79 << 3);
                if ((uint8_t)(*(uint32_u *)(*(uint64_u *)v80 + 72) & 0x1f) != 10) goto continue_b106;
                sub_141577d60((void *)v73 + 88, (void *)v73 + 88, v73->f0x60_64 + 1);
                v81 = v73->f0x58_64 + ((v73->f0x60_64 - 1) << 3);
                if (v81 == 0) goto continue_b106;
                v82 = *(ptr_u *)v80;
                *(ptr_u *)v81 = v82;
                if (v82 != NULL) {
                    v82->f0x20_32 = (v82->f0x20_32 + 1) & 0x8fbfffff;
                }
            continue_b106:
                v79 = v79 + 1;
            } while (v79 < v14);
        }
        v83 = (void *)shadow_2;
        v84 = *(ptr_u *)(local_a8 + 504);
        v84->f0x58_32 = v84->f0x58_32 + 1;
        v85 = (void *)v84 + 64;
        if (*(uint64_u *)v83 == 0) {
            v86 = (void *)v57 + 24;
        } else {
            v87 = *(ptr_u *)shadow_3;
            v88 = 0;
            do {
                v89 = *(ptr_u *)(v83 + (v88 << 3));
                v90 = 0xffffffffffffffff;
                do {
                    v90 = v90 + 1;
                } while (*(uint8_t *)(v89 + v90) != 0);
                if (v90 < 5 || *(uint8_t *)v89 != 120 || *(uint8_t *)(v89 + 1) != 109 || *(uint8_t *)(v89 + 2) != 108 || *(uint8_t *)(v89 + 3) != 110 || *(uint8_t *)(v89 + 4) != 115) {
                    v91 = (void *)strchr(v89, (uint32_t)*(int8_t *)shadow_0) /* likely */;
                    v92 = (uint32_t)v88 + 1;
                    v93 = local_a8 + 504;
                    v94 = (struct s_14157b110_66 *)sub_1413c4da0(*(uint64_u *)v93, *(uint64_u *)(shadow_2 + (v92 << 3)));
                    v94->f0x18_32 = v94->f0x18_32 + 1;
                    v95 = *(ptr_u *)v93;
                    if (v91 != NULL) {
                        v96 = (struct s_14157b110_68 *)sub_1413c4fb0(v95, v89, v91 - (uint64_t)v89);
                        *(ptr_u *)shadow_3 = v96;
                        v96->f0x18_32 = v96->f0x18_32 + 1;
                        v97 = (struct s_14157b110_63 *)sub_1413c4da0(*(uint64_u *)v93, v91 + 1);
                        v97->f0x18_32 = v97->f0x18_32 + 2;
                        v98 = v85->f0x18_32;
                        v85->f0x18_32 = v98 - 1;
                        if (v98 == 1) {
                            sub_1413c5580(v85);
                        }
                        v99 = v97->f0x18_32;
                        v97->f0x18_32 = v99 - 1;
                        if (v99 == 1) {
                            sub_1413c5580(v97);
                        }
                        v100 = (void *)local_c8;
                        v101 = VCALL(v100, 47)(v100, shadow_3, 0) /* likely */;
                        if (v101 == 0) {
                            v101 = *(uint64_u *)(local_c0 + 432);
                        }
                        v102 = *(ptr_u *)shadow_3;
                        v103 = v102->f0x18_32;
                        v102->f0x18_32 = v103 - 1;
                        if (v103 == 1) {
                            sub_1413c5580(v102);
                        }
                    } else {
                        v97 = (struct s_14157b110_63 *)sub_1413c4da0(v95, v89);
                        v97->f0x18_32 = v97->f0x18_32 + 2;
                        v104 = v85->f0x18_32;
                        v85->f0x18_32 = v104 - 1;
                        if (v104 == 1) {
                            sub_1413c5580(v85);
                        }
                        v105 = v97->f0x18_32;
                        v97->f0x18_32 = v105 - 1;
                        if (v105 == 1) {
                            sub_1413c5580(v97);
                        }
                        v101 = *(uint64_u *)(local_c0 + 432);
                    }
                    v106 = (struct s_14157b110_71 *)v87->f0x28_64;
                    v107 = *(ptr_u *)(v106->f0x80_64 + 56);
                    v108 = (struct s_14157b110_73 *)VCALL(v107, 10)(v107, 96, 0) /* likely */;
                    if (v108 != NULL) {
                        class_142027670__ctor_2((struct class_142027670 *)v108, v106);
                        v108->f0x0_64 = (uint64_t)&g_142029220;
                        v108->f0x40_64 = (uint64_t)v97;
                        v97->f0x18_32 = v97->f0x18_32 + 1;
                        v108->f0x48_64 = (uint64_t)v87;
                        v87->f0x20_32 = (v87->f0x20_32 + 1) & 0x8fbfffff;
                        v108->f0x0_64 = (uint64_t)&g_142029520;
                        v108->f0x50_64 = 0;
                        v108->f0x58_64 = (uint64_t)v94;
                        v94->f0x18_32 = v94->f0x18_32 + 1;
                        v109 = sub_141646ff0(*(uint64_u *)(v108->f0x28_64 + 128), &local_78, 0, v101 + 56, v101 + 72);
                        v110 = (struct s_14157b110_75 *)v108->f0x50_64;
                        v111 = *(ptr_u *)v109;
                        if (v111 != v110) {
                            if (v110 == NULL) {
                                v108->f0x50_64 = (uint64_t)v111;
                            } else if (((uint8_t)(uint64_t)v110 & 1) == 0) {
                                v112 = v110->f0x20_32;
                                if ((v112 & 0x3fffff) == 0) {
                                    v108->f0x50_64 = (uint64_t)v111;
                                } else {
                                    v110->f0x20_32 = v112 - 1;
                                    sub_141543270(v110);
                                    v108->f0x50_64 = (uint64_t)v111;
                                }
                            } else {
                                v108->f0x50_64 = (uint64_t)v110 - 1;
                                v108->f0x50_64 = (uint64_t)v111;
                            }
                        }
                    }
                    sub_141577d60((void *)v87 + 112, (void *)v87 + 112, v87->f0x78_64 + 1);
                    v113 = v87->f0x70_64 + ((v87->f0x78_64 - 1) << 3);
                    if (v113 != 0) {
                        *(ptr_u *)v113 = v108;
                        if (v108 == NULL) goto L_b148;
                        v108->f0x20_32 = (v108->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    if (v108 != NULL && ((uint8_t)(uint64_t)v108 & 1) == 0) {
                        v114 = v108->f0x20_32;
                        if ((v114 & 0x3fffff) != 0) {
                            v108->f0x20_32 = v114 - 1;
                            sub_141543270(v108);
                        }
                    }
                L_b148:
                    v115 = v94->f0x18_32;
                    v94->f0x18_32 = v115 - 1;
                    if (v115 != 1) {
                        v85 = v97;
                    } else {
                        sub_1413c5580(v94);
                        v85 = v97;
                    }
                } else {
                    v92 = (uint32_t)v88 + 1;
                }
                v83 = (void *)shadow_2;
                v88 = (uint32_t)v92 + 1;
            } while (*(uint64_u *)(v83 + (v88 << 3)) != 0);
            v86 = *(ptr_u *)local_a0;
            v47 = (struct s_14157b110_49 *)local_b8;
            v14 = local_80;
        }
        if ((void *)&local_c8 != v86) {
            v116 = (struct s_14157b110_76 *)local_c8;
            if (v116 != NULL) {
                v116->f0x20_32 = v116->f0x20_32 + 1;
                v116->f0x20_32 = v116->f0x20_32 & 0x8fbfffff;
                v116 = (struct s_14157b110_76 *)local_c8;
            }
            v117 = *(ptr_u *)v86;
            if (v117 != NULL) {
                if (((uint8_t)(uint64_t)v117 & 1) == 0) {
                    v118 = v117->f0x20_32;
                    if ((v118 & 0x3fffff) != 0) {
                        v117->f0x20_32 = v118 - 1;
                        sub_141543270(v117);
                        v116 = (struct s_14157b110_76 *)local_c8;
                    }
                } else {
                    *(ptr_u *)v86 = (void *)v117 - 1;
                }
            }
            *(ptr_u *)v86 = v116;
        }
        v119 = v85->f0x18_32;
        v85->f0x18_32 = v119 - 1;
        if (v119 == 1) {
            sub_1413c5580(v85);
        }
        v120 = (struct s_14157b110_77 *)local_c8;
        if (v120 != NULL) {
            if (((uint8_t)(uint64_t)v120 & 1) == 0) {
                v121 = v120->f0x20_32;
                if ((v121 & 0x3fffff) != 0) {
                    v120->f0x20_32 = v121 - 1;
                    sub_141543270(v120);
                }
            } else {
                local_c8 = (uint64_t)v120 - 1;
            }
        }
    L_b171:
        v122 = v47->f0x18_32;
        v47->f0x18_32 = v122 - 1;
        if (v122 == 1) {
            sub_1413c5580(v47);
        }
        v123 = (struct s_14157b110_79 *)local_b0;
        v124 = v123->f0x18_32;
        v123->f0x18_32 = v124 - 1;
        if (v124 != 1) goto L_b175;
        sub_1413c5580(v123);
        goto L_b175;
    }
L_b53:
    v125 = (struct s_141613380_0 *)sub_141613380(local_a0, 1084, local_c0);
    sub_14165b0e0(local_c0, v125);
    v126 = (struct s_14157b110_45 *)local_98;
    v127 = v126->f0x18_32;
    v126->f0x18_32 = v127 - 1;
    if (v127 != 1) {
        sub_1416c2db0(v8->f0x10_64, 0);
    } else {
        sub_1413c5580(v126);
        sub_1416c2db0(v8->f0x10_64, 0);
    }
L_b175:
    v128 = (void *)local_70;
    if (v14 == 0) {
        v129 = *(ptr_u *)&g_14251f348;
        VCALL(v129, 12)(v129, v128) /* likely */;
        return;
    }
    v130 = v128 - 8 + (v14 << 3);
    do {
        v131 = *(ptr_u *)v130;
        if (v131 == NULL) goto continue_b181;
        if (((uint8_t)(uint64_t)v131 & 1) == 0) {
            v132 = v131->f0x20_32;
            if ((v132 & 0x3fffff) != 0) {
                v131->f0x20_32 = v132 - 1;
                sub_141543270(v131);
            }
        } else {
            *(ptr_u *)v130 = (void *)v131 - 1;
        }
    continue_b181:
        v130 = v130 - 8;
        v14 = v14 - 1;
    } while (v14 != 0);
    v129 = *(ptr_u *)&g_14251f348;
    VCALL(v129, 12)(v129, v128) /* likely */;
    return;
}
