/* sub_141837940 @ 0x141837940
 * 3446 bytes, 96 blocks, 821 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183796b (indirect)
 *   0x141837974 (indirect)
 *   0x1418379b6 (indirect)
 *   0x1418379d7 (indirect)
 *   0x1418379e2 (indirect)
 *   0x1418379eb (indirect)
 *   0x141837a13 (indirect)
 *   0x141837a28 (indirect)
 *   0x141837a41 (indirect)
 *   0x141837a60 (indirect)
 *   0x141837a79 (indirect)
 *   0x141837a8f (indirect)
 *   0x141837aa8 (indirect)
 *   0x141837ab7 (indirect)
 *   0x141837ade (indirect)
 *   0x141837afd (indirect)
 *   0x141837b25 (indirect)
 *   0x141837b3e (indirect)
 *   0x141837b66 (indirect)
 *   0x141837b7f (indirect)
 *   0x141837ba4 sub_1417755a0
 *   0x141837bb4 (indirect)
 *   0x141837bd4 (indirect)
 *   0x141837bfc (indirect)
 *   0x141837c0a (indirect)
 *   0x141837c2a (indirect)
 *   0x141837c52 (indirect)
 *   0x141837c60 (indirect)
 *   0x141837c80 (indirect)
 *   0x141837ca8 (indirect)
 *   0x141837cb6 (indirect)
 *   0x141837cd6 (indirect)
 *   0x141837cfe (indirect)
 *   0x141837d0c (indirect)
 *   0x141837d2c (indirect)
 *   0x141837d54 (indirect)
 *   0x141837d62 (indirect)
 *   0x141837d82 (indirect)
 *   0x141837daa (indirect)
 *   0x141837dc6 (indirect)
 *   0x141837dda (indirect)
 *   0x141837e02 (indirect)
 *   0x141837e0f (indirect)
 *   0x141837e32 (indirect)
 *   0x141837e53 (indirect)
 *   0x141837e61 (indirect)
 *   0x141837e86 (indirect)
 *   0x141837eae (indirect)
 *   0x141837ebc (indirect)
 *   0x141837eda (indirect)
 *   0x141837f02 (indirect)
 *   0x141837f10 (indirect)
 *   0x141837f2e (indirect)
 *   0x141837f56 (indirect)
 *   0x141837f64 (indirect)
 *   0x141837f8d (indirect)
 *   0x141837fb5 (indirect)
 *   0x141837fc3 (indirect)
 *   0x141837fe3 (indirect)
 *   0x14183800b (indirect)
 *   0x141838019 (indirect)
 *   0x141838039 (indirect)
 *   0x141838061 (indirect)
 *   0x14183806f (indirect)
 *   0x14183808d (indirect)
 *   0x1418380b5 (indirect)
 *   0x1418380c3 (indirect)
 *   0x1418380e3 (indirect)
 *   0x14183810b (indirect)
 *   0x141838119 (indirect)
 *   0x141838139 (indirect)
 *   0x141838161 (indirect)
 *   0x14183816f (indirect)
 *   0x14183818f (indirect)
 *   0x1418381b7 (indirect)
 *   0x1418381c5 (indirect)
 *   0x1418381e5 (indirect)
 *   0x14183820d (indirect)
 *   0x14183821b (indirect)
 *   0x14183823b (indirect)
 *   0x141838263 (indirect)
 *   0x141838271 (indirect)
 *   0x141838291 (indirect)
 *   0x1418382b9 (indirect)
 *   0x1418382c7 (indirect)
 *   0x1418382e7 (indirect)
 *   0x14183830f (indirect)
 *   0x14183831d (indirect)
 *   0x14183833b (indirect)
 *   0x141838363 (indirect)
 *   0x14183836e (indirect)
 *   0x141838392 (indirect)
 *   0x1418383b9 (indirect)
 *   0x1418383d5 (indirect)
 *   0x1418383fd (indirect)
 *   0x141838419 (indirect)
 *   0x141838441 (indirect)
 *   0x14183845d (indirect)
 *   0x141838485 (indirect)
 *   0x141838493 (indirect)
 *   0x1418384b6 (indirect)
 *   0x1418384df (indirect)
 *   0x141838516 (indirect)
 *   0x141838572 (indirect)
 *   0x14183859b (indirect)
 *   0x1418385f5 (indirect)
 *   0x14183860f (indirect)
 *   0x141838647 (indirect)
 *   0x141838663 (indirect)
 *   0x14183869b (indirect)
 * structure: 46 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142078970 "Triangle data"
 *   0x14207adbc "Center"
 *   0x14207adc4 "Extent"
 *   0x14207bc18 "Sleeping"
 *   0x14207bc28 "Vertex data"
 *   0x14207bc38 "Triangle count"
 *   0x14207bc48 "Vertex count"
 *   0x14207bd5c "Flags"
 *   0x142082410 "Name"
 *   0x142082680 "Groups Mask bits0"
 *   0x142082698 "Groups Mask bits1"
 *   0x1420826b0 "Groups Mask bits2"
 *   0x1420826c8 "Groups Mask bits3"
 *   0x142085380 "Linear velocity sleep threshold"
 *   0x1420861f0 "Density"
 *   0x142087138 "Damping"
 *   (19 more)
 * globals:
 *   0x1423acd20 g_1423acd20 arg
 *   0x1423ace70 g_1423ace70 read 4
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141837940(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141837940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_0) == 73, "");

struct s_141837940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_32) == 40, "");

struct s_141837940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_33) == 40, "");

struct s_141837940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_34) == 40, "");

struct s_141837940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_35) == 40, "");

struct s_141837940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_36) == 40, "");

struct s_141837940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_37) == 40, "");

struct s_141837940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_38) == 40, "");

struct s_141837940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_39) == 40, "");

struct s_141837940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_40) == 40, "");

struct s_1417755a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141837940_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_41) == 40, "");

struct s_141837940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_42) == 40, "");

struct s_141837940_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_43) == 40, "");

struct s_141837940_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_44) == 40, "");

struct s_141837940_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_45) == 40, "");

struct s_141837940_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_46) == 40, "");

struct s_141837940_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_47) == 40, "");

struct s_141837940_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_48) == 40, "");

struct s_141837940_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_49) == 40, "");

struct s_141837940_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_50) == 40, "");

struct s_141837940_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_51) == 40, "");

struct s_141837940_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_52) == 40, "");

struct s_141837940_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_53) == 40, "");

struct s_141837940_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_54) == 40, "");

struct s_141837940_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_55) == 40, "");

struct s_141837940_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_56) == 40, "");

struct s_141837940_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_57) == 40, "");

struct s_141837940_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_58) == 40, "");

struct s_141837940_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_59) == 40, "");

struct s_141837940_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_60) == 40, "");

struct s_141837940_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_61) == 40, "");

struct s_141837940_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_62) == 40, "");

struct s_141837940_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_63) == 40, "");

struct s_141837940_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_64) == 40, "");

struct s_141837940_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_65) == 40, "");

struct s_141837940_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_66) == 40, "");

struct s_141837940_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_67) == 40, "");

struct s_141837940_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_68) == 40, "");

struct s_141837940_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_69) == 40, "");

struct s_141837940_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_70) == 40, "");

struct s_141837940_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_71) == 40, "");

struct s_141837940_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141837940_72) == 40, "");

// 0x141837940 sub_141837940 (3446 bytes)
// likely: that there is no result (heuristic)
void sub_141837940(struct s_141837940_0 *a1, uint8_t a2)
{
    struct s_141837940_32 *v1;
    void *v2, *v4, *v5, *v6, *v9, *v11, *v12, *v14, *v16, *v17, *v21, *v23, *v26, *v29, *v31, *v34, *v35,
        *v38, *v39, *v42, *v43, *v46, *v47, *v50, *v52, *v53, *v54, *v56, *v59, *v60, *v63, *v64, *v67,
        *v68, *v71, *v72, *v76, *v77, *v80, *v81, *v84, *v85, *v88, *v89, *v92, *v93, *v96, *v97, *v100,
        *v101, *v104, *v105, *v108, *v109, *v112, *v113, *v116, *v117, *v120, *v121, *v124, *v126, *v128,
        *v130, *v131, *v134, *v135, *v137, *v140, *v145;
    struct s_141837940_33 *v3;
    uint64_t v7, v18, v19, v30, v55, v57, v65, v69, v73, v86, v118, v122, v132, v139;
    struct s_141837940_34 *v8;
    struct s_141837940_35 *v10;
    struct s_141837940_36 *v13;
    struct s_141837940_37 *v15;
    struct s_141837940_38 *v20;
    struct s_141837940_39 *v22;
    struct s_141837940_40 *v24;
    struct s_1417755a0_0 *v25;
    uint128_t v27, v32, v36, v40, v44, v48, v61, v78, v82, v90, v94, v98, v102, v106, v110, v114;
    struct s_141837940_41 *v28;
    struct s_141837940_42 *v33;
    struct s_141837940_43 *v37;
    struct s_141837940_44 *v41;
    struct s_141837940_45 *v45;
    struct s_141837940_46 *v49;
    struct s_141837940_47 *v51;
    struct s_141837940_48 *v58;
    struct s_141837940_49 *v62;
    struct s_141837940_50 *v66;
    struct s_141837940_51 *v70;
    struct s_141837940_52 *v74;
    uint32_t v75;
    struct s_141837940_53 *v79;
    struct s_141837940_54 *v83;
    struct s_141837940_55 *v87;
    struct s_141837940_56 *v91;
    struct s_141837940_57 *v95;
    struct s_141837940_58 *v99;
    struct s_141837940_59 *v103;
    struct s_141837940_60 *v107;
    struct s_141837940_61 *v111;
    struct s_141837940_62 *v115;
    struct s_141837940_63 *v119;
    struct s_141837940_64 *v123;
    struct s_141837940_65 *v125;
    struct s_141837940_66 *v127;
    struct s_141837940_67 *v129;
    struct s_141837940_68 *v133;
    struct s_141837940_71 *v136;
    struct s_141837940_72 *v138;
    struct s_141837940_69 *v141;
    float v142, v143, v144, v147, v148, v149;
    struct s_141837940_70 *v146;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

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
        VCALL(v4, 5)(v4, a1, 15, "NxCloth", 512) /* likely */;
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
        VCALL(v9, 7)(v9, v7, a1, 512) /* likely */;
        v10 = *(ptr_u *)&g_1425578c8;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
        v12 = (void *)a1 + 1;
        VCALL(v11, 5)(v11, v12, 0, "Valid Bounds", 512) /* likely */;
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        VCALL(v14, 7)(v14, a1, v12, 512) /* likely */;
        v15 = *(ptr_u *)&g_1425578c8;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = (void *)VCALL(&v15->f0x20_64, 6)((void *)v15 + 32) /* likely */;
        v17 = *(ptr_u *)v16;
        v18 = VCALL(a1, 102)(a1) /* likely */;
        v19 = a2;
        VTCALL(v17, 11)(v16, v18, a1, v19, "Name", 2048) /* likely */;
        v20 = *(ptr_u *)&g_1425578c8;
        *(uint32_u *)shadow_3 = 4;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = (void *)VCALL(&v20->f0x20_64, 6)((void *)v20 + 32) /* likely */;
        VCALL(v21, 12)(v21, shadow_3, a1, v19, "Triangle data", 1024) /* likely */;
        v22 = *(ptr_u *)&g_1425578c8;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = (void *)VCALL(&v22->f0x20_64, 6)((void *)v22 + 32) /* likely */;
        VCALL(v23, 12)(v23, shadow_3, a1, v19, "Vertex data", 1024) /* likely */;
        v24 = *(ptr_u *)&g_1425578c8;
        if (v24 == NULL) {
            __trap("bp");
        }
        v25 = (struct s_1417755a0_0 *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32) /* likely */;
        sub_1417755a0(v25, "Flags", a1, &g_1423acd20, *(uint32_u *)&g_1423ace70, 512);
        a1->f0x48_8 = 1;
    }
    v26 = (void *)a1->f0x28_64;
    v27 = VCALL(v26, 48)(v26) /* likely */;
    v28 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v27;
    if (v28 == NULL) {
        __trap("bp");
    }
    v29 = (void *)VCALL(&v28->f0x20_64, 6)((void *)v28 + 32) /* likely */;
    v30 = a2;
    VCALL(v29, 18)(v29, shadow_3, a1, v30, "Attachment response", 2048) /* likely */;
    v31 = (void *)a1->f0x28_64;
    v32 = VCALL(v31, 30)(v31) /* likely */;
    v33 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v32;
    if (v33 == NULL) {
        __trap("bp");
    }
    v34 = (void *)VCALL(&v33->f0x20_64, 6)((void *)v33 + 32) /* likely */;
    VCALL(v34, 18)(v34, shadow_3, a1, v30, "Attachment tear factor", 2048) /* likely */;
    v35 = (void *)a1->f0x28_64;
    v36 = VCALL(v35, 16)(v35) /* likely */;
    v37 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v36;
    if (v37 == NULL) {
        __trap("bp");
    }
    v38 = (void *)VCALL(&v37->f0x20_64, 6)((void *)v37 + 32) /* likely */;
    VCALL(v38, 18)(v38, shadow_3, a1, v30, "Bending stiffness", 2048) /* likely */;
    v39 = (void *)a1->f0x28_64;
    v40 = VCALL(v39, 46)(v39) /* likely */;
    v41 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v40;
    if (v41 == NULL) {
        __trap("bp");
    }
    v42 = (void *)VCALL(&v41->f0x20_64, 6)((void *)v41 + 32) /* likely */;
    VCALL(v42, 18)(v42, shadow_3, a1, v30, "Collision response", 2048) /* likely */;
    v43 = (void *)a1->f0x28_64;
    v44 = VCALL(v43, 40)(v43) /* likely */;
    v45 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v44;
    if (v45 == NULL) {
        __trap("bp");
    }
    v46 = (void *)VCALL(&v45->f0x20_64, 6)((void *)v45 + 32) /* likely */;
    VCALL(v46, 18)(v46, shadow_3, a1, v30, "Damping", 2048) /* likely */;
    v47 = (void *)a1->f0x28_64;
    v48 = VCALL(v47, 37)(v47) /* likely */;
    v49 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v48;
    if (v49 == NULL) {
        __trap("bp");
    }
    v50 = (void *)VCALL(&v49->f0x20_64, 6)((void *)v49 + 32) /* likely */;
    VCALL(v50, 18)(v50, shadow_3, a1, v30, "Density", 2048) /* likely */;
    v51 = *(ptr_u *)&g_1425578c8;
    if (v51 == NULL) {
        __trap("bp");
    }
    v52 = (void *)VCALL(&v51->f0x20_64, 6)((void *)v51 + 32) /* likely */;
    v53 = (void *)a1->f0x28_64;
    v54 = *(ptr_u *)v52;
    v55 = VCALL(v53, 60)(v53, local_68) /* likely */;
    VTCALL(v54, 16)(v52, v55, a1, v30, "External acceleration", 2048) /* likely */;
    v56 = (void *)a1->f0x28_64;
    v57 = VCALL(v56, 99)(v56) /* likely */;
    v58 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v57;
    if (v58 == NULL) {
        __trap("bp");
    }
    v59 = (void *)VCALL(&v58->f0x20_64, 6)((void *)v58 + 32) /* likely */;
    VCALL(v59, 17)(v59, shadow_3, a1, v30, "Flags", 2048) /* likely */;
    v60 = (void *)a1->f0x28_64;
    v61 = VCALL(v60, 24)(v60) /* likely */;
    v62 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v61;
    if (v62 == NULL) {
        __trap("bp");
    }
    v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
    VCALL(v63, 18)(v63, shadow_3, a1, v30, "Friction", 2048) /* likely */;
    v64 = (void *)a1->f0x28_64;
    v65 = VCALL(v64, 12)(v64) /* likely */;
    v66 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = (uint16_t)v65;
    if (v66 == NULL) {
        __trap("bp");
    }
    v67 = (void *)VCALL(&v66->f0x20_64, 6)((void *)v66 + 32) /* likely */;
    VCALL(v67, 17)(v67, shadow_3, a1, v30, "Collision group", 2048) /* likely */;
    v68 = (void *)a1->f0x28_64;
    v69 = VCALL(v68, 77)(v68) /* likely */;
    v70 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v69;
    if (v70 == NULL) {
        __trap("bp");
    }
    v71 = (void *)VCALL(&v70->f0x20_64, 6)((void *)v70 + 32) /* likely */;
    VCALL(v71, 17)(v71, shadow_3, a1, v30, "Vertex count", 2048) /* likely */;
    v72 = (void *)a1->f0x28_64;
    v73 = VCALL(v72, 83)(v72) /* likely */;
    v74 = *(ptr_u *)&g_1425578c8;
    v75 = (uint32_t)v73 / 3;
    *(uint32_u *)shadow_3 = v75;
    if (v74 == NULL) {
        __trap("bp");
    }
    v76 = (void *)VCALL(&v74->f0x20_64, 6)((void *)v74 + 32, v75) /* likely */;
    VCALL(v76, 17)(v76, shadow_3, a1, v30, "Triangle count", 2048) /* likely */;
    v77 = (void *)a1->f0x28_64;
    v78 = VCALL(v77, 26)(v77) /* likely */;
    v79 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v78;
    if (v79 == NULL) {
        __trap("bp");
    }
    v80 = (void *)VCALL(&v79->f0x20_64, 6)((void *)v79 + 32) /* likely */;
    VCALL(v80, 18)(v80, shadow_3, a1, v30, "Pressure", 2048) /* likely */;
    v81 = (void *)a1->f0x28_64;
    v82 = VCALL(v81, 91)(v81) /* likely */;
    v83 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v82;
    if (v83 == NULL) {
        __trap("bp");
    }
    v84 = (void *)VCALL(&v83->f0x20_64, 6)((void *)v83 + 32) /* likely */;
    VCALL(v84, 18)(v84, shadow_3, a1, v30, "Linear velocity sleep threshold", 2048) /* likely */;
    v85 = (void *)a1->f0x28_64;
    v86 = VCALL(v85, 42)(v85) /* likely */;
    v87 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v86;
    if (v87 == NULL) {
        __trap("bp");
    }
    v88 = (void *)VCALL(&v87->f0x20_64, 6)((void *)v87 + 32) /* likely */;
    VCALL(v88, 17)(v88, shadow_3, a1, v30, "Solver iterations", 2048) /* likely */;
    v89 = (void *)a1->f0x28_64;
    v90 = VCALL(v89, 20)(v89) /* likely */;
    v91 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v90;
    if (v91 == NULL) {
        __trap("bp");
    }
    v92 = (void *)VCALL(&v91->f0x20_64, 6)((void *)v91 + 32) /* likely */;
    VCALL(v92, 18)(v92, shadow_3, a1, v30, "Stretching stiffness", 2048) /* likely */;
    v93 = (void *)a1->f0x28_64;
    v94 = VCALL(v93, 28)(v93) /* likely */;
    v95 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v94;
    if (v95 == NULL) {
        __trap("bp");
    }
    v96 = (void *)VCALL(&v95->f0x20_64, 6)((void *)v95 + 32) /* likely */;
    VCALL(v96, 18)(v96, shadow_3, a1, v30, "Tear factor", 2048) /* likely */;
    v97 = (void *)a1->f0x28_64;
    v98 = VCALL(v97, 32)(v97) /* likely */;
    v99 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v98;
    if (v99 == NULL) {
        __trap("bp");
    }
    v100 = (void *)VCALL(&v99->f0x20_64, 6)((void *)v99 + 32) /* likely */;
    VCALL(v100, 18)(v100, shadow_3, a1, v30, "Thickness", 2048) /* likely */;
    v101 = (void *)a1->f0x28_64;
    v102 = VCALL(v101, 36)(v101) /* likely */;
    v103 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v102;
    if (v103 == NULL) {
        __trap("bp");
    }
    v104 = (void *)VCALL(&v103->f0x20_64, 6)((void *)v103 + 32) /* likely */;
    VCALL(v104, 18)(v104, shadow_3, a1, v30, "Self collision thickness", 2048) /* likely */;
    v105 = (void *)a1->f0x28_64;
    v106 = VCALL(v105, 50)(v105) /* likely */;
    v107 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v106;
    if (v107 == NULL) {
        __trap("bp");
    }
    v108 = (void *)VCALL(&v107->f0x20_64, 6)((void *)v107 + 32) /* likely */;
    VCALL(v108, 18)(v108, shadow_3, a1, v30, "From fluid response", 2048) /* likely */;
    v109 = (void *)a1->f0x28_64;
    v110 = VCALL(v109, 52)(v109) /* likely */;
    v111 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v110;
    if (v111 == NULL) {
        __trap("bp");
    }
    v112 = (void *)VCALL(&v111->f0x20_64, 6)((void *)v111 + 32) /* likely */;
    VCALL(v112, 18)(v112, shadow_3, a1, v30, "To fluid response", 2048) /* likely */;
    v113 = (void *)a1->f0x28_64;
    v114 = VCALL(v113, 58)(v113) /* likely */;
    v115 = *(ptr_u *)&g_1425578c8;
    *(uint32_u *)shadow_3 = v114;
    if (v115 == NULL) {
        __trap("bp");
    }
    v116 = (void *)VCALL(&v115->f0x20_64, 6)((void *)v115 + 32) /* likely */;
    VCALL(v116, 18)(v116, shadow_3, a1, v30, "Adhere velocity", 2048) /* likely */;
    v117 = (void *)a1->f0x28_64;
    v118 = VCALL(v117, 90)(v117) /* likely */;
    v119 = *(ptr_u *)&g_1425578c8;
    *(uint8_t *)shadow_3 = v118;
    if (v119 == NULL) {
        __trap("bp");
    }
    v120 = (void *)VCALL(&v119->f0x20_64, 6)((void *)v119 + 32) /* likely */;
    VCALL(v120, 10)(v120, shadow_3, a1, v30, "Sleeping", 2048) /* likely */;
    v121 = (void *)a1->f0x28_64;
    v122 = VCALL(v121, 13)(v121) /* likely */;
    if (v122 != 0) {
        v123 = *(ptr_u *)&g_1425578c8;
        if (v123 == NULL) {
            __trap("bp");
        }
        v124 = (void *)VCALL(&v123->f0x20_64, 6)((void *)v123 + 32) /* likely */;
        VCALL(v124, 17)(v124, v122, a1, v30, "Groups Mask bits0", 2048) /* likely */;
        v125 = *(ptr_u *)&g_1425578c8;
        if (v125 == NULL) {
            __trap("bp");
        }
        v126 = (void *)VCALL(&v125->f0x20_64, 6)((void *)v125 + 32) /* likely */;
        VCALL(v126, 17)(v126, v122 + 4, a1, v30, "Groups Mask bits1", 2048) /* likely */;
        v127 = *(ptr_u *)&g_1425578c8;
        if (v127 == NULL) {
            __trap("bp");
        }
        v128 = (void *)VCALL(&v127->f0x20_64, 6)((void *)v127 + 32) /* likely */;
        VCALL(v128, 17)(v128, v122 + 8, a1, v30, "Groups Mask bits2", 2048) /* likely */;
        v129 = *(ptr_u *)&g_1425578c8;
        if (v129 == NULL) {
            __trap("bp");
        }
        v130 = (void *)VCALL(&v129->f0x20_64, 6)((void *)v129 + 32) /* likely */;
        VCALL(v130, 17)(v130, v122 + 12, a1, v30, "Groups Mask bits3", 2048) /* likely */;
    }
    v131 = (void *)a1->f0x28_64;
    v132 = VCALL(v131, 99)(v131) /* likely */;
    v133 = *(ptr_u *)&g_1425578c8;
    shadow_2 = (uint8_t)(v132 >> 15) & 1;
    if (v133 == NULL) {
        __trap("bp");
    }
    v134 = (void *)VCALL(&v133->f0x20_64, 6)((void *)v133 + 32) /* likely */;
    v135 = (void *)a1 + 1;
    VCALL(v134, 10)(v134, &shadow_2, v135, v30, "Bounds active", 2048) /* likely */;
    if (shadow_2 == 0) {
        v136 = *(ptr_u *)&g_1425578c8;
        if (v136 == NULL) {
            __trap("bp");
        }
        v137 = (void *)VCALL(&v136->f0x20_64, 6)((void *)v136 + 32) /* likely */;
        VCALL(v137, 16)(v137, local_68, v135, v30, "Center", 2048, 0, 0) /* likely */;
        v138 = *(ptr_u *)&g_1425578c8;
        if (v138 == NULL) {
            __trap("bp");
        }
        v139 = VCALL(&v138->f0x20_64, 6)((void *)v138 + 32) /* likely */;
        *(uint64_u *)local_68 = 0;
        local_60 = 0;
    } else {
        v140 = (void *)a1->f0x28_64;
        *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[8] = 0xff7fffff7f7fffff;
        local_48 = 0xff7fffff;
        local_44 = 0xff7fffff;
        VCALL(v140, 97)(v140, local_58) /* likely */;
        v141 = *(ptr_u *)&g_1425578c8;
        v142 = (*(float_u *)&local_58[12] + *(float_u *)local_58) * 0.5f;
        v143 = (*(float_u *)&local_58[4] + as_f32(local_48)) * 0.5f;
        v144 = (*(float_u *)&local_58[8] + as_f32(local_44)) * 0.5f;
        *(float_u *)local_68 = v142;
        *(float_u *)&local_68[4] = v143;
        local_60 = as_u32(v144);
        if (v141 == NULL) {
            __trap("bp");
        }
        v145 = (void *)VCALL(&v141->f0x20_64, 6)((void *)v141 + 32, v143, v142) /* likely */;
        VCALL(v145, 16)(v145, local_68, v135, v30, "Center", 2048) /* likely */;
        v146 = *(ptr_u *)&g_1425578c8;
        v147 = (*(float_u *)&local_58[12] - *(float_u *)local_58) * 0.5f;
        v148 = (as_f32(local_48) - *(float_u *)&local_58[4]) * 0.5f;
        v149 = (as_f32(local_44) - *(float_u *)&local_58[8]) * 0.5f;
        *(float_u *)local_68 = v147;
        *(float_u *)&local_68[4] = v148;
        local_60 = as_u32(v149);
        if (v146 == NULL) {
            __trap("bp");
        }
        v139 = VCALL(&v146->f0x20_64, 6)((void *)v146 + 32, v148, v147) /* likely */;
    }
    VCALL(v139, 16)(v139, local_68, v135, v30, "Extent", 2048) /* likely */;
    return;
}
