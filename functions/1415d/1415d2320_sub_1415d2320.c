/* sub_1415d2320 @ 0x1415d2320
 * 2019 bytes, 95 blocks, 479 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d2367 sub_1413c4ca0
 *   0x1415d23ba sub_1413c4ca0
 *   0x1415d23ec sub_1413c4ca0
 *   0x1415d243c sub_1413c4ca0
 *   0x1415d246e sub_1413c4ca0
 *   0x1415d24be sub_1413c4ca0
 *   0x1415d24f0 sub_1413c4ca0
 *   0x1415d2537 sub_1413c4ca0
 *   0x1415d2569 sub_1413c4ca0
 *   0x1415d25b0 sub_1413c4ca0
 *   0x1415d25e4 sub_1413c4ca0
 *   0x1415d262d sub_1413c4ca0
 *   0x1415d264a sub_1416223c0
 *   0x1415d2660 sub_1416223c0
 *   0x1415d2676 sub_1416223c0
 *   0x1415d2689 sub_1416223c0
 *   0x1415d269c sub_1416223c0
 *   0x1415d26af sub_1416223c0
 *   0x1415d26c2 sub_1413c47d0
 *   0x1415d26d5 sub_1413c47d0
 *   0x1415d26e8 sub_1413c47d0
 *   0x1415d26f7 sub_1413c47d0
 *   0x1415d2708 sub_1413c47d0
 *   0x1415d2719 sub_1413c47d0
 *   0x1415d2728 sub_1413c47d0
 *   0x1415d2739 sub_1413c47d0
 *   0x1415d274a sub_1413c47d0
 *   0x1415d2759 sub_1413c47d0
 *   0x1415d276a sub_1413c47d0
 *   0x1415d277b sub_1413c47d0
 *   0x1415d278a sub_1413c47d0
 *   0x1415d279b sub_1413c47d0
 *   0x1415d27ad sub_1413c47d0
 *   0x1415d27bd sub_1413c47d0
 *   0x1415d27cf sub_1413c47d0
 *   0x1415d27de sub_1413c4ac0
 *   0x1415d27ee sub_1413c5580
 *   0x1415d27fe sub_1413c5580
 *   0x1415d280e sub_1413c5580
 *   0x1415d281d sub_1413c5580
 *   0x1415d282c sub_1413c5580
 *   0x1415d283b sub_1413c5580
 *   0x1415d284a sub_1413c5580
 *   0x1415d2859 sub_1413c5580
 *   0x1415d2868 sub_1413c5580
 *   0x1415d2877 sub_1413c5580
 *   0x1415d2886 sub_1413c5580
 *   0x1415d2895 sub_1413c5580
 *   0x1415d28a4 sub_1413c5580
 *   0x1415d28b3 sub_1413c5580
 *   0x1415d28c2 sub_1413c5580
 *   0x1415d28d1 sub_1413c5580
 *   0x1415d28e0 sub_1413c5580
 *   0x1415d28f2 sub_1413c5580
 *   0x1415d2901 sub_1413c5580
 *   0x1415d291e sub_141650600
 *   0x1415d2925 sub_141650390
 *   0x1415d2937 sub_1413c5580
 *   0x1415d2949 sub_1413c5580
 *   0x1415d2958 sub_1413c5580
 *   0x1415d2975 sub_141650600
 *   0x1415d297c sub_141650390
 *   0x1415d298c sub_1413c5580
 *   0x1415d299c sub_1413c5580
 *   0x1415d29ab sub_1413c5580
 *   0x1415d29c8 sub_141650600
 *   0x1415d29cf sub_141650390
 *   0x1415d29df sub_1413c5580
 *   0x1415d29ef sub_1413c5580
 *   0x1415d29fe sub_1413c5580
 *   0x1415d2a21 sub_141650600
 *   0x1415d2a28 sub_141650390
 *   0x1415d2a38 sub_1413c5580
 *   0x1415d2a48 sub_1413c5580
 *   0x1415d2a57 sub_1413c5580
 *   0x1415d2a7a sub_141650600
 *   0x1415d2a81 sub_141650390
 *   0x1415d2a91 sub_1413c5580
 *   0x1415d2aa1 sub_1413c5580
 *   0x1415d2ab0 sub_1413c5580
 *   0x1415d2ad3 sub_141650600
 *   0x1415d2ada sub_141650390
 *   0x1415d2aea sub_1413c5580
 * structure: 47 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420120a8 ", "
 *   0x14202259c "(a="
 *   0x14203da90 "b="
 *   0x14203da94 "c="
 *   0x14203da98 "d="
 *   0x14203da9c "tx="
 *   0x14203daa0 "ty="
 * globals:
 *   0x142002632 g_142002632 arg
 * interface:
 *   signature: void sub_1415d2320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d2320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d2320_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_0) == 112, "");

struct s_1415d2320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415d2320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_32) == 136, "");

struct s_1415d2320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d2320_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_33) == 24, "");

struct s_1415d2320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d2320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_35) == 28, "");

struct s_1415d2320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_36) == 28, "");

struct s_1415d2320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_37) == 28, "");

struct s_1415d2320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_38) == 28, "");

struct s_1415d2320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_39) == 28, "");

struct s_1415d2320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_40) == 28, "");

struct s_1415d2320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_41) == 28, "");

struct s_1415d2320_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_42) == 28, "");

struct s_1415d2320_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_43) == 28, "");

struct s_1415d2320_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_44) == 28, "");

struct s_1415d2320_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_45) == 28, "");

struct s_1415d2320_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_46) == 28, "");

struct s_1415d2320_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_47) == 28, "");

struct s_1415d2320_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_48) == 28, "");

struct s_1415d2320_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_49) == 28, "");

struct s_1415d2320_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_50) == 28, "");

struct s_1415d2320_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_51) == 28, "");

struct s_1415d2320_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_52) == 28, "");

struct s_1415d2320_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_53) == 28, "");

struct s_1415d2320_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_54) == 28, "");

struct s_1415d2320_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_55) == 28, "");

struct s_1415d2320_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_56) == 28, "");

struct s_1415d2320_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_57) == 28, "");

struct s_1415d2320_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_58) == 28, "");

struct s_1415d2320_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_59) == 28, "");

struct s_1415d2320_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_60) == 28, "");

struct s_1415d2320_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_61) == 28, "");

struct s_1415d2320_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_62) == 28, "");

struct s_1415d2320_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_63) == 28, "");

struct s_1415d2320_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_64) == 28, "");

struct s_1415d2320_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_65) == 28, "");

struct s_1415d2320_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_66) == 28, "");

struct s_1415d2320_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_67) == 28, "");

struct s_1415d2320_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_68) == 28, "");

struct s_1415d2320_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_69) == 28, "");

struct s_1415d2320_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_70) == 28, "");

struct s_1415d2320_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_71) == 28, "");

struct s_1415d2320_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_72) == 28, "");

struct s_1415d2320_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_73) == 28, "");

struct s_1415d2320_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_74) == 28, "");

struct s_1415d2320_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_75) == 28, "");

struct s_1415d2320_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_76) == 28, "");

struct s_1415d2320_77 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_77) == 28, "");

struct s_1415d2320_78 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_78) == 28, "");

struct s_1415d2320_79 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_79) == 28, "");

struct s_1415d2320_80 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_80) == 28, "");

struct s_1415d2320_81 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2320_81) == 28, "");

// 0x1415d2320 sub_1415d2320 (2019 bytes)
// likely: that there is no result (heuristic)
void sub_1415d2320(struct s_1415d2320_0 *a1, uint64_t a2)
{
    struct s_1415d2320_35 *v1;
    struct s_1415d2320_32 *v2, *v6, *v10, *v14, *v18, *v22;
    struct s_1415d2320_33 *v3, *v7, *v11, *v15, *v19, *v23;
    struct s_1415d2320_36 *v4;
    struct s_1415d2320_37 *v5;
    struct s_1415d2320_38 *v8;
    struct s_1415d2320_39 *v9;
    struct s_1415d2320_40 *v12;
    struct s_1415d2320_41 *v13;
    struct s_1415d2320_42 *v16;
    struct s_1415d2320_43 *v17;
    struct s_1415d2320_44 *v20;
    struct s_1415d2320_45 *v21;
    struct s_1415d2320_46 *v24;
    void *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    struct s_1415d2320_47 *v32;
    uint32_t v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67,
        v69, v70, v72, v74, v76, v77, v79, v81, v83, v84, v86, v88, v90, v91, v93, v95, v97, v98, v100,
        v102, v104, v105, v107;
    struct s_1415d2320_48 *v34;
    struct s_1415d2320_49 *v36;
    struct s_1415d2320_50 *v38;
    struct s_1415d2320_51 *v40;
    struct s_1415d2320_52 *v42;
    struct s_1415d2320_53 *v44;
    struct s_1415d2320_54 *v46;
    struct s_1415d2320_55 *v48;
    struct s_1415d2320_56 *v50;
    struct s_1415d2320_57 *v52;
    struct s_1415d2320_58 *v54;
    struct s_1415d2320_59 *v56;
    struct s_1415d2320_60 *v58;
    struct s_1415d2320_61 *v60;
    struct s_1415d2320_62 *v62;
    struct s_1415d2320_63 *v64;
    struct s_1415d2320_64 *v66;
    struct s_1415d2320_65 *v68;
    struct s_1415d2320_66 *v71;
    struct s_1415d2320_67 *v73;
    struct s_1415d2320_68 *v75;
    struct s_1415d2320_69 *v78;
    struct s_1415d2320_70 *v80;
    struct s_1415d2320_71 *v82;
    struct s_1415d2320_72 *v85;
    struct s_1415d2320_73 *v87;
    struct s_1415d2320_74 *v89;
    struct s_1415d2320_75 *v92;
    struct s_1415d2320_76 *v94;
    struct s_1415d2320_77 *v96;
    struct s_1415d2320_78 *v99;
    struct s_1415d2320_79 *v101;
    struct s_1415d2320_80 *v103;
    struct s_1415d2320_81 *v106;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_1415d2320_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), &g_142002632, 1, 0);
    local_1c8 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1415d2320_32 *)a1->f0x28_64;
    local_58 = a1->f0x68_64;
    local_68 = 4;
    local_60 = 0;
    v3 = (struct s_1415d2320_33 *)v2->f0x80_64;
    v4 = (struct s_1415d2320_36 *)sub_1413c4ca0(*(uint64_u *)(v3->f0x10_64 + 504), "ty=", 3, 0);
    local_1d0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_1415d2320_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    local_1d8 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (struct s_1415d2320_32 *)a1->f0x28_64;
    local_78 = a1->f0x60_64;
    local_88 = 4;
    local_80 = 0;
    v7 = (struct s_1415d2320_33 *)v6->f0x80_64;
    v8 = (struct s_1415d2320_38 *)sub_1413c4ca0(*(uint64_u *)(v7->f0x10_64 + 504), "tx=", 3, 0);
    local_1e0 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = (struct s_1415d2320_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    local_1e8 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = (struct s_1415d2320_32 *)a1->f0x28_64;
    local_98 = a1->f0x58_64;
    local_a8 = 4;
    local_a0 = 0;
    v11 = (struct s_1415d2320_33 *)v10->f0x80_64;
    v12 = (struct s_1415d2320_40 *)sub_1413c4ca0(*(uint64_u *)(v11->f0x10_64 + 504), "d=", 2, 0);
    local_1f0 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    v13 = (struct s_1415d2320_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    local_1f8 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    v14 = (struct s_1415d2320_32 *)a1->f0x28_64;
    local_b8 = a1->f0x50_64;
    local_c8 = 4;
    local_c0 = 0;
    v15 = (struct s_1415d2320_33 *)v14->f0x80_64;
    v16 = (struct s_1415d2320_42 *)sub_1413c4ca0(*(uint64_u *)(v15->f0x10_64 + 504), "c=", 2, 0);
    local_200 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    v17 = (struct s_1415d2320_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    local_208 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    v18 = (struct s_1415d2320_32 *)a1->f0x28_64;
    local_d8 = a1->f0x48_64;
    local_e8 = 4;
    local_e0 = 0;
    v19 = (struct s_1415d2320_33 *)v18->f0x80_64;
    v20 = (struct s_1415d2320_44 *)sub_1413c4ca0(*(uint64_u *)(v19->f0x10_64 + 504), "b=", 2, 0);
    shadow_3 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    v21 = (struct s_1415d2320_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    shadow_2 = (uint64_t)v21;
    v21->f0x18_32 = v21->f0x18_32 + 1;
    v22 = (struct s_1415d2320_32 *)a1->f0x28_64;
    local_f8 = a1->f0x40_64;
    local_108 = 4;
    local_100 = 0;
    v23 = (struct s_1415d2320_33 *)v22->f0x80_64;
    v24 = (struct s_1415d2320_46 *)sub_1413c4ca0(*(uint64_u *)(v23->f0x10_64 + 504), "(a=", 3, 0);
    shadow_0 = (uint64_t)v24;
    v24->f0x18_32 = v24->f0x18_32 + 1;
    v25 = (void *)sub_1416223c0(v3, &local_110, &local_68);
    v26 = (void *)sub_1416223c0(v7, &local_118, &local_88);
    v27 = (void *)sub_1416223c0(v11, &local_120, &local_a8);
    v28 = (void *)sub_1416223c0(v15, &local_128, &local_c8);
    v29 = (void *)sub_1416223c0(v19, &local_130, &local_e8);
    v30 = (void *)sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(&shadow_0, &local_140, sub_1416223c0(v23, &local_138, &local_108)), &local_148, &shadow_2), &local_150, &shadow_3), &local_158, v29), &local_160, &local_208), &local_168, &local_200), &local_170, v28), &local_178, &local_1f8), &local_180, &local_1f0), &local_188, v27), &local_190, &local_1e8), &local_198, &local_1e0);
    v31 = (void *)sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(v30, &local_1a0, v26), &local_1a8, &local_1d8), &local_1b0, &local_1d0), &local_1b8, v25), &local_1c0, &local_1c8);
    sub_1413c4ac0(shadow_1, v31);
    v32 = (struct s_1415d2320_47 *)local_1c0;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    v34 = (struct s_1415d2320_48 *)local_1b8;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_1413c5580(v34);
    }
    v36 = (struct s_1415d2320_49 *)local_1b0;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    v38 = (struct s_1415d2320_50 *)local_1a8;
    v39 = v38->f0x18_32;
    v38->f0x18_32 = v39 - 1;
    if (v39 == 1) {
        sub_1413c5580(v38);
    }
    v40 = (struct s_1415d2320_51 *)local_1a0;
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v40);
    }
    v42 = (struct s_1415d2320_52 *)local_198;
    v43 = v42->f0x18_32;
    v42->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v42);
    }
    v44 = (struct s_1415d2320_53 *)local_190;
    v45 = v44->f0x18_32;
    v44->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        sub_1413c5580(v44);
    }
    v46 = (struct s_1415d2320_54 *)local_188;
    v47 = v46->f0x18_32;
    v46->f0x18_32 = v47 - 1;
    if (v47 == 1) {
        sub_1413c5580(v46);
    }
    v48 = (struct s_1415d2320_55 *)local_180;
    v49 = v48->f0x18_32;
    v48->f0x18_32 = v49 - 1;
    if (v49 == 1) {
        sub_1413c5580(v48);
    }
    v50 = (struct s_1415d2320_56 *)local_178;
    v51 = v50->f0x18_32;
    v50->f0x18_32 = v51 - 1;
    if (v51 == 1) {
        sub_1413c5580(v50);
    }
    v52 = (struct s_1415d2320_57 *)local_170;
    v53 = v52->f0x18_32;
    v52->f0x18_32 = v53 - 1;
    if (v53 == 1) {
        sub_1413c5580(v52);
    }
    v54 = (struct s_1415d2320_58 *)local_168;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_1413c5580(v54);
    }
    v56 = (struct s_1415d2320_59 *)local_160;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_1413c5580(v56);
    }
    v58 = (struct s_1415d2320_60 *)local_158;
    v59 = v58->f0x18_32;
    v58->f0x18_32 = v59 - 1;
    if (v59 == 1) {
        sub_1413c5580(v58);
    }
    v60 = (struct s_1415d2320_61 *)local_150;
    v61 = v60->f0x18_32;
    v60->f0x18_32 = v61 - 1;
    if (v61 == 1) {
        sub_1413c5580(v60);
    }
    v62 = (struct s_1415d2320_62 *)local_148;
    v63 = v62->f0x18_32;
    v62->f0x18_32 = v63 - 1;
    if (v63 == 1) {
        sub_1413c5580(v62);
    }
    v64 = (struct s_1415d2320_63 *)local_140;
    v65 = v64->f0x18_32;
    v64->f0x18_32 = v65 - 1;
    if (v65 == 1) {
        sub_1413c5580(v64);
    }
    v66 = (struct s_1415d2320_64 *)shadow_0;
    v67 = v66->f0x18_32;
    v66->f0x18_32 = v67 - 1;
    if (v67 == 1) {
        sub_1413c5580(v66);
    }
    v68 = (struct s_1415d2320_65 *)local_138;
    v69 = v68->f0x18_32;
    v68->f0x18_32 = v69 - 1;
    if (v69 == 1) {
        sub_1413c5580(v68);
    }
    v70 = local_108;
    if ((uint8_t)(v70 & 0x1f) >= 10) {
        if (((uint8_t)(v70 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
    }
    v71 = (struct s_1415d2320_66 *)shadow_2;
    v72 = v71->f0x18_32;
    v71->f0x18_32 = v72 - 1;
    if (v72 == 1) {
        sub_1413c5580(v71);
    }
    v73 = (struct s_1415d2320_67 *)shadow_3;
    v74 = v73->f0x18_32;
    v73->f0x18_32 = v74 - 1;
    if (v74 == 1) {
        sub_1413c5580(v73);
    }
    v75 = (struct s_1415d2320_68 *)local_130;
    v76 = v75->f0x18_32;
    v75->f0x18_32 = v76 - 1;
    if (v76 == 1) {
        sub_1413c5580(v75);
    }
    v77 = local_e8;
    if ((uint8_t)(v77 & 0x1f) >= 10) {
        if (((uint8_t)(v77 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
    }
    v78 = (struct s_1415d2320_69 *)local_208;
    v79 = v78->f0x18_32;
    v78->f0x18_32 = v79 - 1;
    if (v79 == 1) {
        sub_1413c5580(v78);
    }
    v80 = (struct s_1415d2320_70 *)local_200;
    v81 = v80->f0x18_32;
    v80->f0x18_32 = v81 - 1;
    if (v81 == 1) {
        sub_1413c5580(v80);
    }
    v82 = (struct s_1415d2320_71 *)local_128;
    v83 = v82->f0x18_32;
    v82->f0x18_32 = v83 - 1;
    if (v83 == 1) {
        sub_1413c5580(v82);
    }
    v84 = local_c8;
    if ((uint8_t)(v84 & 0x1f) >= 10) {
        if (((uint8_t)(v84 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
    }
    v85 = (struct s_1415d2320_72 *)local_1f8;
    v86 = v85->f0x18_32;
    v85->f0x18_32 = v86 - 1;
    if (v86 == 1) {
        sub_1413c5580(v85);
    }
    v87 = (struct s_1415d2320_73 *)local_1f0;
    v88 = v87->f0x18_32;
    v87->f0x18_32 = v88 - 1;
    if (v88 == 1) {
        sub_1413c5580(v87);
    }
    v89 = (struct s_1415d2320_74 *)local_120;
    v90 = v89->f0x18_32;
    v89->f0x18_32 = v90 - 1;
    if (v90 == 1) {
        sub_1413c5580(v89);
    }
    v91 = local_a8;
    if ((uint8_t)(v91 & 0x1f) >= 10) {
        if (((uint8_t)(v91 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
    }
    v92 = (struct s_1415d2320_75 *)local_1e8;
    v93 = v92->f0x18_32;
    v92->f0x18_32 = v93 - 1;
    if (v93 == 1) {
        sub_1413c5580(v92);
    }
    v94 = (struct s_1415d2320_76 *)local_1e0;
    v95 = v94->f0x18_32;
    v94->f0x18_32 = v95 - 1;
    if (v95 == 1) {
        sub_1413c5580(v94);
    }
    v96 = (struct s_1415d2320_77 *)local_118;
    v97 = v96->f0x18_32;
    v96->f0x18_32 = v97 - 1;
    if (v97 == 1) {
        sub_1413c5580(v96);
    }
    v98 = local_88;
    if ((uint8_t)(v98 & 0x1f) >= 10) {
        if (((uint8_t)(v98 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
    }
    v99 = (struct s_1415d2320_78 *)local_1d8;
    v100 = v99->f0x18_32;
    v99->f0x18_32 = v100 - 1;
    if (v100 == 1) {
        sub_1413c5580(v99);
    }
    v101 = (struct s_1415d2320_79 *)local_1d0;
    v102 = v101->f0x18_32;
    v101->f0x18_32 = v102 - 1;
    if (v102 == 1) {
        sub_1413c5580(v101);
    }
    v103 = (struct s_1415d2320_80 *)local_110;
    v104 = v103->f0x18_32;
    v103->f0x18_32 = v104 - 1;
    if (v104 == 1) {
        sub_1413c5580(v103);
    }
    v105 = local_68;
    if ((uint8_t)(v105 & 0x1f) >= 10) {
        if (((uint8_t)(v105 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    v106 = (struct s_1415d2320_81 *)local_1c8;
    v107 = v106->f0x18_32;
    v106->f0x18_32 = v107 - 1;
    if (v107 == 1) {
        sub_1413c5580(v106);
    }
    return;
}
