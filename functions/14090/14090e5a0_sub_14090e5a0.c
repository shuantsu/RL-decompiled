/* sub_14090e5a0 @ 0x14090e5a0
 * 2520 bytes, 143 blocks, 696 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0570, unwind sub_1419d05a0
 * calls:
 *   0x14090e606 sub_1408eab00
 *   0x14090e654 (indirect)
 *   0x14090e669 (indirect)
 *   0x14090e67c (indirect)
 *   0x14090e6d5 sub_140300220
 *   0x14090e70d sub_1403029c0
 *   0x14090e723 sub_140300220
 *   0x14090e745 sub_14053b160
 *   0x14090e791 sub_140900180
 *   0x14090e7fb sub_140324c10
 *   0x14090e861 sub_1402d7cd0
 *   0x14090e880 sub_140377460
 *   0x14090e908 (indirect)
 *   0x14090e91c (indirect)
 *   0x14090e924 sub_140300650
 *   0x14090e942 sub_14053b160
 *   0x14090e992 sub_140900180
 *   0x14090e9fd sub_140324c10
 *   0x14090ea63 sub_1402d7cd0
 *   0x14090ea80 sub_140377460
 *   0x14090ea94 sub_1402d7cd0
 *   0x14090eac6 sub_140900180
 *   0x14090eb07 sub_140438cd0
 *   0x14090eb11 sub_140300650
 *   0x14090eb22 sub_14053b160
 *   0x14090eb5b sub_140900180
 *   0x14090ebbc sub_140324c10
 *   0x14090ec22 sub_1402d7cd0
 *   0x14090ec40 sub_140377460
 *   0x14090ecc7 (indirect)
 *   0x14090ecdc (indirect)
 *   0x14090ecee void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14090ed3d sub_140900180
 *   0x14090ed9e sub_140324c10
 *   0x14090ee14 sub_1402d7cd0
 *   0x14090ee40 sub_140377460
 *   0x14090ee71 sub_140900180
 *   0x14090ee76 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14090ee98 (indirect)
 *   0x14090eeac (indirect)
 *   0x14090eed3 sub_1402d35a0
 *   0x14090eee6 sub_140324820
 *   0x14090ef0b sub_140324820
 *   0x14090ef28 sub_1402d35a0
 *   0x14090ef3e sub_140324820
 *   0x14090ef5e sub_140324820
 * structure: 86 ifs, 0 switches, 16 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce4080 u"UpdateSkelProxyLODSectionElementsCmd"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce4060 g_141ce4060 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_14090e5a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090e5a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_0) == 276, "");

struct s_14090e5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_32) == 448, "");

struct s_14090e5a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_33) == 48, "");

struct s_14090e5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1646 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_34) == 16, "");

struct class_141ce4060; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_14090e5a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14090e5a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_35) == 24, "");

struct s_14090e5a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_36) == 12, "");

struct class_141bec688; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct s_14090e5a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14090e5a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_37) == 24, "");

struct s_14090e5a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_38) == 12, "");

struct s_14090e5a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14090e5a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_39) == 24, "");

struct s_14090e5a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_40) == 12, "");

struct s_14090e5a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_41) == 292, "");

struct s_14090e5a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e5a0_42) == 16, "");

// 0x14090e5a0 sub_14090e5a0 (2520 bytes)
// likely: that there is no result (heuristic)
void sub_14090e5a0(struct s_14090e5a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v24, v36, v43, v44, v49, v58, v71, v79, v80, v89, v91, v105, v117, v136, v148, v155,
        v156;
    int32_t v2, v7, v12, v22, v23, v26, v29, v30, v34, v35, v37, v39, v40, v47, v48, v51, v56, v57, v60,
        v63, v64, v69, v70, v72, v74, v75, v76, v77, v81, v82, v103, v104, v107, v110, v111, v115, v116,
        v118, v120, v121, v134, v135, v138, v141, v142, v146, v147, v149, v151, v152, v157;
    void *v4, *v9, *v10, *v11, *v17, *v19, *v20, *v21, *v31, *v32, *v33, *v45, *v54, *v55, *v65, *v66,
        *v67, *v68, *v85, *v86, *v98, *v100, *v101, *v102, *v112, *v113, *v114, *v129, *v131, *v132, *v133,
        *v143, *v144, *v145, *v158, *v160;
    uint64_t v5, v6, v8, v16, v18, v25, v27, v28, v38, v50, v52, v53, v59, v61, v62, v73, v83, v84, v87,
        v88, v97, v99, v106, v108, v109, v119, v128, v130, v137, v139, v140, v150, v159, v161, v162;
    struct s_14090e5a0_39 *v13;
    bool v14, v94, v125;
    int64_t v15, v95, v126;
    struct s_14090e5a0_40 *v41;
    struct class_141bec688 *v42;
    struct s_14090e5a0_41 *v46;
    struct s_14090e5a0_42 *v78;
    struct s_14090e5a0_33 *v90, *v96;
    uint8_t v92;
    struct s_14090e5a0_37 *v93;
    struct s_14090e5a0_38 *v122;
    struct class_141ce4060 *v123, *v127;
    struct s_14090e5a0_35 *v124;
    struct s_14090e5a0_36 *v153;
    struct class_141bec688 *v154;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_1 = 0;
    v1 = a1->f0x110_32;
    if (a2 == ((v1 >> 4) & 1)) {
        return;
    }
    a1->f0x110_32 = (((a2 << 4) ^ v1) & 0x10) ^ v1;
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    sub_1408eab00(&local_e8, (void *)a1 + 280);
    v2 = *(uint32_u *)local_e0;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (void *)(local_e8 + 8);
        v5 = (uint32_t)v2;
        do {
            if (*(int32_u *)v4 < 1) goto continue_b12;
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(uint64_u *)(v4 - 8) + v6;
                v9 = *(ptr_u *)v8;
                if (v9 == NULL) goto continue_b11;
                if ((a1->f0x110_8 & 0x10) != 0) {
                    if ((uint32_t)VCALL(v9, 102)(v9, 13, 0) /* likely */ == 0) {
                        v10 = *(ptr_u *)v8;
                        VCALL(v10, 102)(v10, 0, 0) /* likely */;
                        *(uint64_u *)v8 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                        goto continue_b11;
                    }
                }
                v11 = *(ptr_u *)v8;
                if ((uint32_t)VCALL(v11, 102)(v11, 0, 0) /* likely */ == 0) {
                    *(uint64_u *)v8 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                }
            continue_b11:
                v12 = v7 + 1;
                v6 = v6 + 24;
                v7 = v12;
            } while (v7 < *(int32_u *)v4);
        continue_b12:
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v3 = *(uint32_u *)local_e0;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v13 = (struct s_14090e5a0_39 *)sub_14053b160(a1, local_90);
        shadow_0 = (uint64_t)v13;
        local_d0 = (uint64_t)&g_141ce4060;
        shadow_2 = (uint64_t)&local_c8;
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        v14 = (int32_t)v3 < 1;
        if (v14) {
            *(uint32_u *)local_c0 = 0;
        } else {
            v15 = v3;
            sub_140900180(&local_c8, v15);
            if (!v14) {
                v16 = local_e8;
                v17 = (void *)(v16 + 24);
                do {
                    v18 = 0xffffffffffffffe8 - v16 + (uint64_t)v17 + local_c8;
                    shadow_3 = v18;
                    local_d8 = v18;
                    *(uint64_u *)v18 = 0;
                    v19 = (void *)(v18 + 8);
                    *(uint64_u *)v19 = 0;
                    v20 = v17 - 24;
                    if (v18 != (uint64_t)v20) {
                        v21 = v17 - 16;
                        v22 = *(uint32_u *)v21;
                        if (v22 >= 1) {
                            *(uint32_u *)(v18 + 12) = v22;
                            *(uint64_u *)v18 = sub_140324c10(0, (uint32_t)(v22 * 24), 8) /* likely */;
                            v23 = *(uint32_u *)v21;
                            if (v23 < 1) {
                                v24 = v23;
                            } else {
                                v25 = 0;
                                v26 = 0;
                                do {
                                    v27 = *(uint64_u *)v20 + v25;
                                    v28 = *(uint64_u *)v18 + v25;
                                    *(uint128_u *)v28 = *(uint128_u *)v27;
                                    *(uint64_u *)(v28 + 16) = *(uint64_u *)(v27 + 16);
                                    v29 = v26 + 1;
                                    v30 = *(uint32_u *)v21;
                                    v25 = v25 + 24;
                                    v26 = v29;
                                } while (v26 < v30);
                                v24 = v30;
                            }
                            *(uint32_u *)v19 = v24;
                        }
                    }
                    v31 = (void *)(v18 + 16);
                    local_d8 = (uint64_t)v31;
                    *(uint64_u *)v31 = 0;
                    v32 = (void *)(v18 + 24);
                    *(uint64_u *)v32 = 0;
                    v33 = v17 - 8;
                    if (v31 == v33) goto continue_b89;
                    v34 = *(uint32_u *)v17;
                    if (v34 < 1) goto continue_b89;
                    sub_1402d7cd0(v31, (uint32_t)v34);
                    v35 = *(uint32_u *)v17;
                    if (v35 < 1) {
                        v36 = v35;
                    } else {
                        v37 = 0;
                        do {
                            v38 = (int64_t)v37 << 4;
                            sub_140377460(v38 + *(uint64_u *)v31, *(uint64_u *)v33 + v38);
                            v39 = v37 + 1;
                            v40 = *(uint32_u *)v17;
                            v37 = v39;
                        } while (v37 < v40);
                        v36 = v40;
                    }
                    *(uint32_u *)v32 = v36;
                continue_b89:
                    v17 = v17 + 32;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v3 = *(uint32_u *)local_e0;
                v13 = (struct s_14090e5a0_39 *)shadow_0;
            }
            *(uint32_u *)local_c0 = v3;
        }
        local_b8 = v13->f0x0_64;
        *(uint128_u *)local_b0 = 0;
        v41 = (struct s_14090e5a0_40 *)v13->f0x10_64;
        if (v41 != NULL) {
            v41->f0x8_32 = v41->f0x8_32 + 1;
        }
        *(uint64_u *)local_b0 = v13->f0x8_64;
        *(uint64_u *)&local_b0[8] = v13->f0x10_64;
        v42 = (struct class_141bec688 *)local_80;
        if (v42 != NULL) {
            v43 = v42->f0x8_32;
            v42->f0x8_32 = v43 - 1;
            if (v43 == 1) {
                v42->vt->vf0_DumpTempAllocsToFile(v42) /* likely */;
                v44 = v42->f0xc_32;
                v42->f0xc_32 = v44 - 1;
                if (v44 == 1) {
                    v42->vt->vf1(v42) /* likely */;
                }
            }
        }
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (local_b8 != 0) {
            v45 = *(ptr_u *)local_b0;
            if (v45 != NULL) {
                if (*(uint8_t *)v45 != 0) {
                    v46 = (struct s_14090e5a0_41 *)local_b8;
                    if ((void *)&v46->f0x118_64 != &local_c8) {
                        v47 = *(uint32_u *)local_c0;
                        if (v47 < 1) {
                            sub_140900180((void *)v46 + 280, 0);
                        } else {
                            sub_140900180((void *)v46 + 280, (uint32_t)v47);
                            v48 = *(uint32_u *)local_c0;
                            if (v48 < 1) {
                                v49 = v48;
                            } else {
                                v50 = 0;
                                v51 = 0;
                                do {
                                    v52 = v46->f0x118_64 + v50;
                                    shadow_0 = v52;
                                    v53 = local_c8 + v50;
                                    shadow_2 = v52;
                                    *(uint64_u *)v52 = 0;
                                    v54 = (void *)(v52 + 8);
                                    *(uint64_u *)v54 = 0;
                                    if (v52 != v53) {
                                        v55 = (void *)(v53 + 8);
                                        v56 = *(uint32_u *)v55;
                                        if (v56 >= 1) {
                                            *(uint32_u *)(v52 + 12) = v56;
                                            *(uint64_u *)v52 = sub_140324c10(0, (uint32_t)(v56 * 24), 8) /* likely */;
                                            v57 = *(uint32_u *)v55;
                                            if (v57 < 1) {
                                                v58 = v57;
                                            } else {
                                                v59 = 0;
                                                v60 = 0;
                                                do {
                                                    v61 = v59 + *(uint64_u *)v53;
                                                    v62 = *(uint64_u *)v52 + v59;
                                                    *(uint128_u *)v62 = *(uint128_u *)v61;
                                                    *(uint64_u *)(v62 + 16) = *(uint64_u *)(v61 + 16);
                                                    v63 = v60 + 1;
                                                    v64 = *(uint32_u *)v55;
                                                    v59 = v59 + 24;
                                                    v60 = v63;
                                                } while (v60 < v64);
                                                v58 = v64;
                                            }
                                            *(uint32_u *)v54 = v58;
                                        }
                                    }
                                    v65 = (void *)(v52 + 16);
                                    shadow_2 = (uint64_t)v65;
                                    v66 = (void *)(v53 + 16);
                                    *(uint64_u *)v65 = 0;
                                    v67 = (void *)(v52 + 24);
                                    *(uint64_u *)v67 = 0;
                                    if (v65 == v66) goto continue_b120;
                                    v68 = (void *)(v53 + 24);
                                    v69 = *(uint32_u *)v68;
                                    if (v69 < 1) goto continue_b120;
                                    sub_1402d7cd0(v65, (uint32_t)v69);
                                    v70 = *(uint32_u *)v68;
                                    if (v70 < 1) {
                                        v71 = v70;
                                    } else {
                                        v72 = 0;
                                        do {
                                            v73 = (int64_t)v72 << 4;
                                            sub_140377460(v73 + *(uint64_u *)v65, *(uint64_u *)v66 + v73);
                                            v74 = v72 + 1;
                                            v75 = *(uint32_u *)v68;
                                            v72 = v74;
                                        } while (v72 < v75);
                                        v71 = v75;
                                    }
                                    *(uint32_u *)v67 = v71;
                                continue_b120:
                                    v76 = v51 + 1;
                                    v77 = *(uint32_u *)local_c0;
                                    v50 = v50 + 32;
                                    v51 = v76;
                                } while (v51 < v77);
                                v49 = v77;
                            }
                            v46->f0x120_32 = v49;
                        }
                    }
                }
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        v78 = *(ptr_u *)&local_b0[8];
        if (v78 != NULL) {
            v79 = v78->f0x8_32;
            v78->f0x8_32 = v79 - 1;
            if (v79 == 1) {
                VCALL(v78, 0)(v78) /* likely */;
                v80 = v78->f0xc_32;
                v78->f0xc_32 = v80 - 1;
                if (v80 == 1) {
                    VCALL(v78, 1)(v78) /* likely */;
                }
            }
        }
        v81 = *(uint32_u *)local_c0;
        if (v81 >= 1) {
            v82 = 0;
            v83 = 0;
            v84 = v81;
            do {
                v85 = (void *)local_c8;
                sub_1402d35a0(v85 + 16 + ((int64_t)v82 << 5));
                v86 = v85 + v83;
                *(uint64_u *)(v86 + 8) = 0;
                v87 = *(uint64_u *)v86;
                if (v87 != 0) {
                    sub_140324820(v87) /* likely */;
                    *(uint64_u *)v86 = 0;
                }
                v82 = v82 + 1;
                v83 = v83 + 32;
                v84 = v84 - 1;
            } while (v84 != 0);
        }
        *(uint64_u *)local_c0 = 0;
        v88 = local_c8;
        if (v88 != 0) {
            sub_140324820(v88) /* likely */;
        }
    } else {
        sub_140300220(local_78, &g_1424f6f60, 48);
        v89 = local_68;
        v90 = (struct s_14090e5a0_33 *)local_70;
        shadow_0 = (uint64_t)v90;
        v91 = v89 - (uint32_t)(uint64_t)v90;
        if (v91 > 47) {
            shadow_3 = (uint64_t)v90;
            if (v90 == NULL) {
                v92 = 0;
            } else {
                v93 = (struct s_14090e5a0_37 *)sub_14053b160(a1, local_90);
                shadow_2 = (uint64_t)v93;
                *(uint32_u *)shadow_1 = 2;
                v90->f0x0_64 = (uint64_t)&g_141ce4060;
                local_d8 = (uint64_t)&v90->f0x8_32;
                v90->f0x8_64 = 0;
                v90->f0x10_64 = 0;
                if ((void *)&v90->f0x8_32 == &local_e8) {
                    v92 = 2;
                } else {
                    v94 = (int32_t)v3 < 1;
                    if (v94) {
                        sub_140900180((void *)v90 + 8, 0);
                        v92 = 2;
                    } else {
                        v95 = v3;
                        sub_140900180((void *)v90 + 8, v95);
                        if (v94) {
                            v96 = v90;
                            v92 = 2;
                        } else {
                            v97 = local_e8;
                            v98 = (void *)(v97 + 24);
                            do {
                                v99 = v90->f0x8_64 + (0xffffffffffffffe8 - v97) + (uint64_t)v98;
                                local_98 = v99;
                                local_a0 = v99;
                                *(uint64_u *)v99 = 0;
                                v100 = (void *)(v99 + 8);
                                *(uint64_u *)v100 = 0;
                                v101 = v98 - 24;
                                if (v99 != (uint64_t)v101) {
                                    v102 = v98 - 16;
                                    v103 = *(uint32_u *)v102;
                                    if (v103 >= 1) {
                                        *(uint32_u *)(v99 + 12) = v103;
                                        *(uint64_u *)v99 = sub_140324c10(0, (uint32_t)(v103 * 24), 8) /* likely */;
                                        v104 = *(uint32_u *)v102;
                                        if (v104 < 1) {
                                            v105 = v104;
                                        } else {
                                            v106 = 0;
                                            v107 = 0;
                                            do {
                                                v108 = v106 + *(uint64_u *)v101;
                                                v109 = *(uint64_u *)v99 + v106;
                                                *(uint128_u *)v109 = *(uint128_u *)v108;
                                                *(uint64_u *)(v109 + 16) = *(uint64_u *)(v108 + 16);
                                                v110 = v107 + 1;
                                                v111 = *(uint32_u *)v102;
                                                v106 = v106 + 24;
                                                v107 = v110;
                                            } while (v107 < v111);
                                            v105 = v111;
                                        }
                                        *(uint32_u *)v100 = v105;
                                    }
                                }
                                v112 = (void *)(v99 + 16);
                                local_a0 = (uint64_t)v112;
                                *(uint64_u *)v112 = 0;
                                v113 = (void *)(v99 + 24);
                                *(uint64_u *)v113 = 0;
                                v114 = v98 - 8;
                                if (v112 == v114) goto continue_b64;
                                v115 = *(uint32_u *)v98;
                                if (v115 < 1) {
                                    sub_1402d7cd0(v112, 0);
                                } else {
                                    sub_1402d7cd0(v112, (uint32_t)v115);
                                    v116 = *(uint32_u *)v98;
                                    if (v116 < 1) {
                                        v117 = v116;
                                    } else {
                                        v118 = 0;
                                        do {
                                            v119 = (int64_t)v118 << 4;
                                            sub_140377460(v119 + *(uint64_u *)v112, *(uint64_u *)v114 + v119);
                                            v120 = v118 + 1;
                                            v121 = *(uint32_u *)v98;
                                            v118 = v120;
                                        } while (v118 < v121);
                                        v117 = v121;
                                    }
                                    *(uint32_u *)v113 = v117;
                                }
                            continue_b64:
                                v98 = v98 + 32;
                                v95 = v95 - 1;
                            } while (v95 != 0);
                            v3 = *(uint32_u *)local_e0;
                            v93 = (struct s_14090e5a0_37 *)shadow_2;
                            v96 = (struct s_14090e5a0_33 *)shadow_0;
                            v92 = *(uint32_u *)shadow_1;
                        }
                        v90->f0x10_32 = v3;
                        v90 = v96;
                    }
                }
                v90->f0x18_64 = v93->f0x0_64;
                v90->f0x20_64 = 0;
                v90->f0x28_64 = 0;
                v122 = (struct s_14090e5a0_38 *)v93->f0x10_64;
                if (v122 != NULL) {
                    v122->f0x8_32 = v122->f0x8_32 + 1;
                }
                v90->f0x20_64 = v93->f0x8_64;
                v90->f0x28_64 = v93->f0x10_64;
            }
            if ((v92 & 2) != 0) {
                sub_140438cd0(local_88);
            }
        } else {
            if (v90 != NULL) {
                v90->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v90->f0x8_32 = v91;
            }
            sub_1403029c0(local_78);
            v123 = *(ptr_u *)(sub_140300220(local_90, &g_1424f6f60, 48) + 8);
            shadow_0 = (uint64_t)v123;
            shadow_3 = (uint64_t)v123;
            if (v123 != NULL) {
                v124 = (struct s_14090e5a0_35 *)sub_14053b160(a1, local_60);
                shadow_2 = (uint64_t)v124;
                *(uint32_u *)shadow_1 = 1;
                v123->vt = (void *)&g_141ce4060;
                local_a0 = (uint64_t)&v123->f0x8_64;
                v123->f0x8_64 = 0;
                v123->f0x10_64 = 0;
                if ((void *)&v123->f0x8_64 != &local_e8) {
                    v125 = (int32_t)v3 < 1;
                    if (!v125) {
                        v126 = v3;
                        sub_140900180((void *)v123 + 8, v126);
                        if (v125) {
                            v127 = v123;
                        } else {
                            v128 = local_e8;
                            v129 = (void *)(v128 + 24);
                            do {
                                v130 = (uint64_t)v129 + (0xffffffffffffffe8 - v128) + v123->f0x8_64;
                                local_98 = v130;
                                local_d8 = v130;
                                *(uint64_u *)v130 = 0;
                                v131 = (void *)(v130 + 8);
                                *(uint64_u *)v131 = 0;
                                v132 = v129 - 24;
                                if (v130 != (uint64_t)v132) {
                                    v133 = v129 - 16;
                                    v134 = *(uint32_u *)v133;
                                    if (v134 >= 1) {
                                        *(uint32_u *)(v130 + 12) = v134;
                                        *(uint64_u *)v130 = sub_140324c10(0, (uint32_t)(v134 * 24), 8) /* likely */;
                                        v135 = *(uint32_u *)v133;
                                        if (v135 < 1) {
                                            v136 = v135;
                                        } else {
                                            v137 = 0;
                                            v138 = 0;
                                            do {
                                                v139 = v137 + *(uint64_u *)v132;
                                                v140 = *(uint64_u *)v130 + v137;
                                                *(uint128_u *)v140 = *(uint128_u *)v139;
                                                *(uint64_u *)(v140 + 16) = *(uint64_u *)(v139 + 16);
                                                v141 = v138 + 1;
                                                v142 = *(uint32_u *)v133;
                                                v137 = v137 + 24;
                                                v138 = v141;
                                            } while (v138 < v142);
                                            v136 = v142;
                                        }
                                        *(uint32_u *)v131 = v136;
                                    }
                                }
                                v143 = (void *)(v130 + 16);
                                local_d8 = (uint64_t)v143;
                                *(uint64_u *)v143 = 0;
                                v144 = (void *)(v130 + 24);
                                *(uint64_u *)v144 = 0;
                                v145 = v129 - 8;
                                if (v143 == v145) goto continue_b35;
                                v146 = *(uint32_u *)v129;
                                if (v146 < 1) goto continue_b35;
                                sub_1402d7cd0(v143, (uint32_t)v146);
                                v147 = *(uint32_u *)v129;
                                if (v147 < 1) {
                                    v148 = v147;
                                } else {
                                    v149 = 0;
                                    do {
                                        v150 = (int64_t)v149 << 4;
                                        sub_140377460(v150 + *(uint64_u *)v143, *(uint64_u *)v145 + v150);
                                        v151 = v149 + 1;
                                        v152 = *(uint32_u *)v129;
                                        v149 = v151;
                                    } while (v149 < v152);
                                    v148 = v152;
                                }
                                *(uint32_u *)v144 = v148;
                            continue_b35:
                                v129 = v129 + 32;
                                v126 = v126 - 1;
                            } while (v126 != 0);
                            v3 = *(uint32_u *)local_e0;
                            v124 = (struct s_14090e5a0_35 *)shadow_2;
                            v127 = (struct class_141ce4060 *)shadow_0;
                        }
                        v123->f0x10_32 = v3;
                        v123 = v127;
                    }
                }
                v123->f0x18_64 = v124->f0x0_64;
                v123->f0x20_64 = 0;
                v123->f0x28_64 = 0;
                v153 = (struct s_14090e5a0_36 *)v124->f0x10_64;
                if (v153 != NULL) {
                    v153->f0x8_32 = v153->f0x8_32 + 1;
                }
                v123->f0x20_64 = v124->f0x8_64;
                v123->f0x28_64 = v124->f0x10_64;
            }
            if ((*(uint8_t *)shadow_1 & 1) != 0) {
                v154 = (struct class_141bec688 *)local_50;
                if (v154 != NULL) {
                    v155 = v154->f0x8_32;
                    v154->f0x8_32 = v155 - 1;
                    if (v155 == 1) {
                        v154->vt->vf0_DumpTempAllocsToFile(v154) /* likely */;
                        v156 = v154->f0xc_32;
                        v154->f0xc_32 = v156 - 1;
                        if (v156 == 1) {
                            v154->vt->vf1(v154) /* likely */;
                        }
                    }
                }
            }
            sub_140300650(local_90);
        }
        sub_140300650(local_78);
    }
    v157 = *(uint32_u *)local_e0;
    if (v157 >= 1) {
        v158 = (void *)(local_e8 + 12);
        v159 = v157;
        do {
            sub_1402d35a0(v158 + 4);
            *(uint64_u *)(v158 - 4) = 0;
            v160 = v158 - 12;
            v161 = *(uint64_u *)v160;
            if (v161 != 0) {
                sub_140324820(v161) /* likely */;
                *(uint64_u *)v160 = 0;
            }
            v158 = v158 + 32;
            v159 = v159 - 1;
        } while (v159 != 0);
    }
    v162 = local_e8;
    if (v162 != 0) {
        sub_140324820(v162) /* likely */;
    }
    return;
}
