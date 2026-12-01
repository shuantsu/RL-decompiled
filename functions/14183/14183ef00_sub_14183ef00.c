/* sub_14183ef00 @ 0x14183ef00
 * 3533 bytes, 96 blocks, 835 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183ef2d (indirect)
 *   0x14183ef36 (indirect)
 *   0x14183ef7e (indirect)
 *   0x14183ef9f (indirect)
 *   0x14183efaa (indirect)
 *   0x14183efb3 (indirect)
 *   0x14183efdb (indirect)
 *   0x14183eff0 (indirect)
 *   0x14183f009 (indirect)
 *   0x14183f028 (indirect)
 *   0x14183f041 (indirect)
 *   0x14183f057 (indirect)
 *   0x14183f070 (indirect)
 *   0x14183f07f (indirect)
 *   0x14183f0a6 (indirect)
 *   0x14183f0c5 (indirect)
 *   0x14183f0ed (indirect)
 *   0x14183f106 (indirect)
 *   0x14183f12e (indirect)
 *   0x14183f147 (indirect)
 *   0x14183f16c sub_1417755a0
 *   0x14183f178 (indirect)
 *   0x14183f198 (indirect)
 *   0x14183f1c0 (indirect)
 *   0x14183f1ce (indirect)
 *   0x14183f1ee (indirect)
 *   0x14183f216 (indirect)
 *   0x14183f224 (indirect)
 *   0x14183f244 (indirect)
 *   0x14183f26c (indirect)
 *   0x14183f27a (indirect)
 *   0x14183f29a (indirect)
 *   0x14183f2c2 (indirect)
 *   0x14183f2d0 (indirect)
 *   0x14183f2f0 (indirect)
 *   0x14183f318 (indirect)
 *   0x14183f326 (indirect)
 *   0x14183f346 (indirect)
 *   0x14183f36e (indirect)
 *   0x14183f37c (indirect)
 *   0x14183f39c (indirect)
 *   0x14183f3c4 (indirect)
 *   0x14183f3e0 (indirect)
 *   0x14183f3f4 (indirect)
 *   0x14183f41c (indirect)
 *   0x14183f428 (indirect)
 *   0x14183f44e (indirect)
 *   0x14183f46f (indirect)
 *   0x14183f47d (indirect)
 *   0x14183f4a5 (indirect)
 *   0x14183f4cd (indirect)
 *   0x14183f4db (indirect)
 *   0x14183f4f9 (indirect)
 *   0x14183f521 (indirect)
 *   0x14183f52f (indirect)
 *   0x14183f54d (indirect)
 *   0x14183f575 (indirect)
 *   0x14183f583 (indirect)
 *   0x14183f5a4 (indirect)
 *   0x14183f5cc (indirect)
 *   0x14183f5da (indirect)
 *   0x14183f5fa (indirect)
 *   0x14183f622 (indirect)
 *   0x14183f630 (indirect)
 *   0x14183f650 (indirect)
 *   0x14183f678 (indirect)
 *   0x14183f686 (indirect)
 *   0x14183f6a4 (indirect)
 *   0x14183f6cc (indirect)
 *   0x14183f6da (indirect)
 *   0x14183f6fa (indirect)
 *   0x14183f722 (indirect)
 *   0x14183f730 (indirect)
 *   0x14183f750 (indirect)
 *   0x14183f778 (indirect)
 *   0x14183f786 (indirect)
 *   0x14183f7a6 (indirect)
 *   0x14183f7ce (indirect)
 *   0x14183f7dc (indirect)
 *   0x14183f7fc (indirect)
 *   0x14183f824 (indirect)
 *   0x14183f832 (indirect)
 *   0x14183f852 (indirect)
 *   0x14183f87a (indirect)
 *   0x14183f888 (indirect)
 *   0x14183f8a8 (indirect)
 *   0x14183f8d0 (indirect)
 *   0x14183f8de (indirect)
 *   0x14183f8fe (indirect)
 *   0x14183f926 (indirect)
 *   0x14183f934 (indirect)
 *   0x14183f954 (indirect)
 *   0x14183f97c (indirect)
 *   0x14183f98d (indirect)
 *   0x14183f9a8 (indirect)
 *   0x14183f9d0 (indirect)
 *   0x14183f9ec (indirect)
 *   0x14183fa14 (indirect)
 *   0x14183fa30 (indirect)
 *   0x14183fa58 (indirect)
 *   0x14183fa74 (indirect)
 *   0x14183fa9c (indirect)
 *   0x14183faaa (indirect)
 *   0x14183facd (indirect)
 *   0x14183faf6 (indirect)
 *   0x14183fb2d (indirect)
 *   0x14183fb89 (indirect)
 *   0x14183fbb2 (indirect)
 *   0x14183fc0c (indirect)
 *   0x14183fc26 (indirect)
 *   0x14183fc5e (indirect)
 *   0x14183fc7a (indirect)
 *   0x14183fcb2 (indirect)
 * structure: 46 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x14207adbc "Center"
 *   0x14207adc4 "Extent"
 *   0x14207bc28 "Vertex data"
 *   0x14207bc48 "Vertex count"
 *   0x14207bc58 "Tetrahedra data"
 *   0x14207bc68 "Tetrahedron count"
 *   0x14207bd5c "Flags"
 *   0x142082410 "Name"
 *   0x142082680 "Groups Mask bits0"
 *   0x142082698 "Groups Mask bits1"
 *   0x1420826b0 "Groups Mask bits2"
 *   0x1420826c8 "Groups Mask bits3"
 *   0x142085380 "Linear velocity sleep threshold"
 *   0x1420861f0 "Density"
 *   0x142087138 "Damping"
 *   0x1420871e8 "External acceleration"
 *   (20 more)
 * globals:
 *   0x1423acfd0 g_1423acfd0 arg
 *   0x1423ad0e0 g_1423ad0e0 read 4
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14183ef00(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183ef00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_0) == 56, "");

struct s_14183ef00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_32) == 40, "");

struct s_14183ef00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_33) == 40, "");

struct s_14183ef00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_34) == 40, "");

struct s_14183ef00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_35) == 40, "");

struct s_14183ef00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_36) == 40, "");

struct s_14183ef00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_37) == 40, "");

struct s_14183ef00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_38) == 40, "");

struct s_14183ef00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_39) == 40, "");

struct s_14183ef00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_40) == 40, "");

struct s_1417755a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14183ef00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_41) == 40, "");

struct s_14183ef00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_42) == 40, "");

struct s_14183ef00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_43) == 40, "");

struct s_14183ef00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_44) == 40, "");

struct s_14183ef00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_45) == 40, "");

struct s_14183ef00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_46) == 40, "");

struct s_14183ef00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_47) == 40, "");

struct s_14183ef00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_48) == 40, "");

struct s_14183ef00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_49) == 40, "");

struct s_14183ef00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_50) == 40, "");

struct s_14183ef00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_51) == 40, "");

struct s_14183ef00_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_52) == 40, "");

struct s_14183ef00_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_53) == 40, "");

struct s_14183ef00_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_54) == 40, "");

struct s_14183ef00_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_55) == 40, "");

struct s_14183ef00_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_56) == 40, "");

struct s_14183ef00_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_57) == 40, "");

struct s_14183ef00_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_58) == 40, "");

struct s_14183ef00_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_59) == 40, "");

struct s_14183ef00_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_60) == 40, "");

struct s_14183ef00_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_61) == 40, "");

struct s_14183ef00_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_62) == 40, "");

struct s_14183ef00_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_63) == 40, "");

struct s_14183ef00_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_64) == 40, "");

struct s_14183ef00_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_65) == 40, "");

struct s_14183ef00_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_66) == 40, "");

struct s_14183ef00_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_67) == 40, "");

struct s_14183ef00_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_68) == 40, "");

struct s_14183ef00_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_69) == 40, "");

struct s_14183ef00_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_70) == 40, "");

struct s_14183ef00_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_71) == 40, "");

struct s_14183ef00_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_72) == 40, "");

struct s_14183ef00_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ef00_73) == 40, "");

// 0x14183ef00 sub_14183ef00 (3533 bytes)
// likely: that there is no result (heuristic)
void sub_14183ef00(struct s_14183ef00_0 *a1, uint8_t a2)
{
    struct s_14183ef00_32 *v1;
    void *v2, *v4, *v5, *v6, *v9, *v11, *v12, *v14, *v16, *v17, *v21, *v23, *v26, *v29, *v31, *v34, *v35,
        *v38, *v39, *v42, *v43, *v46, *v47, *v50, *v51, *v54, *v56, *v57, *v58, *v62, *v63, *v66, *v67,
        *v70, *v71, *v74, *v75, *v78, *v79, *v82, *v83, *v86, *v87, *v90, *v91, *v94, *v95, *v98, *v99,
        *v102, *v103, *v106, *v107, *v110, *v111, *v114, *v115, *v118, *v119, *v122, *v124, *v126, *v128,
        *v130, *v131, *v134, *v135, *v137, *v140, *v145;
    struct s_14183ef00_33 *v3;
    uint64_t v7, v18, v19, v30, v59, v60, v68, v72, v76, v88, v132, v139;
    struct s_14183ef00_34 *v8;
    struct s_14183ef00_35 *v10;
    struct s_14183ef00_36 *v13;
    struct s_14183ef00_37 *v15;
    struct s_14183ef00_38 *v20;
    struct s_14183ef00_39 *v22;
    struct s_14183ef00_40 *v24;
    struct s_1417755a0_0 *v25;
    uint128_t v27, v32, v36, v40, v44, v48, v52, v64, v80, v84, v92, v96, v100, v104, v108, v112, v116,
        v120;
    struct s_14183ef00_41 *v28;
    struct s_14183ef00_42 *v33;
    struct s_14183ef00_43 *v37;
    struct s_14183ef00_44 *v41;
    struct s_14183ef00_45 *v45;
    struct s_14183ef00_46 *v49;
    struct s_14183ef00_47 *v53;
    struct s_14183ef00_48 *v55;
    struct s_14183ef00_49 *v61;
    struct s_14183ef00_50 *v65;
    struct s_14183ef00_51 *v69;
    struct s_14183ef00_52 *v73;
    struct s_14183ef00_53 *v77;
    struct s_14183ef00_54 *v81;
    struct s_14183ef00_55 *v85;
    struct s_14183ef00_56 *v89;
    struct s_14183ef00_57 *v93;
    struct s_14183ef00_58 *v97;
    struct s_14183ef00_59 *v101;
    struct s_14183ef00_60 *v105;
    struct s_14183ef00_61 *v109;
    struct s_14183ef00_62 *v113;
    struct s_14183ef00_63 *v117;
    struct s_14183ef00_64 *v121;
    struct s_14183ef00_65 *v123;
    struct s_14183ef00_66 *v125;
    struct s_14183ef00_67 *v127;
    struct s_14183ef00_68 *v129;
    struct s_14183ef00_69 *v133;
    struct s_14183ef00_72 *v136;
    struct s_14183ef00_73 *v138;
    struct s_14183ef00_70 *v141;
    float v142, v143, v144, v147, v148, v149;
    struct s_14183ef00_71 *v146;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, a1, 16, "NxSoftBody", 4096) /* likely */;
        v5 = (void *)a1->f0x28_64;
        v6 = (void *)VCALL(v5, 2)(v5) /* likely */;
        v7 = VCALL(v6, 2)(v6) /* likely */;
        if (v7 == 0) {
            v7 = a1->f0x30_64 + 2;
        }
        v8 = *(ptr_u *)&g_1425578c8;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
        VCALL(v9, 7)(v9, v7, a1, 4096) /* likely */;
        v10 = *(ptr_u *)&g_1425578c8;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        v12 = (void *)a1 + 1;
        VCALL(v11, 5)(v11, v12, 0, "Valid Bounds", 4096) /* likely */;
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        VCALL(v14, 7)(v14, a1, v12, 4096) /* likely */;
        v15 = *(ptr_u *)&g_1425578c8;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
        v17 = *(ptr_u *)v16;
        v18 = VCALL(a1, 87)(a1) /* likely */;
        v19 = a2;
        VTCALL(v17, 11)(v16, v18, a1, v19, "Name", 0x4000) /* likely */;
        v20 = *(ptr_u *)&g_1425578c8;
        shadow_3 = 4;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = (void *)VCALL(&v20->f0x20_64, 6)((void *)v20 + 32) /* likely */;
        VCALL(v21, 12)(v21, &shadow_3, a1, v19, "Tetrahedra data", 8192) /* likely */;
        v22 = *(ptr_u *)&g_1425578c8;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
        VCALL(v23, 12)(v23, &shadow_3, a1, v19, "Vertex data", 8192) /* likely */;
        v24 = *(ptr_u *)&g_1425578c8;
        if (v24 == NULL) {
            __trap("bp");
        }
        v25 = (struct s_1417755a0_0 *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
        sub_1417755a0(v25, "Flags", a1, &g_1423acfd0, *(uint32_u *)&g_1423ad0e0, 4096);
    }
    v26 = (void *)a1->f0x28_64;
    v27 = VCALL(v26, 48)(v26) /* likely */;
    v28 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v27;
    if (v28 == NULL) {
        __trap("bp");
    }
    v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
    v30 = a2;
    VCALL(v29, 18)(v29, &shadow_3, a1, v30, "Attachment response", 0x4000) /* likely */;
    v31 = (void *)a1->f0x28_64;
    v32 = VCALL(v31, 30)(v31) /* likely */;
    v33 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v32;
    if (v33 == NULL) {
        __trap("bp");
    }
    v34 = (void *)VCALL(&v33->f0x20_64, 6)((void *)v33 + 32) /* likely */;
    VCALL(v34, 18)(v34, &shadow_3, a1, v30, "Attachment tear factor", 0x4000) /* likely */;
    v35 = (void *)a1->f0x28_64;
    v36 = VCALL(v35, 16)(v35) /* likely */;
    v37 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v36;
    if (v37 == NULL) {
        __trap("bp");
    }
    v38 = (void *)VCALL(&v37->f0x20_64, 6)((void *)v37 + 32) /* likely */;
    VCALL(v38, 18)(v38, &shadow_3, a1, v30, "Bending stiffness", 0x4000) /* likely */;
    v39 = (void *)a1->f0x28_64;
    v40 = VCALL(v39, 18)(v39) /* likely */;
    v41 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v40;
    if (v41 == NULL) {
        __trap("bp");
    }
    v42 = (void *)VCALL(&v41->f0x20_64, 6)((void *)v41 + 32) /* likely */;
    VCALL(v42, 18)(v42, &shadow_3, a1, v30, "Volume stiffness", 0x4000) /* likely */;
    v43 = (void *)a1->f0x28_64;
    v44 = VCALL(v43, 46)(v43) /* likely */;
    v45 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v44;
    if (v45 == NULL) {
        __trap("bp");
    }
    v46 = (void *)VCALL(&v45->f0x20_64, 6)((void *)v45 + 32) /* likely */;
    VCALL(v46, 18)(v46, &shadow_3, a1, v30, "Collision response", 0x4000) /* likely */;
    v47 = (void *)a1->f0x28_64;
    v48 = VCALL(v47, 40)(v47) /* likely */;
    v49 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v48;
    if (v49 == NULL) {
        __trap("bp");
    }
    v50 = (void *)VCALL(&v49->f0x20_64, 6)((void *)v49 + 32) /* likely */;
    VCALL(v50, 18)(v50, &shadow_3, a1, v30, "Damping", 0x4000) /* likely */;
    v51 = (void *)a1->f0x28_64;
    v52 = VCALL(v51, 37)(v51) /* likely */;
    v53 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v52;
    if (v53 == NULL) {
        __trap("bp");
    }
    v54 = (void *)VCALL(&v53->f0x20_64, 6)((void *)v53 + 32) /* likely */;
    VCALL(v54, 18)(v54, &shadow_3, a1, v30, "Density", 0x4000) /* likely */;
    v55 = *(ptr_u *)&g_1425578c8;
    if (v55 == NULL) {
        __trap("bp");
    }
    v56 = (void *)VCALL(&v55->f0x20_64, 6)((void *)v55 + 32) /* likely */;
    v57 = (void *)a1->f0x28_64;
    v58 = *(ptr_u *)v56;
    v59 = VCALL(v57, 60)(v57, local_78) /* likely */;
    VTCALL(v58, 16)(v56, v59, a1, v30, "External acceleration", 0x4000) /* likely */;
    v60 = VCALL(a1, 80)(a1) /* likely */;
    v61 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v60;
    if (v61 == NULL) {
        __trap("bp");
    }
    v62 = (void *)VCALL(&v61->f0x20_64, 6)((void *)v61 + 32) /* likely */;
    VCALL(v62, 17)(v62, &shadow_3, a1, v30, "Flags", 0x4000) /* likely */;
    v63 = (void *)a1->f0x28_64;
    v64 = VCALL(v63, 24)(v63) /* likely */;
    v65 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v64;
    if (v65 == NULL) {
        __trap("bp");
    }
    v66 = (void *)VCALL(&v65->f0x20_64, 6)((void *)v65 + 32) /* likely */;
    VCALL(v66, 18)(v66, &shadow_3, a1, v30, "Friction", 0x4000) /* likely */;
    v67 = (void *)a1->f0x28_64;
    v68 = VCALL(v67, 12)(v67) /* likely */;
    v69 = *(ptr_u *)&g_1425578c8;
    shadow_3 = (uint16_t)v68;
    if (v69 == NULL) {
        __trap("bp");
    }
    v70 = (void *)VCALL(&v69->f0x20_64, 6)((void *)v69 + 32) /* likely */;
    VCALL(v70, 17)(v70, &shadow_3, a1, v30, "Collision group", 0x4000) /* likely */;
    v71 = (void *)a1->f0x28_64;
    v72 = VCALL(v71, 77)(v71) /* likely */;
    v73 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v72;
    if (v73 == NULL) {
        __trap("bp");
    }
    v74 = (void *)VCALL(&v73->f0x20_64, 6)((void *)v73 + 32) /* likely */;
    VCALL(v74, 17)(v74, &shadow_3, a1, v30, "Vertex count", 0x4000) /* likely */;
    v75 = (void *)a1->f0x28_64;
    v76 = VCALL(v75, 83)(v75) /* likely */;
    v77 = *(ptr_u *)&g_1425578c8;
    shadow_3 = (uint32_t)v76 >> 2;
    if (v77 == NULL) {
        __trap("bp");
    }
    v78 = (void *)VCALL(&v77->f0x20_64, 6)((void *)v77 + 32) /* likely */;
    VCALL(v78, 17)(v78, &shadow_3, a1, v30, "Tetrahedron count", 0x4000) /* likely */;
    v79 = (void *)a1->f0x28_64;
    v80 = VCALL(v79, 26)(v79) /* likely */;
    v81 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v80;
    if (v81 == NULL) {
        __trap("bp");
    }
    v82 = (void *)VCALL(&v81->f0x20_64, 6)((void *)v81 + 32) /* likely */;
    VCALL(v82, 18)(v82, &shadow_3, a1, v30, "Pressure", 0x4000) /* likely */;
    v83 = (void *)a1->f0x28_64;
    v84 = VCALL(v83, 91)(v83) /* likely */;
    v85 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v84;
    if (v85 == NULL) {
        __trap("bp");
    }
    v86 = (void *)VCALL(&v85->f0x20_64, 6)((void *)v85 + 32) /* likely */;
    VCALL(v86, 18)(v86, &shadow_3, a1, v30, "Linear velocity sleep threshold", 0x4000) /* likely */;
    v87 = (void *)a1->f0x28_64;
    v88 = VCALL(v87, 42)(v87) /* likely */;
    v89 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v88;
    if (v89 == NULL) {
        __trap("bp");
    }
    v90 = (void *)VCALL(&v89->f0x20_64, 6)((void *)v89 + 32) /* likely */;
    VCALL(v90, 17)(v90, &shadow_3, a1, v30, "Solver iterations", 0x4000) /* likely */;
    v91 = (void *)a1->f0x28_64;
    v92 = VCALL(v91, 20)(v91) /* likely */;
    v93 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v92;
    if (v93 == NULL) {
        __trap("bp");
    }
    v94 = (void *)VCALL(&v93->f0x20_64, 6)((void *)v93 + 32) /* likely */;
    VCALL(v94, 18)(v94, &shadow_3, a1, v30, "Stretching stiffness", 0x4000) /* likely */;
    v95 = (void *)a1->f0x28_64;
    v96 = VCALL(v95, 28)(v95) /* likely */;
    v97 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v96;
    if (v97 == NULL) {
        __trap("bp");
    }
    v98 = (void *)VCALL(&v97->f0x20_64, 6)((void *)v97 + 32) /* likely */;
    VCALL(v98, 18)(v98, &shadow_3, a1, v30, "Tear factor", 0x4000) /* likely */;
    v99 = (void *)a1->f0x28_64;
    v100 = VCALL(v99, 32)(v99) /* likely */;
    v101 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v100;
    if (v101 == NULL) {
        __trap("bp");
    }
    v102 = (void *)VCALL(&v101->f0x20_64, 6)((void *)v101 + 32) /* likely */;
    VCALL(v102, 18)(v102, &shadow_3, a1, v30, "Thickness", 0x4000) /* likely */;
    v103 = (void *)a1->f0x28_64;
    v104 = VCALL(v103, 36)(v103) /* likely */;
    v105 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v104;
    if (v105 == NULL) {
        __trap("bp");
    }
    v106 = (void *)VCALL(&v105->f0x20_64, 6)((void *)v105 + 32) /* likely */;
    VCALL(v106, 18)(v106, &shadow_3, a1, v30, "Self collision thickness", 0x4000) /* likely */;
    v107 = (void *)a1->f0x28_64;
    v108 = VCALL(v107, 34)(v107) /* likely */;
    v109 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v108;
    if (v109 == NULL) {
        __trap("bp");
    }
    v110 = (void *)VCALL(&v109->f0x20_64, 6)((void *)v109 + 32) /* likely */;
    VCALL(v110, 18)(v110, &shadow_3, a1, v30, "Particle radius", 0x4000) /* likely */;
    v111 = (void *)a1->f0x28_64;
    v112 = VCALL(v111, 50)(v111) /* likely */;
    v113 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v112;
    if (v113 == NULL) {
        __trap("bp");
    }
    v114 = (void *)VCALL(&v113->f0x20_64, 6)((void *)v113 + 32) /* likely */;
    VCALL(v114, 18)(v114, &shadow_3, a1, v30, "From fluid response", 0x4000) /* likely */;
    v115 = (void *)a1->f0x28_64;
    v116 = VCALL(v115, 52)(v115) /* likely */;
    v117 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v116;
    if (v117 == NULL) {
        __trap("bp");
    }
    v118 = (void *)VCALL(&v117->f0x20_64, 6)((void *)v117 + 32) /* likely */;
    VCALL(v118, 18)(v118, &shadow_3, a1, v30, "To fluid response", 0x4000) /* likely */;
    v119 = (void *)a1->f0x28_64;
    v120 = VCALL(v119, 58)(v119) /* likely */;
    v121 = *(ptr_u *)&g_1425578c8;
    shadow_3 = v120;
    if (v121 == NULL) {
        __trap("bp");
    }
    v122 = (void *)VCALL(&v121->f0x20_64, 6)((void *)v121 + 32) /* likely */;
    VCALL(v122, 18)(v122, &shadow_3, a1, v30, "Adhere velocity", 0x4000) /* likely */;
    VCALL(a1, 37)(a1, local_68) /* likely */;
    v123 = *(ptr_u *)&g_1425578c8;
    if (v123 == NULL) {
        __trap("bp");
    }
    v124 = (void *)VCALL(&v123->f0x20_64, 6)((void *)v123 + 32) /* likely */;
    VCALL(v124, 17)(v124, local_68, a1, v30, "Groups Mask bits0", 0x4000) /* likely */;
    v125 = *(ptr_u *)&g_1425578c8;
    if (v125 == NULL) {
        __trap("bp");
    }
    v126 = (void *)VCALL(&v125->f0x20_64, 6)((void *)v125 + 32) /* likely */;
    VCALL(v126, 17)(v126, local_64, a1, v30, "Groups Mask bits1", 0x4000) /* likely */;
    v127 = *(ptr_u *)&g_1425578c8;
    if (v127 == NULL) {
        __trap("bp");
    }
    v128 = (void *)VCALL(&v127->f0x20_64, 6)((void *)v127 + 32) /* likely */;
    VCALL(v128, 17)(v128, local_60, a1, v30, "Groups Mask bits2", 0x4000) /* likely */;
    v129 = *(ptr_u *)&g_1425578c8;
    if (v129 == NULL) {
        __trap("bp");
    }
    v130 = (void *)VCALL(&v129->f0x20_64, 6)((void *)v129 + 32) /* likely */;
    VCALL(v130, 17)(v130, local_5c, a1, v30, "Groups Mask bits3", 0x4000) /* likely */;
    v131 = (void *)a1->f0x28_64;
    v132 = VCALL(v131, 99)(v131) /* likely */;
    v133 = *(ptr_u *)&g_1425578c8;
    shadow_2 = (uint8_t)(v132 >> 12) & 1;
    if (v133 == NULL) {
        __trap("bp");
    }
    v134 = (void *)VCALL(&v133->f0x20_64, 6)((void *)v133 + 32) /* likely */;
    v135 = (void *)a1 + 1;
    VCALL(v134, 10)(v134, &shadow_2, v135, v30, "Bounds active", 0x4000) /* likely */;
    if (shadow_2 == 0) {
        v136 = *(ptr_u *)&g_1425578c8;
        if (v136 == NULL) {
            __trap("bp");
        }
        v137 = (void *)VCALL(&v136->f0x20_64, 6)((void *)v136 + 32) /* likely */;
        VCALL(v137, 16)(v137, local_78, v135, v30, "Center", 0x4000, 0, 0) /* likely */;
        v138 = *(ptr_u *)&g_1425578c8;
        if (v138 == NULL) {
            __trap("bp");
        }
        v139 = VCALL(&v138->f0x20_64, 6)((void *)v138 + 32) /* likely */;
        *(uint64_u *)local_78 = 0;
        local_70 = 0;
    } else {
        v140 = (void *)a1->f0x28_64;
        *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[8] = 0xff7fffff7f7fffff;
        local_48 = 0xff7fffff;
        local_44 = 0xff7fffff;
        VCALL(v140, 97)(v140, local_58) /* likely */;
        v141 = *(ptr_u *)&g_1425578c8;
        v142 = (*(float_u *)&local_58[12] + *(float_u *)local_58) * 0.5f;
        v143 = (as_f32(local_48) + *(float_u *)&local_58[4]) * 0.5f;
        v144 = (as_f32(local_44) + *(float_u *)&local_58[8]) * 0.5f;
        *(float_u *)local_78 = v142;
        *(float_u *)&local_78[4] = v143;
        local_70 = as_u32(v144);
        if (v141 == NULL) {
            __trap("bp");
        }
        v145 = (void *)VCALL(&v141->f0x20_64, 6)((void *)v141 + 32, v143, v142) /* likely */;
        VCALL(v145, 16)(v145, local_78, v135, v30, "Center", 0x4000) /* likely */;
        v146 = *(ptr_u *)&g_1425578c8;
        v147 = (*(float_u *)&local_58[12] - *(float_u *)local_58) * 0.5f;
        v148 = (as_f32(local_48) - *(float_u *)&local_58[4]) * 0.5f;
        v149 = (as_f32(local_44) - *(float_u *)&local_58[8]) * 0.5f;
        *(float_u *)local_78 = v147;
        *(float_u *)&local_78[4] = v148;
        local_70 = as_u32(v149);
        if (v146 == NULL) {
            __trap("bp");
        }
        v139 = VCALL(&v146->f0x20_64, 6)((void *)v146 + 32, v148, v147) /* likely */;
    }
    VCALL(v139, 16)(v139, local_78, v135, v30, "Extent", 0x4000) /* likely */;
    return;
}
