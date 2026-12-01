/* sub_14113cac0 @ 0x14113cac0
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\rrarenaallocator.h:410, v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions), oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 7 functions)
 * 3052 bytes, 133 blocks, 758 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa4a0
 * calls:
 *   0x14113cbf5 sub_14112e4a0
 *   0x14113cc40 sub_14112e4a0
 *   0x14113ccf6 sub_1411236e0
 *   0x14113cd15 (indirect)
 *   0x14113cd2c sub_141124330
 *   0x14113cd57 sub_141123040
 *   0x14113cd6d sub_141123460
 *   0x14113ce64 sub_14112e580
 *   0x14113ceb2 sub_14112e580
 *   0x14113cf04 sub_14112e580
 *   0x14113cf53 sub_14112e580
 *   0x14113cfa4 sub_14112e580
 *   0x14113cff3 sub_14112e580
 *   0x14113d044 sub_14112e580
 *   0x14113d143 sub_14112e580
 *   0x14113d2b0 sub_14112e580
 *   0x14113d3c5 sub_141123040
 *   0x14113d420 sub_141143e20
 *   0x14113d5c9 sub_141143e20
 *   0x14113d64c sub_141143f40
 *   0x14113d66e sub_1411237a0
 *   0x14113d678 (indirect)
 *   0x14113d68c __security_check_cookie
 * structure: 60 ifs, 0 switches, 5 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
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
 *   signature: void sub_14113cac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113cac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113cac0_1) == 152, "");

struct s_14113cac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14113cac0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14113cac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113cac0_0) == 40, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14113cac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113cac0_32) == 72, "");

struct s_14113cac0_33 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_14113cac0_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113cac0_33) == 76, "");

struct s_14113cac0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint32_t f0x1_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2];
            uint64_t f0x2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113cac0_34) == 10, "");

// 0x14113cac0 sub_14113cac0 (3052 bytes)
// likely: that there is no result (heuristic)
void sub_14113cac0(struct s_14113cac0_0 *a1, struct s_14113cac0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v14, v16, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v32, v33, v34, v35, v36, v37, v38, v40, v42, v43, v45, v47, v48, v50, v52, v59, v60,
        v61, v63, v65, v67, v74, v78, v82, v86, v90, v94, v98, v101, v103, v105, v112, v113, v114, v129,
        v134, v136, v138, v145, v148;
    uint32_t v6, v41, v44, v49, v54, v55, v62, v64, v66, v69, v71, v72, v77, v81, v85, v89, v93, v97,
        v100, v106, v107, v108, v109, v110, v111, v117, v118, v119, v133, v135, v139, v142, v146, v149;
    void *v10, *v30, *v31, *v51, *v53, *v70, *v76, *v80, *v84, *v88, *v92, *v96, *v104, *v120, *v152;
    struct s_1411236e0_0 *v13, *v153;
    struct s_14113cac0_32 *v15, *v124;
    int32_t v17, v18, v46, v56, v57, v73, v75, v79, v83, v87, v91, v95, v99, v102, v116, v121, v122, v123,
        v125, v132, v143, v144, v147, v150;
    struct s_14113cac0_33 *v20;
    struct s_14113cac0_34 *v39, *v68, *v127, *v128, *v141;
    int64_t v58, v115, v130, v131, v151;
    bool v126;
    uint128_t v137, v140;
    uint8_t local_2c8[192];
    uint8_t local_208[456];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (uint64_t)local_208 & 0xffffffffffffffc0;
    v2 = v1 + 448;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2c8;
    v3 = v1 + 96;
    *(uint64_u *)v3 = a4;
    v4 = v1 + 288;
    *(ptr_u *)v4 = a2;
    v5 = v1 + 248;
    *(ptr_u *)v5 = a1;
    v6 = a5;
    v7 = v1 + 128;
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
    if ((int32_t)v6 > 128) {
        v13 = (struct s_1411236e0_0 *)a2->f0x0_64;
        v14 = v1 + 296;
        *(ptr_u *)v14 = v13;
        v15 = (struct s_14113cac0_32 *)a1->f0x10_64;
        v16 = v1 + 200;
        *(ptr_u *)v16 = v15;
        v17 = v15->f0x14_32;
        if (v17 < 1) {
            *(uint32_u *)(v1 + 64) = 0x40000000;
        } else {
            *(uint32_u *)(v1 + 64) = v17 > 1073741824 ? 1073741824 : v17;
        }
        v18 = v15->f0x4_32;
        v19 = v1 + 112;
        *(uint32_u *)v19 = v18 > 4 ? v18 : 4;
        v20 = (struct s_14113cac0_33 *)a1->f0x20_64;
        v21 = v1 + 88;
        *(ptr_u *)v21 = v20;
        v22 = v1 + 152;
        *(uint64_u *)v22 = 0;
        v23 = v1 + 160;
        *(uint64_u *)v23 = 0;
        v24 = v1 + 168;
        *(uint64_u *)v24 = 0;
        sub_14112e4a0((void *)a2 + 136, (uint64_t)((int64_t)(int32_t)v6 << 4) >> 1, v13);
        v25 = a2->f0x90_64;
        v26 = a2->f0x88_64;
        v27 = v1 + 232;
        *(uint64_u *)v27 = v26;
        *(uint64_u *)v22 = v26;
        v28 = v25 >> 4;
        v29 = v1 + 224;
        *(uint64_u *)v29 = v28;
        *(uint64_u *)v23 = v28;
        sub_14112e4a0((void *)a2 + 72, (int64_t)(int32_t)((v6 >> 4) + 256 + v6), v13);
        v30 = *(ptr_u *)v3;
        v31 = v30 - 8 + (int32_t)v6;
        v32 = v1 + 80;
        *(ptr_u *)v32 = v31;
        v33 = v1 + 416;
        *(uint64_u *)v33 = 0x800000008;
        *(uint64_u *)((void *)v33 + 8) = 0x800000008;
        v34 = v1 + 432;
        *(uint32_u *)v34 = 8;
        v35 = v1 + 436;
        *(uint32_u *)v35 = 8;
        v36 = v1 + 440;
        *(uint32_u *)v36 = 8;
        v37 = a8 != 0 ? (uint32_t)0 : 8;
        v38 = v1 + 240;
        *(uint64_u *)v38 = v37;
        v39 = v30 + v37;
        v40 = v1 + 144;
        *(ptr_u *)v40 = v39;
        v20->f0x28_64 = (uint64_t)v39;
        v41 = rol32((uint32_t)((*(uint64_u *)v39 * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
        v20->f0x48_32 = v41;
        v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v41) << 2);
        v42 = v1 + 176;
        *(ptr_u *)v42 = v30 + ((int64_t)(int32_t)v6 - 16);
        *(ptr_u *)(v1 + 328) = v13;
        *(uint64_u *)(v1 + 344) = 0x9c04;
        if (v13 == NULL) {
            v43 = ((fn_t)*(uint64_u *)&g_142398520)(0x9c04, 16) /* likely */;
            *(uint64_u *)(v1 + 104) = v43;
            if (v43 == 0) {
                sub_141124330(0x9c04);
            }
            *(uint64_u *)(v1 + 336) = v43;
        } else {
            v43 = sub_1411236e0(v13, 0x9c04, 0);
            *(uint64_u *)(v1 + 104) = v43;
            *(uint64_u *)(v1 + 336) = v43;
        }
        if (v43 == 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        sub_141123460(v43, 0x9c04) /* likely */;
        v44 = *(uint32_u *)v33;
        v45 = v1 + 32;
        *(uint32_u *)v45 = v44;
        v46 = v44;
        for (;;) {
            v47 = v46;
            v48 = v1 + 216;
            *(uint64_u *)v48 = v47;
            v49 = 32;
            for (;;) {
                v50 = v1 + 72;
                *(uint32_u *)v50 = v49;
                v51 = (void *)v39 - v47;
                if (v39->f0x1_32 == *(uint32_u *)(v51 + 1)) {
                    v52 = (uint32_t)(sub_14112e580((void *)v39 + 5, v51 + 5, v31) + 4);
                    v53 = (void *)v20->f0x30_64;
                    v54 = v20->f0x48_32;
                    v20->f0x28_64 = (uint64_t)&v39->f0x2_64;
                    v55 = rol32((uint32_t)((v39->f0x2_64 * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
                    v20->f0x48_32 = v55;
                    v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v55) << 2);
                    *(uint32_u *)v53 = ((((uint32_t)(uint64_t)v39 - v20->f0x20_32) ^ v54) & 0x3ffffff) ^ v54;
                    v56 = 0;
                    v39 = (void *)v39 + 1;
                    v57 = *(uint32_u *)(v33 - ((int64_t)v56 << 2));
                    break;
                }
                v58 = v49 >> 5;
                v59 = v1 + 320;
                *(uint64_u *)v59 = -(uint64_t)v39;
                v60 = v1 + 208;
                *(uint64_u *)v60 = v58;
                if ((int64_t)(*(uint64_u *)v42 - (uint64_t)v39) <= v58) {
                    v39 = *(ptr_u *)v40;
                    v61 = *(uint64_u *)v3;
                    v46 = *(uint32_u *)v45;
                    goto break_b125;
                }
                v62 = v39->f0x0_32;
                *(uint32_u *)v1 = v62;
                v63 = v1 + 136;
                *(uint64_u *)v63 = v20->f0x30_64;
                v64 = v20->f0x48_32;
                v65 = v1 + 68;
                *(uint32_u *)v65 = v64;
                v66 = (uint32_t)(uint64_t)v39 - v20->f0x20_32;
                v67 = v1 + 124;
                *(uint32_u *)v67 = v66;
                v68 = (void *)v39 + v58;
                v20->f0x28_64 = (uint64_t)v68;
                v69 = rol32((uint32_t)((*(uint64_u *)v68 * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
                v20->f0x48_32 = v69;
                v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v69) << 2);
                v70 = (void *)v39 - *(uint32_u *)v45;
                v71 = *(uint32_u *)v70;
                if ((uint16_t)v62 != (uint16_t)v71) {
                    v72 = v62;
                    v73 = 7;
                } else {
                    if (v71 == v62) {
                        v74 = (uint32_t)sub_14112e580((void *)v39 + 4, v70 + 4, v31) + 4;
                        v72 = *(uint32_u *)v1;
                    } else {
                        v74 = (uint32_t)((int32_t)-(int32_t)(((v71 ^ v62) & 0xffffff) != 0) + 3);
                        v72 = v62;
                    }
                    v75 = (v74 << 3) + 6;
                    v73 = v75 < 7 ? 7 : v75;
                }
                v76 = (void *)v39 - *(uint32_u *)(v1 + 420);
                v77 = *(uint32_u *)v76;
                if ((uint16_t)v72 == (uint16_t)v77) {
                    if (v77 == v72) {
                        v78 = (uint32_t)sub_14112e580((void *)v39 + 4, v76 + 4, v31) + 4;
                        v72 = *(uint32_u *)v1;
                    } else {
                        v78 = (uint32_t)((int32_t)-(int32_t)(((v77 ^ v72) & 0xffffff) != 0) + 3);
                    }
                    v79 = (v78 << 3) + 5;
                    v73 = v73 > v79 ? v73 : v79;
                }
                v80 = (void *)v39 - *(uint32_u *)(v1 + 424);
                v81 = *(uint32_u *)v80;
                if ((uint16_t)v72 == (uint16_t)v81) {
                    if (v81 == v72) {
                        v82 = (uint32_t)sub_14112e580((void *)v39 + 4, v80 + 4, v31) + 4;
                        v72 = *(uint32_u *)v1;
                    } else {
                        v82 = (uint32_t)((int32_t)-(int32_t)(((v81 ^ v72) & 0xffffff) != 0) + 3);
                    }
                    v83 = (v82 << 3) + 4;
                    v73 = v73 > v83 ? v73 : v83;
                }
                v84 = (void *)v39 - *(uint32_u *)(v1 + 428);
                v85 = *(uint32_u *)v84;
                if ((uint16_t)v72 == (uint16_t)v85) {
                    if (v85 == v72) {
                        v86 = (uint32_t)sub_14112e580((void *)v39 + 4, v84 + 4, v31) + 4;
                        v72 = *(uint32_u *)v1;
                    } else {
                        v86 = (uint32_t)((int32_t)-(int32_t)(((v85 ^ v72) & 0xffffff) != 0) + 3);
                    }
                    v87 = (v86 << 3) + 3;
                    v73 = v73 > v87 ? v73 : v87;
                }
                v88 = (void *)v39 - *(uint32_u *)v34;
                v89 = *(uint32_u *)v88;
                if ((uint16_t)v72 == (uint16_t)v89) {
                    if (v89 == v72) {
                        v90 = (uint32_t)sub_14112e580((void *)v39 + 4, v88 + 4, v31) + 4;
                        v72 = *(uint32_u *)v1;
                    } else {
                        v90 = (uint32_t)((int32_t)-(int32_t)(((v89 ^ v72) & 0xffffff) != 0) + 3);
                    }
                    v91 = (v90 << 3) + 2;
                    v73 = v73 > v91 ? v73 : v91;
                }
                v92 = (void *)v39 - *(uint32_u *)v35;
                v93 = *(uint32_u *)v92;
                if ((uint16_t)v72 == (uint16_t)v93) {
                    if (v93 == v72) {
                        v94 = (uint32_t)sub_14112e580((void *)v39 + 4, v92 + 4, v31) + 4;
                        v72 = *(uint32_u *)v1;
                    } else {
                        v94 = (uint32_t)((int32_t)-(int32_t)(((v93 ^ v72) & 0xffffff) != 0) + 3);
                    }
                    v95 = (v94 << 3) + 1;
                    v73 = v73 > v95 ? v73 : v95;
                }
                v96 = (void *)v39 - *(uint32_u *)v36;
                v97 = *(uint32_u *)v96;
                if ((uint16_t)v72 == (uint16_t)v97) {
                    if (v97 == v72) {
                        v98 = (uint32_t)sub_14112e580((void *)v39 + 4, v96 + 4, v31) + 4;
                        v72 = *(uint32_u *)v1;
                    } else {
                        v98 = (uint32_t)((int32_t)-(int32_t)(((v97 ^ v72) & 0xffffff) != 0) + 3);
                    }
                    v99 = v98 << 3;
                    v73 = v73 > v99 ? v73 : v99;
                }
                v100 = (uint32_t)v73 & 7;
                v101 = v1 + 120;
                *(uint32_u *)v101 = v100;
                v102 = v73 >> 3;
                v103 = v1 + 116;
                *(uint32_u *)v103 = v102;
                v104 = *(ptr_u *)v63;
                if (v102 > 3) {
                    *(uint32_u *)v104 = ((v66 ^ v64) & 0x3ffffff) ^ v64;
                    v105 = v100;
                    v52 = (uint32_t)v102;
                    v56 = v105 - 6;
                } else {
                    v106 = *(uint32_u *)v104;
                    *(uint32_u *)(v1 + 304) = (v66 - v106) & 0x3ffffff;
                    v107 = *(uint32_u *)v65;
                    v108 = (v106 ^ v107) & 0xfc000000;
                    if (v108 != 0) {
                        v109 = v66;
                        v110 = v107;
                        v56 = 0;
                        v52 = (uint32_t)v102;
                        v111 = 0;
                        v112 = v100;
                    } else {
                        v113 = *(uint64_u *)v32;
                        v114 = v108 == 0;
                        v115 = v108;
                        v116 = 0;
                        v56 = 0;
                        v111 = 0;
                        for (;;) {
                            v115 = (uint32_t)v114 == 0 ? (uint64_t)v115 : (uint64_t)ctz32((uint32_t)v114);
                            v117 = (uint32_t)v114 & (uint32_t)(v114 - 1);
                            v118 = *(uint32_u *)(v1 + (v115 << 2) + 304);
                            if (v118 < *(uint32_u *)(v1 + 64)) {
                                v119 = v118 < 8 ? 8 : v118;
                                v120 = (void *)v39 - v119;
                                if (*(uint32_u *)v120 == v72) {
                                    if (v116 < 4) {
                                        v121 = (uint32_t)sub_14112e580((void *)v39 + 4, v120 + 4, v113) + 4;
                                        v122 = v121 <= v116 ? 0 : v121;
                                        v115 = 0;
                                        v72 = *(uint32_u *)v1;
                                    } else {
                                        v115 = v116;
                                        if (v115 < (int64_t)(*(uint64_u *)v59 + v113)) {
                                            if (*(uint8_t *)((void *)v39 + v115) == *(uint8_t *)(v120 + v115)) {
                                                v123 = (uint32_t)sub_14112e580((void *)v39 + 4, v120 + 4, v113) + 4;
                                                v122 = v123 <= v116 ? 0 : v123;
                                                v115 = 0;
                                                v72 = *(uint32_u *)v1;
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
                                if (v122 >= *(int32_u *)v19) {
                                    v116 = v122;
                                    v124 = *(ptr_u *)v16;
                                    v125 = v124->f0x44_32;
                                    if (v125 < 1 || (int32_t)v119 < (int32_t)((uint32_t)1 << ((uint8_t)v125 & 0x1f)) || v122 >= (int32_t)v124->f0x40_32) {
                                        if ((int32_t)v119 < 1048576) {
                                            v115 = (uint32_t)v125;
                                        } else {
                                            if ((int32_t)v119 < 4194304) {
                                                if ((int32_t)v119 < 2097152) {
                                                    v126 = v122 < 5;
                                                } else {
                                                    v126 = v122 < 6;
                                                }
                                            } else {
                                                v126 = v122 < 8;
                                            }
                                            v115 = ((uint64_t)(uint32_t)v125 & 0xffffffffffffff00) | (uint8_t)!v126;
                                            if (v126) goto L_b79;
                                        }
                                        if (v122 > 5) {
                                            v56 = v119;
                                            v111 = v116;
                                        } else {
                                            v115 = v122;
                                            if ((int32_t)v119 < *(int32_u *)(g_141f480f0 + (v115 << 2))) {
                                                v56 = v119;
                                                v111 = v116;
                                            }
                                        }
                                    } else {
                                        v115 = (uint32_t)v125;
                                    }
                                }
                            }
                        L_b79:
                            if (v117 == 0) break;
                            v114 = v117;
                        }
                        v109 = *(uint32_u *)v67;
                        v110 = *(uint32_u *)v65;
                        v52 = *(uint32_u *)v103;
                        v112 = *(uint32_u *)v101;
                    }
                    *(uint32_u *)*(uint64_u *)v63 = ((v109 ^ v110) & 0x3ffffff) ^ v110;
                    if (v56 != 0) {
                        if ((int32_t)v52 >= 2) {
                            if ((int32_t)(v52 + 1) >= (int32_t)v111 || ((int32_t)(v52 + 2) >= (int32_t)v111 && v56 > 1023) || ((int32_t)(v52 + 3) >= (int32_t)v111 && v56 >= 65536)) {
                                v20 = *(ptr_u *)v21;
                                v31 = *(ptr_u *)v32;
                                v56 = v112 - 6;
                                goto L_b94;
                            }
                        }
                        v20 = *(ptr_u *)v21;
                        v52 = v111;
                        v31 = *(ptr_u *)v32;
                    } else {
                        v31 = *(ptr_u *)v32;
                        v20 = *(ptr_u *)v21;
                        if ((int32_t)v52 <= 1) goto continue_14113d210;
                        v56 = v112 - 6;
                    }
                }
            L_b94:
                if (v56 < 1) {
                    v57 = *(uint32_u *)(v33 - ((int64_t)v56 << 2));
                    break;
                }
                v57 = v56;
                break;
            continue_14113d210:
                v49 = *(uint32_u *)v50 + 1;
                v39 = (void *)v39 + *(uint64_u *)v60;
                v47 = *(uint64_u *)v48;
            }
            v127 = *(ptr_u *)v40;
            if ((uint64_t)v39 <= (uint64_t)v127) {
                v128 = v39;
            } else {
                v129 = v20->f0x20_64;
                v130 = v57;
                v131 = (uint64_t)v39 - v129;
                for (;;) {
                    if (v131 <= v130) {
                        v128 = v39;
                        break;
                    }
                    if (*(uint8_t *)(v129 + v131 - 1) != *(uint8_t *)(v129 - v130 + v131 - 1)) {
                        v128 = v39;
                        break;
                    }
                    v39 = (void *)v39 - 1;
                    v52 = (uint32_t)v52 + 1;
                    if ((uint64_t)v39 <= (uint64_t)v127) {
                        v128 = v39;
                        break;
                    }
                    v131 = v131 - 1;
                }
            }
            if (v56 == 0) {
                v56 = v128 == v127 ? -1 : v56;
            }
            v132 = (uint32_t)(uint64_t)v128 - (uint32_t)(uint64_t)v127;
            *(uint32_u *)(v1 + 188) = v132;
            *(uint32_u *)(v1 + 192) = v52;
            *(uint32_u *)(v1 + 196) = v56;
            v133 = *(uint32_u *)v45;
            v134 = v1 + 184;
            *(uint32_u *)v134 = v133;
            if (*(uint64_u *)v24 + 1 <= *(uint64_u *)v29) {
                v135 = v133;
            } else {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
                v135 = *(uint32_u *)v45;
            }
            v136 = (*(uint64_u *)v24 << 4) + *(uint64_u *)v27;
            if (v136 != 0) {
                *(uint128_u *)v136 = *(uint128_u *)v134;
            }
            *(uint64_u *)v24 = *(uint64_u *)v24 + 1;
            v61 = *(uint64_u *)v3;
            sub_141143e20(*(uint64_u *)(v1 + 104), v61, (int64_t)(int32_t)((uint32_t)(uint64_t)v127 - (uint32_t)*(uint64_u *)v3), (int64_t)v132, v135, 1);
            if (v56 > 0) {
                v137 = *(uint128_u *)(v1 + 428);
                *(uint128_u *)v33 = *(uint128_u *)(v1 + 412);
                *(uint128_u *)v34 = v137;
                *(uint32_u *)v45 = v56;
                *(uint32_u *)v33 = v56;
                v46 = v56;
            } else {
                v138 = v1 + ((int64_t)-v56 << 2);
                v139 = *(uint32_u *)(v138 + 416);
                *(uint32_u *)v45 = v139;
                v140 = *(uint128_u *)(v138 + 400);
                *(uint128_u *)(v138 + 388) = *(uint128_u *)(v138 + 384);
                *(uint128_u *)(v138 + 404) = v140;
                *(uint32_u *)v33 = v139;
                v46 = v139;
            }
            v39 = (void *)v128 + (int32_t)v52;
            *(ptr_u *)v40 = v39;
            v141 = (struct s_14113cac0_34 *)v20->f0x28_64;
            if ((uint64_t)v141 < (uint64_t)v39) {
                v142 = v20->f0x20_64;
                *(uint32_u *)v20->f0x30_64 = ((v20->f0x48_32 ^ ((uint32_t)(uint64_t)v141 - v142)) & 0x3ffffff) ^ v20->f0x48_32;
                v143 = v20->f0x28_32 - (uint32_t)(uint64_t)v128 + 1;
                v144 = v143;
                v145 = v143;
                while (v144 < (int32_t)v52) {
                    v146 = rol32((uint32_t)((*(uint64_u *)((void *)v128 + v145) * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
                    *(uint32_u *)(v20->f0x8_64 + ((uint64_t)(v146 & v20->f0x1c_32) << 2)) = ((((uint32_t)(v144 + (uint64_t)v128) - v142) ^ v146) & 0x3ffffff) ^ v146;
                    v147 = v144 << 1;
                    v144 = v147;
                    v145 = v145 << 1;
                }
                v20->f0x28_64 = (uint64_t)v39;
                v148 = v20->f0x40_64 * *(uint64_u *)v39;
            } else {
                if (v141 == v39) goto L_14113d575;
                v20->f0x28_64 = (uint64_t)v39;
                v148 = *(uint64_u *)v39 * v20->f0x40_64;
            }
            v149 = rol32((uint32_t)(v148 >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
            v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v149) << 2);
            v20->f0x48_32 = v149;
        L_14113d575:
            if ((uint64_t)v39 >= *(uint64_u *)v42) break;
        }
    break_b125:
        v150 = *(uint32_u *)v7;
        v151 = v150 - (uint64_t)v39 + v61;
        v152 = *(ptr_u *)(v1 + 104);
        if (v151 >= 1) {
            sub_141143e20(v152, v61, (int64_t)(int32_t)((uint32_t)(uint64_t)v39 - (uint32_t)v61), v151, v46, 1);
        }
        sub_141143f40(*(uint64_u *)v4, *(uint64_u *)v12, v152, *(uint64_u *)v11, v61, v150, *(uint64_u *)v8, *(uint64_u *)v9, a8, *(uint64_u *)v5, v46, v22, (uint32_t)*(uint64_u *)v38, 0, 8);
        if (v152 != NULL) {
            v153 = *(ptr_u *)v14;
            if (v153 == NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v152) /* likely */;
            } else {
                sub_1411237a0(v153, v152, 0x9c04);
            }
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2c8) /* likely */;
    return;
}
