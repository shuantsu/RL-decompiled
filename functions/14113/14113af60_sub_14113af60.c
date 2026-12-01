/* sub_14113af60 @ 0x14113af60
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\rrarenaallocator.h:410, v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions), oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 7 functions)
 * 3724 bytes, 163 blocks, 940 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa420, unwind sub_1419fa460
 * calls:
 *   0x14113b09a sub_14112e4a0
 *   0x14113b0e8 sub_14112e4a0
 *   0x14113b1c8 sub_1411236e0
 *   0x14113b1e7 (indirect)
 *   0x14113b200 sub_141124330
 *   0x14113b22b sub_141123040
 *   0x14113b240 sub_141123460
 *   0x14113b338 sub_14112e580
 *   0x14113b388 sub_14112e580
 *   0x14113b3d4 sub_14112e580
 *   0x14113b424 sub_14112e580
 *   0x14113b470 sub_14112e580
 *   0x14113b4c0 sub_14112e580
 *   0x14113b50d sub_14112e580
 *   0x14113b656 sub_14112e580
 *   0x14113b880 sub_14113d6c0
 *   0x14113b947 sub_14113d6c0
 *   0x14113baa3 sub_141123040
 *   0x14113bb00 sub_141143e20
 *   0x14113bd06 sub_141143e20
 *   0x14113bd89 sub_141143f40
 *   0x14113bdae sub_1411237a0
 *   0x14113bdb8 (indirect)
 *   0x14113bdcc __security_check_cookie
 * structure: 80 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f48660 "oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::ne..."
 * globals:
 *   0x141f480f0 g_141f480f0 read|addr|indexed 4
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_14113af60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113af60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_1) == 152, "");

struct s_14113af60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14113af60_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14113af60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_0) == 40, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14113af60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_32) == 72, "");

struct s_14113af60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_14113af60_37 * */
            uint64_t f0x38_64; /* struct s_14113af60_38 * */
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_14113af60_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_33) == 76, "");

struct s_14113af60_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_34) == 9, "");

struct s_14113af60_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_35) == 16, "");

struct s_14113af60_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_36) == 16, "");

struct s_14113af60_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_37) == 16, "");

struct s_14113af60_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113af60_38) == 16, "");

// 0x14113af60 sub_14113af60 (3724 bytes)
// likely: that there is no result (heuristic)
void sub_14113af60(struct s_14113af60_0 *a1, struct s_14113af60_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v14, v16, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v38, v40, v41, v42, v44, v45, v46, v49, v50, v52,
        v53, v54, v55, v57, v60, v65, v69, v73, v75, v78, v82, v86, v90, v93, v96, v99, v101, v111, v113,
        v114, v116, v129, v131, v134, v138, v141, v142, v143, v144, v146, v151, v154, v160, v163, v167,
        v168, v169, v171, v178, v182, v185, v187, v189, v192;
    uint32_t v6, v39, v47, v48, v51, v56, v58, v59, v62, v63, v68, v72, v77, v81, v85, v89, v92, v97,
        v107, v112, v117, v118, v119, v122, v130, v132, v140, v148, v150, v156, v158, v159, v172, v175,
        v176, v179, v180, v186, v191;
    void *v10, *v29, *v61, *v67, *v71, *v76, *v80, *v84, *v88, *v120, *v136, *v152, *v188;
    struct s_1411236e0_0 *v13, *v43, *v137;
    struct s_14113af60_32 *v15, *v124;
    int32_t v17, v64, v66, v70, v74, v79, v83, v87, v91, v94, v100, v121, v123, v125, v127, v128, v133,
        v145, v153, v161, v166, v183, v184, v190;
    struct s_14113af60_33 *v19;
    struct s_14113af60_34 *v37, *v139, *v162, *v174;
    struct s_14113af60_35 *v95, *v103;
    struct s_14113af60_36 *v98, *v105;
    uint128_t v102, v104, v106, v108, v170, v173;
    int64_t v109, v115, v135, v164, v165;
    uint8_t v110;
    bool v126, v147, v149, v155, v157;
    struct s_14113af60_37 *v177;
    struct s_14113af60_38 *v181;
    uint8_t local_2a8[192];
    uint8_t local_1e8[424];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (uint64_t)local_1e8 & 0xffffffffffffffc0;
    v2 = v1 + 416;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2a8;
    v3 = v1 + 192;
    *(ptr_u *)v3 = a4;
    v4 = v1 + 288;
    *(ptr_u *)v4 = a2;
    v5 = v1 + 248;
    *(ptr_u *)v5 = a1;
    v6 = a5;
    v7 = v1 + 112;
    *(uint32_u *)v7 = v6;
    v8 = v1 + 264;
    *(uint64_u *)v8 = a6;
    v9 = v1 + 256;
    *(uint64_u *)v9 = a7;
    v10 = (void *)a9;
    v11 = v1 + 272;
    *(ptr_u *)v11 = v10;
    v12 = v1 + 280;
    *(uint64_u *)v12 = a10;
    *(uint32_u *)v10 = 0xffffffff;
    if ((int32_t)v6 <= 128) {
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
        return;
    }
    v13 = (struct s_1411236e0_0 *)a2->f0x0_64;
    v14 = v1 + 200;
    *(ptr_u *)v14 = v13;
    v15 = (struct s_14113af60_32 *)a1->f0x10_64;
    v16 = v1 + 176;
    *(ptr_u *)v16 = v15;
    v17 = v15->f0x14_32;
    if (v17 < 1) {
        *(uint32_u *)(v1 + 48) = 0x40000000;
    } else {
        *(uint32_u *)(v1 + 48) = v17 > 1073741824 ? 1073741824 : v17;
    }
    v18 = v1 + 56;
    *(uint32_u *)v18 = (int32_t)v15->f0x4_32 > 4 ? v15->f0x4_32 : 4;
    v19 = (struct s_14113af60_33 *)a1->f0x20_64;
    v20 = v1 + 128;
    *(ptr_u *)v20 = v19;
    v21 = v1 + 152;
    *(uint64_u *)v21 = 0;
    v22 = v1 + 160;
    *(uint64_u *)v22 = 0;
    v23 = v1 + 168;
    *(uint64_u *)v23 = 0;
    sub_14112e4a0((void *)a2 + 136, (uint64_t)((int64_t)(int32_t)v6 << 4) >> 1, v13);
    v24 = a2->f0x90_64;
    v25 = a2->f0x88_64;
    v26 = v1 + 232;
    *(uint64_u *)v26 = v25;
    *(uint64_u *)v21 = v25;
    v27 = v24 >> 4;
    v28 = v1 + 224;
    *(uint64_u *)v28 = v27;
    *(uint64_u *)v22 = v27;
    sub_14112e4a0((void *)a2 + 72, (int64_t)(int32_t)((v6 >> 4) + 256 + v6), v13);
    v29 = a4 + ((int64_t)(int32_t)v6 - 8);
    v30 = v1 + 96;
    *(ptr_u *)v30 = v29;
    v31 = v1 + 352;
    *(uint64_u *)v31 = 0x800000008;
    *(uint64_u *)((void *)v31 + 8) = 0x800000008;
    v32 = v1 + 368;
    *(uint32_u *)v32 = 8;
    v33 = v1 + 372;
    *(uint32_u *)v33 = 8;
    v34 = v1 + 376;
    *(uint32_u *)v34 = 8;
    v35 = a8 != 0 ? (uint32_t)0 : 8;
    v36 = v1 + 240;
    *(uint64_u *)v36 = v35;
    v37 = a4 + v35;
    v38 = v1 + 80;
    *(ptr_u *)v38 = v37;
    v19->f0x28_64 = (uint64_t)v37;
    v39 = rol32((uint32_t)((*(uint64_u *)v37 * v19->f0x40_64) >> 32), (uint8_t)v19->f0x18_32 & 0x1f);
    v19->f0x48_32 = v39;
    v40 = v19->f0x8_64;
    v19->f0x30_64 = v40 + ((uint64_t)(v19->f0x1c_32 & v39) << 2);
    v19->f0x38_64 = v40 + ((((*(uint64_u *)v37 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v19->f0x18_32) & 0x3f)) & 0xfffffffffffffffc) << 2);
    v41 = (int64_t)(int32_t)v6 - 16 + (uint64_t)a4;
    v42 = v1 + 72;
    *(uint64_u *)v42 = v41;
    v43 = *(ptr_u *)v14;
    *(ptr_u *)(v1 + 296) = v43;
    *(uint64_u *)(v1 + 312) = 0x9c04;
    if (v43 == NULL) {
        v44 = ((fn_t)*(uint64_u *)&g_142398520)(0x9c04, 16, v40) /* likely */;
        *(uint64_u *)(v1 + 88) = v44;
        if (v44 == 0) {
            sub_141124330(0x9c04);
        }
        *(uint64_u *)(v1 + 304) = v44;
    } else {
        v44 = sub_1411236e0(v43, 0x9c04, 0);
        *(uint64_u *)(v1 + 88) = v44;
        *(uint64_u *)(v1 + 304) = v44;
    }
    if (v44 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    sub_141123460(v44, 0x9c04) /* likely */;
    v45 = v41 - (uint64_t)v29;
    v46 = v1 + 184;
    *(uint64_u *)v46 = v45;
    v47 = *(uint32_u *)v31;
    *(uint32_u *)v1 = v47;
    v48 = v47;
    for (;;) {
        v49 = (uint64_t)v29 - (uint64_t)v37;
        for (;;) {
            v50 = v1 + 120;
            *(uint64_u *)v50 = v49;
            if ((int64_t)(v49 + v45) >= 2) {
                v51 = v37->f0x0_32;
                v52 = v1 + 32;
                *(uint32_u *)v52 = v51;
                v53 = v1 + 136;
                *(uint64_u *)v53 = v19->f0x30_64;
                v54 = v1 + 52;
                *(uint32_u *)v54 = v19->f0x48_32;
                v55 = v1 + 144;
                *(uint64_u *)v55 = v19->f0x38_64;
                v56 = (uint32_t)(uint64_t)v37 - v19->f0x20_32;
                v57 = v1 + 60;
                *(uint32_u *)v57 = v56;
                v19->f0x28_64 = (uint64_t)&v37->f0x1_64;
                v58 = v19->f0x18_32;
                v59 = rol32((uint32_t)((v37->f0x1_64 * v19->f0x40_64) >> 32), (uint8_t)v58 & 0x1f);
                v19->f0x48_32 = v59;
                v60 = v19->f0x8_64;
                v19->f0x30_64 = v60 + ((uint64_t)(v19->f0x1c_32 & v59) << 2);
                v19->f0x38_64 = v60 + ((((v37->f0x1_64 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v58) & 0x3f)) & 0xfffffffffffffffc) << 2);
                v61 = (void *)v37 - v48;
                v62 = *(uint32_u *)v61;
                if ((uint16_t)v51 != (uint16_t)v62) {
                    v63 = v51;
                    v64 = 7;
                } else {
                    if (v62 == v51) {
                        v65 = (uint32_t)sub_14112e580((void *)v37 + 4, v61 + 4, v29) + 4;
                        v63 = *(uint32_u *)v52;
                    } else {
                        v65 = (uint32_t)((int32_t)-(int32_t)(((v62 ^ v51) & 0xffffff) != 0) + 3);
                        v63 = v51;
                    }
                    v66 = (v65 << 3) + 6;
                    v64 = v66 < 7 ? 7 : v66;
                }
                v67 = (void *)v37 - *(uint32_u *)(v1 + 356);
                v68 = *(uint32_u *)v67;
                if ((uint16_t)v63 == (uint16_t)v68) {
                    if (v68 == v63) {
                        v69 = (uint32_t)sub_14112e580((void *)v37 + 4, v67 + 4, v29) + 4;
                        v63 = *(uint32_u *)v52;
                    } else {
                        v69 = (uint32_t)((int32_t)-(int32_t)(((v68 ^ v63) & 0xffffff) != 0) + 3);
                    }
                    v70 = (v69 << 3) + 5;
                    v64 = v64 > v70 ? v64 : v70;
                }
                v71 = (void *)v37 - *(uint32_u *)(v1 + 360);
                v72 = *(uint32_u *)v71;
                if ((uint16_t)v63 == (uint16_t)v72) {
                    if (v72 == v63) {
                        v73 = (uint32_t)sub_14112e580((void *)v37 + 4, v71 + 4, v29) + 4;
                        v63 = *(uint32_u *)v52;
                    } else {
                        v73 = (uint32_t)((int32_t)-(int32_t)(((v72 ^ v63) & 0xffffff) != 0) + 3);
                    }
                    v74 = (v73 << 3) + 4;
                    v64 = v64 > v74 ? v64 : v74;
                }
                v75 = v1 + 364;
                v76 = (void *)v37 - *(uint32_u *)v75;
                v77 = *(uint32_u *)v76;
                if ((uint16_t)v63 == (uint16_t)v77) {
                    if (v77 == v63) {
                        v78 = (uint32_t)sub_14112e580((void *)v37 + 4, v76 + 4, v29) + 4;
                        v63 = *(uint32_u *)v52;
                    } else {
                        v78 = (uint32_t)((int32_t)-(int32_t)(((v77 ^ v63) & 0xffffff) != 0) + 3);
                    }
                    v79 = (v78 << 3) + 3;
                    v64 = v64 > v79 ? v64 : v79;
                }
                v80 = (void *)v37 - *(uint32_u *)v32;
                v81 = *(uint32_u *)v80;
                if ((uint16_t)v63 == (uint16_t)v81) {
                    if (v81 == v63) {
                        v82 = (uint32_t)sub_14112e580((void *)v37 + 4, v80 + 4, v29) + 4;
                        v63 = *(uint32_u *)v52;
                    } else {
                        v82 = (uint32_t)((int32_t)-(int32_t)(((v81 ^ v63) & 0xffffff) != 0) + 3);
                    }
                    v83 = (v82 << 3) + 2;
                    v64 = v64 > v83 ? v64 : v83;
                }
                v84 = (void *)v37 - *(uint32_u *)v33;
                v85 = *(uint32_u *)v84;
                if ((uint16_t)v63 == (uint16_t)v85) {
                    if (v85 == v63) {
                        v86 = (uint32_t)sub_14112e580((void *)v37 + 4, v84 + 4, v29) + 4;
                        v63 = *(uint32_u *)v52;
                    } else {
                        v86 = (uint32_t)((int32_t)-(int32_t)(((v85 ^ v63) & 0xffffff) != 0) + 3);
                    }
                    v87 = (v86 << 3) + 1;
                    v64 = v64 > v87 ? v64 : v87;
                }
                v88 = (void *)v37 - *(uint32_u *)v34;
                v89 = *(uint32_u *)v88;
                if ((uint16_t)v63 == (uint16_t)v89) {
                    if (v89 == v63) {
                        v90 = (uint32_t)sub_14112e580((void *)v37 + 4, v88 + 4, v29) + 4;
                        v63 = *(uint32_u *)v52;
                    } else {
                        v90 = (uint32_t)((int32_t)-(int32_t)(((v89 ^ v63) & 0xffffff) != 0) + 3);
                    }
                    v91 = v90 << 3;
                    v64 = v64 > v91 ? v64 : v91;
                }
                v92 = (uint32_t)v64 & 7;
                v93 = v1 + 108;
                *(uint32_u *)v93 = v92;
                v94 = v64 >> 3;
                if (v94 > 3) {
                    v95 = *(ptr_u *)v53;
                    v96 = v95->f0x4_64;
                    v95->f0x4_64 = v95->f0x0_64;
                    v95->f0x8_64 = v96;
                    v97 = ((v56 ^ *(uint32_u *)v54) & 0x3ffffff) ^ *(uint32_u *)v54;
                    v95->f0x0_32 = v97;
                    v98 = *(ptr_u *)v55;
                    v99 = v98->f0x4_64;
                    v98->f0x4_64 = v98->f0x0_64;
                    v98->f0x8_64 = v99;
                    v98->f0x0_32 = v97;
                    v100 = v92 - 6;
                    *(uint32_u *)(v1 + 40) = v94;
                    v101 = (uint32_t)v94;
                    break;
                }
                v102 = ((uint128_t)v56 << 96) | (((uint128_t)v56 << 64) | (((uint64_t)v56 << 32) | v56));
                v103 = *(ptr_u *)v53;
                v104 = *(uint128_u *)v103;
                v105 = *(ptr_u *)v55;
                v106 = *(uint128_u *)v105;
                *(uint128_u *)(v1 + 384) = v_sub32x4(v102, v104) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
                *(uint128_u *)(v1 + 400) = v_sub32x4(v102, v106) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
                v107 = *(uint32_u *)v54 & 0xfc000000;
                v108 = ((uint128_t)v107 << 96) | (((uint128_t)v107 << 64) | (((uint64_t)v107 << 32) | v107));
                v109 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(v_eq32x4(v108, v106 & u128(0xfc000000fc000000, 0xfc000000fc000000))) << 64) | v_truncsats32to16x4(v_eq32x4(v108, v104 & u128(0xfc000000fc000000, 0xfc000000fc000000))));
                v110 = ((uint8_t)(v109 < 0) << 7) | (((uint8_t)(((uint64_t)v109 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v109 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v109 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v109 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v109 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v109 >> 15) & 1) << 1) | (((uint64_t)v109 >> 7) & 1)))))));
                if ((void *)v103 != v105) {
                    v111 = v110;
                } else {
                    v111 = (uint32_t)v110 & 0xf;
                }
                if ((uint32_t)v111 == 0) {
                    v112 = v56;
                    v100 = 0;
                    v113 = 0;
                    v114 = v92;
                } else {
                    v115 = 0;
                    v116 = 0;
                    v113 = 0;
                    v100 = 0;
                    do {
                        v115 = (uint32_t)v111 == 0 ? (uint64_t)v115 : (uint64_t)ctz32((uint32_t)v111);
                        v117 = (uint32_t)v111 & (uint32_t)(v111 - 1);
                        v118 = *(uint32_u *)(v1 + (v115 << 2) + 384);
                        if (v118 >= *(uint32_u *)(v1 + 48)) goto continue_b85;
                        v119 = v118 < 8 ? 8 : v118;
                        v120 = (void *)v37 - v119;
                        if (*(uint32_u *)v120 == v63) {
                            if ((int32_t)v116 < 4) {
                                v121 = (uint32_t)sub_14112e580((void *)v37 + 4, v120 + 4, *(uint64_u *)v30) + 4;
                                v122 = v121 <= (int32_t)v116 ? 0 : v121;
                                v115 = 0;
                                v63 = *(uint32_u *)v52;
                            } else {
                                v115 = (int32_t)v116;
                                if (v115 < *(int64_u *)v50) {
                                    if (*(uint8_t *)((void *)v37 + v115) == *(uint8_t *)(v120 + v115)) {
                                        v123 = (uint32_t)sub_14112e580((void *)v37 + 4, v120 + 4, *(uint64_u *)v30) + 4;
                                        v122 = v123 <= (int32_t)v116 ? 0 : v123;
                                        v115 = 0;
                                        v63 = *(uint32_u *)v52;
                                    } else {
                                        v122 = 0;
                                    }
                                } else {
                                    v122 = 0;
                                }
                            }
                        } else {
                            v122 = 0;
                        }
                        if ((int32_t)v122 < *(int32_u *)v18) goto continue_b85;
                        v116 = v122;
                        v124 = *(ptr_u *)v16;
                        v125 = v124->f0x44_32;
                        if (v125 >= 1 && (int32_t)v119 >= (int32_t)((uint32_t)1 << ((uint8_t)v125 & 0x1f)) && (int32_t)v122 < (int32_t)v124->f0x40_32) {
                            v115 = (uint32_t)v125;
                            goto continue_b85;
                        }
                        if ((int32_t)v119 < 1048576) {
                            v115 = (uint32_t)v125;
                        } else {
                            if ((int32_t)v119 < 4194304) {
                                if ((int32_t)v119 < 2097152) {
                                    v126 = (int32_t)v122 < 5;
                                } else {
                                    v126 = (int32_t)v122 < 6;
                                }
                            } else {
                                v126 = (int32_t)v122 < 8;
                            }
                            v115 = ((uint64_t)(uint32_t)v125 & 0xffffffffffffff00) | (uint8_t)!v126;
                            if (v126) goto continue_b85;
                        }
                        if ((int32_t)v122 <= 5) {
                            v115 = (int32_t)v122;
                            if ((int32_t)v119 >= *(int32_u *)(g_141f480f0 + (v115 << 2))) goto continue_b85;
                        }
                        if ((int32_t)v122 < (int32_t)v113) goto continue_b85;
                        if (v122 != (uint32_t)v113) {
                            v127 = v113 + 1;
                            if ((int32_t)v122 > v127) {
                                v115 = (uint32_t)v127;
                                v113 = v116;
                                v100 = v119;
                                goto continue_b85;
                            }
                            v128 = (int32_t)v119 >> 7;
                            v115 = ((uint64_t)(uint32_t)v128 & 0xffffffffffffff00) | (uint8_t)(v128 <= v100);
                        } else {
                            v115 = ((uint64_t)v115 & 0xffffffffffffff00) | (uint8_t)((int32_t)v119 < v100);
                        }
                        if ((uint8_t)v115 != 0) {
                            v113 = v116;
                            v100 = v119;
                        }
                    continue_b85:
                        v111 = v117;
                    } while (v117 != 0);
                    v103 = *(ptr_u *)v53;
                    v112 = *(uint32_u *)v57;
                    v105 = *(ptr_u *)v55;
                    v114 = *(uint32_u *)v93;
                }
                v129 = v103->f0x4_64;
                v103->f0x4_64 = v103->f0x0_64;
                v103->f0x8_64 = v129;
                v130 = ((v112 ^ *(uint32_u *)v54) & 0x3ffffff) ^ *(uint32_u *)v54;
                v103->f0x0_32 = v130;
                v131 = v105->f0x4_64;
                v105->f0x4_64 = v105->f0x0_64;
                v105->f0x8_64 = v131;
                v105->f0x0_32 = v130;
                if (v100 == 0) {
                    if (v94 <= 1) goto continue_14113b76c;
                    v100 = v114 - 6;
                    v29 = *(ptr_u *)v30;
                    v19 = *(ptr_u *)v20;
                    *(uint32_u *)(v1 + 40) = v94;
                    v101 = (uint32_t)v94;
                    break;
                }
                if (v94 >= 2) {
                    if (v94 + 1 >= (int32_t)v113) {
                        v100 = v114 - 6;
                        v29 = *(ptr_u *)v30;
                        v19 = *(ptr_u *)v20;
                        *(uint32_u *)(v1 + 40) = v94;
                        v101 = (uint32_t)v94;
                        break;
                    }
                    if (v94 + 2 >= (int32_t)v113 && v100 > 1023) {
                        v100 = v114 - 6;
                        v29 = *(ptr_u *)v30;
                        v19 = *(ptr_u *)v20;
                        *(uint32_u *)(v1 + 40) = v94;
                        v101 = (uint32_t)v94;
                        break;
                    }
                    if (v94 + 3 >= (int32_t)v113 && v100 >= 65536) {
                        v100 = v114 - 6;
                        v29 = *(ptr_u *)v30;
                        v19 = *(ptr_u *)v20;
                        *(uint32_u *)(v1 + 40) = v94;
                        v101 = (uint32_t)v94;
                        break;
                    }
                }
                *(uint32_u *)(v1 + 40) = v113;
                v29 = *(ptr_u *)v30;
                v19 = *(ptr_u *)v20;
                v101 = (uint32_t)v113;
                break;
            }
            v37 = *(ptr_u *)v38;
            v132 = *(uint32_u *)v1;
        L_b154:
            v133 = *(uint32_u *)v7;
            v134 = *(uint64_u *)v3;
            v135 = v133 - (uint64_t)v37 + v134;
            v136 = *(ptr_u *)(v1 + 88);
            if (v135 >= 1) {
                sub_141143e20(v136, v134, (int64_t)(int32_t)((uint32_t)(uint64_t)v37 - (uint32_t)v134), v135, v132, 1);
            }
            sub_141143f40(*(uint64_u *)v4, *(uint64_u *)v12, v136, *(uint64_u *)v11, v134, v133, *(uint64_u *)v8, *(uint64_u *)v9, a8, *(uint64_u *)v5, v132, v21, (uint32_t)*(uint64_u *)v36, 0, 8);
            if (v136 != NULL) {
                v137 = *(ptr_u *)v14;
                if (v137 == NULL) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v136) /* likely */;
                } else {
                    sub_1411237a0(v137, v136, 0x9c04);
                }
            }
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2a8) /* likely */;
            return;
        continue_14113b76c:
            v49 = *(uint64_u *)v50 - 1;
            v45 = *(uint64_u *)v46;
            v37 = (void *)v37 + 1;
            v19 = *(ptr_u *)v20;
            v48 = *(uint32_u *)v1;
            v29 = *(ptr_u *)v30;
        }
        v138 = v1 + 44;
        *(uint32_u *)v138 = v100;
        v139 = *(ptr_u *)v38;
        if ((uint64_t)&v37->f0x1_64 >= *(uint64_u *)v42) {
            v140 = *(uint32_u *)v1;
        } else {
            v141 = *(uint64_u *)v16;
            do {
                v142 = v1 + 48;
                v143 = v1 + 320;
                v144 = v1 + 64;
                if ((uint8_t)sub_14113d6c0(v144, v19, v143, (void *)v37 + 1, v29, *(uint32_u *)v18, v139, *(uint32_u *)v142, v141) != 0) {
                    v145 = *(uint32_u *)(v1 + 68);
                    v146 = *(uint64_u *)v144;
                    if ((uint32_t)v146 != 0) {
                        if (v145 > 0) {
                            v147 = v145 == 0;
                            v148 = v147 ? 2 : (uint32_t)(v147 ? __clobbered_r9 : (uint64_t)(31 - clz32((uint32_t)v145))) + 3;
                        } else {
                            v148 = 0;
                        }
                        if (v100 > 0) {
                            v149 = v100 == 0;
                            v150 = v149 ? 2 : (uint32_t)(v149 ? (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v100 < 1) : (uint64_t)(31 - clz32((uint32_t)v100))) + 3;
                        } else {
                            v150 = 0;
                        }
                        if ((int32_t)((uint32_t)(v146 << 2) - v148 - ((uint32_t)((v101 << 2) + 4) - v150)) >= 1) {
                            *(uint64_u *)(v1 + 40) = v146;
                            v151 = 1;
                            goto continue_b124;
                        }
                    }
                }
                v152 = (void *)v37 + 2;
                if ((uint64_t)v152 >= *(uint64_u *)v42) break;
                if ((uint32_t)v101 == 2) break;
                if ((uint8_t)sub_14113d6c0(v144, v19, v143, v152, v29, *(uint32_u *)v18, v139, *(uint32_u *)v142, v141) == 0) break;
                v153 = *(uint32_u *)(v1 + 68);
                v154 = *(uint64_u *)v144;
                if ((uint32_t)v154 == 0) break;
                if (v153 > 0) {
                    v155 = v153 == 0;
                    v156 = v155 ? 2 : (uint32_t)(v155 ? __clobbered_r9 : (uint64_t)(31 - clz32((uint32_t)v153))) + 3;
                } else {
                    v156 = 0;
                }
                if (v100 > 0) {
                    v157 = v100 == 0;
                    v158 = v157 ? 2 : (uint32_t)(v157 ? (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v100 < 1) : (uint64_t)(31 - clz32((uint32_t)v100))) + 3;
                } else {
                    v158 = 0;
                }
                if ((int32_t)((uint32_t)(v154 << 2) - v156 - ((uint32_t)((v101 << 2) + 4) - v158)) < 4) break;
                *(uint64_u *)(v1 + 40) = v154;
                v151 = 2;
            continue_b124:
                v37 = (void *)v37 + v151;
                v100 = *(uint32_u *)v138;
                v101 = *(uint32_u *)(v1 + 40);
            } while ((uint64_t)&v37->f0x1_64 < *(uint64_u *)v42);
            v159 = *(uint32_u *)v31;
            *(uint32_u *)v1 = v159;
            v140 = v159;
        }
        v160 = *(uint64_u *)(v1 + 40);
        if ((int32_t)(uint32_t)(v160 >> 32) > 0) {
            v161 = v160 >> 32;
        } else {
            v161 = *(uint32_u *)(v31 - ((int64_t)(int32_t)(uint32_t)(v160 >> 32) << 2));
        }
        if ((uint64_t)v37 <= (uint64_t)v139) {
            v162 = v37;
        } else {
            v163 = v19->f0x20_64;
            v164 = v161;
            v165 = (uint64_t)v37 - v163;
            for (;;) {
                if (v165 <= v164) {
                    v162 = v37;
                    break;
                }
                if (*(uint8_t *)(v163 + v165 - 1) != *(uint8_t *)(v163 - v164 + v165 - 1)) {
                    v162 = v37;
                    break;
                }
                v37 = (void *)v37 - 1;
                v101 = (uint32_t)v101 + 1;
                if ((uint64_t)v37 <= (uint64_t)v139) {
                    v162 = v37;
                    break;
                }
                v165 = v165 - 1;
            }
        }
        if (v100 == 0) {
            v100 = v162 == v139 ? -1 : v100;
        }
        v166 = (uint32_t)(uint64_t)v162 - (uint32_t)(uint64_t)v139;
        *(uint32_u *)(v1 + 212) = v166;
        *(uint32_u *)(v1 + 216) = v101;
        *(uint32_u *)(v1 + 220) = v100;
        v167 = v1 + 208;
        *(uint32_u *)v167 = v140;
        if (*(uint64_u *)v23 + 1 > *(uint64_u *)v28) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
            v140 = *(uint32_u *)v1;
        }
        v168 = (*(uint64_u *)v23 << 4) + *(uint64_u *)v26;
        if (v168 != 0) {
            *(uint128_u *)v168 = *(uint128_u *)v167;
        }
        *(uint64_u *)v23 = *(uint64_u *)v23 + 1;
        v169 = *(uint64_u *)v3;
        sub_141143e20(*(uint64_u *)(v1 + 88), v169, (int64_t)(int32_t)((uint32_t)(uint64_t)v139 - (uint32_t)v169), (int64_t)v166, v140, 1);
        if (v100 > 0) {
            v170 = *(uint128_u *)v75;
            *(uint128_u *)v31 = *(uint128_u *)(v1 + 348);
            *(uint128_u *)v32 = v170;
            *(uint32_u *)v1 = v100;
            *(uint32_u *)v31 = v100;
            v132 = v100;
        } else {
            v171 = v1 + ((int64_t)-v100 << 2);
            v172 = *(uint32_u *)(v171 + 352);
            *(uint32_u *)v1 = v172;
            v173 = *(uint128_u *)(v171 + 336);
            *(uint128_u *)(v171 + 324) = *(uint128_u *)(v171 + 320);
            *(uint128_u *)(v171 + 340) = v173;
            *(uint32_u *)v31 = v172;
            v132 = v172;
        }
        v37 = (void *)v162 + (int32_t)v101;
        *(ptr_u *)v38 = v37;
        v174 = (struct s_14113af60_34 *)v19->f0x28_64;
        if ((uint64_t)v174 < (uint64_t)v37) {
            v175 = v19->f0x48_32;
            v176 = v19->f0x20_64;
            v177 = (struct s_14113af60_37 *)v19->f0x30_64;
            v178 = v177->f0x4_64;
            v177->f0x4_64 = v177->f0x0_64;
            v177->f0x8_64 = v178;
            v177->f0x0_32 = ((((uint32_t)(uint64_t)v174 - v176) ^ v175) & 0x3ffffff) ^ v175;
            v179 = v19->f0x48_32;
            v180 = v19->f0x28_32 - v176;
            v181 = (struct s_14113af60_38 *)v19->f0x38_64;
            v182 = v181->f0x4_64;
            v181->f0x4_64 = v181->f0x0_64;
            v181->f0x8_64 = v182;
            v181->f0x0_32 = ((v180 ^ v179) & 0x3ffffff) ^ v179;
            v183 = v19->f0x28_32 - (uint32_t)(uint64_t)v162 + 1;
            v184 = v183;
            v185 = v183;
            while (v184 < (int32_t)v101) {
                v186 = rol32((uint32_t)((*(uint64_u *)((void *)v162 + v185) * v19->f0x40_64) >> 32), (uint8_t)v19->f0x18_32 & 0x1f);
                v187 = v19->f0x8_64 + ((uint64_t)(v19->f0x1c_32 & v186) << 2);
                v188 = (void *)(v187 + 4);
                v189 = *(uint64_u *)v188;
                *(uint64_u *)v188 = *(uint64_u *)v187;
                *(uint64_u *)(v187 + 8) = v189;
                *(uint32_u *)v187 = ((((uint32_t)(v184 + (uint64_t)v162) - v176) ^ v186) & 0x3ffffff) ^ v186;
                v190 = v184 << 1;
                v184 = v190;
                v185 = v185 << 1;
            }
        } else if (v174 == v37) goto L_14113bcae;
        v19->f0x28_64 = (uint64_t)v37;
        v191 = rol32((uint32_t)((*(uint64_u *)v37 * v19->f0x40_64) >> 32), (uint8_t)v19->f0x18_32 & 0x1f);
        v192 = v19->f0x8_64;
        v19->f0x30_64 = v192 + ((uint64_t)(v19->f0x1c_32 & v191) << 2);
        v19->f0x48_32 = v191;
        v19->f0x38_64 = v192 + ((((*(uint64_u *)v37 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v19->f0x18_32) & 0x3f)) & 0xfffffffffffffffc) << 2);
    L_14113bcae:
        if ((uint64_t)v37 >= *(uint64_u *)v42) goto L_b154;
        v45 = *(uint64_u *)v46;
        v48 = *(uint32_u *)v1;
    }
}
