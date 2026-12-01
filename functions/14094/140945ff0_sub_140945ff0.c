/* sub_140945ff0 @ 0x140945ff0
 * 5431 bytes, 202 blocks, 1152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094604f QueryPerformanceCounter (import)
 *   0x14094614a sub_1402d7bd0
 *   0x140946170 sub_140324c10
 *   0x14094620d sqrt (import)
 *   0x140946314 sub_1402d86e0
 *   0x1409463ad sub_1402d86e0
 *   0x1409463c0 sub_1403a6690
 *   0x1409463e4 sub_14032b190
 *   0x1409464dc sub_1402d86e0
 *   0x1409464eb sub_1403a6690
 *   0x1409465b2 (indirect)
 *   0x1409465c6 (indirect)
 *   0x14094691c sub_1403886e0
 *   0x140946941 (indirect)
 *   0x140946955 (indirect)
 *   0x14094697a sub_140730ec0
 *   0x1409469b6 sub_140324c10
 *   0x140946a55 (indirect)
 *   0x140946a7a QueryPerformanceCounter (import)
 *   0x140946aea sub_140734ed0
 *   0x140946afe QueryPerformanceCounter (import)
 *   0x140946b6a sub_1409b7ce0
 *   0x140946b8f QueryPerformanceCounter (import)
 *   0x140946bf1 sub_1409b7610
 *   0x140946c06 QueryPerformanceCounter (import)
 *   0x140946c5c (indirect)
 *   0x140946c76 sub_140735140
 *   0x140946c9b QueryPerformanceCounter (import)
 *   0x140946d07 sub_14073a400
 *   0x140946d36 QueryPerformanceCounter (import)
 *   0x140946d89 sub_14094ac30
 *   0x140946dae QueryPerformanceCounter (import)
 *   0x140946e04 sub_140731100
 *   0x140946e30 sub_1403a6150
 *   0x140946e60 sub_14087dfa0
 *   0x140946e6c sub_1408858d0
 *   0x140946e85 sub_1403ada40
 *   0x140946ebf sub_1403b9410
 *   0x140946f06 sub_1402d7bd0
 *   0x140946f2f sub_140324c10
 *   0x140946f4c sub_140731100
 *   0x140946f7f GetOutermost
 *   0x140946fa4 sub_1403a6150
 *   0x140946fe8 sub_1405cd270
 *   0x1409470ba sub_1402d7bd0
 *   0x1409470e2 sub_140324c10
 *   0x14094713a sub_1402d7bd0
 *   0x140947162 sub_140324c10
 *   0x14094718d (indirect)
 *   0x1409471de void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409471f8 QueryPerformanceCounter (import)
 *   0x14094724a sub_14073d5a0
 *   0x14094726a QueryPerformanceCounter (import)
 *   0x1409472fa sub_140731100
 *   0x140947308 sub_140731100
 *   0x140947419 GetOutermost
 *   0x14094743e sub_1403a6150
 *   0x140947469 sub_1403a9c70
 *   0x14094747b (indirect)
 *   0x1409474c7 sub_140534c60
 *   0x1409474d9 (indirect)
 * structure: 116 ifs, 0 switches, 19 loops, 16 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce9418 u"Main_Sequence"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1738 g_1423c1738 write 4
 *   0x1423c1880 g_1423c1880 read|addr|arg|indexed 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc5d8 g_1424fc5d8 read 8
 *   0x1424febf8 g_1424febf8 write 4
 *   (2 more)
 * interface:
 *   signature: void sub_140945ff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140945ff0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64; /* struct s_140945ff0_32 * */
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[4];
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[4];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[4];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[4];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[4];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[72];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_1) == 204, "");

struct s_140945ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_140945ff0_33 * */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* struct s_140945ff0_32 * */
    uint8_t _pad_0xa8[732];
    uint32_t f0x384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_0) == 904, "");

struct s_140945ff0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[132];
            uint64_t f0xf0_64; /* pointer */
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[44];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[716];
            uint64_t f0x3f8_64; /* struct s_140534c60_0 * */
            uint8_t _pad_0x400[192];
            uint32_t f0x4c0_32;
            uint8_t _pad_0x4c4[4];
            uint32_t f0x4c8_32;
            uint32_t f0x4cc_32;
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[4];
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint32_t f0x4e8_32;
            uint8_t _pad_0x4ec[4];
            uint32_t f0x4f0_32;
            uint32_t f0x4f4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1224];
            uint64_t f0x4c8_64;
            uint8_t _pad1_0x4d0[8];
            uint64_t f0x4d8_64;
            uint64_t f0x4e0_64;
            uint8_t _pad1_0x4e8[8];
            uint64_t f0x4f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_32) == 1272, "");

struct s_140945ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[136];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_33) == 256, "");

struct s_140945ff0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_34) == 28, "");

struct s_140945ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_35) == 28, "");

struct s_140730ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_140945ff0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[136];
            uint64_t f0x130_64; /* struct s_140730ec0_0 * */
            uint8_t _pad_0x138[104];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[144];
            uint64_t f0x238_64;
            uint32_t f0x240_32;
            uint32_t f0x244_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_36) == 584, "");

struct s_140945ff0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_37) == 12, "");

struct s_140945ff0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_38) == 1004, "");

struct s_140945ff0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[16];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_39) == 376, "");

struct s_140945ff0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_40) == 8, "");

struct s_140945ff0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct class_140 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_41) == 160, "");

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140945ff0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140945ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_42) == 160, "");

struct s_140945ff0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_43) == 60, "");

struct s_140945ff0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_44) == 8, "");

struct s_140945ff0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_45) == 1164, "");

struct s_140945ff0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140945ff0_47 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140945ff0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_46) == 112, "");

struct s_140945ff0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140945ff0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_47) == 136, "");

struct s_140945ff0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_140945ff0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_48) == 112, "");

struct s_140945ff0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140945ff0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_49) == 1912, "");

struct s_140945ff0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_50) == 168, "");

struct s_140945ff0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_51) == 104, "");

struct s_140945ff0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_52) == 1164, "");

struct s_140945ff0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_53) == 104, "");

struct s_140945ff0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_54) == 1900, "");

struct s_140945ff0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_55) == 128, "");

struct s_140945ff0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140945ff0_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_56) == 128, "");

struct s_140945ff0_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_57) == 8, "");

struct s_140945ff0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_58) == 60, "");

struct s_140945ff0_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_59) == 8, "");

struct s_140534c60_0; /* likely: accessed elsewhere (types.h) */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140945ff0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945ff0_60) == 208, "");

// 0x140945ff0 sub_140945ff0 (5431 bytes)
// likely: that there is no result (heuristic)
void sub_140945ff0(struct s_140945ff0_0 *a1, struct s_140945ff0_1 *a2)
{
    struct s_140945ff0_32 *v1, *v2;
    double v3, v5, v6, v24;
    uint32_t v4, v8, v20, v32, v33, v86, v89, v90, v111, v112, v115, v116, v118, v119, v131, v133, v144,
        v168, v174;
    uint64_t v7, v15, v16, v35, v38, v40, v50, v53, v55, v61, v71, v72, v73, v108, v110, v113, v117, v122,
        v124, v125, v127, v128, v134, v136, v142, v143, v148, v157, v158, v164, v165, v169, v175, v179,
        v181;
    int32_t v9, v11, v12, v13, v14, v34, v37, v39, v49, v52, v54, v64, v109, v126, v141, v145, v146, v147,
        v150, v151, v153, v154, v155, v156, v159, v161, v162, v163, v166, v172, v173, v182;
    void *v10, *v25, *v28, *v30, *v36, *v42, *v44, *v48, *v51, *v56, *v58, *v114, *v139, *v152, *v160,
        *v180;
    float v17, v18, v19, v21, v22, v26, v41, v43, v45, v46, v47, v57, v59, v62, v63, v66, v67, v68, v69,
        v70, v74, v75, v76, v77, v78, v79, v80, v81, v106, v107;
    uint128_t v23, v82, v83, v84, v85, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104;
    bool v27, v171;
    int64_t v29, v31;
    struct s_140730ec0_0 *v60;
    struct s_140945ff0_36 *v65;
    struct s_140945ff0_37 *v105;
    struct s_140945ff0_39 *v120;
    struct s_140945ff0_33 *v121;
    struct class_141b5d3a0 *v123;
    struct s_140945ff0_43 *v129;
    struct s_140945ff0_44 *v130;
    struct s_140945ff0_45 *v132;
    struct s_140945ff0_46 *v135;
    struct s_140945ff0_47 *v137;
    struct s_140945ff0_51 *v138;
    struct s_140945ff0_52 *v140;
    struct s_140945ff0_48 *v149;
    struct s_140945ff0_50 *v167;
    struct s_140945ff0_54 *v170;
    struct s_140945ff0_57 *v176;
    struct s_140945ff0_58 *v177;
    struct s_140945ff0_59 *v178;
    struct s_140534c60_0 *v183;
    struct class_141c4b790 *v184;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_140[8];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    *(ptr_u *)shadow_0 = a1;
    v1 = (struct s_140945ff0_32 *)a2->f0x68_64;
    local_160 = (uint64_t)v1;
    *(uint32_u *)&g_1423c1738 = 1;
    QueryPerformanceCounter(shadow_2) /* likely */;
    v2 = (struct s_140945ff0_32 *)a1->f0xa0_64;
    v3 = (double)*(int64_u *)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    local_168 = as_u64(v3);
    if (v2 != v1) {
        if (v2 != NULL) {
            v1->f0x4c8_32 = 1;
            *(uint32_u *)shadow_2 = 0;
            v4 = 0;
            v5 = 1000.0;
            v6 = 5.0;
            v7 = 0;
            v8 = 0;
            goto L_b73;
        }
    }
    v1->f0x4c8_32 = 1;
    *(uint32_u *)shadow_2 = 0;
    if (v1->f0x4cc_32 != 0) {
        v4 = 1;
        v8 = 0;
    } else {
        a1->f0xa0_64 = (uint64_t)v1;
        v1->f0x4c8_32 = 1;
        v9 = a1->f0x80_32;
        *(uint32_u *)shadow_2 = 0;
        if (v9 >= 1) {
            v10 = (void *)a1->f0x78_64;
            *(uint32_u *)shadow_2 = 0;
            v11 = 0;
            do {
                if (*(uint64_u *)v10 == (uint64_t)v1) goto L_b13;
                v12 = v11 + 1;
                v10 = v10 + 8;
                v11 = v12;
            } while (v11 < v9);
        }
        v13 = a1->f0x84_32;
        v14 = v9 + 1;
        a1->f0x80_32 = v14;
        if (v14 <= v13) {
            *(ptr_u *)(a1->f0x78_64 + ((int64_t)v9 << 3)) = v1;
        } else {
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
            a1->f0x84_32 = v15;
            v16 = a1->f0x78_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a1->f0x78_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                *(ptr_u *)(a1->f0x78_64 + ((int64_t)v9 << 3)) = v1;
            } else {
                *(ptr_u *)(a1->f0x78_64 + ((int64_t)v9 << 3)) = v1;
            }
        }
    L_b13:
        v17 = a2->f0x70_f32 - a2->f0xc0_f32;
        v18 = a2->f0x74_f32 - a2->f0xc4_f32;
        v19 = a2->f0x78_f32 - a2->f0xc8_f32;
        v20 = a2->f0x78_32;
        a2->f0xc0_64 = a2->f0x70_64;
        a2->f0xc8_32 = v20;
        v21 = v19 * v19;
        local_1c8 = as_u32(v17);
        *(float_u *)local_170 = v18;
        *(float_u *)local_178 = v19;
        v22 = v18 * v18 + v17 * v17 + v21;
        v23 = v_fconvert32to64x2((uint64_t)as_u32(v22));
        if (0.0 > as_f64((uint64_t)v23)) {
            v24 = as_f64((uint64_t)sqrt(v23, v21, v22) /* likely */);
        } else {
            v24 = as_f64((uint64_t)v_fsqrt64x2(v23));
        }
        v25 = (void *)v1 + 1152;
        v26 = (float)v24;
        v27 = v26 > 0.0001f;
        local_1c4 = v27;
        v28 = v25;
        v29 = 0;
        for (;;) {
            v30 = v28;
            v31 = 0;
            do {
                if (!(as_f32(as_u32(*(float_u *)(v30 + ((uint64_t)&a2->f0x80_32 - (uint64_t)v25)) - *(float_u *)v30) & 0x7fffffff) > 0.0001f)) goto continue_140946271;
                v32 = 0;
            L_b23:
                *(uint32_u *)shadow_3 = v32;
                *(uint128_u *)v25 = *(uint128_u *)&a2->f0x80_32;
                *(uint128_u *)((void *)v1 + 1168) = *(uint128_u *)&a2->f0x90_32;
                *(uint128_u *)((void *)v1 + 1184) = *(uint128_u *)&a2->f0xa0_32;
                *(uint128_u *)((void *)v1 + 1200) = *(uint128_u *)&a2->f0xb0_32;
                local_150 = *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96);
                if (!(v26 > 0.0001f)) {
                    if (v32 != 0) {
                        v33 = v27;
                    } else {
                        sub_14032b190(local_1b8, (void *)v1 + 256, 0, 0);
                        for (;;) {
                            v34 = *(uint32_u *)&local_1a8[12];
                            if (v34 < 0 || v34 >= *(int32_u *)(*(uint64_u *)local_1a8 + 24)) break;
                            v35 = ((int64_t)v34 << 5) + *(uint64_u *)*(uint64_u *)local_1b8;
                            v36 = (void *)(v35 + 16);
                            if (*(int32_u *)v36 < 1) goto continue_b41;
                            v37 = 0;
                            v38 = 0;
                            do {
                                v39 = v37 + 1;
                                v40 = v38 + *(uint64_u *)(v35 + 8);
                                v41 = *(float_u *)v40;
                                v42 = (void *)(v40 + 4);
                                v43 = *(float_u *)v42;
                                v44 = (void *)(v40 + 8);
                                v45 = *(float_u *)v44;
                                v46 = v43 * a2->f0x94_f32 + v41 * a2->f0x84_f32 + v45 * a2->f0xa4_f32 + a2->f0xb4_f32;
                                v47 = v41 * a2->f0x88_f32 + v43 * a2->f0x98_f32 + v45 * a2->f0xa8_f32 + a2->f0xb8_f32;
                                *(float_u *)v40 = v41 * a2->f0x80_f32 + v43 * a2->f0x90_f32 + v45 * a2->f0xa0_f32 + a2->f0xb0_f32;
                                *(float_u *)v42 = v46;
                                *(float_u *)v44 = v47;
                                v37 = v39;
                                v38 = v38 + 20;
                            } while (v37 < *(int32_u *)v36);
                        continue_b41:
                            *(uint32_u *)&local_1a8[8] = *(uint32_u *)&local_1a8[8] & ~*(uint32_u *)&local_1b8[12];
                            sub_1402d86e0(&local_1b8[8]);
                        }
                        sub_1403a6690(local_1b8);
                        v17 = as_f32(local_1c8);
                        v33 = local_1c4;
                        v28 = (void *)__clobbered_r8;
                        v32 = *(uint32_u *)shadow_3;
                    }
                } else {
                    v48 = (void *)v1 + 256;
                    *(uint32_u *)&local_1b8[8] = 0;
                    *(ptr_u *)local_1a8 = (void *)v1 + 272;
                    *(ptr_u *)local_1b8 = v48;
                    *(uint32_u *)&local_1b8[12] = 1;
                    *(uint32_u *)&local_1a8[8] = 0xffffffff;
                    *(uint32_u *)&local_1a8[12] = 0;
                    *(uint32_u *)local_198 = 0;
                    if (v1->f0x128_32 == 0) {
                        v49 = 0;
                    } else {
                        sub_1402d86e0(&local_1b8[8]);
                        v49 = *(uint32_u *)&local_1a8[12];
                    }
                    *(ptr_u *)&local_198[8] = v48;
                    *(ptr_u *)local_188 = v48;
                    *(uint64_u *)&local_188[8] = 0;
                    for (;;) {
                        if (v49 < 0 || v49 >= *(int32_u *)(*(uint64_u *)local_1a8 + 24)) break;
                        v50 = ((int64_t)v49 << 5) + *(uint64_u *)*(uint64_u *)local_1b8;
                        v51 = (void *)(v50 + 16);
                        if (*(int32_u *)v51 < 1) goto continue_b32;
                        v52 = 0;
                        v53 = 0;
                        do {
                            v54 = v52 + 1;
                            v55 = v53 + *(uint64_u *)(v50 + 8);
                            v56 = (void *)(v55 + 4);
                            v57 = v18 + *(float_u *)v56;
                            *(float_u *)v55 = v17 + *(float_u *)v55;
                            v58 = (void *)(v55 + 8);
                            v59 = v19 + *(float_u *)v58;
                            *(float_u *)v56 = v57;
                            *(float_u *)v58 = v59;
                            v52 = v54;
                            v53 = v53 + 20;
                        } while (v52 < *(int32_u *)v51);
                    continue_b32:
                        *(uint32_u *)&local_1a8[8] = *(uint32_u *)&local_1a8[8] & ~*(uint32_u *)&local_1b8[12];
                        sub_1402d86e0(&local_1b8[8]);
                        v49 = *(uint32_u *)&local_1a8[12];
                    }
                    sub_1403a6690(local_1b8);
                    v33 = local_1c4;
                    v28 = (void *)__clobbered_r8;
                    v32 = *(uint32_u *)shadow_3;
                }
                if ((int32_t)v1->f0x68_32 >= 1) {
                    v60 = (struct s_140730ec0_0 *)local_150;
                    v61 = 0;
                    v62 = v18;
                    v63 = v19;
                    v64 = 0;
                    do {
                        v65 = *(ptr_u *)(v61 + v1->f0x60_64);
                        if (v65 == NULL) goto continue_b57;
                        v65->f0x130_64 = (uint64_t)v60;
                        if (v33 == 0) {
                            if (v32 != 0) {
                                v65->f0x1a0_64 = sub_140730ec0(v60);
                            } else {
                                v66 = v65->f0x90_f32;
                                v67 = v65->f0x94_f32;
                                v68 = v65->f0x98_f32;
                                v69 = v67 * a2->f0x94_f32 + v66 * a2->f0x84_f32 + v68 * a2->f0xa4_f32 + a2->f0xb4_f32;
                                v70 = v67 * a2->f0x98_f32 + v66 * a2->f0x88_f32 + v68 * a2->f0xa8_f32 + a2->f0xb8_f32;
                                v65->f0x90_f32 = v67 * a2->f0x90_f32 + v66 * a2->f0x80_f32 + v68 * a2->f0xa0_f32 + a2->f0xb0_f32;
                                v65->f0x94_f32 = v69;
                                v65->f0x98_f32 = v70;
                                v71 = (int32_t)v65->f0xa4_32;
                                v72 = (int32_t)v65->f0x9c_32;
                                v73 = (int32_t)v65->f0xa0_32;
                                *(uint32_u *)&local_1b8[12] = 0;
                                *(uint32_u *)&local_1a8[12] = 0;
                                v74 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v71 >> 2) & 0x3fff) << 2));
                                v75 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v72 >> 2) & 0x3fff) << 2));
                                v76 = v75 * v74;
                                v77 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v73 >> 2) & 0x3fff) << 2));
                                v78 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v71 + 0x4000) >> 2) & 0x3fff) << 2));
                                v79 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v72 + 0x4000) >> 2) & 0x3fff) << 2));
                                v80 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v73 + 0x4000) >> 2) & 0x3fff) << 2));
                                v81 = v78 * v75;
                                v82 = *(uint128_u *)&a2->f0x80_32;
                                *(uint32_u *)&local_198[12] = 0;
                                v83 = insert128(*(uint128_u *)local_1b8, as_u32(v80 * v79), 0, 32);
                                *(uint32_u *)&local_188[12] = 0x3f800000;
                                v84 = insert128(v_shuffle32x4(v83, v83, 1, 0, 6, 7), as_u32(v79 * v77), 0, 32);
                                v85 = *(uint128_u *)&a2->f0x90_32;
                                v86 = *(uint32_u *)&g_1423e7980;
                                v87 = insert128(v_shuffle32x4(v84, v84, 2, 1, 4, 7), as_u32(v75), 0, 32);
                                v88 = *(uint128_u *)&a2->f0xa0_32;
                                v89 = *(uint32_u *)&g_1423e7984;
                                v90 = *(uint32_u *)&g_1423e7988;
                                v91 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
                                *(uint128_u *)local_1b8 = v91;
                                v92 = insert128(*(uint128_u *)local_1a8, as_u32(v76 * v80 - v78 * v77), 0, 32);
                                v93 = insert128(v_shuffle32x4(v92, v92, 1, 0, 6, 7), as_u32(v80 * v78 + v76 * v77), 0, 32);
                                v94 = insert128(v_shuffle32x4(v93, v93, 2, 1, 4, 7), as_u32(as_f32(as_u32(v74) ^ 0x80000000) * v79), 0, 32);
                                local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 4, 4), v82), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v85)), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), *(uint128_u *)&a2->f0xb0_32));
                                v95 = *(uint128_u *)&a2->f0xb0_32;
                                v96 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                                *(uint128_u *)local_1a8 = v96;
                                v97 = insert128(*(uint128_u *)local_198, as_u32(v81 * v80 + v77 * v74) ^ 0x80000000, 0, 32);
                                v98 = insert128(v_shuffle32x4(v97, v97, 1, 0, 6, 7), as_u32(v80 * v74 - v81 * v77), 0, 32);
                                local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 4, 4), v82), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v85)), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v95));
                                v99 = insert128(v_shuffle32x4(v98, v98, 2, 1, 4, 7), as_u32(v79 * v78), 0, 32);
                                v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                                *(uint128_u *)local_198 = v100;
                                v101 = insert128(*(uint128_u *)local_188, v86, 0, 32);
                                v102 = insert128(v_shuffle32x4(v101, v101, 1, 0, 6, 7), v89, 0, 32);
                                local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 4, 4), v82), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v85)), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v100, v100, 3, 3, 7, 7), v95));
                                v103 = insert128(v_shuffle32x4(v102, v102, 2, 1, 4, 7), v90, 0, 32);
                                v104 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
                                *(uint128_u *)local_188 = v104;
                                local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 4, 4), v82), v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v85)), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v88)), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v95));
                                v105 = (struct s_140945ff0_37 *)sub_1403886e0(&local_128, &local_150);
                                v65->f0x9c_64 = v105->f0x0_64;
                                v65->f0xa4_32 = v105->f0x8_32;
                                VCALL(v65, 95)(v65, 1) /* likely */;
                                VCALL(v65, 115)(v65, 0, 1) /* likely */;
                                v17 = as_f32(local_1c8);
                                v62 = *(float_u *)local_170;
                                v63 = *(float_u *)local_178;
                            }
                        } else {
                            v106 = v62 + v65->f0x94_f32;
                            v65->f0x90_f32 = v17 + v65->f0x90_f32;
                            v107 = v63 + v65->f0x98_f32;
                            v65->f0x94_f32 = v106;
                            v65->f0x98_f32 = v107;
                            VCALL(v65, 95)(v65, 1, v28, g_1423c1880) /* likely */;
                            VCALL(v65, 115)(v65, 0, 1) /* likely */;
                        }
                        if (*(uint32_u *)&g_1423c1728 != 0) {
                            v65->f0x240_32 = 0;
                            if (v65->f0x244_32 != 0) {
                                v65->f0x244_32 = 0;
                                v108 = v65->f0x238_64;
                                if (v108 != 0) {
                                    v65->f0x238_64 = sub_140324c10(v108, 0, 8) /* likely */;
                                }
                            }
                        }
                        v28 = (void *)__clobbered_r8;
                    continue_b57:
                        v109 = v64 + 1;
                        v61 = v61 + 8;
                        v33 = local_1c4;
                        v32 = *(uint32_u *)shadow_3;
                        v64 = v109;
                    } while (v64 < (int32_t)v1->f0x68_32);
                    v3 = as_f64(local_168);
                    a1 = *(ptr_u *)shadow_0;
                }
                if (local_1c4 != 0) {
                    VCALL(v1, 58)(v1, 1, 0) /* likely */;
                }
                v1->f0x4cc_32 = 1;
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v4 = 1;
                } else {
                    QueryPerformanceCounter(shadow_3) /* likely */;
                    v4 = !(((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * 1000.0 > 5.0);
                }
                v8 = *(uint32_u *)shadow_2;
                if (v4 != 0) goto break_b64;
                v5 = 1000.0;
                v6 = 5.0;
                v7 = 0;
                goto L_b73;
            continue_140946271:
                v31 = v31 + 1;
                v30 = v30 + 4;
            } while (v31 < 4);
            v29 = v29 + 1;
            v28 = v28 + 16;
            if (v29 >= 4) {
                v32 = 1;
                goto L_b23;
            }
        }
    }
break_b64:
    if (v1->f0x4d0_32 != 0) {
        v5 = 1000.0;
        v6 = 5.0;
        v7 = 0;
    } else {
        v1->f0x4c0_32 = 0;
        do {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                v110 = 0;
            } else if (*(uint32_u *)&g_1423b8e18 == 0) {
                v110 = 50;
            } else {
                v110 = 0;
            }
            sub_140734ed0(v1, v110);
            if (*(uint32_u *)&g_1423b8e00 != 0) continue;
            QueryPerformanceCounter(shadow_3) /* likely */;
            if (((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * 1000.0 > 5.0) {
                v111 = v1->f0x4c0_32;
                v1->f0x4d0_32 = v111;
                v4 = v111;
                v5 = 1000.0;
                v6 = 5.0;
                v7 = 0;
                goto L_b73;
            }
        } while (v1->f0x4c0_32 == 0);
        v112 = v1->f0x4c0_32;
        v1->f0x4d0_32 = v112;
        v4 = v112;
        v5 = 1000.0;
        v6 = 5.0;
        v7 = 0;
    }
L_b73:
    if (*(uint32_u *)&g_1423c1728 == 0) {
        *(uint32_u *)&g_1423c1738 = v7;
    } else {
        if (v4 != 0) {
            if (v1->f0x4f0_32 == 0) {
                sub_1409b7ce0(v1);
                v1->f0x4f0_32 = 1;
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v4 = 1;
                } else {
                    QueryPerformanceCounter(shadow_3) /* likely */;
                    v4 = ((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * v5 > v6 ? (uint32_t)v7 : 1;
                }
                if (v4 == 0) goto L_b87;
            }
            if (v1->f0x4f4_32 == 0) {
                do {
                    if (*(uint32_u *)&g_1423b8e00 != 0) {
                        v113 = (uint32_t)v7;
                    } else if (*(uint32_u *)&g_1423b8e18 == 0) {
                        v113 = 50;
                    } else {
                        v113 = (uint32_t)v7;
                    }
                    sub_1409b7610(v1, v113);
                    if (*(uint32_u *)&g_1423b8e00 != 0) continue;
                    QueryPerformanceCounter(shadow_3) /* likely */;
                    if (((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * v5 > v6) {
                        v4 = v1->f0x4f4_32;
                        goto L_b87;
                    }
                } while (v1->f0x4f4_32 == 0);
                v4 = v1->f0x4f4_32;
            }
        }
    L_b87:
        v114 = *(ptr_u *)&g_1423b8df0;
        VCALL(v114, 5)(v114, 52, v1) /* likely */;
        if (v4 == 0) {
            v115 = *(uint32_u *)shadow_2;
        } else {
            if (v1->f0x4d8_32 == 0) {
                sub_140735140(v1, 0);
                v1->f0x4d8_32 = 1;
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v116 = 1;
                } else {
                    QueryPerformanceCounter(shadow_3) /* likely */;
                    v116 = ((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * v5 > v6 ? (uint32_t)v7 : 1;
                }
                if (v116 == 0) {
                    v115 = *(uint32_u *)shadow_2;
                    goto L_b177;
                }
            }
            if (v1->f0x4dc_32 == 0) {
                v117 = *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1000;
                *(uint32_u *)v117 = *(uint32_u *)v117 | 0x4000;
                sub_14073a400(v1, 0);
                v1->f0x4dc_32 = 1;
                *(uint32_u *)v117 = *(uint32_u *)v117 & 0xffffbfff;
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v118 = 1;
                } else {
                    QueryPerformanceCounter(shadow_3) /* likely */;
                    v118 = ((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * v5 > v6 ? (uint32_t)v7 : 1;
                }
                if (v118 == 0) {
                    v115 = *(uint32_u *)shadow_2;
                    goto L_b177;
                }
            }
            if (v1->f0x4e0_32 == 0) {
                sub_14094ac30(a1, 0, v1);
                v1->f0x4e0_32 = 1;
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v119 = 1;
                } else {
                    QueryPerformanceCounter(shadow_3) /* likely */;
                    v119 = ((double)*(int64_u *)shadow_3 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * v5 > v6 ? (uint32_t)v7 : 1;
                }
                if (v119 == 0) {
                    v115 = *(uint32_u *)shadow_2;
                    goto L_b177;
                }
            }
            if (v1->f0x4e4_32 == 0) {
                v120 = (struct s_140945ff0_39 *)sub_140731100(a1->f0x88_64);
                if (v120 == NULL) {
                    v121 = (struct s_140945ff0_33 *)a1->f0x88_64;
                    v122 = *(uint64_u *)sub_1403a6150(&local_168, u"Main_Sequence", 1);
                    v123 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 152);
                    v124 = *(uint64_u *)&g_1424ff030;
                    *(uint64_u *)shadow_3 = v124;
                    if (v124 == 0) {
                        *(uint64_u *)&g_1424ff030 = sub_14087dfa0(u"Engine");
                        sub_1408858d0();
                        *(uint64_u *)shadow_3 = *(uint64_u *)&g_1424ff030;
                    }
                    if ((uint64_t)v123 == 0xffffffffffffffff) {
                        v123 = (struct class_141b5d3a0 *)sub_1403ada40();
                    }
                    v125 = sub_1403b9410(*(uint64_u *)shadow_3, v123, v122, 0x100000000, v7, *(uint64_u *)&g_1423b8e68, v7, v7);
                    if (v121 == NULL) {
                        v121 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 152);
                    }
                    if (v121->f0xf8_32 == 0) {
                        v126 = v121->f0xfc_32;
                        v121->f0xf8_32 = 1;
                        if (v126 <= 0) {
                            v127 = sub_1402d7bd0(1, (uint32_t)v126, 8);
                            v121->f0xfc_32 = v127;
                            v128 = v121->f0xf0_64;
                            if (v128 != 0 || (int32_t)v127 >= 1) {
                                v121->f0xf0_64 = sub_140324c10(v128, (uint32_t)(v127 << 3), 8) /* likely */;
                            }
                        }
                    }
                    *(uint64_u *)v121->f0xf0_64 = v125;
                    v120 = (struct s_140945ff0_39 *)sub_140731100(a1->f0x88_64);
                    if (v120 == NULL) goto L_b154;
                }
                if (*(uint32_u *)&g_1423c1728 != 0) {
                    *(uint64_u *)local_178 = *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96);
                    v129 = (struct s_140945ff0_43 *)GetOutermost(v1);
                    if (v129->f0x38_32 == -1) {
                        v130 = (struct s_140945ff0_44 *)sub_1403a6150(local_140, u"<uninitialized>", 1);
                    } else {
                        v130 = (void *)v129 + 72;
                    }
                    v131 = v7;
                    local_168 = v130->f0x0_64;
                    v132 = *(ptr_u *)local_178;
                    *(uint32_u *)shadow_3 = v7;
                    local_1c8 = v7;
                    if ((int32_t)v132->f0x488_32 >= 1) {
                        *(uint64_u *)local_170 = v7;
                        v133 = v131;
                        v134 = v7;
                        while (v133 == 0) {
                            v135 = *(ptr_u *)(v132->f0x480_64 + v134);
                            if (v135 == NULL) goto continue_b128;
                            v136 = sub_1405cd270();
                            if (v136 != 0) {
                                v137 = (struct s_140945ff0_47 *)v135->f0x50_64;
                                if (v137 == NULL) {
                                    v133 = *(uint32_u *)shadow_3;
                                    goto continue_b128;
                                }
                                while ((uint64_t)v137 != v136) {
                                    v137 = (struct s_140945ff0_47 *)v137->f0x80_64;
                                    if (v137 == NULL) {
                                        v133 = *(uint32_u *)shadow_3;
                                        goto continue_b128;
                                    }
                                }
                            }
                            v138 = (struct s_140945ff0_51 *)v135->f0x68_64;
                            *(uint32_u *)shadow_2 = v8;
                            if (v138 == NULL) {
                                v133 = *(uint32_u *)shadow_3;
                            } else {
                                *(uint32_u *)shadow_2 = v8;
                                if ((void *)v138 == v1) {
                                    v133 = *(uint32_u *)shadow_3;
                                } else {
                                    v139 = (void *)v138->f0x60_64;
                                    *(uint32_u *)shadow_2 = v8;
                                    v140 = *(ptr_u *)v139;
                                    if (v140 == NULL) {
                                        v133 = *(uint32_u *)shadow_3;
                                    } else {
                                        v141 = v140->f0x488_32;
                                        *(uint32_u *)shadow_2 = v8;
                                        if (v141 < 1) {
                                            v133 = *(uint32_u *)shadow_3;
                                        } else {
                                            v142 = local_168;
                                            *(uint32_u *)shadow_2 = v8;
                                            v133 = *(uint32_u *)shadow_3;
                                            v143 = v7;
                                            v144 = v131;
                                            while (v133 == 0) {
                                                if (*(uint64_u *)(*(uint64_u *)(v140->f0x480_64 + v143) + 96) == v142) {
                                                    if (sub_140731100(v135->f0x68_64) != 0) {
                                                        v120 = (struct s_140945ff0_39 *)sub_140731100(v135->f0x68_64);
                                                        *(uint32_u *)shadow_3 = 1;
                                                        v133 = 1;
                                                        goto continue_b174;
                                                    }
                                                }
                                                v133 = *(uint32_u *)shadow_3;
                                            continue_b174:
                                                v145 = v144 + 1;
                                                if (v145 >= (int32_t)v140->f0x488_32) break;
                                                v143 = v143 + 8;
                                                v144 = v145;
                                            }
                                            v8 = *(uint32_u *)shadow_2;
                                            v1 = (struct s_140945ff0_32 *)local_160;
                                        }
                                    }
                                }
                            }
                        continue_b128:
                            v132 = *(ptr_u *)local_178;
                            v146 = local_1c8 + 1;
                            v134 = *(uint64_u *)local_170 + 8;
                            local_1c8 = v146;
                            *(uint64_u *)local_170 = v134;
                            if (v146 >= (int32_t)v132->f0x488_32) break;
                        }
                        a1 = *(ptr_u *)shadow_0;
                    }
                }
                v147 = v1->f0xf8_32;
                *(uint32_u *)shadow_0 = v7;
                if (v147 >= 1) {
                    v148 = v7;
                    do {
                        v149 = *(ptr_u *)(v148 + v1->f0xf0_64);
                        if (v149 == NULL) goto continue_b153;
                        v150 = v120->f0x150_32;
                        v151 = v7;
                        if (v150 >= 1) {
                            v152 = (void *)v120->f0x148_64;
                            v153 = v151;
                            do {
                                if (*(uint64_u *)v152 == (uint64_t)v149) goto L_b142;
                                v154 = v153 + 1;
                                v152 = v152 + 8;
                                v153 = v154;
                            } while (v153 < v150);
                        }
                        v155 = v120->f0x154_32;
                        v156 = v150 + 1;
                        v120->f0x150_32 = v156;
                        if (v156 <= v155) {
                            *(ptr_u *)(v120->f0x148_64 + ((int64_t)v150 << 3)) = v149;
                        } else {
                            v157 = sub_1402d7bd0((uint32_t)v156, (uint32_t)v155, 8);
                            v120->f0x154_32 = v157;
                            v158 = v120->f0x148_64;
                            if (v158 != 0 || (int32_t)v157 >= 1) {
                                v120->f0x148_64 = sub_140324c10(v158, (uint32_t)(v157 << 3), 8) /* likely */;
                                *(ptr_u *)(v120->f0x148_64 + ((int64_t)v150 << 3)) = v149;
                            } else {
                                *(ptr_u *)(v120->f0x148_64 + ((int64_t)v150 << 3)) = v149;
                            }
                        }
                    L_b142:
                        v159 = v120->f0x170_32;
                        if (v159 >= 1) {
                            v160 = (void *)v120->f0x168_64;
                            do {
                                if (*(uint64_u *)v160 == (uint64_t)v149) goto L_b151;
                                v161 = v151 + 1;
                                v160 = v160 + 8;
                                v151 = v161;
                            } while (v151 < v159);
                        }
                        v162 = v120->f0x174_32;
                        v163 = v159 + 1;
                        v120->f0x170_32 = v163;
                        if (v163 <= v162) {
                            *(ptr_u *)(v120->f0x168_64 + ((int64_t)v159 << 3)) = v149;
                        } else {
                            v164 = sub_1402d7bd0((uint32_t)v163, (uint32_t)v162, 8);
                            v120->f0x174_32 = v164;
                            v165 = v120->f0x168_64;
                            if (v165 != 0 || (int32_t)v164 >= 1) {
                                v120->f0x168_64 = sub_140324c10(v165, (uint32_t)(v164 << 3), 8) /* likely */;
                                *(ptr_u *)(v120->f0x168_64 + ((int64_t)v159 << 3)) = v149;
                            } else {
                                *(ptr_u *)(v120->f0x168_64 + ((int64_t)v159 << 3)) = v149;
                            }
                        }
                    L_b151:
                        v149->f0x68_64 = (uint64_t)v120;
                        if (a1->f0x384_32 == 0) {
                            VCALL(v149, 112)(v149) /* likely */;
                        }
                    continue_b153:
                        v166 = *(uint32_u *)shadow_0 + 1;
                        *(uint32_u *)shadow_0 = v166;
                        v148 = v148 + 8;
                    } while (v166 < (int32_t)v1->f0xf8_32);
                }
            L_b154:
                v1->f0x4e4_32 = 1;
                v167 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
                if (v167 != NULL && v167->f0xa0_64 != 0) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                }
                if (*(uint32_u *)&g_1423b8e00 != 0) {
                    v168 = 1;
                } else {
                    QueryPerformanceCounter(shadow_0) /* likely */;
                    v168 = ((double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v3) * v5 > v6 ? (uint32_t)v7 : 1;
                }
                if (v168 == 0) {
                    v115 = *(uint32_u *)shadow_2;
                    goto L_b177;
                }
            }
            if (v1->f0x4e8_32 != 0) {
                v115 = *(uint32_u *)shadow_2;
            } else {
                sub_14073d5a0(v1);
                v1->f0x4e8_32 = 1;
                if (*(uint32_u *)&g_1423b8e00 == 0) {
                    QueryPerformanceCounter(shadow_0) /* likely */;
                }
                v115 = 1;
            }
        }
    L_b177:
        *(uint32_u *)&g_1423c1738 = v7;
        if (v115 == 0) {
            v169 = shadow_1 + 204;
            *(uint32_u *)v169 = (uint32_t)((v7 & 0xffffffffffffff00) | (uint8_t)(v1->f0x4c8_32 == 0)) | (*(uint32_u *)v169 & 0xfffffffe);
            return;
        }
    }
    v1->f0x4c8_64 = 0;
    v1->f0x4d0_32 = v7;
    v1->f0x4f0_64 = 0;
    v1->f0x4d8_64 = 0;
    v1->f0x4e0_64 = 0;
    v1->f0x4e8_32 = v7;
    a1->f0xa0_64 = v7;
    v170 = *(ptr_u *)&g_1424fb810;
    v171 = v170 == NULL;
    if (!v171) {
        v172 = 0xffffffff;
        for (;;) {
            v173 = v172 + 1;
            if (v173 < 0 || v173 >= (int32_t)v170->f0x768_32 || *(uint64_u *)(v170->f0x760_64 + ((int64_t)v172 << 3) + 8) != 0) {
                break;
            } else {
                v172 = v173;
            }
        }
        if (!v171) {
            v174 = v173;
            for (;;) {
                if ((int32_t)v174 < 0) break;
                if ((int32_t)v174 >= (int32_t)v170->f0x768_32) break;
                v175 = v170->f0x760_64 + ((int64_t)(int32_t)v174 << 3);
                if (*(uint64_u *)(*(uint64_u *)v175 + 120) != 0) {
                    v176 = *(ptr_u *)(*(uint64_u *)v175 + 120);
                    v177 = (struct s_140945ff0_58 *)GetOutermost(v1);
                    if (v177->f0x38_32 == -1) {
                        v178 = (struct s_140945ff0_59 *)sub_1403a6150(local_138, u"<uninitialized>", 1);
                    } else {
                        v178 = (void *)v177 + 72;
                    }
                    v179 = *(uint64_u *)&g_1424fc5d8;
                    local_160 = v178->f0x0_64;
                    v180 = (void *)v176->f0x0_64;
                    local_158 = 1;
                    v181 = *(uint64_u *)(v180 + 536);
                    ((fn_t)v181)(v176, sub_1403a9c70(v176, v179, 0), &local_160, 0) /* likely */;
                }
                for (;;) {
                    v182 = v174 + 1;
                    if (v182 < 0 || v182 >= (int32_t)v170->f0x768_32) {
                        v174 = v182;
                        break;
                    }
                    if (*(uint64_u *)(v170->f0x760_64 + ((uint64_t)v174 << 3) + 8) != 0) {
                        v174 = v182;
                        break;
                    }
                    v174 = v182;
                }
            }
        }
    }
    *(uint32_u *)&g_1424febf8 = 1;
    v183 = (struct s_140534c60_0 *)v1->f0x3f8_64;
    if (v183 != NULL) {
        sub_140534c60(v183, a1);
    }
    v184 = *(ptr_u *)&g_1424fb470;
    v184->vt->vf11__purecall(v184, v1) /* likely */;
    v169 = shadow_1 + 204;
    *(uint32_u *)v169 = (uint32_t)((v7 & 0xffffffffffffff00) | (uint8_t)(v1->f0x4c8_32 == 0)) | (*(uint32_u *)v169 & 0xfffffffe);
    return;
}
