/* sub_14184ab10 @ 0x14184ab10
 * 4074 bytes, 100 blocks, 1011 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184ab42 (indirect)
 *   0x14184ab4b (indirect)
 *   0x14184ab71 class_14208bc40::vf3
 *   0x14184aba1 (indirect)
 *   0x14184abc2 (indirect)
 *   0x14184abf6 (indirect)
 *   0x14184ac1e (indirect)
 *   0x14184ac45 (indirect)
 *   0x14184ac6d (indirect)
 *   0x14184ac94 (indirect)
 *   0x14184acbc (indirect)
 *   0x14184ace3 (indirect)
 *   0x14184ad0b (indirect)
 *   0x14184ad32 (indirect)
 *   0x14184ad5a (indirect)
 *   0x14184ad81 (indirect)
 *   0x14184ada9 (indirect)
 *   0x14184add3 (indirect)
 *   0x14184adfb (indirect)
 *   0x14184ae21 (indirect)
 *   0x14184ae49 (indirect)
 *   0x14184ae73 (indirect)
 *   0x14184ae9b (indirect)
 *   0x14184aec5 (indirect)
 *   0x14184aeed (indirect)
 *   0x14184af17 (indirect)
 *   0x14184af3f (indirect)
 *   0x14184af69 (indirect)
 *   0x14184af91 (indirect)
 *   0x14184afbb (indirect)
 *   0x14184afe3 (indirect)
 *   0x14184b00d (indirect)
 *   0x14184b035 (indirect)
 *   0x14184b05f (indirect)
 *   0x14184b087 (indirect)
 *   0x14184b0b1 (indirect)
 *   0x14184b0d9 (indirect)
 *   0x14184b103 (indirect)
 *   0x14184b12b (indirect)
 *   0x14184b155 (indirect)
 *   0x14184b17d (indirect)
 *   0x14184b1a7 (indirect)
 *   0x14184b1cf (indirect)
 *   0x14184b1f9 (indirect)
 *   0x14184b221 (indirect)
 *   0x14184b248 (indirect)
 *   0x14184b270 (indirect)
 *   0x14184b2a5 (indirect)
 *   0x14184b2c7 (indirect)
 *   0x14184b2ef (indirect)
 *   0x14184b304 (indirect)
 *   0x14184b327 (indirect)
 *   0x14184b34f (indirect)
 *   0x14184b364 (indirect)
 *   0x14184b384 (indirect)
 *   0x14184b3ac (indirect)
 *   0x14184b3c1 (indirect)
 *   0x14184b3e4 (indirect)
 *   0x14184b40c (indirect)
 *   0x14184b421 (indirect)
 *   0x14184b444 (indirect)
 *   0x14184b46c (indirect)
 *   0x14184b494 (indirect)
 *   0x14184b4a8 (indirect)
 *   0x14184b4d0 (indirect)
 *   0x14184b4fa (indirect)
 *   0x14184b50e (indirect)
 *   0x14184b537 (indirect)
 *   0x14184b561 (indirect)
 *   0x14184b575 (indirect)
 *   0x14184b59d (indirect)
 *   0x14184b5c7 (indirect)
 *   0x14184b5db (indirect)
 *   0x14184b603 (indirect)
 *   0x14184b62d (indirect)
 *   0x14184b641 (indirect)
 *   0x14184b66a (indirect)
 *   0x14184b694 (indirect)
 *   0x14184b6a8 (indirect)
 *   0x14184b6d1 (indirect)
 *   0x14184b6fb (indirect)
 *   0x14184b70f (indirect)
 *   0x14184b738 (indirect)
 *   0x14184b762 (indirect)
 *   0x14184b776 (indirect)
 *   0x14184b79f (indirect)
 *   0x14184b7c9 (indirect)
 *   0x14184b7dd (indirect)
 *   0x14184b805 (indirect)
 *   0x14184b82f (indirect)
 *   0x14184b843 (indirect)
 *   0x14184b86c (indirect)
 *   0x14184b896 (indirect)
 *   0x14184b8aa (indirect)
 *   0x14184b8d2 (indirect)
 *   0x14184b8fc (indirect)
 *   0x14184b910 (indirect)
 *   0x14184b939 (indirect)
 *   0x14184b963 (indirect)
 *   0x14184b977 (indirect)
 *   0x14184b9a0 (indirect)
 *   0x14184b9ca (indirect)
 *   0x14184b9de (indirect)
 *   0x14184ba06 (indirect)
 *   0x14184ba30 (indirect)
 *   0x14184ba44 (indirect)
 *   0x14184ba6d (indirect)
 *   0x14184ba9c (indirect)
 *   0x14184bab0 (indirect)
 *   0x14184bad9 (indirect)
 * structure: 48 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14208c980 "Spring value"
 *   0x14208c990 "Spring damper"
 *   0x14208c9a0 "Spring target"
 *   0x14208c9e0 "Spring enabled"
 *   0x14208e318 "NxSphericalJoint"
 *   0x14208e330 "Swing limit enabled"
 *   0x14208e348 "Swing spring enabled"
 *   0x14208e360 "Twist limit enabled"
 *   0x14208e378 "Twist spring enabled"
 *   0x14208e390 "Swing limit"
 *   0x14208e3a0 "Swing limit restitution"
 *   0x14208e3b8 "Swing axis"
 *   0x14208e3c8 "Swing spring value"
 *   0x14208e3e0 "Swing spring damper"
 *   0x14208e3f8 "Swing spring target"
 *   0x14208e410 "Twist limit high"
 *   (6 more)
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_14184ab10(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208bc40; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14184ab10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_32) == 40, "");

struct s_14184ab10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_33) == 40, "");

struct s_14184ab10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_34) == 40, "");

struct s_14184ab10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_35) == 40, "");

struct s_14184ab10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_36) == 40, "");

struct s_14184ab10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_37) == 40, "");

struct s_14184ab10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_38) == 40, "");

struct s_14184ab10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_39) == 40, "");

struct s_14184ab10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_40) == 40, "");

struct s_14184ab10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_41) == 40, "");

struct s_14184ab10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_42) == 40, "");

struct s_14184ab10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_43) == 40, "");

struct s_14184ab10_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_44) == 40, "");

struct s_14184ab10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_45) == 40, "");

struct s_14184ab10_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_46) == 40, "");

struct s_14184ab10_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_47) == 40, "");

struct s_14184ab10_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_48) == 40, "");

struct s_14184ab10_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_49) == 40, "");

struct s_14184ab10_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_50) == 40, "");

struct s_14184ab10_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_51) == 40, "");

struct s_14184ab10_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_52) == 40, "");

struct s_14184ab10_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_53) == 40, "");

struct s_14184ab10_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_54) == 40, "");

struct s_14184ab10_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_55) == 40, "");

struct s_14184ab10_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_56) == 40, "");

struct s_14184ab10_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_57) == 40, "");

struct s_14184ab10_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_58) == 40, "");

struct s_14184ab10_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_59) == 40, "");

struct s_14184ab10_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_60) == 40, "");

struct s_14184ab10_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_61) == 40, "");

struct s_14184ab10_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_62) == 40, "");

struct s_14184ab10_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_63) == 40, "");

struct s_14184ab10_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_64) == 40, "");

struct s_14184ab10_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_65) == 40, "");

struct s_14184ab10_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_66) == 40, "");

struct s_14184ab10_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_67) == 40, "");

struct s_14184ab10_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_68) == 40, "");

struct s_14184ab10_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_69) == 40, "");

struct s_14184ab10_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_70) == 40, "");

struct s_14184ab10_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_71) == 40, "");

struct s_14184ab10_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_72) == 40, "");

struct s_14184ab10_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_73) == 40, "");

struct s_14184ab10_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_74) == 40, "");

struct s_14184ab10_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184ab10_75) == 40, "");

// 0x14184ab10 sub_14184ab10 (4074 bytes)
// likely: that there is no result (heuristic)
void sub_14184ab10(struct class_14208bc40 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14184ab10_32 *v1;
    void *v2, *v4, *v5, *v9, *v11, *v14, *v15, *v18, *v19, *v22, *v23, *v26, *v28, *v29, *v30, *v33, *v34,
        *v35, *v38, *v39, *v40, *v43, *v44, *v45, *v48, *v49, *v50, *v53, *v54, *v55, *v58, *v59, *v60,
        *v63, *v64, *v65, *v68, *v69, *v70, *v73, *v74, *v75, *v78, *v79, *v80, *v83, *v84, *v85, *v88,
        *v89, *v90, *v93, *v94, *v95, *v98, *v99, *v100, *v103, *v104, *v105, *v109, *v112, *v114, *v116,
        *v118, *v120, *v122, *v124, *v126, *v128, *v130, *v132, *v134, *v136, *v138, *v140, *v142, *v144,
        *v146, *v148, *v150;
    struct s_14184ab10_33 *v3;
    struct class_14208bc40 *v6, *v108;
    uint64_t v7, v10, v12, v16, v20, v24, v31, v36, v41, v46, v51, v56, v61, v66, v71, v76, v81, v86,
        v91, v96, v101, v106, v110;
    struct s_14184ab10_55 *v8;
    struct s_14184ab10_56 *v13;
    struct s_14184ab10_57 *v17;
    struct s_14184ab10_58 *v21;
    struct s_14184ab10_59 *v25;
    struct s_14184ab10_60 *v27;
    struct s_14184ab10_61 *v32;
    struct s_14184ab10_62 *v37;
    struct s_14184ab10_63 *v42;
    struct s_14184ab10_64 *v47;
    struct s_14184ab10_65 *v52;
    struct s_14184ab10_66 *v57;
    struct s_14184ab10_67 *v62;
    struct s_14184ab10_68 *v67;
    struct s_14184ab10_69 *v72;
    struct s_14184ab10_70 *v77;
    struct s_14184ab10_71 *v82;
    struct s_14184ab10_72 *v87;
    struct s_14184ab10_73 *v92;
    struct s_14184ab10_74 *v97;
    struct s_14184ab10_75 *v102;
    struct s_14184ab10_34 *v107;
    struct s_14184ab10_35 *v111;
    struct s_14184ab10_36 *v113;
    struct s_14184ab10_37 *v115;
    struct s_14184ab10_38 *v117;
    struct s_14184ab10_39 *v119;
    struct s_14184ab10_40 *v121;
    struct s_14184ab10_41 *v123;
    struct s_14184ab10_42 *v125;
    struct s_14184ab10_43 *v127;
    struct s_14184ab10_44 *v129;
    struct s_14184ab10_45 *v131;
    struct s_14184ab10_46 *v133;
    struct s_14184ab10_47 *v135;
    struct s_14184ab10_48 *v137;
    struct s_14184ab10_49 *v139;
    struct s_14184ab10_50 *v141;
    struct s_14184ab10_51 *v143;
    struct s_14184ab10_52 *v145;
    struct s_14184ab10_53 *v147;
    struct s_14184ab10_54 *v149;
    uint8_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a4 != 0) {
        class_14208bc40__vf3(a1, a2, a3, a4) /* likely */;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 10, "NxSphericalJoint", 8) /* likely */;
    }
    if (a3 == 0) {
        v5 = (void *)a1->f0x30_64;
        v6 = (uint64_t)a1 == 24 ? NULL : a1;
        v7 = VCALL(v5, 69)(v5) /* likely */;
        v8 = *(ptr_u *)&g_1425578c8;
        local_48 = (uint8_t)(v7 >> 1) & 1;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
        v10 = a2;
        VCALL(v9, 10)(v9, &local_48, v6, v10, "Swing limit enabled", 16) /* likely */;
        v11 = (void *)a1->f0x30_64;
        v12 = VCALL(v11, 69)(v11) /* likely */;
        v13 = *(ptr_u *)&g_1425578c8;
        local_48 = (uint8_t)(v12 >> 3) & 1;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        VCALL(v14, 10)(v14, &local_48, v6, v10, "Swing spring enabled", 16) /* likely */;
        v15 = (void *)a1->f0x30_64;
        v16 = VCALL(v15, 69)(v15) /* likely */;
        v17 = *(ptr_u *)&g_1425578c8;
        local_48 = (uint8_t)v16 & 1;
        if (v17 == NULL) {
            __trap("bp");
        }
        v18 = (void *)VCALL(&v17->f0x20_64, 6)((void *)v17 + 32) /* likely */;
        VCALL(v18, 10)(v18, &local_48, v6, v10, "Twist limit enabled", 16) /* likely */;
        v19 = (void *)a1->f0x30_64;
        v20 = VCALL(v19, 69)(v19) /* likely */;
        v21 = *(ptr_u *)&g_1425578c8;
        local_48 = (uint8_t)(v20 >> 2) & 1;
        if (v21 == NULL) {
            __trap("bp");
        }
        v22 = (void *)VCALL(&v21->f0x20_64, 6)((void *)v21 + 32) /* likely */;
        VCALL(v22, 10)(v22, &local_48, v6, v10, "Twist spring enabled", 16) /* likely */;
        v23 = (void *)a1->f0x30_64;
        v24 = VCALL(v23, 69)(v23) /* likely */;
        v25 = *(ptr_u *)&g_1425578c8;
        local_48 = (uint8_t)(v24 >> 4) & 1;
        if (v25 == NULL) {
            __trap("bp");
        }
        v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
        VCALL(v26, 10)(v26, &local_48, v6, v10, "Spring enabled", 16) /* likely */;
        v27 = *(ptr_u *)&g_1425578c8;
        if (v27 == NULL) {
            __trap("bp");
        }
        v28 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
        v29 = (void *)a1->f0x30_64;
        v30 = *(ptr_u *)v28;
        v31 = VCALL(v29, 67)(v29, local_40) /* likely */;
        VTCALL(v30, 18)(v28, v31, v6, v10, "Swing limit", 16) /* likely */;
        v32 = *(ptr_u *)&g_1425578c8;
        if (v32 == NULL) {
            __trap("bp");
        }
        v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
        v34 = (void *)a1->f0x30_64;
        v35 = *(ptr_u *)v33;
        v36 = VCALL(v34, 67)(v34, local_40) /* likely */;
        VTCALL(v35, 18)(v33, v36 + 4, v6, v10, "Swing limit restitution", 16) /* likely */;
        v37 = *(ptr_u *)&g_1425578c8;
        if (v37 == NULL) {
            __trap("bp");
        }
        v38 = (void *)VCALL(&v37->f0x20_64, 6)((void *)v37 + 32) /* likely */;
        v39 = (void *)a1->f0x30_64;
        v40 = *(ptr_u *)v38;
        v41 = VCALL(v39, 77)(v39, local_40) /* likely */;
        VTCALL(v40, 16)(v38, v41, v6, v10, "Swing axis", 16) /* likely */;
        v42 = *(ptr_u *)&g_1425578c8;
        if (v42 == NULL) {
            __trap("bp");
        }
        v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
        v44 = (void *)a1->f0x30_64;
        v45 = *(ptr_u *)v43;
        v46 = VCALL(v44, 74)(v44, local_40) /* likely */;
        VTCALL(v45, 18)(v43, v46, v6, v10, "Swing spring value", 16) /* likely */;
        v47 = *(ptr_u *)&g_1425578c8;
        if (v47 == NULL) {
            __trap("bp");
        }
        v48 = (void *)VCALL(&v47->f0x20_64, 6)((void *)v47 + 32) /* likely */;
        v49 = (void *)a1->f0x30_64;
        v50 = *(ptr_u *)v48;
        v51 = VCALL(v49, 74)(v49, local_40) /* likely */;
        VTCALL(v50, 18)(v48, v51 + 4, v6, v10, "Swing spring damper", 16) /* likely */;
        v52 = *(ptr_u *)&g_1425578c8;
        if (v52 == NULL) {
            __trap("bp");
        }
        v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
        v54 = (void *)a1->f0x30_64;
        v55 = *(ptr_u *)v53;
        v56 = VCALL(v54, 74)(v54, local_40) /* likely */;
        VTCALL(v55, 18)(v53, v56 + 8, v6, v10, "Swing spring target", 16) /* likely */;
        v57 = *(ptr_u *)&g_1425578c8;
        if (v57 == NULL) {
            __trap("bp");
        }
        v58 = (void *)VCALL(&v57->f0x20_64, 6)((void *)v57 + 32) /* likely */;
        v59 = (void *)a1->f0x30_64;
        v60 = *(ptr_u *)v58;
        v61 = VCALL(v59, 65)(v59, local_40) /* likely */;
        VTCALL(v60, 18)(v58, v61 + 12, v6, v10, "Twist limit high", 16) /* likely */;
        v62 = *(ptr_u *)&g_1425578c8;
        if (v62 == NULL) {
            __trap("bp");
        }
        v63 = (void *)VCALL(&v62->f0x20_64, 6)((void *)v62 + 32) /* likely */;
        v64 = (void *)a1->f0x30_64;
        v65 = *(ptr_u *)v63;
        v66 = VCALL(v64, 65)(v64, local_40) /* likely */;
        VTCALL(v65, 18)(v63, v66 + 16, v6, v10, "Twist limit high restitution", 16) /* likely */;
        v67 = *(ptr_u *)&g_1425578c8;
        if (v67 == NULL) {
            __trap("bp");
        }
        v68 = (void *)VCALL(&v67->f0x20_64, 6)((void *)v67 + 32) /* likely */;
        v69 = (void *)a1->f0x30_64;
        v70 = *(ptr_u *)v68;
        v71 = VCALL(v69, 65)(v69, local_40) /* likely */;
        VTCALL(v70, 18)(v68, v71, v6, v10, "Twist limit low", 16) /* likely */;
        v72 = *(ptr_u *)&g_1425578c8;
        if (v72 == NULL) {
            __trap("bp");
        }
        v73 = (void *)VCALL(&v72->f0x20_64, 6)((void *)v72 + 32) /* likely */;
        v74 = (void *)a1->f0x30_64;
        v75 = *(ptr_u *)v73;
        v76 = VCALL(v74, 65)(v74, local_40) /* likely */;
        VTCALL(v75, 18)(v73, v76 + 4, v6, v10, "Twist limit low restitution", 16) /* likely */;
        v77 = *(ptr_u *)&g_1425578c8;
        if (v77 == NULL) {
            __trap("bp");
        }
        v78 = (void *)VCALL(&v77->f0x20_64, 6)((void *)v77 + 32) /* likely */;
        v79 = (void *)a1->f0x30_64;
        v80 = *(ptr_u *)v78;
        v81 = VCALL(v79, 73)(v79, local_40) /* likely */;
        VTCALL(v80, 18)(v78, v81, v6, v10, "Twist spring value", 16) /* likely */;
        v82 = *(ptr_u *)&g_1425578c8;
        if (v82 == NULL) {
            __trap("bp");
        }
        v83 = (void *)VCALL(&v82->f0x20_64, 6)((void *)v82 + 32) /* likely */;
        v84 = (void *)a1->f0x30_64;
        v85 = *(ptr_u *)v83;
        v86 = VCALL(v84, 73)(v84, local_40) /* likely */;
        VTCALL(v85, 18)(v83, v86 + 4, v6, v10, "Twist spring damper", 16) /* likely */;
        v87 = *(ptr_u *)&g_1425578c8;
        if (v87 == NULL) {
            __trap("bp");
        }
        v88 = (void *)VCALL(&v87->f0x20_64, 6)((void *)v87 + 32) /* likely */;
        v89 = (void *)a1->f0x30_64;
        v90 = *(ptr_u *)v88;
        v91 = VCALL(v89, 73)(v89, local_40) /* likely */;
        VTCALL(v90, 18)(v88, v91 + 8, v6, v10, "Twist spring target", 16) /* likely */;
        v92 = *(ptr_u *)&g_1425578c8;
        if (v92 == NULL) {
            __trap("bp");
        }
        v93 = (void *)VCALL(&v92->f0x20_64, 6)((void *)v92 + 32) /* likely */;
        v94 = (void *)a1->f0x30_64;
        v95 = *(ptr_u *)v93;
        v96 = VCALL(v94, 75)(v94, local_40) /* likely */;
        VTCALL(v95, 18)(v93, v96, v6, v10, "Spring value", 16) /* likely */;
        v97 = *(ptr_u *)&g_1425578c8;
        if (v97 == NULL) {
            __trap("bp");
        }
        v98 = (void *)VCALL(&v97->f0x20_64, 6)((void *)v97 + 32) /* likely */;
        v99 = (void *)a1->f0x30_64;
        v100 = *(ptr_u *)v98;
        v101 = VCALL(v99, 75)(v99, local_40) /* likely */;
        VTCALL(v100, 18)(v98, v101 + 4, v6, v10, "Spring damper", 16) /* likely */;
        v102 = *(ptr_u *)&g_1425578c8;
        if (v102 == NULL) {
            __trap("bp");
        }
        v103 = (void *)VCALL(&v102->f0x20_64, 6)((void *)v102 + 32) /* likely */;
        v104 = (void *)a1->f0x30_64;
        v105 = *(ptr_u *)v103;
        v106 = VCALL(v104, 75)(v104, local_40) /* likely */;
        VTCALL(v105, 18)(v103, v106 + 8, v6, v10, "Spring target", 16) /* likely */;
    } else {
        v107 = *(ptr_u *)&g_1425578c8;
        local_48 = 0;
        v108 = (uint64_t)a1 == 24 ? NULL : a1;
        if (v107 == NULL) {
            __trap("bp");
        }
        v109 = (void *)VCALL(&v107->f0x20_64, 6)((void *)v107 + 32) /* likely */;
        v110 = a2;
        VCALL(v109, 10)(v109, &local_48, v108, v110, "Swing limit enabled", 16) /* likely */;
        v111 = *(ptr_u *)&g_1425578c8;
        local_48 = 0;
        if (v111 == NULL) {
            __trap("bp");
        }
        v112 = (void *)VCALL(&v111->f0x20_64, 6)((void *)v111 + 32) /* likely */;
        VCALL(v112, 10)(v112, &local_48, v108, v110, "Swing spring enabled", 16) /* likely */;
        v113 = *(ptr_u *)&g_1425578c8;
        local_48 = 0;
        if (v113 == NULL) {
            __trap("bp");
        }
        v114 = (void *)VCALL(&v113->f0x20_64, 6)((void *)v113 + 32) /* likely */;
        VCALL(v114, 10)(v114, &local_48, v108, v110, "Twist limit enabled", 16) /* likely */;
        v115 = *(ptr_u *)&g_1425578c8;
        local_48 = 0;
        if (v115 == NULL) {
            __trap("bp");
        }
        v116 = (void *)VCALL(&v115->f0x20_64, 6)((void *)v115 + 32) /* likely */;
        VCALL(v116, 10)(v116, &local_48, v108, v110, "Twist spring enabled", 16) /* likely */;
        v117 = *(ptr_u *)&g_1425578c8;
        local_48 = 0;
        if (v117 == NULL) {
            __trap("bp");
        }
        v118 = (void *)VCALL(&v117->f0x20_64, 6)((void *)v117 + 32) /* likely */;
        VCALL(v118, 10)(v118, &local_48, v108, v110, "Spring enabled", 16) /* likely */;
        v119 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v119 == NULL) {
            __trap("bp");
        }
        v120 = (void *)VCALL(&v119->f0x20_64, 6)((void *)v119 + 32) /* likely */;
        VCALL(v120, 18)(v120, &local_44, v108, v110, "Swing limit", 16) /* likely */;
        v121 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v121 == NULL) {
            __trap("bp");
        }
        v122 = (void *)VCALL(&v121->f0x20_64, 6)((void *)v121 + 32) /* likely */;
        VCALL(v122, 18)(v122, &local_44, v108, v110, "Swing limit restitution", 16) /* likely */;
        v123 = *(ptr_u *)&g_1425578c8;
        if (v123 == NULL) {
            __trap("bp");
        }
        v124 = (void *)VCALL(&v123->f0x20_64, 6)((void *)v123 + 32) /* likely */;
        VCALL(v124, 16)(v124, local_40, v108, v110, "Swing axis", 16) /* likely */;
        v125 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v125 == NULL) {
            __trap("bp");
        }
        v126 = (void *)VCALL(&v125->f0x20_64, 6)((void *)v125 + 32) /* likely */;
        VCALL(v126, 18)(v126, &local_44, v108, v110, "Swing spring value", 16) /* likely */;
        v127 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v127 == NULL) {
            __trap("bp");
        }
        v128 = (void *)VCALL(&v127->f0x20_64, 6)((void *)v127 + 32) /* likely */;
        VCALL(v128, 18)(v128, &local_44, v108, v110, "Swing spring damper", 16) /* likely */;
        v129 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v129 == NULL) {
            __trap("bp");
        }
        v130 = (void *)VCALL(&v129->f0x20_64, 6)((void *)v129 + 32) /* likely */;
        VCALL(v130, 18)(v130, &local_44, v108, v110, "Swing spring target", 16) /* likely */;
        v131 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v131 == NULL) {
            __trap("bp");
        }
        v132 = (void *)VCALL(&v131->f0x20_64, 6)((void *)v131 + 32) /* likely */;
        VCALL(v132, 18)(v132, &local_44, v108, v110, "Twist limit high", 16) /* likely */;
        v133 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v133 == NULL) {
            __trap("bp");
        }
        v134 = (void *)VCALL(&v133->f0x20_64, 6)((void *)v133 + 32) /* likely */;
        VCALL(v134, 18)(v134, &local_44, v108, v110, "Twist limit high restitution", 16) /* likely */;
        v135 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v135 == NULL) {
            __trap("bp");
        }
        v136 = (void *)VCALL(&v135->f0x20_64, 6)((void *)v135 + 32) /* likely */;
        VCALL(v136, 18)(v136, &local_44, v108, v110, "Twist limit low", 16) /* likely */;
        v137 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v137 == NULL) {
            __trap("bp");
        }
        v138 = (void *)VCALL(&v137->f0x20_64, 6)((void *)v137 + 32) /* likely */;
        VCALL(v138, 18)(v138, &local_44, v108, v110, "Twist limit low restitution", 16) /* likely */;
        v139 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v139 == NULL) {
            __trap("bp");
        }
        v140 = (void *)VCALL(&v139->f0x20_64, 6)((void *)v139 + 32) /* likely */;
        VCALL(v140, 18)(v140, &local_44, v108, v110, "Twist spring value", 16) /* likely */;
        v141 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v141 == NULL) {
            __trap("bp");
        }
        v142 = (void *)VCALL(&v141->f0x20_64, 6)((void *)v141 + 32) /* likely */;
        VCALL(v142, 18)(v142, &local_44, v108, v110, "Twist spring damper", 16) /* likely */;
        v143 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v143 == NULL) {
            __trap("bp");
        }
        v144 = (void *)VCALL(&v143->f0x20_64, 6)((void *)v143 + 32) /* likely */;
        VCALL(v144, 18)(v144, &local_44, v108, v110, "Twist spring target", 16) /* likely */;
        v145 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v145 == NULL) {
            __trap("bp");
        }
        v146 = (void *)VCALL(&v145->f0x20_64, 6)((void *)v145 + 32) /* likely */;
        VCALL(v146, 18)(v146, &local_44, v108, v110, "Spring value", 16) /* likely */;
        v147 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v147 == NULL) {
            __trap("bp");
        }
        v148 = (void *)VCALL(&v147->f0x20_64, 6)((void *)v147 + 32) /* likely */;
        VCALL(v148, 18)(v148, &local_44, v108, v110, "Spring damper", 16) /* likely */;
        v149 = *(ptr_u *)&g_1425578c8;
        local_44 = 0;
        if (v149 == NULL) {
            __trap("bp");
        }
        v150 = (void *)VCALL(&v149->f0x20_64, 6)((void *)v149 + 32) /* likely */;
        VCALL(v150, 18)(v150, &local_44, v108, v110, "Spring target", 16) /* likely */;
    }
    return;
}
