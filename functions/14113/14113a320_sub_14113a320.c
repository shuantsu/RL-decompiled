/* sub_14113a320 @ 0x14113a320
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\rrarenaallocator.h:410, v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions), oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 7 functions)
 * 3124 bytes, 138 blocks, 792 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa3a0, unwind sub_1419fa3e0
 * calls:
 *   0x14113a460 sub_14112e4a0
 *   0x14113a4ad sub_14112e4a0
 *   0x14113a565 sub_1411236e0
 *   0x14113a584 (indirect)
 *   0x14113a5a0 sub_141124330
 *   0x14113a5cb sub_141123040
 *   0x14113a5e0 sub_141123460
 *   0x14113a6ce sub_14112e580
 *   0x14113a723 sub_14112e580
 *   0x14113a771 sub_14112e580
 *   0x14113a7c3 sub_14112e580
 *   0x14113a811 sub_14112e580
 *   0x14113a863 sub_14112e580
 *   0x14113a8b1 sub_14112e580
 *   0x14113a9c6 sub_14112e580
 *   0x14113ab5a sub_14112e580
 *   0x14113ac76 sub_141123040
 *   0x14113acc9 sub_141143e20
 *   0x14113ae6c sub_141143e20
 *   0x14113aeef sub_141143f40
 *   0x14113af11 sub_1411237a0
 *   0x14113af20 (indirect)
 *   0x14113af34 __security_check_cookie
 * structure: 64 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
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
 *   signature: void sub_14113a320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113a320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113a320_1) == 152, "");

struct s_14113a320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14113a320_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14113a320_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113a320_0) == 40, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14113a320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113a320_32) == 72, "");

struct s_14113a320_33 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_14113a320_35 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_14113a320_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113a320_33) == 76, "");

struct s_14113a320_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint64_t f0x2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113a320_34) == 10, "");

struct s_14113a320_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113a320_35) == 8, "");

// 0x14113a320 sub_14113a320 (3124 bytes)
// likely: that there is no result (heuristic)
void sub_14113a320(struct s_14113a320_0 *a1, struct s_14113a320_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v14, v16, v19, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v32, v33, v34, v35, v36, v37, v38, v40, v42, v43, v44, v45, v46, v48, v50, v51, v52,
        v54, v55, v58, v67, v68, v70, v76, v80, v84, v88, v92, v96, v100, v103, v105, v107, v116, v117,
        v119, v121, v136, v141, v142, v143, v145, v146, v148, v157, v159, v163;
    uint32_t v6, v41, v47, v60, v61, v62, v65, v69, v71, v73, v74, v79, v83, v87, v91, v95, v99, v102,
        v106, v108, v109, v110, v111, v112, v114, v115, v122, v123, v124, v127, v140, v144, v149, v152,
        v153, v158, v161;
    void *v10, *v31, *v53, *v57, *v72, *v78, *v82, *v86, *v90, *v94, *v98, *v118, *v125, *v165;
    struct s_1411236e0_0 *v13, *v166;
    struct s_14113a320_32 *v15, *v129;
    int32_t v17, v18, v49, v63, v64, v75, v77, v81, v85, v89, v93, v97, v101, v104, v126, v128, v130,
        v132, v133, v139, v155, v156, v160, v162;
    struct s_14113a320_33 *v20;
    struct s_14113a320_1 *v25;
    struct s_14113a320_34 *v39, *v56, *v134, *v135, *v151;
    struct s_14113a320_35 *v59, *v66, *v113, *v154;
    int64_t v120, v137, v138, v164;
    bool v131;
    uint128_t v147, v150;
    uint8_t local_2d8[192];
    uint8_t local_218[472];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (uint64_t)local_218 & 0xffffffffffffffc0;
    v2 = v1 + 464;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2d8;
    v3 = v1 + 160;
    *(ptr_u *)v3 = a4;
    v4 = v1 + 168;
    *(ptr_u *)v4 = a2;
    v5 = v1 + 264;
    *(ptr_u *)v5 = a1;
    v6 = a5;
    v7 = v1 + 76;
    *(uint32_u *)v7 = v6;
    v8 = v1 + 280;
    *(uint64_u *)v8 = a6;
    v9 = v1 + 272;
    *(uint64_u *)v9 = a7;
    v10 = (void *)a9;
    v11 = v1 + 288;
    *(ptr_u *)v11 = v10;
    v12 = v1 + 296;
    *(uint64_u *)v12 = a10;
    *(uint32_u *)v10 = 0xffffffff;
    if ((int32_t)v6 > 128) {
        v13 = (struct s_1411236e0_0 *)a2->f0x0_64;
        v14 = v1 + 304;
        *(ptr_u *)v14 = v13;
        v15 = (struct s_14113a320_32 *)a1->f0x10_64;
        v16 = v1 + 216;
        *(ptr_u *)v16 = v15;
        v17 = v15->f0x14_32;
        if (v17 < 1) {
            *(uint32_u *)(v1 + 68) = 0x40000000;
        } else {
            *(uint32_u *)(v1 + 68) = v17 > 1073741824 ? 1073741824 : v17;
        }
        v18 = v15->f0x4_32;
        v19 = v1 + 96;
        *(uint32_u *)v19 = v18 > 4 ? v18 : 4;
        v20 = (struct s_14113a320_33 *)a1->f0x20_64;
        v21 = v1 + 80;
        *(ptr_u *)v21 = v20;
        v22 = v1 + 176;
        *(uint64_u *)v22 = 0;
        v23 = v1 + 184;
        *(uint64_u *)v23 = 0;
        v24 = v1 + 192;
        *(uint64_u *)v24 = 0;
        sub_14112e4a0((void *)a2 + 136, (uint64_t)((int64_t)(int32_t)v6 << 4) >> 1, v13);
        v25 = *(ptr_u *)v4;
        v26 = v25->f0x90_64;
        v27 = a2->f0x88_64;
        v28 = v1 + 240;
        *(uint64_u *)v28 = v27;
        *(uint64_u *)v22 = v27;
        v29 = v26 >> 4;
        v30 = v1 + 232;
        *(uint64_u *)v30 = v29;
        *(uint64_u *)v23 = v29;
        sub_14112e4a0((void *)v25 + 72, (int64_t)(int32_t)((v6 >> 4) + (v6 + 256)), v13);
        v31 = a4 + ((int64_t)(int32_t)v6 - 8);
        v32 = v1 + 128;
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
        v38 = v1 + 256;
        *(uint64_u *)v38 = v37;
        v39 = a4 + v37;
        v40 = v1 + 136;
        *(ptr_u *)v40 = v39;
        v20->f0x28_64 = (uint64_t)v39;
        v41 = rol32((uint32_t)((*(uint64_u *)v39 * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
        v20->f0x48_32 = v41;
        v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v41) << 2);
        v42 = (int64_t)*(int32_u *)v7 - 16 + (uint64_t)a4;
        v43 = v1 + 248;
        *(uint64_u *)v43 = v42;
        *(ptr_u *)(v1 + 312) = v13;
        *(uint64_u *)(v1 + 328) = 0x9c04;
        if (v13 == NULL) {
            v44 = ((fn_t)*(uint64_u *)&g_142398520)(0x9c04, 16) /* likely */;
            *(uint64_u *)(v1 + 88) = v44;
            if (v44 == 0) {
                sub_141124330(0x9c04);
            }
            *(uint64_u *)(v1 + 320) = v44;
        } else {
            v44 = sub_1411236e0(v13, 0x9c04, 0);
            *(uint64_u *)(v1 + 88) = v44;
            *(uint64_u *)(v1 + 320) = v44;
        }
        if (v44 == 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        sub_141123460(v44, 0x9c04) /* likely */;
        v45 = v42 - (uint64_t)v31;
        v46 = v1 + 152;
        *(uint64_u *)v46 = v45;
        v47 = *(uint32_u *)v33;
        v48 = v1 + 32;
        *(uint32_u *)v48 = v47;
        v49 = v47;
        for (;;) {
            v50 = ~(int64_t)v49;
            v51 = v1 + 224;
            *(uint64_u *)v51 = v50;
            v52 = (uint64_t)v31 - (uint64_t)v39;
            v53 = (void *)v39 + 4;
            for (;;) {
                v54 = v1 + 120;
                *(uint64_u *)v54 = v52;
                v55 = v1 + 112;
                *(ptr_u *)v55 = v53;
                v56 = v53 - 3;
                v57 = (void *)v56 + v50;
                if (v56->f0x0_32 == *(uint32_u *)(v57 + 1)) {
                    v58 = (uint32_t)(sub_14112e580((void *)v39 + 5, v57 + 5, v31) + 4);
                    v59 = (struct s_14113a320_35 *)v20->f0x30_64;
                    v60 = v20->f0x48_32;
                    v20->f0x28_64 = (uint64_t)&v39->f0x2_64;
                    v61 = rol32((uint32_t)((v39->f0x2_64 * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
                    v20->f0x48_32 = v61;
                    v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v61) << 2);
                    v62 = (uint32_t)(uint64_t)v39 - v20->f0x20_32;
                    v59->f0x4_32 = v59->f0x0_32;
                    v59->f0x0_32 = ((v62 ^ v60) & 0x3ffffff) ^ v60;
                    v63 = 0;
                    v39 = (void *)v39 + 1;
                    v64 = *(uint32_u *)(v33 - ((int64_t)v63 << 2));
                    break;
                }
                if ((int64_t)(v45 + v52) < 2) {
                    v39 = *(ptr_u *)v40;
                    v49 = *(uint32_u *)v48;
                    goto break_b129;
                }
                v65 = v39->f0x0_32;
                *(uint32_u *)v1 = v65;
                v66 = (struct s_14113a320_35 *)v20->f0x30_64;
                v67 = v1 + 144;
                *(ptr_u *)v67 = v66;
                v68 = v1 + 64;
                *(uint32_u *)v68 = v20->f0x48_32;
                v69 = (uint32_t)(uint64_t)v39 - v20->f0x20_32;
                v70 = v1 + 72;
                *(uint32_u *)v70 = v69;
                v20->f0x28_64 = (uint64_t)v56;
                v71 = rol32((uint32_t)((v20->f0x40_64 * *(uint64_u *)v56) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
                v20->f0x48_32 = v71;
                v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v71) << 2);
                v72 = (void *)v39 - *(uint32_u *)v48;
                v73 = *(uint32_u *)v72;
                if ((uint16_t)v65 != (uint16_t)v73) {
                    v74 = v65;
                    v75 = 7;
                } else {
                    if (v73 == v65) {
                        v76 = (uint32_t)sub_14112e580(v53, v72 + 4, v31) + 4;
                        v74 = *(uint32_u *)v1;
                    } else {
                        v76 = (uint32_t)((int32_t)-(int32_t)(((v73 ^ v65) & 0xffffff) != 0) + 3);
                        v74 = v65;
                    }
                    v77 = (v76 << 3) + 6;
                    v75 = v77 < 7 ? 7 : v77;
                }
                v78 = (void *)v39 - *(uint32_u *)(v1 + 420);
                v79 = *(uint32_u *)v78;
                if ((uint16_t)v74 == (uint16_t)v79) {
                    if (v79 == v74) {
                        v80 = (uint32_t)sub_14112e580(v53, v78 + 4, v31) + 4;
                        v74 = *(uint32_u *)v1;
                    } else {
                        v80 = (uint32_t)((int32_t)-(int32_t)(((v79 ^ v74) & 0xffffff) != 0) + 3);
                    }
                    v81 = (v80 << 3) + 5;
                    v75 = v75 > v81 ? v75 : v81;
                }
                v82 = (void *)v39 - *(uint32_u *)(v1 + 424);
                v83 = *(uint32_u *)v82;
                if ((uint16_t)v74 == (uint16_t)v83) {
                    if (v83 == v74) {
                        v84 = (uint32_t)sub_14112e580(v53, v82 + 4, v31) + 4;
                        v74 = *(uint32_u *)v1;
                    } else {
                        v84 = (uint32_t)((int32_t)-(int32_t)(((v83 ^ v74) & 0xffffff) != 0) + 3);
                    }
                    v85 = (v84 << 3) + 4;
                    v75 = v75 > v85 ? v75 : v85;
                }
                v86 = (void *)v39 - *(uint32_u *)(v1 + 428);
                v87 = *(uint32_u *)v86;
                if ((uint16_t)v74 == (uint16_t)v87) {
                    if (v87 == v74) {
                        v88 = (uint32_t)sub_14112e580(v53, v86 + 4, v31) + 4;
                        v74 = *(uint32_u *)v1;
                    } else {
                        v88 = (uint32_t)((int32_t)-(int32_t)(((v87 ^ v74) & 0xffffff) != 0) + 3);
                    }
                    v89 = (v88 << 3) + 3;
                    v75 = v75 > v89 ? v75 : v89;
                }
                v90 = (void *)v39 - *(uint32_u *)v34;
                v91 = *(uint32_u *)v90;
                if ((uint16_t)v74 == (uint16_t)v91) {
                    if (v91 == v74) {
                        v92 = (uint32_t)sub_14112e580(v53, v90 + 4, v31) + 4;
                        v74 = *(uint32_u *)v1;
                    } else {
                        v92 = (uint32_t)((int32_t)-(int32_t)(((v91 ^ v74) & 0xffffff) != 0) + 3);
                    }
                    v93 = (v92 << 3) + 2;
                    v75 = v75 > v93 ? v75 : v93;
                }
                v94 = (void *)v39 - *(uint32_u *)v35;
                v95 = *(uint32_u *)v94;
                if ((uint16_t)v74 == (uint16_t)v95) {
                    if (v95 == v74) {
                        v96 = (uint32_t)sub_14112e580(v53, v94 + 4, v31) + 4;
                        v74 = *(uint32_u *)v1;
                    } else {
                        v96 = (uint32_t)((int32_t)-(int32_t)(((v95 ^ v74) & 0xffffff) != 0) + 3);
                    }
                    v97 = (v96 << 3) + 1;
                    v75 = v75 > v97 ? v75 : v97;
                }
                v98 = (void *)v39 - *(uint32_u *)v36;
                v99 = *(uint32_u *)v98;
                if ((uint16_t)v74 == (uint16_t)v99) {
                    if (v99 == v74) {
                        v100 = (uint32_t)sub_14112e580(v53, v98 + 4, v31) + 4;
                        v74 = *(uint32_u *)v1;
                    } else {
                        v100 = (uint32_t)((int32_t)-(int32_t)(((v99 ^ v74) & 0xffffff) != 0) + 3);
                    }
                    v101 = v100 << 3;
                    v75 = v75 > v101 ? v75 : v101;
                }
                v102 = (uint32_t)v75 & 7;
                v103 = v1 + 104;
                *(uint32_u *)v103 = v102;
                v104 = v75 >> 3;
                v105 = v1 + 100;
                *(uint32_u *)v105 = v104;
                v106 = v66->f0x0_32;
                if (v104 > 3) {
                    v66->f0x4_32 = v106;
                    v66->f0x0_32 = ((v69 ^ *(uint32_u *)v68) & 0x3ffffff) ^ *(uint32_u *)v68;
                    v107 = v102;
                    v58 = (uint32_t)v104;
                    v63 = v107 - 6;
                } else {
                    v108 = *(uint32_u *)v70;
                    *(uint32_u *)(v1 + 448) = (v108 - v106) & 0x3ffffff;
                    v109 = *(uint32_u *)v68;
                    v110 = v66->f0x4_32;
                    *(uint32_u *)(v1 + 452) = (v108 - v110) & 0x3ffffff;
                    v111 = (((v106 ^ v109) & 0xfc000000) == 0) | (((v110 ^ v109) & 0xfc000000) == 0 ? (uint32_t)2 : 0);
                    if (v111 == 0) {
                        v112 = v106;
                        v113 = *(ptr_u *)v67;
                        v114 = v108;
                        v115 = v109;
                        v63 = 0;
                        v58 = (uint32_t)v104;
                        v116 = 0;
                        v117 = v102;
                    } else {
                        v118 = *(ptr_u *)v55;
                        v119 = v111;
                        v120 = 0;
                        v121 = 0;
                        v116 = 0;
                        v63 = 0;
                        do {
                            v120 = (uint32_t)v119 == 0 ? (uint64_t)v120 : (uint64_t)ctz32((uint32_t)v119);
                            v122 = (uint32_t)v119 & (uint32_t)(v119 - 1);
                            v123 = *(uint32_u *)(v1 + (v120 << 2) + 448);
                            if (v123 >= *(uint32_u *)(v1 + 68)) goto continue_b84;
                            v124 = v123 < 8 ? 8 : v123;
                            v125 = (void *)v39 - v124;
                            if (*(uint32_u *)v125 == v74) {
                                if ((int32_t)v121 < 4) {
                                    v126 = (uint32_t)sub_14112e580(v118, v125 + 4, *(uint64_u *)v32) + 4;
                                    v127 = v126 <= (int32_t)v121 ? 0 : v126;
                                    v120 = 0;
                                    v74 = *(uint32_u *)v1;
                                } else {
                                    v120 = (int32_t)v121;
                                    if (v120 < *(int64_u *)v54) {
                                        if (*(uint8_t *)((void *)v39 + v120) == *(uint8_t *)(v125 + v120)) {
                                            v128 = (uint32_t)sub_14112e580(v118, v125 + 4, *(uint64_u *)v32) + 4;
                                            v127 = v128 <= (int32_t)v121 ? 0 : v128;
                                            v120 = 0;
                                            v74 = *(uint32_u *)v1;
                                        } else {
                                            v127 = 0;
                                        }
                                    } else {
                                        v127 = 0;
                                    }
                                }
                            } else {
                                v127 = 0;
                            }
                            if ((int32_t)v127 < *(int32_u *)v19) goto continue_b84;
                            v121 = v127;
                            v129 = *(ptr_u *)v16;
                            v130 = v129->f0x44_32;
                            if (v130 >= 1 && (int32_t)v124 >= (int32_t)((uint32_t)1 << ((uint8_t)v130 & 0x1f)) && (int32_t)v127 < (int32_t)v129->f0x40_32) {
                                v120 = (uint32_t)v130;
                                goto continue_b84;
                            }
                            if ((int32_t)v124 < 1048576) {
                                v120 = (uint32_t)v130;
                            } else {
                                if ((int32_t)v124 < 4194304) {
                                    if ((int32_t)v124 < 2097152) {
                                        v131 = (int32_t)v127 < 5;
                                    } else {
                                        v131 = (int32_t)v127 < 6;
                                    }
                                } else {
                                    v131 = (int32_t)v127 < 8;
                                }
                                v120 = ((uint64_t)(uint32_t)v130 & 0xffffffffffffff00) | (uint8_t)!v131;
                                if (v131) goto continue_b84;
                            }
                            if ((int32_t)v127 <= 5) {
                                v120 = (int32_t)v127;
                                if ((int32_t)v124 >= *(int32_u *)(g_141f480f0 + (v120 << 2))) goto continue_b84;
                            }
                            if ((int32_t)v127 < (int32_t)v116) goto continue_b84;
                            if (v127 != (uint32_t)v116) {
                                v132 = v116 + 1;
                                if ((int32_t)v127 > v132) {
                                    v120 = (uint32_t)v132;
                                    v116 = v121;
                                    v63 = v124;
                                    goto continue_b84;
                                }
                                v133 = (int32_t)v124 >> 7;
                                v120 = ((uint64_t)(uint32_t)v133 & 0xffffffffffffff00) | (uint8_t)(v133 <= v63);
                            } else {
                                v120 = ((uint64_t)v120 & 0xffffffffffffff00) | (uint8_t)((int32_t)v124 < v63);
                            }
                            if ((uint8_t)v120 != 0) {
                                v116 = v121;
                                v63 = v124;
                            }
                        continue_b84:
                            v119 = v122;
                        } while (v122 != 0);
                        v113 = *(ptr_u *)v67;
                        v112 = v113->f0x0_32;
                        v114 = *(uint32_u *)v70;
                        v115 = *(uint32_u *)v68;
                        v58 = *(uint32_u *)v105;
                        v53 = *(ptr_u *)v55;
                        v117 = *(uint32_u *)v103;
                    }
                    v113->f0x4_32 = v112;
                    v113->f0x0_32 = ((v114 ^ v115) & 0x3ffffff) ^ v115;
                    if (v63 != 0) {
                        if ((int32_t)v58 >= 2) {
                            if ((int32_t)(v58 + 1) >= (int32_t)v116 || ((int32_t)(v58 + 2) >= (int32_t)v116 && v63 > 1023) || ((int32_t)(v58 + 3) >= (int32_t)v116 && v63 >= 65536)) {
                                v20 = *(ptr_u *)v21;
                                v63 = v117 - 6;
                                goto L_b100;
                            }
                        }
                        v20 = *(ptr_u *)v21;
                        v58 = (uint32_t)v116;
                    } else {
                        v20 = *(ptr_u *)v21;
                        if ((int32_t)v58 <= 1) goto continue_14113aac6;
                        v63 = v117 - 6;
                    }
                }
            L_b100:
                if (v63 < 1) {
                    v64 = *(uint32_u *)(v33 - ((int64_t)v63 << 2));
                    break;
                }
                v64 = v63;
                break;
            continue_14113aac6:
                v52 = *(uint64_u *)v54 - 1;
                v53 = v53 + 1;
                v50 = *(uint64_u *)v51;
                v45 = *(uint64_u *)v46;
                v39 = (void *)v39 + 1;
                v31 = *(ptr_u *)v32;
            }
            v134 = *(ptr_u *)v40;
            if ((uint64_t)v39 <= (uint64_t)v134) {
                v135 = v39;
            } else {
                v136 = v20->f0x20_64;
                v137 = v64;
                v138 = (uint64_t)v39 - v136;
                for (;;) {
                    if (v138 <= v137) {
                        v135 = v39;
                        break;
                    }
                    if (*(uint8_t *)(v136 + v138 - 1) != *(uint8_t *)(v136 - v137 + v138 - 1)) {
                        v135 = v39;
                        break;
                    }
                    v39 = (void *)v39 - 1;
                    v58 = (uint32_t)v58 + 1;
                    if ((uint64_t)v39 <= (uint64_t)v134) {
                        v135 = v39;
                        break;
                    }
                    v138 = v138 - 1;
                }
            }
            if (v63 == 0) {
                v63 = v135 == v134 ? -1 : v63;
            }
            v139 = (uint32_t)(uint64_t)v135 - (uint32_t)(uint64_t)v134;
            *(uint32_u *)(v1 + 204) = v139;
            *(uint32_u *)(v1 + 208) = v58;
            *(uint32_u *)(v1 + 212) = v63;
            v140 = *(uint32_u *)v48;
            v141 = v1 + 200;
            *(uint32_u *)v141 = v140;
            v142 = *(uint64_u *)v24;
            v143 = v142 + 1;
            if (v143 <= *(uint64_u *)v30) {
                v144 = v140;
            } else {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
                v144 = *(uint32_u *)v48;
            }
            v145 = (v142 << 4) + *(uint64_u *)v28;
            if (v145 != 0) {
                *(uint128_u *)v145 = *(uint128_u *)v141;
            }
            *(uint64_u *)v24 = v143;
            v146 = *(uint64_u *)v3;
            sub_141143e20(*(uint64_u *)(v1 + 88), v146, (int64_t)(int32_t)((uint32_t)(uint64_t)v134 - (uint32_t)v146), (int64_t)v139, v144, 1);
            if (v63 > 0) {
                v147 = *(uint128_u *)(v1 + 428);
                *(uint128_u *)v33 = *(uint128_u *)(v1 + 412);
                *(uint128_u *)v34 = v147;
                *(uint32_u *)v48 = v63;
                *(uint32_u *)v33 = v63;
                v49 = v63;
            } else {
                v148 = v1 + ((int64_t)-v63 << 2);
                v149 = *(uint32_u *)(v148 + 416);
                *(uint32_u *)v48 = v149;
                v150 = *(uint128_u *)(v148 + 400);
                *(uint128_u *)(v148 + 388) = *(uint128_u *)(v148 + 384);
                *(uint128_u *)(v148 + 404) = v150;
                *(uint32_u *)v33 = v149;
                v49 = v149;
            }
            v39 = (void *)v135 + (int32_t)v58;
            *(ptr_u *)v40 = v39;
            v151 = (struct s_14113a320_34 *)v20->f0x28_64;
            if ((uint64_t)v151 < (uint64_t)v39) {
                v152 = v20->f0x48_32;
                v153 = v20->f0x20_64;
                v154 = (struct s_14113a320_35 *)v20->f0x30_64;
                v154->f0x4_32 = v154->f0x0_32;
                v154->f0x0_32 = ((v152 ^ ((uint32_t)(uint64_t)v151 - v153)) & 0x3ffffff) ^ v152;
                v155 = v20->f0x28_32 - (uint32_t)(uint64_t)v135 + 1;
                v156 = v155;
                v157 = v155;
                while (v156 < (int32_t)v58) {
                    v158 = rol32((uint32_t)((*(uint64_u *)((void *)v135 + v157) * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
                    v159 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v158) << 2);
                    *(uint32_u *)(v159 + 4) = *(uint32_u *)v159;
                    *(uint32_u *)v159 = ((((uint32_t)(v156 + (uint64_t)v135) - v153) ^ v158) & 0x3ffffff) ^ v158;
                    v160 = v156 << 1;
                    v156 = v160;
                    v157 = v157 << 1;
                }
            } else if (v151 == v39) goto L_14113ae0c;
            v20->f0x28_64 = (uint64_t)v39;
            v161 = rol32((uint32_t)((*(uint64_u *)v39 * v20->f0x40_64) >> 32), (uint8_t)v20->f0x18_32 & 0x1f);
            v20->f0x30_64 = v20->f0x8_64 + ((uint64_t)(v20->f0x1c_32 & v161) << 2);
            v20->f0x48_32 = v161;
        L_14113ae0c:
            if ((uint64_t)v39 >= *(uint64_u *)v43) break;
            v31 = *(ptr_u *)v32;
            v45 = *(uint64_u *)v46;
        }
    break_b129:
        v162 = *(uint32_u *)v7;
        v163 = *(uint64_u *)v3;
        v164 = v162 - (uint64_t)v39 + v163;
        v165 = *(ptr_u *)(v1 + 88);
        if (v164 >= 1) {
            sub_141143e20(v165, v163, (int64_t)(int32_t)((uint32_t)(uint64_t)v39 - (uint32_t)v163), v164, v49, 1);
        }
        sub_141143f40(*(uint64_u *)v4, *(uint64_u *)v12, v165, *(uint64_u *)v11, v163, v162, *(uint64_u *)v8, *(uint64_u *)v9, a8, *(uint64_u *)v5, v49, v22, (uint32_t)*(uint64_u *)v38, 0, 8);
        if (v165 != NULL) {
            v166 = *(ptr_u *)v14;
            if (v166 == NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v165) /* likely */;
            } else {
                sub_1411237a0(v166, v165, 0x9c04);
            }
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2d8) /* likely */;
    return;
}
