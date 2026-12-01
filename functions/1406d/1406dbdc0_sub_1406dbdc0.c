/* sub_1406dbdc0 @ 0x1406dbdc0
 * 4214 bytes, 220 blocks, 979 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406dbe5c sub_140324c10
 *   0x1406dbe7f memcpy (import)
 *   0x1406dbe92 sub_14094bd50
 *   0x1406dbeae GetOutermost
 *   0x1406dbed7 sub_140324c10
 *   0x1406dbef8 memcpy (import)
 *   0x1406dbf24 sub_140324c10
 *   0x1406dbf45 memcpy (import)
 *   0x1406dbf54 sub_1403c4d50
 *   0x1406dbf65 sub_1403c4d50
 *   0x1406dbf77 sub_14094d1d0
 *   0x1406dbf99 sub_14094d1d0
 *   0x1406dbfc1 sub_14094c8a0
 *   0x1406dbfcd sub_14094e8a0
 *   0x1406dc007 sub_14094d1d0
 *   0x1406dc022 sub_1403c4d50
 *   0x1406dc03c sub_140324820
 *   0x1406dc068 sub_140324820
 *   0x1406dc075 sub_14094bd50
 *   0x1406dc085 sub_1406f88f0
 *   0x1406dc098 sub_140324820
 *   0x1406dc0ae sub_140324820
 *   0x1406dc0d3 sub_1403ada40
 *   0x1406dc0f5 sub_1403940e0
 *   0x1406dc101 sub_140394760
 *   0x1406dc130 sub_1403b7ad0
 *   0x1406dc140 class_141b72ed8::class_141b72ed8 (2)
 *   0x1406dc166 sub_1403a75f0
 *   0x1406dc176 sub_140390250
 *   0x1406dc1af sub_140732d90
 *   0x1406dc1bb sub_1407352e0
 *   0x1406dc1fb sub_140300bd0
 *   0x1406dc270 sub_1403ad9a0
 *   0x1406dc27c sub_1403ae6f0
 *   0x1406dc2ea GetOutermost
 *   0x1406dc30f sub_1403a6150
 *   0x1406dc366 sub_1402d7bd0
 *   0x1406dc388 sub_140324c10
 *   0x1406dc3e4 sub_1403ad9a0
 *   0x1406dc3f0 sub_1403ae6f0
 *   0x1406dc443 sub_14094d1d0
 *   0x1406dc476 sub_140324c10
 *   0x1406dc48b sub_14094d1d0
 *   0x1406dc4fe sub_1403c8880
 *   0x1406dc519 sub_14094d1d0
 *   0x1406dc553 GetOutermost
 *   0x1406dc578 sub_1403a6150
 *   0x1406dc59a GetOutermost
 *   0x1406dc5c3 sub_140324c10
 *   0x1406dc5e4 memcpy (import)
 *   0x1406dc614 sub_140324c10
 *   0x1406dc635 memcpy (import)
 *   0x1406dc644 sub_1403c4d50
 *   0x1406dc668 sub_140398300
 *   0x1406dc687 sub_1403a6150
 *   0x1406dc68f sub_1403ada40
 *   0x1406dc6aa sub_14094c8a0
 *   0x1406dc6b6 sub_14094e8a0
 *   0x1406dc6c8 sub_1403ada40
 *   0x1406dc6f9 sub_1403b9410
 *   0x1406dc710 sub_140324820
 *   0x1406dc726 sub_140324820
 *   0x1406dc753 sub_1402d7bd0
 *   0x1406dc774 sub_140324c10
 *   0x1406dc786 sub_140733ef0
 *   0x1406dc7c4 sub_140324c10
 *   0x1406dc7e2 memcpy (import)
 *   0x1406dc86b sub_14094eec0
 *   0x1406dc881 sub_14094d1d0
 *   0x1406dc8a7 sub_1405b75e0
 *   0x1406dc8b3 sub_1405bb330
 *   0x1406dc923 sub_1403a9c70
 *   0x1406dc935 (indirect)
 *   0x1406dc963 sub_14072db80
 *   0x1406dc983 sub_14094b690
 *   0x1406dc997 (indirect)
 *   0x1406dc9b3 (indirect)
 *   0x1406dc9c8 (indirect)
 *   0x1406dc9da (indirect)
 *   0x1406dc9ef (indirect)
 *   0x1406dc9f8 sub_140d9b170
 *   0x1406dca24 sub_1403c8880
 *   0x1406dcb07 sub_140324c10
 *   0x1406dcb33 sub_14094b690
 *   0x1406dcb9f memmove (import)
 *   0x1406dcbbc sub_1402d7bd0
 *   0x1406dcbe9 sub_140324c10
 *   0x1406dcc6e (indirect)
 *   0x1406dccc6 sub_140324c10
 *   0x1406dcd06 sub_140324c10
 *   0x1406dcd3f sub_140324c10
 *   0x1406dcd62 memcpy (import)
 *   0x1406dcd71 (indirect)
 *   0x1406dcd8d (indirect)
 *   0x1406dcd97 sub_14094bd50
 *   0x1406dcda8 sub_14094bd50
 *   0x1406dcdc7 sub_1403a9c70
 *   0x1406dcdd8 (indirect)
 *   0x1406dcdec sub_140324820
 *   0x1406dce10 sub_140398b30
 * structure: 127 ifs, 0 switches, 19 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c77e30 u"No map change is being prepared"
 *   0x141c77e70 u"Map change is not ready yet"
 *   0x141c77ea8 u"LevelStreamingPersistent_%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b56258 g_141b56258 stored
 *   0x141b564c8 g_141b564c8 stored
 *   0x141c77ee0 g_141c77ee0 addr|arg
 *   0x141c7d290 g_141c7d290 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423efa10 g_1423efa10 read|write 8
 *   0x1423efa18 g_1423efa18 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   (6 more)
 * interface:
 *   signature: i32@rax sub_1406dbdc0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406dbdc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1880];
            uint64_t f0x758_64; /* pointer */
            uint8_t _pad_0x760[824];
            uint64_t f0xa98_64; /* struct s_1406dbdc0_34 * */
            uint32_t f0xaa0_32;
            uint32_t f0xaa4_32;
            uint64_t f0xaa8_64; /* pointer */
            uint32_t f0xab0_32;
            uint32_t f0xab4_32;
            uint64_t f0xab8_64;
            uint32_t f0xac0_32;
            uint32_t f0xac4_32;
            uint8_t _pad_0xac8[56];
            uint64_t f0xb00_64; /* pointer */
            uint32_t f0xb08_32;
            uint32_t f0xb0c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2752];
            uint64_t f0xac0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_0) == 2832, "");

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dbdc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_32) == 144, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dbdc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_33) == 60, "");

struct s_1406dbdc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_34) == 8, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dbdc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_35) == 1164, "");

struct s_1406dbdc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_36) == 1160, "");

struct s_1406dbdc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406dbdc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406dbdc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406dbdc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_38) == 136, "");

struct s_1406dbdc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_39) == 1164, "");

struct s_1406dbdc0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_40) == 16, "");

struct s_1406f88f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b56258; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_1406dbdc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_41) == 20, "");

struct s_1406dbdc0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_42) == 24, "");

struct s_1406dbdc0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406dbdc0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_43) == 88, "");

struct s_1406dbdc0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406dbdc0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_44) == 136, "");

struct s_1406dbdc0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_45) == 60, "");

struct s_1406dbdc0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_46) == 8, "");

struct s_1406dbdc0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_47) == 24, "");

struct s_1406dbdc0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406dbdc0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_48) == 88, "");

struct s_1406dbdc0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406dbdc0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_49) == 136, "");

struct s_1406dbdc0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
    uint32_t f0x6d8_32;
    uint32_t f0x6dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_50) == 1760, "");

struct s_1406dbdc0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint32_t f0x48c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_51) == 1168, "");

struct s_1406dbdc0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_52) == 208, "");

struct s_1406dbdc0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_53) == 1768, "");

struct s_1406dbdc0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_54) == 60, "");

struct s_1406dbdc0_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_55) == 8, "");

struct s_1406dbdc0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_56) == 60, "");

struct s_1406dbdc0_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_57) == 8, "");

struct s_1406dbdc0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_58) == 112, "");

struct s_1406dbdc0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_59) == 1164, "");

struct s_1406dbdc0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[100];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_60) == 208, "");

struct s_14094eec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dbdc0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_1406dbdc0_62 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_61) == 1608, "");

struct s_1406dbdc0_62 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1406dbdc0_63 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_1406dbdc0_62 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_62) == 672, "");

struct s_1406dbdc0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406dbdc0_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_63) == 136, "");

struct s_14072db80_0; /* likely: accessed elsewhere (types.h) */

struct s_14094b690_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dbdc0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_64) == 1888, "");

struct s_140d9d290_0; /* likely: accessed elsewhere (types.h) */

struct s_1406dbdc0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[100];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_65) == 208, "");

struct s_1406dbdc0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_66) == 132, "");

struct s_1406dbdc0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_67) == 136, "");

struct s_1406dbdc0_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_68) == 908, "");

struct s_1406dbdc0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_69) == 252, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_1406dbdc0_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_70) == 432, "");

struct s_1406dbdc0_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbdc0_71) == 8, "");

// 0x1406dbdc0 sub_1406dbdc0 (4214 bytes)
// likely: the result (heuristic)
int32_t sub_1406dbdc0(struct s_1406dbdc0_0 *a1)
{
    int32_t v1, v4, v6, v12, v26, v28, v30, v42, v43, v44, v47, v48, v56, v58, v62, v65, v69, v71, v78,
        v79, v80, v84, v85, v88, v90, v99, v107, v109, v114, v115, v117, v118, v120, v125, v128, v130,
        v133, v135, v136, v141, v153;
    struct s_1406dbdc0_33 *v2;
    uint64_t v3, v5, v7, v14, v15, v16, v17, v20, v23, v24, v25, v31, v35, v36, v40, v41, v46, v49, v53,
        v55, v59, v61, v68, v70, v72, v76, v77, v81, v82, v86, v87, v91, v98, v105, v106, v111, v116,
        v119, v121, v126, v127, v129, v132, v137, v138, v139, v140, v146, v147, v149, v150, v151, v152;
    uint32_t v8, v29, v37, v67, v97, v112, v113;
    struct s_1406dbdc0_37 *v9;
    void *v10, *v27, *v45, *v95, *v100, *v101, *v102, *v103, *v104, *v108, *v123, *v124, *v134, *v144;
    struct s_1406dbdc0_38 *v11;
    struct s_1406dbdc0_40 *v13;
    struct class_141b56258 *v18;
    struct class_141b5d3a0 *v19;
    struct class_141b5e8a8 *v21;
    struct class_141b56258 *v22;
    struct s_1406dbdc0_42 *v32;
    struct s_1406dbdc0_43 *v33;
    struct s_1406dbdc0_44 *v34;
    struct s_1406dbdc0_45 *v38;
    struct s_1406dbdc0_46 *v39;
    struct s_1406dbdc0_47 *v50;
    struct s_1406dbdc0_49 *v51;
    struct s_1406dbdc0_50 *v52;
    struct s_1406dbdc0_51 *v54;
    struct s_1406dbdc0_52 *v57;
    struct s_1403ac990_0 *v60;
    struct s_1406dbdc0_54 *v63;
    struct s_1406dbdc0_55 *v64;
    struct s_1406dbdc0_56 *v66;
    struct class_141b5d3a0 *v73;
    struct class_141b5e8a8 *v74;
    struct s_1406dbdc0_58 *v75;
    struct s_1406dbdc0_59 *v83;
    struct s_1406dbdc0_60 *v89;
    struct s_1406dbdc0_34 *v92;
    int64_t v93;
    struct s_1406dbdc0_62 *v94;
    struct s_1406dbdc0_63 *v96;
    struct s_1406dbdc0_65 *v110;
    struct s_1406dbdc0_67 *v122;
    struct s_1406dbdc0_69 *v131;
    struct class_141c4b790 *v142;
    struct s_1406dbdc0_70 *v143;
    struct s_1406dbdc0_71 *v145;
    struct class_141b56258 *v148;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0xaa0_32;
    if (v1 > 0) {
        if ((uint32_t)v1 == a1->f0xab0_32) {
            if (sub_14094bd50(*(uint64_u *)&g_1424ffc98) != 0) {
                v2 = (struct s_1406dbdc0_33 *)GetOutermost(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136));
                if (v2 != NULL) {
                    if (v2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v2 + 72, &local_88);
                    } else {
                        local_88 = 0;
                        *(uint32_u *)local_80 = 16;
                        *(uint32_u *)&local_80[4] = 16;
                        v3 = sub_140324c10(0, 32, 8) /* likely */;
                        local_88 = v3;
                        v4 = *(uint32_u *)local_80;
                        if (v4 != 0) {
                            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                        }
                    }
                } else {
                    local_88 = 0;
                    *(uint32_u *)local_80 = 5;
                    *(uint32_u *)&local_80[4] = 5;
                    v5 = sub_140324c10(0, 10, 8) /* likely */;
                    local_88 = v5;
                    v6 = *(uint32_u *)local_80;
                    if (v6 != 0) {
                        memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                    }
                }
                sub_1403c4d50(a1->f0xa98_64, &local_68);
                if (*(int32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1160) >= 1) {
                    v7 = 0;
                    v8 = 0;
                    for (;;) {
                        v9 = *(ptr_u *)(v7 + *(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1152));
                        if (v9 == NULL) goto continue_b25;
                        v10 = *(ptr_u *)&g_1424ffc90;
                        if (v10 == NULL) {
                            *(uint64_u *)&g_1424ffc90 = sub_14094c8a0(u"Engine");
                            sub_14094e8a0();
                            v10 = *(ptr_u *)&g_1424ffc90;
                            if (v10 == NULL) break;
                        }
                        v11 = (struct s_1406dbdc0_38 *)v9->f0x50_64;
                        if (v11 == NULL) goto continue_b25;
                        do {
                            if (v11 == v10) goto break_b27;
                            v11 = (struct s_1406dbdc0_38 *)v11->f0x80_64;
                        } while (v11 != NULL);
                    continue_b25:
                        v12 = v8 + 1;
                        if (v12 >= *(int32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1160)) goto L_b33;
                        v7 = v7 + 8;
                        v8 = v12;
                    }
                break_b27:
                    v13 = (struct s_1406dbdc0_40 *)sub_1403c4d50((void *)v9 + 96, &local_78);
                    if ((void *)&local_88 != v13) {
                        v14 = local_88;
                        if (v14 != 0) {
                            sub_140324820(v14) /* likely */;
                        }
                        local_88 = v13->f0x0_64;
                        v13->f0x0_64 = 0;
                        *(uint32_u *)local_80 = v13->f0x8_32;
                        *(uint32_u *)&local_80[4] = v13->f0xc_32;
                        v13->f0x8_64 = 0;
                    }
                    *(uint64_u *)local_70 = 0;
                    v15 = local_78;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                    }
                }
            L_b33:
                sub_1406f88f0(sub_14094bd50(*(uint64_u *)&g_1424ffc98), &local_88, &local_68);
                *(uint64_u *)local_60 = 0;
                v16 = local_68;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    local_68 = 0;
                }
                *(uint64_u *)local_80 = 0;
                v17 = local_88;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
            }
            local_50 = (uint64_t)&g_141b564c8;
            v18 = *(ptr_u *)&g_1423efa18;
            if (v18 == NULL) {
                shadow_0 = 0;
                v19 = (struct class_141b5d3a0 *)sub_1403ada40();
                v20 = *(uint64_u *)&g_1423b8e68;
                v21 = *(ptr_u *)&g_1423efa10;
                if (v21 == NULL) {
                    *(uint64_u *)&g_1423efa10 = sub_1403940e0(u"Core");
                    sub_140394760();
                    v21 = *(ptr_u *)&g_1423efa10;
                }
                v22 = (struct class_141b56258 *)sub_1403b7ad0(v21, v19, shadow_0, 0, 0, v20, 0, 0, 0);
                if (v22 != NULL) {
                    class_141b72ed8__ctor_2((struct class_141b72ed8 *)v22);
                    v22->vt = (void *)&g_141b56258;
                    v22->f0x60_64 = 0;
                    v22->f0x68_64 = 0;
                }
                *(ptr_u *)&g_1423efa18 = v22;
                sub_1403a75f0(v22);
                v18 = *(ptr_u *)&g_1423efa18;
            }
            sub_140390250(v18, &local_50);
            local_50 = (uint64_t)&g_141c7d290;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            if ((int32_t)a1->f0xb08_32 >= 1) {
                v23 = *(uint64_u *)&g_1424fd9e0;
                if (v23 == 0) {
                    *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
                    sub_1407352e0();
                    v23 = *(uint64_u *)&g_1424fd9e0;
                }
                local_68 = v23;
                *(uint32_u *)local_60 = *(uint32_u *)&g_1424f1ef8;
                *(uint64_u *)local_58 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
                sub_140300bd0(&local_68);
                v24 = *(uint64_u *)local_58 | 0x200;
                v25 = local_68;
                v26 = *(uint32_u *)local_60;
                v27 = *(ptr_u *)&g_1424f1f60;
                if (v26 >= 0) {
                    if (v26 >= *(int32_u *)&g_1424f1f68) {
                        v28 = v26;
                    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v27 + ((int64_t)v26 << 3)) + 16) >> 9) & 1) == 0) {
                        v28 = v26;
                    } else {
                        v29 = v26;
                        for (;;) {
                            v30 = v29 + 1;
                            if (v30 >= *(int32_u *)&g_1424f1f68) {
                                v28 = v30;
                                break;
                            }
                            v31 = (int64_t)v30 << 3;
                            v32 = *(ptr_u *)(v27 + v31);
                            if (v32 == NULL || (v32->f0x10_64 & v24) != 0) {
                                v29 = v30;
                                continue;
                            }
                            if (*(uint64_u *)&g_142471e78 == 0) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v27 = *(ptr_u *)&g_1424f1f60;
                            }
                            if (v25 == *(uint64_u *)&g_142471e78) {
                                v28 = v30;
                                break;
                            }
                            v33 = *(ptr_u *)(v27 + v31);
                            if (v25 == 0) {
                                v28 = v30;
                                break;
                            }
                            v34 = (struct s_1406dbdc0_44 *)v33->f0x50_64;
                            if (v34 == NULL) {
                                v29 = v30;
                                continue;
                            }
                            for (;;) {
                                if ((uint64_t)v34 == v25) {
                                    v28 = v30;
                                    goto break_b62;
                                }
                                v34 = (struct s_1406dbdc0_44 *)v34->f0x80_64;
                                if (v34 == NULL) {
                                    v29 = v30;
                                    break;
                                }
                            }
                        }
                    }
                    for (;;) {
                    break_b62:
                        if (v28 < 0 || v28 >= *(int32_u *)&g_1424f1f68) break;
                        if ((int32_t)a1->f0xb08_32 >= 1) {
                            v35 = (int64_t)v28 << 3;
                            v36 = 0;
                            v37 = 0;
                            for (;;) {
                                v38 = (struct s_1406dbdc0_45 *)GetOutermost(*(uint64_u *)(v27 + v35));
                                if (v38->f0x38_32 == -1) {
                                    v39 = (struct s_1406dbdc0_46 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
                                } else {
                                    v39 = (void *)v38 + 72;
                                }
                                v40 = a1->f0xb00_64 + v36;
                                if (v39->f0x0_64 == *(uint64_u *)v40) {
                                    if ((*(uint8_t *)(v40 + 8) & 3) != 0) {
                                        v41 = *(uint64_u *)(v35 + *(uint64_u *)&g_1424f1f60);
                                        v42 = *(uint32_u *)local_40;
                                        v43 = v42 + 1;
                                        *(uint32_u *)local_40 = v43;
                                        v44 = *(uint32_u *)&local_40[4];
                                        if (v43 <= v44) {
                                            v45 = (void *)local_48;
                                        } else {
                                            v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 8);
                                            *(uint32_u *)&local_40[4] = v46;
                                            v45 = (void *)local_48;
                                            if (v45 != NULL || (int32_t)v46 >= 1) {
                                                v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 3), 8) /* likely */;
                                                local_48 = (uint64_t)v45;
                                            }
                                        }
                                        *(uint64_u *)(v45 + ((int64_t)v42 << 3)) = v41;
                                        v27 = *(ptr_u *)&g_1424f1f60;
                                        break;
                                    }
                                }
                                v47 = v37 + 1;
                                v27 = *(ptr_u *)&g_1424f1f60;
                                if (v47 >= (int32_t)a1->f0xb08_32) break;
                                v36 = v36 + 12;
                                v37 = v47;
                            }
                        }
                        for (;;) {
                            v48 = v28 + 1;
                            if (v48 >= *(int32_u *)&g_1424f1f68) {
                                v28 = v48;
                                break;
                            }
                            v49 = (int64_t)v48 << 3;
                            v50 = *(ptr_u *)(v27 + v49);
                            if (v50 == NULL || (v50->f0x10_64 & v24) != 0) {
                                v28 = v48;
                                continue;
                            }
                            if (*(uint64_u *)&g_142471e78 == 0) {
                                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                sub_1403ae6f0();
                                v27 = *(ptr_u *)&g_1424f1f60;
                            }
                            if (v25 == *(uint64_u *)&g_142471e78 || v25 == 0) {
                                v28 = v48;
                                break;
                            }
                            v51 = *(ptr_u *)(*(uint64_u *)(v27 + v49) + 80);
                            if (v51 == NULL) {
                                v28 = v48;
                                continue;
                            }
                            for (;;) {
                                if ((uint64_t)v51 == v25) {
                                    v28 = v48;
                                    goto break_b62;
                                }
                                v51 = (struct s_1406dbdc0_49 *)v51->f0x80_64;
                                if (v51 == NULL) {
                                    v28 = v48;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            v52 = (struct s_1406dbdc0_50 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            v52->f0x6d8_32 = 0;
            if (v52->f0x6dc_32 != 0) {
                v52->f0x6dc_32 = 0;
                v53 = v52->f0x6d0_64;
                if (v53 != 0) {
                    v52->f0x6d0_64 = sub_140324c10(v53, 0, 8) /* likely */;
                }
            }
            v54 = (struct s_1406dbdc0_51 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            if ((int32_t)v54->f0x488_32 >= 1) {
                v55 = 0;
                v56 = 0;
                do {
                    v57 = *(ptr_u *)(v55 + v54->f0x480_64);
                    if (v57 != NULL) {
                        v57->f0xcc_32 = v57->f0xcc_32 | 0x800;
                    }
                    v58 = v56 + 1;
                    v55 = v55 + 8;
                    v56 = v58;
                } while (v56 < (int32_t)v54->f0x488_32);
            }
            sub_1403c8880(*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)0x408000000000000 : 0x400000000000000, 1);
            v59 = *(uint64_u *)a1->f0xa98_64;
            *(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1760) = v59;
            if ((int32_t)a1->f0xab0_32 < 1) {
                v60 = NULL;
            } else {
                v61 = 0;
                v62 = 0;
                do {
                    v60 = *(ptr_u *)(v61 + a1->f0xaa8_64);
                    if (v60 == NULL) goto continue_b107;
                    v63 = (struct s_1406dbdc0_54 *)GetOutermost(v60);
                    if (v63->f0x38_32 == -1) {
                        v64 = (struct s_1406dbdc0_55 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
                    } else {
                        v64 = (void *)v63 + 72;
                    }
                    if (v59 == v64->f0x0_64) goto L_b110;
                continue_b107:
                    v65 = v62 + 1;
                    v61 = v61 + 8;
                    v62 = v65;
                } while (v62 < (int32_t)a1->f0xab0_32);
                v60 = NULL;
            }
        L_b110:
            v66 = (struct s_1406dbdc0_56 *)GetOutermost(v60);
            if (v66 != NULL) {
                if (v66->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v66 + 72, &local_78);
                    v67 = *(uint32_u *)local_70;
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 16;
                    *(uint32_u *)&local_70[4] = 16;
                    v68 = sub_140324c10(0, 32, 8) /* likely */;
                    local_78 = v68;
                    v69 = *(uint32_u *)local_70;
                    if (v69 == 0) {
                        v67 = v69;
                    } else {
                        memcpy(v68, u"<uninitialized>", (int64_t)v69 << 1) /* likely */;
                        v67 = *(uint32_u *)local_70;
                    }
                }
            } else {
                local_78 = (uint64_t)v66;
                *(uint32_u *)local_70 = 5;
                *(uint32_u *)&local_70[4] = 5;
                v70 = sub_140324c10(0, 10, 8) /* likely */;
                local_78 = v70;
                v71 = *(uint32_u *)local_70;
                if (v71 == 0) {
                    v67 = v71;
                } else {
                    memcpy(v70, u"None", (int64_t)v71 << 1) /* likely */;
                    v67 = *(uint32_u *)local_70;
                }
            }
            sub_140398300(&local_68, u"LevelStreamingPersistent_%s", v67 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
            v72 = *(uint64_u *)sub_1403a6150(&shadow_0, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 1);
            v73 = (struct class_141b5d3a0 *)sub_1403ada40();
            v74 = *(ptr_u *)&g_1424ffc90;
            if (v74 == NULL) {
                *(uint64_u *)&g_1424ffc90 = sub_14094c8a0(u"Engine");
                sub_14094e8a0();
                v74 = *(ptr_u *)&g_1424ffc90;
            }
            if ((uint64_t)v73 == 0xffffffffffffffff) {
                v73 = (struct class_141b5d3a0 *)sub_1403ada40();
            }
            v75 = (struct s_1406dbdc0_58 *)sub_1403b9410(v74, v73, v72, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            *(uint64_u *)local_60 = 0;
            v76 = local_68;
            if (v76 != 0) {
                sub_140324820(v76) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_70 = 0;
            v77 = local_78;
            if (v77 != 0) {
                sub_140324820(v77) /* likely */;
            }
            v75->f0x68_64 = (uint64_t)v60;
            v75->f0x60_64 = v59;
            v78 = v54->f0x488_32;
            v79 = v78 + 1;
            v54->f0x488_32 = v79;
            v80 = v54->f0x48c_32;
            if (v79 > v80) {
                v81 = sub_1402d7bd0((uint32_t)v79, (uint32_t)v80, 8);
                v54->f0x48c_32 = v81;
                v82 = v54->f0x480_64;
                if (v82 != 0 || (int32_t)v81 >= 1) {
                    v54->f0x480_64 = sub_140324c10(v82, (uint32_t)(v81 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v54->f0x480_64 + ((int64_t)v78 << 3)) = v75;
            v83 = (struct s_1406dbdc0_59 *)sub_140733ef0(v60);
            if ((void *)&v54->f0x480_64 != &v83->f0x480_64) {
                v84 = v83->f0x488_32;
                if (v84 >= 1) {
                    v85 = v54->f0x488_32 + v84;
                    if (v85 > (int32_t)v54->f0x48c_32) {
                        v54->f0x48c_32 = v85;
                        v86 = v54->f0x480_64;
                        if (v86 != 0 || v85 >= 1) {
                            v54->f0x480_64 = sub_140324c10(v86, (uint32_t)(v85 << 3), 8) /* likely */;
                        }
                    }
                    memcpy(v54->f0x480_64 + ((int64_t)(int32_t)v54->f0x488_32 << 3), v83->f0x480_64, (int64_t)(int32_t)v83->f0x488_32 << 3) /* likely */;
                    v54->f0x488_32 = v54->f0x488_32 + v83->f0x488_32;
                }
            }
            if ((int32_t)v54->f0x488_32 >= 1) {
                v87 = 0;
                v88 = 0;
                do {
                    v89 = *(ptr_u *)(v87 + v54->f0x480_64);
                    if (v89 == NULL) goto continue_b157;
                    v90 = a1->f0xaa0_32;
                    if (v90 < 1) goto continue_b157;
                    v91 = v89->f0x60_64;
                    v92 = (struct s_1406dbdc0_34 *)a1->f0xa98_64;
                    v93 = 0;
                    while (v92->f0x0_64 != v91) {
                        v93 = v93 + 1;
                        if (v93 >= v90) goto continue_b157;
                        v92 = (void *)v92 + 8;
                    }
                    v89->f0xcc_32 = v89->f0xcc_32 | 0x180;
                    if ((uint32_t)sub_14094eec0(*(uint64_u *)&g_1424ffc98) == 0) goto continue_b157;
                    v94 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
                    if (v94 == NULL) goto continue_b157;
                    do {
                        if (*(uint64_u *)&g_1424f7c98 == 0) {
                            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                            sub_1405bb330();
                        }
                        v95 = *(ptr_u *)&g_1424f7c98;
                        if (v95 != NULL) {
                            v96 = (struct s_1406dbdc0_63 *)v94->f0x50_64;
                            if (v96 == NULL) goto continue_b156;
                            while (v96 != v95) {
                                v96 = (struct s_1406dbdc0_63 *)v96->f0x80_64;
                                if (v96 == NULL) goto continue_b156;
                            }
                        }
                        v97 = v89->f0xcc_32;
                        local_68 = (uint64_t)v89;
                        *(uint32_u *)local_60 = (v97 >> 7) & 1;
                        *(uint32_u *)&local_60[4] = (v97 >> 8) & 1;
                        *(uint32_u *)local_58 = (v97 >> 9) & 1;
                        v98 = *(uint64_u *)(v94->f0x0_64 + 536);
                        ((fn_t)v98)(v94, sub_1403a9c70(v94, *(uint64_u *)&g_1424fbf68, 0), &local_68, 0) /* likely */;
                    continue_b156:
                        v94 = (struct s_1406dbdc0_62 *)v94->f0x298_64;
                    } while (v94 != NULL);
                continue_b157:
                    v99 = v88 + 1;
                    v87 = v87 + 8;
                    v88 = v99;
                } while (v88 < (int32_t)v54->f0x488_32);
            }
            sub_14072db80(*(uint64_u *)&g_1424ffc98);
            shadow_0 = 0;
            sub_14094b690(*(uint64_u *)&g_1424ffc98, 0, 1, shadow_0);
            v100 = (void *)a1->f0x758_64;
            if (v100 != NULL) {
                if (VCALL(v100, 85)(v100) /* likely */ != 0) {
                    v101 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
                    v102 = (void *)VCALL(v101, 85)(v101) /* likely */;
                    VCALL(v102, 89)(v102, 0) /* likely */;
                }
            }
            v103 = (void *)a1->f0x758_64;
            if (v103 != NULL) {
                if (VCALL(v103, 86)(v103) /* likely */ != 0) {
                    v104 = (void *)a1->f0x758_64;
                    sub_140d9b170(VCALL(v104, 86)(v104) /* likely */);
                }
            }
            sub_1403c8880(*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)0x408000000000000 : 0x400000000000000, 1);
            if ((int32_t)a1->f0xb08_32 < 1) {
                v105 = 1;
            } else {
                v106 = 0;
                v107 = 0;
                do {
                    if ((int32_t)v54->f0x488_32 < 1) goto continue_b173;
                    v108 = (void *)v54->f0x480_64;
                    v109 = 0;
                    do {
                        v110 = *(ptr_u *)v108;
                        if (v110 == NULL) goto continue_b170;
                        v111 = a1->f0xb00_64 + v106;
                        if (v110->f0x60_64 == *(uint64_u *)v111) {
                            v112 = v110->f0xcc_32;
                            v113 = (((*(uint32_u *)(v111 + 8) << 7) ^ v112) & 0x80) ^ v112;
                            v110->f0xcc_32 = v113;
                            v110->f0xcc_32 = (((*(uint32_u *)(v106 + a1->f0xb00_64 + 8) << 7) ^ v113) & 0x100) ^ v113;
                            goto continue_b173;
                        }
                    continue_b170:
                        v114 = v109 + 1;
                        v108 = v108 + 8;
                        v109 = v114;
                    } while (v109 < (int32_t)v54->f0x488_32);
                continue_b173:
                    v115 = v107 + 1;
                    v106 = v106 + 12;
                    v107 = v115;
                } while (v107 < (int32_t)a1->f0xb08_32);
                a1->f0xb08_32 = 0;
                if (a1->f0xb0c_32 != 0) {
                    a1->f0xb0c_32 = 0;
                    v116 = a1->f0xb00_64;
                    if (v116 != 0) {
                        a1->f0xb00_64 = sub_140324c10(v116, 0, 8) /* likely */;
                    }
                }
                v105 = 0;
            }
            shadow_0 = 0;
            sub_14094b690(*(uint64_u *)&g_1424ffc98, 0, v105, shadow_0);
            v117 = *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 128);
            v118 = v117 - 1;
            if (v118 >= 0) {
                v119 = (int64_t)v118 << 3;
                v120 = v118;
                v121 = (int64_t)v117 << 3;
                do {
                    v122 = *(ptr_u *)&g_1424ffc98;
                    v123 = (void *)v122->f0x78_64;
                    v124 = v123 + v119;
                    if (*(uint64_u *)v124 != 0) goto continue_b188;
                    v125 = ~v120 + v122->f0x80_32;
                    if (v125 != 0) {
                        memmove(v124, v123 + v121, (int64_t)v125 << 3, v123) /* likely */;
                    }
                    v122->f0x80_32 = v122->f0x80_32 - 1;
                    v126 = sub_1402d7bd0(v122->f0x80_32, v122->f0x84_32, 8);
                    if ((uint32_t)v126 == v122->f0x84_32) goto continue_b188;
                    v122->f0x84_32 = v126;
                    v127 = v122->f0x78_64;
                    if (v127 != 0 || (int32_t)v126 >= 1) {
                        v122->f0x78_64 = sub_140324c10(v127, (uint32_t)(v126 << 3), 8) /* likely */;
                    }
                continue_b188:
                    v128 = v120 - 1;
                    v119 = v119 - 8;
                    v120 = v128;
                    v121 = v121 - 8;
                } while (v120 > -1);
            }
            *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 904) = 3;
            if ((int32_t)a1->f0xab0_32 >= 1) {
                v129 = 0;
                v130 = 0;
                do {
                    v131 = *(ptr_u *)(v129 + a1->f0xaa8_64);
                    if (v131 == NULL) goto continue_b197;
                    if ((int32_t)v131->f0xf8_32 < 1) goto continue_b197;
                    v132 = 0;
                    v133 = 0;
                    do {
                        v134 = *(ptr_u *)(v132 + v131->f0xf0_64);
                        if (v134 != NULL) {
                            VCALL(v134, 113)(v134, 1, 1, 0) /* likely */;
                        }
                        v135 = v133 + 1;
                        v132 = v132 + 8;
                        v133 = v135;
                    } while (v133 < (int32_t)v131->f0xf8_32);
                continue_b197:
                    v136 = v130 + 1;
                    v129 = v129 + 8;
                    v130 = v136;
                } while (v130 < (int32_t)a1->f0xab0_32);
            }
            a1->f0xaa0_32 = 0;
            if (a1->f0xaa4_32 != 0) {
                a1->f0xaa4_32 = 0;
                v137 = a1->f0xa98_64;
                if (v137 != 0) {
                    a1->f0xa98_64 = sub_140324c10(v137, 0, 8) /* likely */;
                }
            }
            a1->f0xab0_32 = 0;
            if (a1->f0xab4_32 != 0) {
                a1->f0xab4_32 = 0;
                v138 = a1->f0xaa8_64;
                if (v138 != 0) {
                    a1->f0xaa8_64 = sub_140324c10(v138, 0, 8) /* likely */;
                }
            }
            v139 = a1->f0xab8_64;
            if (v139 != (uint64_t)&g_141c77ee0) {
                a1->f0xac0_64 = 0;
                if (v139 != 0) {
                    v140 = sub_140324c10(v139, 0, 8) /* likely */;
                    a1->f0xab8_64 = v140;
                } else {
                    v140 = 0;
                }
                v141 = a1->f0xac0_32;
                if (v141 != 0) {
                    memcpy(v140, &g_141c77ee0, (int64_t)v141 << 1) /* likely */;
                }
            }
            v142 = *(ptr_u *)&g_1424fb470;
            v142->vt->vf6__purecall(v142) /* likely */;
            v143 = *(ptr_u *)&g_1424ffc98;
            v144 = (void *)v143->f0x1a8_64;
            if (v144 != NULL) {
                VCALL(v144, 14)(v144) /* likely */;
                v143 = *(ptr_u *)&g_1424ffc98;
            }
            if (sub_14094bd50(v143) != 0) {
                v145 = (struct s_1406dbdc0_71 *)sub_14094bd50(*(uint64_u *)&g_1424ffc98);
                v146 = *(uint64_u *)(v145->f0x0_64 + 536);
                ((fn_t)v146)(v145, sub_1403a9c70(v145, *(uint64_u *)&g_1424fc378, 0), 0, 0) /* likely */;
            }
            *(uint64_u *)local_40 = 0;
            v147 = local_48;
            if (v147 != 0) {
                sub_140324820(v147) /* likely */;
                local_48 = 0;
            }
            local_50 = (uint64_t)&g_141b564c8;
            v148 = *(ptr_u *)&g_1423efa18;
            if (v148 != NULL) {
                sub_140398b30(v148, &local_50);
            }
            return 1;
        }
        v149 = a1->f0xab8_64;
        if (v149 == (uint64_t)u"Map change is not ready yet") {
            return 0;
        }
        a1->f0xac4_32 = 28;
        a1->f0xac0_32 = 28;
        v150 = 56;
        v151 = (uint64_t)u"Map change is not ready yet";
    } else {
        v149 = a1->f0xab8_64;
        if (v149 == (uint64_t)u"No map change is being prepared") {
            return 0;
        }
        a1->f0xac4_32 = 32;
        a1->f0xac0_32 = 32;
        v150 = 64;
        v151 = (uint64_t)u"No map change is being prepared";
    }
    v152 = sub_140324c10(v149, v150, 8) /* likely */;
    v153 = a1->f0xac0_32;
    a1->f0xab8_64 = v152;
    if (v153 == 0) {
        return 0;
    }
    memcpy(v152, v151, (int64_t)v153 << 1) /* likely */;
    return 0;
}
