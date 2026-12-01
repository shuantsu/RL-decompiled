/* sub_14182d160 @ 0x14182d160
 * 4155 bytes, 121 blocks, 1001 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182d18e (indirect)
 *   0x14182d197 (indirect)
 *   0x14182d1dc (indirect)
 *   0x14182d1fd (indirect)
 *   0x14182d208 (indirect)
 *   0x14182d21a (indirect)
 *   0x14182d236 (indirect)
 *   0x14182d24b (indirect)
 *   0x14182d264 (indirect)
 *   0x14182d289 sub_1417755a0
 *   0x14182d2b7 (indirect)
 *   0x14182d2fd (indirect)
 *   0x14182d316 (indirect)
 *   0x14182d341 (indirect)
 *   0x14182d35e (indirect)
 *   0x14182d386 (indirect)
 *   0x14182d3a6 (indirect)
 *   0x14182d3ce (indirect)
 *   0x14182d3eb (indirect)
 *   0x14182d413 (indirect)
 *   0x14182d433 (indirect)
 *   0x14182d45b (indirect)
 *   0x14182d47b (indirect)
 *   0x14182d4a3 (indirect)
 *   0x14182d4c1 (indirect)
 *   0x14182d4d4 (indirect)
 *   0x14182d4f9 (indirect)
 *   0x14182d511 (indirect)
 *   0x14182d520 (indirect)
 *   0x14182d544 (indirect)
 *   0x14182d54d (indirect)
 *   0x14182d56d (indirect)
 *   0x14182d595 (indirect)
 *   0x14182d5a2 (indirect)
 *   0x14182d5c0 (indirect)
 *   0x14182d5e8 (indirect)
 *   0x14182d608 (indirect)
 *   0x14182d630 (indirect)
 *   0x14182d653 (indirect)
 *   0x14182d67b (indirect)
 *   0x14182d6a1 (indirect)
 *   0x14182d6c9 (indirect)
 *   0x14182d6eb (indirect)
 *   0x14182d70c (indirect)
 *   0x14182d743 (indirect)
 *   0x14182d756 (indirect)
 *   0x14182d77e (indirect)
 *   0x14182d799 (indirect)
 *   0x14182d7ac (indirect)
 *   0x14182d7d4 (indirect)
 *   0x14182d7ec (indirect)
 *   0x14182d7ff (indirect)
 *   0x14182d827 (indirect)
 *   0x14182d833 (indirect)
 *   0x14182d853 (indirect)
 *   0x14182d87b (indirect)
 *   0x14182d888 (indirect)
 *   0x14182d8a8 (indirect)
 *   0x14182d8d0 (indirect)
 *   0x14182d8dd (indirect)
 *   0x14182d8fd (indirect)
 *   0x14182d925 (indirect)
 *   0x14182d932 (indirect)
 *   0x14182d952 (indirect)
 *   0x14182d97a (indirect)
 *   0x14182d987 (indirect)
 *   0x14182d9a7 (indirect)
 *   0x14182d9cf (indirect)
 *   0x14182d9dc (indirect)
 *   0x14182d9fc (indirect)
 *   0x14182da24 (indirect)
 *   0x14182da40 (indirect)
 *   0x14182da53 (indirect)
 *   0x14182da7b (indirect)
 *   0x14182da96 (indirect)
 *   0x14182daa9 (indirect)
 *   0x14182dad1 (indirect)
 *   0x14182daec (indirect)
 *   0x14182daff (indirect)
 *   0x14182db27 (indirect)
 *   0x14182db33 (indirect)
 *   0x14182db53 (indirect)
 *   0x14182db7b (indirect)
 *   0x14182db97 (indirect)
 *   0x14182dbc2 (indirect)
 *   0x14182dbcd (indirect)
 *   0x14182dbf0 (indirect)
 *   0x14182dc18 (indirect)
 *   0x14182dc23 (indirect)
 *   0x14182dc41 (indirect)
 *   0x14182dc69 (indirect)
 *   0x14182dc77 (indirect)
 *   0x14182dca0 (indirect)
 *   0x14182dcd0 (indirect)
 *   0x14182dcec (indirect)
 *   0x14182dd2d (indirect)
 *   0x14182dd46 (indirect)
 *   0x14182dd76 (indirect)
 *   0x14182dd96 (indirect)
 *   0x14182ddbe (indirect)
 *   0x14182ddde (indirect)
 *   0x14182de06 (indirect)
 *   0x14182de26 (indirect)
 *   0x14182de4e (indirect)
 *   0x14182de6e (indirect)
 *   0x14182de96 (indirect)
 *   0x14182deb6 (indirect)
 *   0x14182dede (indirect)
 *   0x14182defe (indirect)
 *   0x14182df26 (indirect)
 *   0x14182df42 (indirect)
 *   0x14182df72 (indirect)
 *   0x14182df8e (indirect)
 *   0x14182dfbe (indirect)
 *   0x14182dfda (indirect)
 *   0x14182e00a (indirect)
 *   0x14182e02a (indirect)
 *   0x14182e052 (indirect)
 *   0x14182e06e (indirect)
 *   0x14182e099 (indirect)
 *   0x14182e0b6 (indirect)
 *   0x14182e0de (indirect)
 *   0x14182e0fb (indirect)
 *   0x14182e123 (indirect)
 *   0x14182e14c (indirect)
 *   0x14182e174 (indirect)
 * structure: 58 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x14207bc18 "Sleeping"
 *   0x142082410 "Name"
 *   0x142082628 "Frame"
 *   0x142084768 "Mass space inertia tensor"
 *   0x142084788 "Mass local orientation"
 *   0x1420847a0 "Center of mass"
 *   0x1420847b0 "Mass"
 *   0x142084928 "Linear damping"
 *   0x1420849e0 "Angular damping"
 *   0x142084b60 "Max angular velocity"
 *   0x142084c48 "CCD motion threshold"
 *   0x142084da0 "Solver iteration count"
 *   0x142084eb0 "Contact Report Threshold"
 *   0x142085380 "Linear velocity sleep threshold"
 *   0x142085400 "Angular velocity sleep threshold"
 *   0x142085488 "Energy sleep threshold"
 *   (12 more)
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423acc10 g_1423acc10 arg
 *   0x1423acc80 g_1423acc80 read 4
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14182d160(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182d160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_0) == 100, "");

struct s_14182d160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_32) == 40, "");

struct s_14182d160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_33) == 40, "");

struct s_14182d160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_34) == 40, "");

struct s_14182d160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_35) == 40, "");

struct s_1417755a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14182d160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_36) == 40, "");

struct s_14182d160_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_37) == 40, "");

struct s_14182d160_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_38) == 40, "");

struct s_14182d160_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_39) == 40, "");

struct s_14182d160_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_40) == 40, "");

struct s_14182d160_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_41) == 40, "");

struct s_14182d160_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_42) == 40, "");

struct s_14182d160_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_43) == 40, "");

struct s_14182d160_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_44) == 40, "");

struct s_14182d160_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_45) == 40, "");

struct s_14182d160_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_46) == 40, "");

struct s_14182d160_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_47) == 40, "");

struct s_14182d160_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_48) == 40, "");

struct s_14182d160_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_49) == 40, "");

struct s_14182d160_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_50) == 40, "");

struct s_14182d160_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_51) == 40, "");

struct s_14182d160_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_52) == 40, "");

struct s_14182d160_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_53) == 40, "");

struct s_14182d160_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_54) == 40, "");

struct s_14182d160_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_55) == 40, "");

struct s_14182d160_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_56) == 40, "");

struct s_14182d160_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_57) == 40, "");

struct s_14182d160_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_58) == 40, "");

struct s_14182d160_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_59) == 40, "");

struct s_14182d160_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_60) == 40, "");

struct s_14182d160_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_61) == 40, "");

struct s_14182d160_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_62) == 40, "");

struct s_14182d160_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_63) == 40, "");

struct s_14182d160_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_64) == 40, "");

struct s_14182d160_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_65) == 40, "");

struct s_14182d160_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_66) == 40, "");

struct s_14182d160_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_67) == 40, "");

struct s_14182d160_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_68) == 40, "");

struct s_14182d160_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_69) == 40, "");

struct s_14182d160_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_70) == 40, "");

struct s_14182d160_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_71) == 40, "");

struct s_14182d160_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_72) == 40, "");

struct s_14182d160_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_73) == 40, "");

struct s_14182d160_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_74) == 40, "");

struct s_14182d160_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_75) == 40, "");

struct s_14182d160_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_76) == 40, "");

struct s_14182d160_77 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_77) == 40, "");

struct s_14182d160_78 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_78) == 40, "");

struct s_14182d160_79 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_79) == 40, "");

struct s_14182d160_80 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_80) == 40, "");

struct s_14182d160_81 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_81) == 40, "");

struct s_14182d160_82 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d160_82) == 40, "");

// 0x14182d160 sub_14182d160 (4155 bytes)
// likely: that there is no result (heuristic)
void sub_14182d160(struct s_14182d160_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14182d160_32 *v1;
    void *v2, *v5, *v6, *v8, *v11, *v15, *v16, *v20, *v21, *v25, *v28, *v30, *v32, *v34, *v35, *v38, *v40,
        *v42, *v44, *v46, *v48, *v50, *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67, *v69, *v71, *v73,
        *v75, *v77, *v79, *v81, *v83, *v86, *v87, *v90, *v91, *v94, *v95, *v99, *v102, *v105, *v108, *v111,
        *v114, *v116, *v117, *v120, *v121, *v124, *v125, *v129, *v131, *v132, *v135, *v136, *v139, *v140,
        *v142;
    bool v3;
    struct s_14182d160_33 *v4;
    uint64_t v7, v9, v17, v18, v22, v26, v36, v51, v88, v92, v96, v118, v122, v126, v133, v137;
    struct s_14182d160_34 *v10;
    struct s_14182d160_35 *v12;
    struct s_1417755a0_0 *v13;
    struct s_14182d160_36 *v14;
    struct s_14182d160_43 *v19;
    uint128_t v23, v84, v97, v100, v103, v106, v109, v112, v127;
    struct s_14182d160_44 *v24;
    struct s_14182d160_45 *v27;
    struct s_14182d160_46 *v29;
    struct s_14182d160_47 *v31;
    struct s_14182d160_48 *v33;
    struct s_14182d160_37 *v37;
    struct s_14182d160_38 *v39;
    struct s_14182d160_39 *v41;
    struct s_14182d160_40 *v43;
    struct s_14182d160_41 *v45;
    struct s_14182d160_42 *v47;
    struct s_14182d160_49 *v49;
    struct s_14182d160_66 *v52;
    struct s_14182d160_67 *v54;
    struct s_14182d160_68 *v56;
    struct s_14182d160_69 *v58;
    struct s_14182d160_70 *v60;
    struct s_14182d160_71 *v62;
    struct s_14182d160_72 *v64;
    struct s_14182d160_73 *v66;
    struct s_14182d160_74 *v68;
    struct s_14182d160_75 *v70;
    struct s_14182d160_76 *v72;
    struct s_14182d160_77 *v74;
    struct s_14182d160_78 *v76;
    struct s_14182d160_79 *v78;
    struct s_14182d160_80 *v80;
    struct s_14182d160_81 *v82;
    struct s_14182d160_50 *v85;
    struct s_14182d160_51 *v89;
    struct s_14182d160_52 *v93;
    struct s_14182d160_53 *v98;
    struct s_14182d160_54 *v101;
    struct s_14182d160_55 *v104;
    struct s_14182d160_56 *v107;
    struct s_14182d160_57 *v110;
    struct s_14182d160_58 *v113;
    struct s_14182d160_59 *v115;
    struct s_14182d160_60 *v119;
    struct s_14182d160_61 *v123;
    struct s_14182d160_62 *v128;
    struct s_14182d160_63 *v130;
    struct s_14182d160_64 *v134;
    struct s_14182d160_65 *v138;
    struct s_14182d160_82 *v141;
    uint8_t local_68[12];
    uint128_t local_5c;
    uint128_t local_4c;
    uint8_t local_3c[8];
    uint64_t local_34;
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    v3 = a2 == 0;
    if (!v3) {
        v4 = *(ptr_u *)&g_1425578c8;
        if (v4 == NULL) {
            __trap("bp");
        }
        v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
        VCALL(v5, 5)(v5, a1, 1, "NxActor", 1) /* likely */;
        v6 = (void *)a1->f0x38_64;
        v7 = VCALL(v6, 2)(v6) /* likely */;
        if (v7 == 0) {
            v8 = (void *)a1->f0x38_64;
            VCALL(v8, 1)(v8, /*out rax*/ &v9) /* likely */;
            v7 = v9 + 2;
        }
        v10 = *(ptr_u *)&g_1425578c8;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        VCALL(v11, 7)(v11, v7, a1, 1) /* likely */;
        v12 = *(ptr_u *)&g_1425578c8;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = (struct s_1417755a0_0 *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
        sub_1417755a0(v13, "Actor flags", a1, &g_1423acc10, *(uint32_u *)&g_1423acc80, 1);
    }
    v14 = *(ptr_u *)&g_1425578c8;
    if (a3 == 0) {
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
        v16 = *(ptr_u *)v15;
        v17 = VCALL(a1, 9)(a1, &local_5c) /* likely */;
        v18 = a2;
        VTCALL(v16, 14)(v15, v17, a1, v18, "Frame", 1) /* likely */;
        v19 = *(ptr_u *)&g_1425578c8;
        if (v19 == NULL) {
            __trap("bp");
        }
        v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
        v21 = *(ptr_u *)v20;
        v22 = VCALL(a1, 4)(a1) /* likely */;
        VTCALL(v21, 11)(v20, v22, a1, v18, "Name", 1) /* likely */;
        v23 = VCALL(a1, 46)(a1) /* likely */;
        v24 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v23;
        if (v24 == NULL) {
            __trap("bp");
        }
        v25 = (void *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
        VCALL(v25, 18)(v25, shadow_3, a1, v18, "Mass", 4) /* likely */;
        v26 = VCALL(a1, 80)(a1) /* likely */;
        v27 = *(ptr_u *)&g_1425578c8;
        *(uint8_t *)shadow_3 = v26;
        if (v27 == NULL) {
            __trap("bp");
        }
        v28 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
        VCALL(v28, 10)(v28, shadow_3, a1, v18, "Sleeping", 2) /* likely */;
        v29 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = a1->f0x60_16;
        if (v29 == NULL) {
            __trap("bp");
        }
        v30 = (void *)VCALL(&v29->f0x20_64, 6)((void *)v29 + 32) /* likely */;
        VCALL(v30, 17)(v30, shadow_3, a1, v18, "Actor group", 4) /* likely */;
        v31 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = a1->f0x62_16;
        if (v31 == NULL) {
            __trap("bp");
        }
        v32 = (void *)VCALL(&v31->f0x20_64, 6)((void *)v31 + 32) /* likely */;
        VCALL(v32, 17)(v32, shadow_3, a1, v18, "Dominance group", 4) /* likely */;
        v33 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = a1->f0x5c_32;
        if (v33 == NULL) {
            __trap("bp");
        }
        v34 = (void *)VCALL(&v33->f0x20_64, 6)((void *)v33 + 32) /* likely */;
        VCALL(v34, 18)(v34, shadow_3, a1, v18, "Density", 4) /* likely */;
        *(uint32_u *)shadow_3 = a1->f0x54_32;
    } else {
        if (v14 == NULL) {
            __trap("bp");
        }
        v35 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
        local_34 = 0;
        *(uint64_u *)local_3c = 0x3f800000;
        local_5c = 0x3f800000;
        v36 = a2;
        local_4c = 0x3f800000;
        VCALL(v35, 14)(v35, &local_5c, a1, v36, "Frame", 1) /* likely */;
        v37 = *(ptr_u *)&g_1425578c8;
        if (v37 == NULL) {
            __trap("bp");
        }
        v38 = (void *)VCALL(&v37->f0x20_64, 6)((void *)v37 + 32) /* likely */;
        VCALL(v38, 11)(v38, &g_141f45ceb, a1, v36, "Name", 1) /* likely */;
        v39 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v39 == NULL) {
            __trap("bp");
        }
        v40 = (void *)VCALL(&v39->f0x20_64, 6)((void *)v39 + 32) /* likely */;
        VCALL(v40, 18)(v40, shadow_3, a1, v36, "Mass", 4) /* likely */;
        v41 = *(ptr_u *)&g_1425578c8;
        *(uint8_t *)shadow_3 = 1;
        if (v41 == NULL) {
            __trap("bp");
        }
        v42 = (void *)VCALL(&v41->f0x20_64, 6)((void *)v41 + 32) /* likely */;
        VCALL(v42, 10)(v42, shadow_3, a1, v36, "Sleeping", 2) /* likely */;
        v43 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v43 == NULL) {
            __trap("bp");
        }
        v44 = (void *)VCALL(&v43->f0x20_64, 6)((void *)v43 + 32) /* likely */;
        VCALL(v44, 17)(v44, shadow_3, a1, v36, "Actor group", 4) /* likely */;
        v45 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v45 == NULL) {
            __trap("bp");
        }
        v46 = (void *)VCALL(&v45->f0x20_64, 6)((void *)v45 + 32) /* likely */;
        VCALL(v46, 17)(v46, shadow_3, a1, v36, "Dominance group", 4) /* likely */;
        v47 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v47 == NULL) {
            __trap("bp");
        }
        v48 = (void *)VCALL(&v47->f0x20_64, 6)((void *)v47 + 32) /* likely */;
        VCALL(v48, 18)(v48, shadow_3, a1, v36, "Density", 4) /* likely */;
        *(uint32_u *)shadow_3 = 0;
    }
    v49 = *(ptr_u *)&g_1425578c8;
    if (v49 == NULL) {
        __trap("bp");
    }
    v50 = (void *)VCALL(&v49->f0x20_64, 6)((void *)v49 + 32) /* likely */;
    v51 = a2;
    VCALL(v50, 17)(v50, shadow_3, a1, v51, "Actor flags", 4) /* likely */;
    if (a1->f0x40_64 == 0 || a3 != 0) {
        if (v3) {
            return;
        }
        v52 = *(ptr_u *)&g_1425578c8;
        if (v52 == NULL) {
            __trap("bp");
        }
        v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
        VCALL(v53, 16)(v53, local_68, a1, v51, "Mass space inertia tensor", 4, 0, 0) /* likely */;
        v54 = *(ptr_u *)&g_1425578c8;
        if (v54 == NULL) {
            __trap("bp");
        }
        v55 = (void *)VCALL(&v54->f0x20_64, 6)((void *)v54 + 32) /* likely */;
        local_5c = 0x3f800000;
        *(uint32_u *)local_3c = 0x3f800000;
        local_4c = 0x3f800000;
        VCALL(v55, 13)(v55, &local_5c, a1, v51, "Mass local orientation", 4) /* likely */;
        v56 = *(ptr_u *)&g_1425578c8;
        if (v56 == NULL) {
            __trap("bp");
        }
        v57 = (void *)VCALL(&v56->f0x20_64, 6)((void *)v56 + 32) /* likely */;
        VCALL(v57, 16)(v57, local_68, a1, v51, "Center of mass", 4, 0, 0) /* likely */;
        v58 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v58 == NULL) {
            __trap("bp");
        }
        v59 = (void *)VCALL(&v58->f0x20_64, 6)((void *)v58 + 32) /* likely */;
        VCALL(v59, 18)(v59, shadow_3, a1, v51, "Linear damping", 4) /* likely */;
        v60 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v60 == NULL) {
            __trap("bp");
        }
        v61 = (void *)VCALL(&v60->f0x20_64, 6)((void *)v60 + 32) /* likely */;
        VCALL(v61, 18)(v61, shadow_3, a1, v51, "Angular damping", 4) /* likely */;
        v62 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v62 == NULL) {
            __trap("bp");
        }
        v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
        VCALL(v63, 18)(v63, shadow_3, a1, v51, "Linear velocity sleep threshold", 4) /* likely */;
        v64 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v64 == NULL) {
            __trap("bp");
        }
        v65 = (void *)VCALL(&v64->f0x20_64, 6)((void *)v64 + 32) /* likely */;
        VCALL(v65, 18)(v65, shadow_3, a1, v51, "Angular velocity sleep threshold", 4) /* likely */;
        v66 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v66 == NULL) {
            __trap("bp");
        }
        v67 = (void *)VCALL(&v66->f0x20_64, 6)((void *)v66 + 32) /* likely */;
        VCALL(v67, 18)(v67, shadow_3, a1, v51, "Max angular velocity", 4) /* likely */;
        v68 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v68 == NULL) {
            __trap("bp");
        }
        v69 = (void *)VCALL(&v68->f0x20_64, 6)((void *)v68 + 32) /* likely */;
        VCALL(v69, 18)(v69, shadow_3, a1, v51, "CCD motion threshold", 4) /* likely */;
        v70 = *(ptr_u *)&g_1425578c8;
        if (v70 == NULL) {
            __trap("bp");
        }
        v71 = (void *)VCALL(&v70->f0x20_64, 6)((void *)v70 + 32) /* likely */;
        VCALL(v71, 16)(v71, local_68, a1, v51, "Velocity", 2, 0, 0) /* likely */;
        v72 = *(ptr_u *)&g_1425578c8;
        if (v72 == NULL) {
            __trap("bp");
        }
        v73 = (void *)VCALL(&v72->f0x20_64, 6)((void *)v72 + 32) /* likely */;
        VCALL(v73, 16)(v73, local_68, a1, v51, "Angular velocity", 2, 0, 0) /* likely */;
        v74 = *(ptr_u *)&g_1425578c8;
        if (v74 == NULL) {
            __trap("bp");
        }
        v75 = (void *)VCALL(&v74->f0x20_64, 6)((void *)v74 + 32) /* likely */;
        VCALL(v75, 16)(v75, local_68, a1, v51, "World space center of mass", 2, 0, 0) /* likely */;
        v76 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v76 == NULL) {
            __trap("bp");
        }
        v77 = (void *)VCALL(&v76->f0x20_64, 6)((void *)v76 + 32) /* likely */;
        VCALL(v77, 18)(v77, shadow_3, a1, v51, "Energy sleep threshold", 4) /* likely */;
        v78 = *(ptr_u *)&g_1425578c8;
        if (v78 == NULL) {
            __trap("bp");
        }
        v79 = (void *)VCALL(&v78->f0x20_64, 6)((void *)v78 + 32) /* likely */;
        VCALL(v79, 11)(v79, "Static", a1, v51, "Type", 4) /* likely */;
        v80 = *(ptr_u *)&g_1425578c8;
        *(uint8_t *)shadow_3 = 0;
        if (v80 == NULL) {
            __trap("bp");
        }
        v81 = (void *)VCALL(&v80->f0x20_64, 6)((void *)v80 + 32) /* likely */;
        VCALL(v81, 10)(v81, shadow_3, a1, v51, "Kinematic", 4) /* likely */;
        v82 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 0;
        if (v82 == NULL) {
            __trap("bp");
        }
        v83 = (void *)VCALL(&v82->f0x20_64, 6)((void *)v82 + 32) /* likely */;
        VCALL(v83, 17)(v83, shadow_3, a1, v51, "Solver iteration count", 4) /* likely */;
        v84 = 0x7f7fffff;
    } else {
        v85 = *(ptr_u *)&g_1425578c8;
        if (v85 == NULL) {
            __trap("bp");
        }
        v86 = (void *)VCALL(&v85->f0x20_64, 6)((void *)v85 + 32) /* likely */;
        v87 = *(ptr_u *)v86;
        v88 = VCALL(a1, 48)(a1, local_68) /* likely */;
        VTCALL(v87, 16)(v86, v88, a1, v51, "Mass space inertia tensor", 4) /* likely */;
        v89 = *(ptr_u *)&g_1425578c8;
        if (v89 == NULL) {
            __trap("bp");
        }
        v90 = (void *)VCALL(&v89->f0x20_64, 6)((void *)v89 + 32) /* likely */;
        v91 = *(ptr_u *)v90;
        v92 = VCALL(a1, 41)(a1, &local_5c) /* likely */;
        VTCALL(v91, 13)(v90, v92, a1, v51, "Mass local orientation", 4) /* likely */;
        v93 = *(ptr_u *)&g_1425578c8;
        if (v93 == NULL) {
            __trap("bp");
        }
        v94 = (void *)VCALL(&v93->f0x20_64, 6)((void *)v93 + 32) /* likely */;
        v95 = *(ptr_u *)v94;
        v96 = VCALL(a1, 40)(a1, local_68) /* likely */;
        VTCALL(v95, 16)(v94, v96, a1, v51, "Center of mass", 4) /* likely */;
        v97 = VCALL(a1, 53)(a1) /* likely */;
        v98 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v97;
        if (v98 == NULL) {
            __trap("bp");
        }
        v99 = (void *)VCALL(&v98->f0x20_64, 6)((void *)v98 + 32) /* likely */;
        VCALL(v99, 18)(v99, shadow_3, a1, v51, "Linear damping", 4) /* likely */;
        v100 = VCALL(a1, 55)(a1) /* likely */;
        v101 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v100;
        if (v101 == NULL) {
            __trap("bp");
        }
        v102 = (void *)VCALL(&v101->f0x20_64, 6)((void *)v101 + 32) /* likely */;
        VCALL(v102, 18)(v102, shadow_3, a1, v51, "Angular damping", 4) /* likely */;
        v103 = VCALL(a1, 81)(a1) /* likely */;
        v104 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v103;
        if (v104 == NULL) {
            __trap("bp");
        }
        v105 = (void *)VCALL(&v104->f0x20_64, 6)((void *)v104 + 32) /* likely */;
        VCALL(v105, 18)(v105, shadow_3, a1, v51, "Linear velocity sleep threshold", 4) /* likely */;
        v106 = VCALL(a1, 83)(a1) /* likely */;
        v107 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v106;
        if (v107 == NULL) {
            __trap("bp");
        }
        v108 = (void *)VCALL(&v107->f0x20_64, 6)((void *)v107 + 32) /* likely */;
        VCALL(v108, 18)(v108, shadow_3, a1, v51, "Angular velocity sleep threshold", 4) /* likely */;
        v109 = VCALL(a1, 61)(a1) /* likely */;
        v110 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v109;
        if (v110 == NULL) {
            __trap("bp");
        }
        v111 = (void *)VCALL(&v110->f0x20_64, 6)((void *)v110 + 32) /* likely */;
        VCALL(v111, 18)(v111, shadow_3, a1, v51, "Max angular velocity", 4) /* likely */;
        v112 = VCALL(a1, 63)(a1) /* likely */;
        v113 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v112;
        if (v113 == NULL) {
            __trap("bp");
        }
        v114 = (void *)VCALL(&v113->f0x20_64, 6)((void *)v113 + 32) /* likely */;
        VCALL(v114, 18)(v114, shadow_3, a1, v51, "CCD motion threshold", 4) /* likely */;
        v115 = *(ptr_u *)&g_1425578c8;
        if (v115 == NULL) {
            __trap("bp");
        }
        v116 = (void *)VCALL(&v115->f0x20_64, 6)((void *)v115 + 32) /* likely */;
        v117 = *(ptr_u *)v116;
        v118 = VCALL(a1, 58)(a1, local_68) /* likely */;
        VTCALL(v117, 16)(v116, v118, a1, v51, "Velocity", 2) /* likely */;
        v119 = *(ptr_u *)&g_1425578c8;
        if (v119 == NULL) {
            __trap("bp");
        }
        v120 = (void *)VCALL(&v119->f0x20_64, 6)((void *)v119 + 32) /* likely */;
        v121 = *(ptr_u *)v120;
        v122 = VCALL(a1, 59)(a1, local_68) /* likely */;
        VTCALL(v121, 16)(v120, v122, a1, v51, "Angular velocity", 2) /* likely */;
        v123 = *(ptr_u *)&g_1425578c8;
        if (v123 == NULL) {
            __trap("bp");
        }
        v124 = (void *)VCALL(&v123->f0x20_64, 6)((void *)v123 + 32) /* likely */;
        v125 = *(ptr_u *)v124;
        v126 = VCALL(a1, 43)(a1, local_68) /* likely */;
        VTCALL(v125, 16)(v124, v126, a1, v51, "World space center of mass", 2) /* likely */;
        v127 = VCALL(a1, 85)(a1) /* likely */;
        v128 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v127;
        if (v128 == NULL) {
            __trap("bp");
        }
        v129 = (void *)VCALL(&v128->f0x20_64, 6)((void *)v128 + 32) /* likely */;
        VCALL(v129, 18)(v129, shadow_3, a1, v51, "Energy sleep threshold", 4) /* likely */;
        v130 = *(ptr_u *)&g_1425578c8;
        if (v130 == NULL) {
            __trap("bp");
        }
        v131 = (void *)VCALL(&v130->f0x20_64, 6)((void *)v130 + 32) /* likely */;
        VCALL(v131, 11)(v131, "Dynamic", a1, v51, "Type", 4) /* likely */;
        v132 = (void *)a1->f0x40_64;
        v133 = VCALL(v132, 30)(v132) /* likely */;
        v134 = *(ptr_u *)&g_1425578c8;
        *(uint8_t *)shadow_3 = (uint8_t)(v133 >> 7) & 1;
        if (v134 == NULL) {
            __trap("bp");
        }
        v135 = (void *)VCALL(&v134->f0x20_64, 6)((void *)v134 + 32) /* likely */;
        VCALL(v135, 10)(v135, shadow_3, a1, v51, "Kinematic", 4) /* likely */;
        v136 = (void *)a1->f0x40_64;
        v137 = VCALL(v136, 38)(v136) /* likely */;
        v138 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = v137;
        if (v138 == NULL) {
            __trap("bp");
        }
        v139 = (void *)VCALL(&v138->f0x20_64, 6)((void *)v138 + 32) /* likely */;
        VCALL(v139, 17)(v139, shadow_3, a1, v51, "Solver iteration count", 4) /* likely */;
        v140 = (void *)a1->f0x40_64;
        v84 = VCALL(v140, 48)(v140) /* likely */;
    }
    v141 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v84;
    if (v141 != NULL) {
        v142 = (void *)VCALL(&v141->f0x20_64, 6)((void *)v141 + 32) /* likely */;
        VCALL(v142, 18)(v142, shadow_3, a1, v51, "Contact Report Threshold", 4) /* likely */;
        return;
    }
    __trap("bp");
}
