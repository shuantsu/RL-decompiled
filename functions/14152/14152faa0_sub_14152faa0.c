/* sub_14152faa0 @ 0x14152faa0
 * 4813 bytes, 272 blocks, 1270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152fae8 sub_141517850
 *   0x14152fb21 sub_14151f780
 *   0x14152fb73 sub_1415208a0
 *   0x14152fb93 sub_1414e5180
 *   0x14152fbc6 sub_14151f780
 *   0x14152fbfd sub_14151f780
 *   0x14152fc1c (indirect)
 *   0x14152fc41 sub_14135f720
 *   0x14152fc50 (indirect)
 *   0x14152fc8c sub_14151f780
 *   0x14152fc9b (indirect)
 *   0x14152fcd5 sub_141522140
 *   0x14152fd39 sub_141522450
 *   0x14152fd50 sub_14151f780
 *   0x14152fd5f sub_1414e77a0
 *   0x14152fdb8 sub_14135f720
 *   0x14152fe30 sub_1414d6820
 *   0x14152fe41 sub_1414d8df0
 *   0x14152fe50 sub_1414e77a0
 *   0x14152fed1 sub_1414d6820
 *   0x14152fee2 sub_1414d8df0
 *   0x14152fef1 sub_1414e77a0
 *   0x14152ffc6 sub_141522450
 *   0x14152ffdd sub_14151f780
 *   0x14153006f sub_141522450
 *   0x141530086 sub_14151f780
 *   0x141530095 sub_1414e77a0
 *   0x1415300c0 sub_1414de7b0
 *   0x1415301a7 sub_141522450
 *   0x1415301be sub_14151f780
 *   0x141530202 sub_14150d260
 *   0x141530221 sub_1414d8df0
 *   0x1415302d0 sub_141522450
 *   0x1415302e7 sub_14151f780
 *   0x1415302f6 sub_1414e77a0
 *   0x141530377 sub_1413c4da0
 *   0x1415303a4 (indirect)
 *   0x1415303d0 sub_1413c5580
 *   0x1415303f9 sub_14151f780
 *   0x141530413 sub_14151f780
 *   0x14153042e (indirect)
 *   0x141530444 (indirect)
 *   0x14153045a class_14201b280::class_14201b280
 *   0x1415304af sub_14151f780
 *   0x1415304d8 sub_14151f780
 *   0x1415304f3 sub_14151f780
 *   0x14153053d sub_14150d260
 *   0x141530549 sub_141522140
 *   0x141530562 sub_141522140
 *   0x141530589 sub_14150d260
 *   0x1415305a6 sub_1414e77a0
 *   0x1415305db (indirect)
 *   0x1415305ec (indirect)
 *   0x141530609 sub_1413caf30
 *   0x141530625 sub_1414e77a0
 *   0x14153063b (indirect)
 *   0x141530654 sub_141522040
 *   0x1415306b8 sub_141522450
 *   0x1415306cf sub_14151f780
 *   0x1415306de sub_1414e77a0
 *   0x141530711 (indirect)
 *   0x141530720 class_14201e418::class_14201e418 (2)
 *   0x141530732 sub_1415206f0
 *   0x1415307d1 (indirect)
 *   0x1415307f7 sub_1414d8df0
 *   0x141530843 sub_14150d260
 *   0x141530862 sub_141522040
 *   0x141530894 sub_1414d6820
 *   0x1415308ea sub_141522450
 *   0x141530901 sub_14151f780
 *   0x141530910 sub_1414e77a0
 *   0x14153095c sub_1414d6820
 *   0x141530993 (indirect)
 *   0x1415309a1 sub_1414e77a0
 *   0x141530a27 sub_1414d6820
 *   0x141530a5e (indirect)
 *   0x141530a6c sub_1414e77a0
 *   0x141530aa0 sub_14150d260
 *   0x141530abf sub_141522040
 *   0x141530ae2 sub_141522040
 *   0x141530b46 sub_141522450
 *   0x141530b5d sub_14151f780
 *   0x141530b6c sub_1414e77a0
 *   0x141530bab sub_14150d260
 *   0x141530bd0 (indirect)
 *   0x141530be7 sub_1413caf30
 *   0x141530bfd sub_1414e77a0
 *   0x141530c61 sub_1414ff7c0
 *   0x141530c89 sub_14150d260
 *   0x141530ca9 sub_1414d8df0
 *   0x141530cbb sub_1414e77a0
 *   0x141530cff sub_14150d260
 *   0x141530d1e sub_141522040
 *   0x141530d3a sub_14151f780
 *   0x141530d56 sub_14151f780
 * structure: 147 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021148 "Invalid local register %d, stack only has %d entries"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14152faa0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152faa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4040 * */
    uint64_t f0x8_64; /* struct s_14152faa0_32 * */
    uint64_t f0x10_64; /* struct s_14152faa0_33 * */
    uint64_t f0x18_64; /* struct s_14152faa0_36 * */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_14152faa0_44 * */
    uint64_t f0x38_64; /* struct s_14152faa0_37 * */
    uint64_t f0x40_64; /* struct s_14152faa0_38 * */
    uint64_t f0x48_64; /* struct class_4002 * */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_0) == 84, "");

struct class_14201c868; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0xa0_64, f0xa8_32, f0xa8_64, f0xc8_8, f0xc8_16, f0xca_8, f0xcb_8 */

struct s_14152faa0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint64_t f0xc8_64; /* pointer */
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64; /* pointer */
            uint64_t f0xe8_64; /* struct s_14152faa0_35 * */
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint8_t _pad_0x110[8];
            uint64_t f0x118_64; /* pointer */
            uint32_t f0x120_32;
            uint8_t _pad_0x124[92];
            uint64_t f0x180_64; /* pointer */
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[392];
            uint64_t f0x188_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_32) == 400, "");

struct s_14152faa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14152faa0_34 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14152faa0_43 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_33) == 64, "");

struct s_14152faa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14152faa0_37 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64; /* struct s_14152faa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_34) == 96, "");

struct s_14152faa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152faa0_39 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_141522040_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_35) == 104, "");

struct class_14201abb8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32 */

struct s_14152faa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_36) == 28, "");

struct s_14152faa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_37) == 120, "");

struct s_14152faa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_38) == 28, "");

struct s_14152faa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152faa0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_39) == 32, "");

struct s_14152faa0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_40) == 1568, "");

struct s_14152faa0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_41) == 28, "");

struct s_14152faa0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_42) == 28, "");

struct s_14152faa0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_14152faa0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_43) == 232, "");

struct s_14152faa0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_44) == 12, "");

struct s_1414d6820_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152faa0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_45) == 28, "");

struct s_14152faa0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_46) == 28, "");

struct s_14152faa0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_47) == 28, "");

struct s_14152faa0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_48) == 28, "");

struct s_14152faa0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_49) == 28, "");

struct s_14152faa0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_50) == 28, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152faa0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_51) == 28, "");

struct s_14152faa0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_52) == 28, "");

struct s_14152faa0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14152faa0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_53) == 24, "");

struct s_14152faa0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414d43c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_54) == 56, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152faa0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_55) == 28, "");

struct s_14152faa0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_56) == 24, "");

struct s_14152faa0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_57) == 28, "");

struct class_14201b280; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1414d43c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152faa0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_58) == 28, "");

struct s_14152faa0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_59) == 28, "");

struct s_14152faa0_60 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_60) == 1, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_14152faa0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_61) == 28, "");

struct s_14152faa0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_62) == 28, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x70_64, f0x78_32, f0x94_8 */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_14152faa0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_63) == 28, "");

struct s_14152faa0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_64) == 28, "");

struct s_14152faa0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_65) == 28, "");

struct s_14152faa0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_66) == 28, "");

struct s_14152faa0_67 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14152faa0_68 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_67) == 16, "");

struct s_14152faa0_68 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64; /* struct s_14152faa0_68 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152faa0_68) == 120, "");

// 0x14152faa0 sub_14152faa0 (4813 bytes)
// likely: that there is no result (heuristic)
void sub_14152faa0(struct s_14152faa0_0 *a1)
{
    struct class_14201c868 *v1, *v9, *v23, *v79, *v195;
    struct s_14152faa0_32 *v2, *v6, *v37, *v41, *v51, *v81, *v84, *v91, *v111, *v117, *v122, *v125, *v130,
        *v134, *v140, *v147, *v148, *v152, *v160, *v170, *v172, *v185, *v196;
    bool v3, v58;
    void *v4, *v30, *v50, *v59, *v61, *v66, *v87, *v106, *v108, *v124, *v129, *v143, *v186, *v197;
    uint32_t v5, v12, v15, v22, v32, v34, v35, v45, v55, v68, v69, v70, v75, v77, v78, v80, v96, v104,
        v121, v123, v126, v128, v139, v157, v158, v165, v171, v173, v175, v183, v190, v201;
    struct s_14152faa0_34 *v7, *v17;
    uint64_t v8, v16, v24, v28, v29, v38, v42, v46, v48, v49, v52, v63, v82, v85, v86, v89, v93, v107,
        v109, v112, v113, v118, v127, v131, v132, v136, v141, v142, v149, v150, v153, v155, v162, v174,
        v176, v187, v193, v194, v198;
    struct class_14201abb8 *v10, *v11, *v166;
    struct s_14152faa0_36 *v13, *v14;
    struct s_14152faa0_37 *v18, *v19, *v90;
    struct s_14152faa0_38 *v20, *v21;
    int32_t v25, v26, v27, v47, v100, v110, v177, v178, v179, v180, v191, v192;
    struct s_14152faa0_33 *v31, *v102, *v181;
    struct s_14152faa0_43 *v33, *v103, *v167, *v182;
    struct s_1414d8df0_1 *v36;
    struct s_1414d8df0_0 *v39;
    struct s_1414d8df0_1 *v40;
    struct s_14152faa0_49 *v43;
    struct s_14152faa0_50 *v44;
    struct s_14152faa0_51 *v53;
    struct s_14152faa0_52 *v54;
    uint8_t v56, v72, v73, v97, v159;
    struct s_14152faa0_54 *v57, *v64;
    struct class_14201b280 *v60;
    struct s_14152faa0_55 *v62;
    struct s_14152faa0_56 *v65;
    struct s_14152faa0_57 *v67;
    struct class_14201b280 *v71;
    struct s_14152faa0_58 *v74;
    struct s_14152faa0_59 *v76;
    struct s_14152faa0_60 *v83;
    struct s_141522040_1 *v88;
    struct s_14152faa0_40 *v92, *v115, *v135, *v161;
    struct s_14152faa0_61 *v94;
    struct s_14152faa0_62 *v95;
    struct class_14201e418 *v98;
    struct class_14201e418 *v99;
    int64_t v101;
    struct s_1414d8df0_1 *v105;
    struct s_141522040_0 *v114;
    struct s_1414d6820_0 *v116;
    struct s_14152faa0_63 *v119;
    struct s_14152faa0_64 *v120;
    struct s_141522040_0 *v133;
    struct s_14152faa0_65 *v137;
    struct s_14152faa0_66 *v138;
    struct s_14152faa0_67 *v144;
    struct s_14152faa0_68 *v145, *v146;
    struct s_1414d8df0_0 *v151;
    struct s_141522040_1 *v154;
    struct s_141522040_0 *v156;
    struct s_14152faa0_41 *v163;
    struct s_14152faa0_42 *v164;
    struct s_14152faa0_44 *v168, *v169;
    struct s_1414d8df0_1 *v184;
    struct s_14152faa0_45 *v188;
    struct s_14152faa0_46 *v189;
    struct s_14152faa0_47 *v199;
    struct s_14152faa0_48 *v200;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct class_14201c868 *)a1->f0x0_64;
    v2 = (struct s_14152faa0_32 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (!v3) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v2->f0xf8_64 = v2->f0xf8_64 + 8;
    if (v2->f0xf8_64 >= v2->f0x108_64) {
        sub_141517850((void *)v2 + 248);
    }
    v4 = (void *)v2->f0xf8_64;
    if (v4 != NULL) {
        if (!v3) {
            v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
        }
        *(ptr_u *)v4 = v1;
    }
    if (!v3) {
        v5 = v1->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v5 - 1;
            sub_14151f780(v1);
        }
    }
    v6 = (struct s_14152faa0_32 *)a1->f0x8_64;
    v7 = *(ptr_u *)(a1->f0x10_64 + 16);
    v8 = *(uint64_u *)(v6->f0xe8_64 + 48);
    a1->f0x50_32 = v6->f0x188_32;
    v9 = (struct class_14201c868 *)a1->f0x0_64;
    *(uint64_u *)shadow_0 = v8;
    if ((uint8_t)(v9->f0xca_8 - 1) < 2) {
        v10 = (struct class_14201abb8 *)sub_1414e5180(v6);
        if (v10 != NULL) {
            v10->f0x18_32 = (v10->f0x18_32 + 1) & 0x8fffffff;
        }
        v11 = (struct class_14201abb8 *)a1->f0x48_64;
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
            }
        }
        a1->f0x48_64 = (uint64_t)v10;
        v13 = (struct s_14152faa0_36 *)a1->f0x18_64;
        if (v13 != NULL) {
            v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
        }
        v14 = (struct s_14152faa0_36 *)v10->f0x28_64;
        if (v14 != NULL) {
            v15 = v14->f0x18_32;
            if ((v15 & 0x3ffffff) != 0) {
                v14->f0x18_32 = v15 - 1;
                sub_14151f780(v14);
            }
        }
        v10->f0x28_64 = (uint64_t)v13;
    } else {
        sub_1415208a0((void *)v6 + 384, (void *)v6 + 384, v6->f0x188_64 + 1);
        v16 = v6->f0x180_64 + ((v6->f0x188_64 - 1) << 3);
        if (v16 != 0) {
            *(uint64_u *)v16 = 0;
        }
    }
    *(ptr_u *)shadow_1 = v7;
    if (v7 == NULL) {
        v17 = v7;
    } else {
        if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ - 2 > 3) {
            v18 = NULL;
        } else {
            v18 = (struct s_14152faa0_37 *)v7->f0x18_64;
        }
        if (v18 != NULL) {
            v18->f0x8_32 = v18->f0x8_32 + 1;
        }
        v19 = (struct s_14152faa0_37 *)a1->f0x38_64;
        if (v19 != NULL) {
            sub_14135f720(v19);
        }
        a1->f0x38_64 = (uint64_t)v18;
        if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ - 6 < 39) {
            v20 = (void *)v7 - 32;
        } else {
            v20 = NULL;
        }
        if (v20 != NULL) {
            v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
        }
        v21 = (struct s_14152faa0_38 *)a1->f0x40_64;
        if (v21 != NULL) {
            v22 = v21->f0x18_32;
            if ((v22 & 0x3ffffff) != 0) {
                v21->f0x18_32 = v22 - 1;
                sub_14151f780(v21);
            }
        }
        a1->f0x40_64 = (uint64_t)v20;
        if ((uint8_t)VCALL(v7, 15)(v7) /* likely */ == 0) {
            v17 = v7;
        } else {
            v17 = (struct s_14152faa0_34 *)v7->f0x58_64;
        }
    }
    v23 = (struct class_14201c868 *)a1->f0x0_64;
    if (v23->f0xca_8 == 2) {
        sub_1414de7b0(a1->f0x8_64, v23->f0xcb_8);
        v24 = a1->f0x10_64 + 56;
        v25 = *(uint64_u *)(a1->f0x0_64 + 168);
        v26 = *(int32_u *)v24 < v25 ? *(uint32_u *)v24 : (uint32_t)v25;
        if (v26 < 1) {
            v27 = 0;
        } else {
            v28 = 0;
            v27 = 0;
            v29 = v26;
            do {
                v30 = *(ptr_u *)(a1->f0x0_64 + 160);
                v31 = (struct s_14152faa0_33 *)a1->f0x10_64;
                v32 = *(uint32_u *)(v30 + v28);
                v33 = (struct s_14152faa0_43 *)v31->f0x30_64;
                v34 = v31->f0x3c_32 - v27;
                v35 = (v33->f0x30_32 << 5) - 32 + (uint32_t)((v33->f0x8_64 - v33->f0x10_64) >> 5);
                if (v32 != 0) {
                    if (v34 > v35) {
                        v36 = NULL;
                    } else {
                        v36 = (struct s_1414d8df0_1 *)(((uint64_t)(v34 & 0x1f) << 5) + *(uint64_u *)(v33->f0x28_64 + ((uint64_t)v34 >> 5 << 3)));
                    }
                    v37 = (struct s_14152faa0_32 *)a1->f0x8_64;
                    v38 = v37->f0xd0_64;
                    if (v32 < v38) {
                        v39 = (struct s_1414d8df0_0 *)(((v38 - v32 - 1) << 5) + v37->f0xc8_64);
                    } else {
                        sub_14150d260(v37, "Invalid local register %d, stack only has %d entries", v32, (uint32_t)v38) /* likely */;
                        v39 = (void *)v37 + 72;
                    }
                    sub_1414d8df0(v39, v36);
                } else {
                    if (v34 > v35) {
                        v40 = NULL;
                    } else {
                        v40 = (struct s_1414d8df0_1 *)(((uint64_t)(v34 & 0x1f) << 5) + *(uint64_u *)(v33->f0x28_64 + ((uint64_t)v34 >> 5 << 3)));
                    }
                    v41 = (struct s_14152faa0_32 *)a1->f0x8_64;
                    v42 = v41->f0x180_64 + (v41->f0x188_64 << 3) - 8;
                    v43 = *(ptr_u *)v42;
                    if (v43 != NULL) {
                        v43->f0x18_32 = (v43->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v44 = *(ptr_u *)v42;
                    if (v44 == NULL) goto continue_b109;
                    sub_141522450((void *)v44 + 32, v30 + 8 + ((int64_t)v27 << 4), v40, v41->f0xf0_8 > 6);
                    v45 = v44->f0x18_32;
                    if ((v45 & 0x3ffffff) != 0) {
                        v44->f0x18_32 = v45 - 1;
                        sub_14151f780(v44);
                    }
                }
            continue_b109:
                v27 = v27 + 1;
                v28 = v28 + 16;
                v29 = v29 - 1;
            } while (v29 != 0);
        }
        v46 = v27;
        v47 = *(uint32_u *)(a1->f0x0_64 + 168);
        if (v27 < v47) {
            v48 = v46 << 4;
            v49 = v47 - v46;
            do {
                v50 = *(ptr_u *)(a1->f0x0_64 + 160);
                if (*(uint32_u *)(v50 + v48) != 0) goto continue_b120;
                v51 = (struct s_14152faa0_32 *)a1->f0x8_64;
                local_60 = 0;
                v52 = v51->f0x180_64 + (v51->f0x188_64 << 3) - 8;
                v53 = *(ptr_u *)v52;
                if (v53 != NULL) {
                    v53->f0x18_32 = (v53->f0x18_32 + 1) & 0x8fffffff;
                }
                v54 = *(ptr_u *)v52;
                if (v54 != NULL) {
                    sub_141522450((void *)v54 + 32, v50 + 8 + ((int64_t)v27 << 4), &local_60, v51->f0xf0_8 > 6);
                    v55 = v54->f0x18_32;
                    if ((v55 & 0x3ffffff) != 0) {
                        v54->f0x18_32 = v55 - 1;
                        sub_14151f780(v54);
                    }
                }
                if (local_60 >= 5) {
                    sub_1414e77a0(&local_60);
                }
            continue_b120:
                v48 = v48 + 16;
                v27 = v27 + 1;
                v49 = v49 - 1;
            } while (v49 != 0);
        }
        v56 = *(uint16_u *)(a1->f0x0_64 + 200);
        if ((v56 & 0x10) != 0 || (v56 & 0x20) == 0) {
            v57 = *(ptr_u *)(*(uint64_u *)shadow_1 + 16);
            v58 = v57 == NULL;
            if (v58) {
                v59 = *(ptr_u *)shadow_0;
                v60 = NULL;
            } else {
                v57->f0x18_32 = (v57->f0x18_32 + 1) & 0x8fffffff;
                if (v58) {
                    v59 = *(ptr_u *)shadow_0;
                    v60 = NULL;
                } else {
                    v61 = (void *)a1->f0x20_64;
                    if (v61 != NULL) {
                        v62 = (struct s_14152faa0_55 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 232) + 40) + 24) + 1560), v61);
                        *(ptr_u *)shadow_1 = v62;
                        v62->f0x18_32 = v62->f0x18_32 + 1;
                        v63 = a1->f0x8_64;
                        if ((uint64_t)v57 == 0xffffffffffffffe0) {
                            v64 = NULL;
                        } else {
                            v65 = (void *)v57 + 32;
                            for (;;) {
                                if ((uint8_t)VCALL(v65, 9)(v65, v63 + 232, shadow_1, 0) /* likely */ != 0) break;
                                v66 = (void *)v65->f0x10_64;
                                v65 = (struct s_14152faa0_56 *)(v66 == NULL ? 0 : (uint64_t)v66 + 32);
                                if (v65 == NULL) {
                                    v64 = NULL;
                                    goto L_b130;
                                }
                            }
                            v64 = (struct s_14152faa0_54 *)(v65 == NULL ? 0 : (uint64_t)v65 - 32);
                            if (v64 != NULL) {
                                v64->f0x18_32 = (v64->f0x18_32 + 1) & 0x8fffffff;
                            }
                        }
                    L_b130:
                        v67 = *(ptr_u *)shadow_1;
                        v68 = v67->f0x18_32;
                        v67->f0x18_32 = v68 - 1;
                        if (v68 == 1) {
                            sub_1413c5580(v67);
                        }
                        if (v64 != NULL) {
                            v64->f0x18_32 = (v64->f0x18_32 + 1) & 0x8fffffff;
                            v69 = v57->f0x18_32;
                            if ((v69 & 0x3ffffff) != 0) {
                                v57->f0x18_32 = v69 - 1;
                                sub_14151f780(v57);
                            }
                            v70 = v64->f0x18_32;
                            if ((v70 & 0x3ffffff) == 0) {
                                v57 = v64;
                            } else {
                                v64->f0x18_32 = v70 - 1;
                                sub_14151f780(v64);
                                v57 = v64;
                            }
                        }
                    }
                    VCALL(&v57->f0x20_64, 14)((void *)v57 + 32, &local_78, a1->f0x8_64 + 232) /* likely */;
                    v59 = *(ptr_u *)shadow_0;
                    v71 = (struct class_14201b280 *)VCALL(v59, 10)(v59, 152, 0) /* likely */;
                    if (v71 == NULL) {
                        v60 = NULL;
                    } else {
                        v60 = (struct class_14201b280 *)class_14201b280__ctor(v71, v57->f0x30_64, v17, &local_78);
                    }
                    v72 = local_68;
                    if ((v72 & 2) != 0) {
                        v73 = v72;
                    } else {
                        v74 = (struct s_14152faa0_58 *)local_78;
                        if (v74 == NULL) {
                            v73 = v72;
                        } else {
                            v75 = v74->f0x18_32;
                            if ((v75 & 0x3ffffff) == 0) {
                                v73 = v72;
                            } else {
                                v74->f0x18_32 = v75 - 1;
                                sub_14151f780(v74);
                                v73 = local_68;
                            }
                        }
                    }
                    local_78 = 0;
                    if ((v73 & 1) == 0) {
                        v76 = (struct s_14152faa0_59 *)local_70;
                        if (v76 != NULL) {
                            v77 = v76->f0x18_32;
                            if ((v77 & 0x3ffffff) != 0) {
                                v76->f0x18_32 = v77 - 1;
                                sub_14151f780(v76);
                            }
                        }
                    }
                    local_70 = 0;
                    v78 = v57->f0x18_32;
                    if ((v78 & 0x3ffffff) != 0) {
                        v57->f0x18_32 = v78 - 1;
                        sub_14151f780(v57);
                    }
                }
            }
        } else {
            v59 = *(ptr_u *)shadow_0;
            v60 = NULL;
        }
        v79 = (struct class_14201c868 *)a1->f0x0_64;
        *(uint32_u *)shadow_0 = 1;
        if ((v79->f0xc8_8 & 1) == 0) {
            v80 = 1;
        } else {
            if (v17 == NULL) {
                v81 = (struct s_14152faa0_32 *)a1->f0x8_64;
                v82 = v81->f0xd0_64;
                if (v82 > 1) {
                    v83 = (struct s_14152faa0_60 *)(((v82 - 2) << 5) + v81->f0xc8_64);
                } else {
                    sub_14150d260(v81, "Invalid local register %d, stack only has %d entries", 1, (uint32_t)v82) /* likely */;
                    v83 = (void *)v81 + 72;
                }
                sub_1414e77a0(v83);
                v83->f0x0_8 = 0;
            } else {
                v84 = (struct s_14152faa0_32 *)a1->f0x8_64;
                v85 = v84->f0xd0_64;
                if (v85 > 1) {
                    sub_141522140(((v85 - 2) << 5) + v84->f0xc8_64, v17);
                } else {
                    sub_14150d260(v84, "Invalid local register %d, stack only has %d entries", 1, (uint32_t)v85) /* likely */;
                    sub_141522140((void *)v84 + 72, v17);
                }
            }
            *(uint32_u *)shadow_0 = 2;
            v80 = 2;
        }
        if ((*(uint8_t *)(a1->f0x0_64 + 200) & 2) == 0) {
            local_60 = 0;
            if (v17 != NULL) {
                v86 = VCALL(v17, 2)(v17) /* likely */;
                v87 = (void *)v17->f0x0_64;
                if ((uint32_t)v86 - 2 > 3) {
                    if ((uint32_t)VTCALL(v87, 2)(v17) /* likely */ - 6 > 38) {
                        v88 = NULL;
                    } else {
                        v88 = (void *)v17 - 32;
                    }
                    sub_141522040(&local_60, v88);
                } else {
                    if ((uint32_t)VTCALL(v87, 2)(v17) /* likely */ - 2 > 3) {
                        v89 = 0;
                    } else {
                        v90 = (struct s_14152faa0_37 *)v17->f0x18_64;
                        if (v90 == NULL) {
                            v89 = 0;
                        } else {
                            v89 = v90->f0x70_64;
                            if (v89 == 0) {
                                v89 = sub_1413caf30(v90);
                            }
                        }
                    }
                    if (local_60 != 7 || local_58 != v89) {
                        sub_1414e77a0(&local_60);
                        local_60 = 7;
                        local_58 = v89;
                        if (v89 != 0) {
                            *(uint32_u *)v89 = *(uint32_u *)v89 + 1;
                        }
                    }
                }
            }
            v91 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v92 = *(ptr_u *)(*(uint64_u *)(v91->f0xe8_64 + 40) + 24);
            v93 = v91->f0x180_64 + (v91->f0x188_64 << 3) - 8;
            v94 = *(ptr_u *)v93;
            if (v94 != NULL) {
                v94->f0x18_32 = (v94->f0x18_32 + 1) & 0x8fffffff;
            }
            v95 = *(ptr_u *)v93;
            if (v95 != NULL) {
                sub_141522450((void *)v95 + 32, (void *)v92 + 800, &local_60, v91->f0xf0_8 > 6);
                v96 = v95->f0x18_32;
                if ((v96 & 0x3ffffff) != 0) {
                    v95->f0x18_32 = v96 - 1;
                    sub_14151f780(v95);
                }
            }
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
        }
        v97 = *(uint16_u *)(a1->f0x0_64 + 200);
        if ((v97 & 4) != 0 || (v97 & 8) == 0) {
            v98 = (struct class_14201e418 *)VCALL(v59, 10)(v59, 152, 0) /* likely */;
            if (v98 == NULL) {
                v99 = NULL;
            } else {
                v99 = (struct class_14201e418 *)class_14201e418__ctor_2(v98, a1->f0x8_64);
            }
            sub_1415206f0(v99, *(uint32_u *)(a1->f0x10_64 + 56));
            if (*(int32_u *)(a1->f0x10_64 + 56) >= 1) {
                v100 = 0;
                v101 = 0;
                do {
                    v102 = (struct s_14152faa0_33 *)a1->f0x10_64;
                    v103 = (struct s_14152faa0_43 *)v102->f0x30_64;
                    v104 = v102->f0x3c_32 - v100;
                    if (v104 > (v103->f0x30_32 << 5) - 32 + (uint32_t)((v103->f0x8_64 - v103->f0x10_64) >> 5)) {
                        v105 = NULL;
                    } else {
                        v105 = (struct s_1414d8df0_1 *)(((uint64_t)(v104 & 0x1f) << 5) + *(uint64_u *)(v103->f0x28_64 + ((uint64_t)v104 >> 5 << 3)));
                    }
                    if (v101 < 0 || v100 >= (int32_t)v99->f0x78_32) goto continue_b203;
                    v106 = (void *)v99->f0x70_64;
                    v99->f0x94_8 = 0;
                    v107 = v101 << 3;
                    if (*(uint64_u *)(v106 + v107) == 0) {
                        v108 = *(ptr_u *)&g_14251f348;
                        *(uint32_u *)shadow_1 = 323;
                        v109 = VCALL(v108, 14)(v108, v99, 32, shadow_1) /* likely */;
                        if (v109 != 0) {
                            *(uint8_t *)v109 = 0;
                        }
                        *(uint64_u *)(v99->f0x70_64 + v107) = v109;
                    }
                    sub_1414d8df0(*(uint64_u *)(v99->f0x70_64 + v107), v105);
                continue_b203:
                    v110 = v100 + 1;
                    v100 = v110;
                    v101 = v101 + 1;
                } while (v100 < *(int32_u *)(a1->f0x10_64 + 56));
                v80 = *(uint32_u *)shadow_0;
            }
        } else {
            v99 = NULL;
        }
        if ((*(uint8_t *)(a1->f0x0_64 + 200) & 4) != 0) {
            v111 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v112 = v80;
            v113 = v111->f0xd0_64;
            if (v112 < v113) {
                v114 = (struct s_141522040_0 *)(((v113 - v112 - 1) << 5) + v111->f0xc8_64);
            } else {
                sub_14150d260(v111, "Invalid local register %d, stack only has %d entries", v112, (uint32_t)v113) /* likely */;
                v114 = (void *)v111 + 72;
            }
            sub_141522040(v114, v99);
            v80 = v80 + 1;
        }
        if ((*(uint8_t *)(a1->f0x0_64 + 200) & 8) == 0) {
            v115 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 232) + 40) + 24);
            v116 = (struct s_1414d6820_0 *)sub_1414d6820(&local_60, v99);
            v117 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v118 = v117->f0x180_64 + (v117->f0x188_64 << 3) - 8;
            v119 = *(ptr_u *)v118;
            if (v119 != NULL) {
                v119->f0x18_32 = (v119->f0x18_32 + 1) & 0x8fffffff;
            }
            v120 = *(ptr_u *)v118;
            if (v120 != NULL) {
                sub_141522450((void *)v120 + 32, (void *)v115 + 856, v116, v117->f0xf0_8 > 6);
                v121 = v120->f0x18_32;
                if ((v121 & 0x3ffffff) != 0) {
                    v120->f0x18_32 = v121 - 1;
                    sub_14151f780(v120);
                }
            }
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
            v122 = (struct s_14152faa0_32 *)a1->f0x8_64;
            *(uint8_t *)shadow_0 = 7;
            v123 = (v122->f0x120_32 << 5) - 32 + (uint32_t)((v122->f0xf8_64 - v122->f0x100_64) >> 3);
            sub_1414d6820(&local_60, *(uint64_u *)(*(uint64_u *)(v122->f0x118_64 + ((uint64_t)v123 >> 5 << 3)) + ((uint64_t)(v123 & 0x1f) << 3)));
            v124 = (void *)(a1->f0x8_64 + 232);
            VCALL(&v99->f0x20_64, 10)((void *)v99 + 32, v124, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v124 + 40) + 24) + 864, &local_60, shadow_0) /* likely */;
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
            v125 = (struct s_14152faa0_32 *)a1->f0x8_64;
            *(uint8_t *)shadow_0 = 7;
            if ((v125->f0x120_32 << 5) - 32 + (uint32_t)((v125->f0xf8_64 - v125->f0x100_64) >> 3) != 0) {
                v126 = (v125->f0x120_32 << 5) - 32 + (uint32_t)((v125->f0xf8_64 - v125->f0x100_64) >> 3);
                if (v126 == 0) {
                    v127 = 0;
                } else {
                    v128 = v126 - 1;
                    v127 = *(uint64_u *)(v125->f0x118_64 + ((uint64_t)v128 >> 5 << 3)) + ((uint64_t)(v128 & 0x1f) << 3);
                }
                sub_1414d6820(&local_60, *(uint64_u *)v127);
            } else {
                local_60 = 1;
            }
            v129 = (void *)(a1->f0x8_64 + 232);
            VCALL(&v99->f0x20_64, 10)((void *)v99 + 32, v129, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v129 + 40) + 24) + 872, &local_60, shadow_0) /* likely */;
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
        }
        if ((*(uint8_t *)(a1->f0x0_64 + 200) & 0x10) != 0) {
            v130 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v131 = v80;
            v132 = v130->f0xd0_64;
            if (v131 < v132) {
                v133 = (struct s_141522040_0 *)(((v132 - v131 - 1) << 5) + v130->f0xc8_64);
            } else {
                sub_14150d260(v130, "Invalid local register %d, stack only has %d entries", v131, (uint32_t)v132) /* likely */;
                v133 = (void *)v130 + 72;
            }
            sub_141522040(v133, v60);
            v80 = v80 + 1;
        }
        if ((*(uint8_t *)(a1->f0x0_64 + 200) & 0x20) == 0) {
            local_60 = 0;
            sub_141522040(&local_60, v60);
            v134 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v135 = *(ptr_u *)(*(uint64_u *)(v134->f0xe8_64 + 40) + 24);
            v136 = v134->f0x180_64 + (v134->f0x188_64 << 3) - 8;
            v137 = *(ptr_u *)v136;
            if (v137 != NULL) {
                v137->f0x18_32 = (v137->f0x18_32 + 1) & 0x8fffffff;
            }
            v138 = *(ptr_u *)v136;
            if (v138 != NULL) {
                sub_141522450((void *)v138 + 32, (void *)v135 + 808, &local_60, v134->f0xf0_8 > 6);
                v139 = v138->f0x18_32;
                if ((v139 & 0x3ffffff) != 0) {
                    v138->f0x18_32 = v139 - 1;
                    sub_14151f780(v138);
                }
            }
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
        }
        if ((*(uint8_t *)(a1->f0x0_64 + 200) & 0x40) != 0) {
            v140 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v141 = v80;
            v142 = v140->f0xd0_64;
            v143 = (void *)v140->f0xe0_64;
            if (v141 < v142) {
                v144 = (struct s_14152faa0_67 *)(((v142 - v141 - 1) << 5) + v140->f0xc8_64);
            } else {
                sub_14150d260(v140, "Invalid local register %d, stack only has %d entries", v141, (uint32_t)v142) /* likely */;
                v144 = (void *)v140 + 72;
            }
            v145 = (struct s_14152faa0_68 *)VCALL(v143, 69)(v143, 0) /* likely */;
            if (v145 == NULL) {
                v146 = v145;
            } else {
                v146 = (struct s_14152faa0_68 *)v145->f0x70_64;
                if (v146 == NULL) {
                    v146 = (struct s_14152faa0_68 *)sub_1413caf30(v145);
                }
            }
            if (v144->f0x0_8 != 7 || v144->f0x8_64 != (uint64_t)v146) {
                sub_1414e77a0(v144);
                v144->f0x0_8 = 7;
                v144->f0x8_64 = (uint64_t)v146;
                if (v146 != NULL) {
                    v146->f0x0_32 = v146->f0x0_32 + 1;
                }
            }
            v80 = v80 + 1;
        }
        if (*(int8_t *)(a1->f0x0_64 + 200) <= -1) {
            v147 = (struct s_14152faa0_32 *)a1->f0x8_64;
            local_60 = 0;
            sub_1414ff7c0(v147, *(uint64_u *)(*(uint64_u *)(v147->f0xe8_64 + 40) + 24) + 832, &local_60, 0, 0, 0, 0);
            v148 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v149 = v80;
            v150 = v148->f0xd0_64;
            if (v149 < v150) {
                v151 = (struct s_1414d8df0_0 *)(((v150 - v149 - 1) << 5) + v148->f0xc8_64);
            } else {
                sub_14150d260(v148, "Invalid local register %d, stack only has %d entries", v149, (uint32_t)v150) /* likely */;
                v151 = (void *)v148 + 72;
            }
            sub_1414d8df0(v151, &local_60);
            v80 = v80 + 1;
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
        }
        if ((*(uint16_u *)(a1->f0x0_64 + 200) & 0x100) != 0) {
            v152 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v153 = v152->f0xd0_64;
            v154 = *(ptr_u *)(v152->f0xe8_64 + 96);
            v155 = v80;
            if (v155 < v153) {
                v156 = (struct s_141522040_0 *)(((v153 - v155 - 1) << 5) + v152->f0xc8_64);
            } else {
                sub_14150d260(v152, "Invalid local register %d, stack only has %d entries", v155, (uint32_t)v153) /* likely */;
                v156 = (void *)v152 + 72;
            }
            sub_141522040(v156, v154);
        }
        if (v99 != NULL) {
            v157 = v99->f0x18_32;
            if ((v157 & 0x3ffffff) != 0) {
                v99->f0x18_32 = v157 - 1;
                sub_14151f780(v99);
            }
        }
        if (v60 != NULL) {
            v158 = v60->f0x18_32;
            if ((v158 & 0x3ffffff) != 0) {
                v60->f0x18_32 = v158 - 1;
                sub_14151f780(v60);
            }
        }
    } else {
        v159 = *(uint8_t *)(a1->f0x8_64 + 240);
        if (v17 != NULL) {
            local_60 = 0;
            sub_141522140(&local_60, v17);
            v160 = (struct s_14152faa0_32 *)a1->f0x8_64;
            v161 = *(ptr_u *)(*(uint64_u *)(v160->f0xe8_64 + 40) + 24);
            v162 = v160->f0x180_64 + (v160->f0x188_64 << 3) - 8;
            v163 = *(ptr_u *)v162;
            if (v163 != NULL) {
                v163->f0x18_32 = (v163->f0x18_32 + 1) & 0x8fffffff;
            }
            v164 = *(ptr_u *)v162;
            if (v164 != NULL) {
                sub_141522450((void *)v164 + 32, (void *)v161 + 800, &local_60, v160->f0xf0_8 > 6);
                v165 = v164->f0x18_32;
                if ((v165 & 0x3ffffff) != 0) {
                    v164->f0x18_32 = v165 - 1;
                    sub_14151f780(v164);
                }
            }
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
        }
        if (v159 >= 6) {
            v166 = (struct class_14201abb8 *)a1->f0x48_64;
            if (v166 != NULL) {
                v166->f0x30_64 = (uint64_t)v7;
            }
        }
        if (a1->f0x48_64 != 0) {
            v167 = *(ptr_u *)(a1->f0x10_64 + 48);
            if (v167 != NULL) {
                if (v159 >= 5) {
                    if (a1->f0x8_64 != (uint64_t)v167) {
                        v168 = (struct s_14152faa0_44 *)v167->f0xe0_64;
                        if (v168 != NULL) {
                            v168->f0x8_32 = v168->f0x8_32 + 1;
                        }
                        v169 = (struct s_14152faa0_44 *)a1->f0x30_64;
                        if (v169 != NULL) {
                            sub_14135f720(v169);
                        }
                        a1->f0x30_64 = (uint64_t)v168;
                    }
                    *(uint64_u *)(a1->f0x48_64 + 56) = *(uint64_u *)(a1->f0x10_64 + 48);
                    *(uint32_u *)(a1->f0x48_64 + 64) = *(uint32_u *)(a1->f0x10_64 + 56);
                    *(uint32_u *)(a1->f0x48_64 + 68) = *(uint32_u *)(a1->f0x10_64 + 60);
                    v170 = (struct s_14152faa0_32 *)a1->f0x8_64;
                    v171 = (v170->f0x120_32 << 5) - 32 + (uint32_t)((v170->f0xf8_64 - v170->f0x100_64) >> 3);
                    sub_1414d6820(&local_60, *(uint64_u *)(*(uint64_u *)(v170->f0x118_64 + ((uint64_t)v171 >> 5 << 3)) + ((uint64_t)(v171 & 0x1f) << 3)));
                    sub_1414d8df0(a1->f0x48_64 + 72, &local_60);
                    if (local_60 >= 5) {
                        sub_1414e77a0(&local_60);
                    }
                    v172 = (struct s_14152faa0_32 *)a1->f0x8_64;
                    if ((v172->f0x120_32 << 5) - 32 + (uint32_t)((v172->f0xf8_64 - v172->f0x100_64) >> 3) != 0) {
                        v173 = (v172->f0x120_32 << 5) - 32 + (uint32_t)((v172->f0xf8_64 - v172->f0x100_64) >> 3);
                        if (v173 == 0) {
                            v174 = 0;
                        } else {
                            v175 = v173 - 1;
                            v174 = *(uint64_u *)(v172->f0x118_64 + ((uint64_t)v175 >> 5 << 3)) + ((uint64_t)(v175 & 0x1f) << 3);
                        }
                        sub_1414d6820(&local_60, *(uint64_u *)v174);
                    } else {
                        local_60 = 1;
                    }
                    sub_1414d8df0(a1->f0x48_64 + 104, &local_60);
                    if (local_60 >= 5) {
                        sub_1414e77a0(&local_60);
                    }
                }
            }
        }
        v176 = a1->f0x10_64 + 56;
        v177 = *(uint64_u *)(a1->f0x0_64 + 168);
        v178 = *(int32_u *)v176 < v177 ? *(uint32_u *)v176 : (uint32_t)v177;
        if (v178 < 1) {
            v179 = 0;
        } else {
            v180 = 0;
            do {
                v181 = (struct s_14152faa0_33 *)a1->f0x10_64;
                v182 = (struct s_14152faa0_43 *)v181->f0x30_64;
                v183 = v181->f0x3c_32 - v180;
                if (v183 > (v182->f0x30_32 << 5) - 32 + (uint32_t)((v182->f0x8_64 - v182->f0x10_64) >> 5)) {
                    v184 = NULL;
                } else {
                    v184 = (struct s_1414d8df0_1 *)(((uint64_t)(v183 & 0x1f) << 5) + *(uint64_u *)(v182->f0x28_64 + ((uint64_t)v183 >> 5 << 3)));
                }
                v185 = (struct s_14152faa0_32 *)a1->f0x8_64;
                v186 = (void *)(((int64_t)v180 << 4) + (*(uint64_u *)(a1->f0x0_64 + 160) + 8));
                v187 = v185->f0x180_64 + (v185->f0x188_64 << 3) - 8;
                v188 = *(ptr_u *)v187;
                if (v188 != NULL) {
                    v188->f0x18_32 = (v188->f0x18_32 + 1) & 0x8fffffff;
                }
                v189 = *(ptr_u *)v187;
                if (v189 == NULL) goto continue_b81;
                sub_141522450((void *)v189 + 32, v186, v184, v185->f0xf0_8 > 6);
                v190 = v189->f0x18_32;
                if ((v190 & 0x3ffffff) != 0) {
                    v189->f0x18_32 = v190 - 1;
                    sub_14151f780(v189);
                }
            continue_b81:
                v191 = v180 + 1;
                v180 = v191;
            } while (v180 < v178);
            v179 = v191;
        }
        v192 = *(uint32_u *)(a1->f0x0_64 + 168);
        if (v179 >= v192) {
            return;
        }
        v193 = (int64_t)v179 << 4;
        v194 = (uint32_t)(v192 - v179);
        do {
            v195 = (struct class_14201c868 *)a1->f0x0_64;
            v196 = (struct s_14152faa0_32 *)a1->f0x8_64;
            local_60 = 0;
            v197 = (void *)(v195->f0xa0_64 + 8 + v193);
            v198 = v196->f0x180_64 + (v196->f0x188_64 << 3) - 8;
            v199 = *(ptr_u *)v198;
            if (v199 != NULL) {
                v199->f0x18_32 = (v199->f0x18_32 + 1) & 0x8fffffff;
            }
            v200 = *(ptr_u *)v198;
            if (v200 != NULL) {
                sub_141522450((void *)v200 + 32, v197, &local_60, v196->f0xf0_8 > 6);
                v201 = v200->f0x18_32;
                if ((v201 & 0x3ffffff) != 0) {
                    v200->f0x18_32 = v201 - 1;
                    sub_14151f780(v200);
                }
            }
            if (local_60 >= 5) {
                sub_1414e77a0(&local_60);
            }
            v193 = v193 + 16;
            v194 = v194 - 1;
        } while (v194 != 0);
    }
    return;
}
