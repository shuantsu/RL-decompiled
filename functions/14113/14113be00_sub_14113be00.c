/* sub_14113be00 @ 0x14113be00
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\rrarenaallocator.h:410, v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions), oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 7 functions)
 * 3239 bytes, 148 blocks, 815 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113bf3a sub_14112e4a0
 *   0x14113bf87 sub_14112e4a0
 *   0x14113c038 sub_1411236e0
 *   0x14113c057 (indirect)
 *   0x14113c06e sub_141124330
 *   0x14113c099 sub_141123040
 *   0x14113c0ad sub_141123460
 *   0x14113c177 sub_14112e580
 *   0x14113c1c9 sub_14112e580
 *   0x14113c215 sub_14112e580
 *   0x14113c264 sub_14112e580
 *   0x14113c2b0 sub_14112e580
 *   0x14113c300 sub_14112e580
 *   0x14113c34d sub_14112e580
 *   0x14113c457 sub_14112e580
 *   0x14113c649 sub_14113dcc0
 *   0x14113c7ae sub_141123040
 *   0x14113c801 sub_141143e20
 *   0x14113c9c6 sub_141143e20
 *   0x14113ca49 sub_141143f40
 *   0x14113ca6e sub_1411237a0
 *   0x14113ca78 (indirect)
 *   0x14113ca8c __security_check_cookie
 * structure: 72 ifs, 0 switches, 6 loops, 5 gotos, 3 labels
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
 *   signature: void sub_14113be00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113be00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113be00_1) == 152, "");

struct s_14113be00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14113be00_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14113be00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113be00_0) == 40, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14113be00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113be00_32) == 72, "");

struct s_14113be00_33 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_14113be00_35 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* struct s_14113be00_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113be00_33) == 76, "");

struct s_14113be00_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14113be00_34) == 9, "");

struct s_14113be00_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14113be00_35) == 16, "");

// 0x14113be00 sub_14113be00 (3239 bytes)
// likely: that there is no result (heuristic)
void sub_14113be00(struct s_14113be00_0 *a1, struct s_14113be00_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v14, v16, v18, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v39, v41, v42, v43, v44, v45, v47, v49, v50, v53,
        v54, v56, v63, v67, v71, v73, v76, v80, v84, v88, v91, v93, v94, v96, v101, v102, v103, v104,
        v118, v121, v125, v128, v129, v131, v136, v137, v140, v144, v145, v146, v148, v155, v158, v160,
        v162;
    uint32_t v6, v40, v46, v48, v51, v55, v57, v60, v61, v66, v70, v75, v79, v83, v87, v90, v98, v105,
        v106, v107, v110, v119, v127, v133, v135, v149, v152, v153, v159, v164;
    void *v10, *v30, *v59, *v65, *v69, *v74, *v78, *v82, *v86, *v108, *v123, *v161;
    struct s_1411236e0_0 *v13, *v124;
    struct s_14113be00_32 *v15, *v112;
    int32_t v17, v62, v64, v68, v72, v77, v81, v85, v89, v92, v95, v109, v111, v113, v115, v116, v120,
        v130, v138, v143, v156, v157, v163;
    struct s_14113be00_33 *v19;
    struct s_14113be00_1 *v24;
    struct s_14113be00_34 *v38, *v126, *v139, *v151;
    struct s_14113be00_35 *v52, *v117, *v154;
    int64_t v58, v122, v141, v142;
    uint128_t v97, v99, v147, v150;
    uint8_t v100;
    bool v114, v132, v134;
    uint8_t local_2e8[192];
    uint8_t local_228[488];
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (uint64_t)local_228 & 0xffffffffffffffc0;
    v2 = v1 + 480;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2e8;
    v3 = v1 + 192;
    *(ptr_u *)v3 = a4;
    v4 = v1 + 200;
    *(ptr_u *)v4 = a2;
    v5 = v1 + 256;
    *(ptr_u *)v5 = a1;
    v6 = a5;
    v7 = v1 + 84;
    *(uint32_u *)v7 = v6;
    v8 = v1 + 272;
    *(uint64_u *)v8 = a6;
    v9 = v1 + 264;
    *(uint64_u *)v9 = a7;
    v10 = (void *)a9;
    v11 = v1 + 280;
    *(ptr_u *)v11 = v10;
    v12 = v1 + 288;
    *(uint64_u *)v12 = a10;
    *(uint32_u *)v10 = 0xffffffff;
    if ((int32_t)v6 <= 128) {
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2e8) /* likely */;
        return;
    }
    v13 = (struct s_1411236e0_0 *)a2->f0x0_64;
    v14 = v1 + 296;
    *(ptr_u *)v14 = v13;
    v15 = (struct s_14113be00_32 *)a1->f0x10_64;
    v16 = v1 + 208;
    *(ptr_u *)v16 = v15;
    v17 = v15->f0x14_32;
    if (v17 < 1) {
        *(uint32_u *)(v1 + 76) = 0x40000000;
    } else {
        *(uint32_u *)(v1 + 76) = v17 > 1073741824 ? 1073741824 : v17;
    }
    v18 = v1 + 80;
    *(uint32_u *)v18 = (int32_t)v15->f0x4_32 > 4 ? v15->f0x4_32 : 4;
    v19 = (struct s_14113be00_33 *)a1->f0x20_64;
    v20 = v1 + 136;
    *(ptr_u *)v20 = v19;
    v21 = v1 + 152;
    *(uint64_u *)v21 = 0;
    v22 = v1 + 160;
    *(uint64_u *)v22 = 0;
    v23 = v1 + 168;
    *(uint64_u *)v23 = 0;
    sub_14112e4a0((void *)a2 + 136, (uint64_t)((int64_t)(int32_t)v6 << 4) >> 1, v13);
    v24 = *(ptr_u *)v4;
    v25 = v24->f0x90_64;
    v26 = a2->f0x88_64;
    v27 = v1 + 240;
    *(uint64_u *)v27 = v26;
    *(uint64_u *)v21 = v26;
    v28 = v25 >> 4;
    v29 = v1 + 232;
    *(uint64_u *)v29 = v28;
    *(uint64_u *)v22 = v28;
    sub_14112e4a0((void *)v24 + 72, (int64_t)(int32_t)((v6 >> 4) + (v6 + 256)), v13);
    v30 = a4 - 8 + (int32_t)v6;
    v31 = v1 + 88;
    *(ptr_u *)v31 = v30;
    v32 = v1 + 416;
    *(uint64_u *)v32 = 0x800000008;
    *(uint64_u *)((void *)v32 + 8) = 0x800000008;
    v33 = v1 + 432;
    *(uint32_u *)v33 = 8;
    v34 = v1 + 436;
    *(uint32_u *)v34 = 8;
    v35 = v1 + 440;
    *(uint32_u *)v35 = 8;
    v36 = a8 != 0 ? (uint32_t)0 : 8;
    v37 = v1 + 248;
    *(uint64_u *)v37 = v36;
    v38 = a4 + v36;
    v39 = v1 + 96;
    *(ptr_u *)v39 = v38;
    v19->f0x28_64 = (uint64_t)v38;
    v40 = rol32((uint32_t)((*(uint64_u *)v38 * v19->f0x40_64) >> 32), (uint8_t)v19->f0x18_32 & 0x1f);
    v19->f0x48_32 = v40;
    v19->f0x30_64 = v19->f0x8_64 + ((uint64_t)(v19->f0x1c_32 & v40) << 2);
    v41 = (int64_t)(int32_t)v6 - 16 + (uint64_t)a4;
    v42 = v1 + 144;
    *(uint64_u *)v42 = v41;
    *(ptr_u *)(v1 + 312) = v13;
    *(uint64_u *)(v1 + 328) = 0x9c04;
    if (v13 == NULL) {
        v43 = ((fn_t)*(uint64_u *)&g_142398520)(0x9c04, 16) /* likely */;
        *(uint64_u *)(v1 + 104) = v43;
        if (v43 == 0) {
            sub_141124330(0x9c04);
        }
        *(uint64_u *)(v1 + 320) = v43;
    } else {
        v43 = sub_1411236e0(v13, 0x9c04, 0);
        *(uint64_u *)(v1 + 104) = v43;
        *(uint64_u *)(v1 + 320) = v43;
    }
    if (v43 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    sub_141123460(v43, 0x9c04) /* likely */;
    v44 = v41 - (uint64_t)v30;
    v45 = v1 + 184;
    *(uint64_u *)v45 = v44;
    v46 = *(uint32_u *)v32;
    v47 = v1 + 32;
    *(uint32_u *)v47 = v46;
    v48 = v46;
    for (;;) {
        v49 = (uint64_t)v30 - (uint64_t)v38;
        for (;;) {
            v50 = v1 + 128;
            *(uint64_u *)v50 = v49;
            if ((int64_t)(v49 + v44) >= 2) {
                v51 = v38->f0x0_32;
                *(uint32_u *)v1 = v51;
                v52 = (struct s_14113be00_35 *)v19->f0x30_64;
                v53 = v1 + 304;
                *(ptr_u *)v53 = v52;
                v54 = v1 + 72;
                *(uint32_u *)v54 = v19->f0x48_32;
                v55 = (uint32_t)(uint64_t)v38 - v19->f0x20_32;
                v56 = v1 + 120;
                *(uint32_u *)v56 = v55;
                v19->f0x28_64 = (uint64_t)&v38->f0x1_64;
                v57 = rol32((uint32_t)((v38->f0x1_64 * v19->f0x40_64) >> 32), (uint8_t)v19->f0x18_32 & 0x1f);
                v19->f0x48_32 = v57;
                v58 = v19->f0x1c_32 & v57;
                v19->f0x30_64 = v19->f0x8_64 + (v58 << 2);
                v59 = (void *)v38 - v48;
                v60 = *(uint32_u *)v59;
                if ((uint16_t)v51 != (uint16_t)v60) {
                    v61 = v51;
                    v62 = 7;
                } else {
                    if (v60 == v51) {
                        v63 = (uint32_t)sub_14112e580((void *)v38 + 4, v59 + 4, v30) + 4;
                        v61 = *(uint32_u *)v1;
                        v58 = __clobbered_rcx;
                    } else {
                        v63 = (uint32_t)((int32_t)-(int32_t)(((v60 ^ v51) & 0xffffff) != 0) + 3);
                        v61 = v51;
                    }
                    v64 = (v63 << 3) + 6;
                    v62 = v64 < 7 ? 7 : v64;
                }
                v65 = (void *)v38 - *(uint32_u *)(v1 + 420);
                v66 = *(uint32_u *)v65;
                if ((uint16_t)v61 == (uint16_t)v66) {
                    if (v66 == v61) {
                        v67 = (uint32_t)sub_14112e580((void *)v38 + 4, v65 + 4, v30) + 4;
                        v61 = *(uint32_u *)v1;
                        v58 = __clobbered_rcx;
                    } else {
                        v67 = (uint32_t)((int32_t)-(int32_t)(((v66 ^ v61) & 0xffffff) != 0) + 3);
                    }
                    v68 = (v67 << 3) + 5;
                    v62 = v62 > v68 ? v62 : v68;
                }
                v69 = (void *)v38 - *(uint32_u *)(v1 + 424);
                v70 = *(uint32_u *)v69;
                if ((uint16_t)v61 == (uint16_t)v70) {
                    if (v70 == v61) {
                        v71 = (uint32_t)sub_14112e580((void *)v38 + 4, v69 + 4, v30) + 4;
                        v61 = *(uint32_u *)v1;
                        v58 = __clobbered_rcx;
                    } else {
                        v71 = (uint32_t)((int32_t)-(int32_t)(((v70 ^ v61) & 0xffffff) != 0) + 3);
                    }
                    v72 = (v71 << 3) + 4;
                    v62 = v62 > v72 ? v62 : v72;
                }
                v73 = v1 + 428;
                v74 = (void *)v38 - *(uint32_u *)v73;
                v75 = *(uint32_u *)v74;
                if ((uint16_t)v61 == (uint16_t)v75) {
                    if (v75 == v61) {
                        v76 = (uint32_t)sub_14112e580((void *)v38 + 4, v74 + 4, v30) + 4;
                        v61 = *(uint32_u *)v1;
                        v58 = __clobbered_rcx;
                    } else {
                        v76 = (uint32_t)((int32_t)-(int32_t)(((v75 ^ v61) & 0xffffff) != 0) + 3);
                    }
                    v77 = (v76 << 3) + 3;
                    v62 = v62 > v77 ? v62 : v77;
                }
                v78 = (void *)v38 - *(uint32_u *)v33;
                v79 = *(uint32_u *)v78;
                if ((uint16_t)v61 == (uint16_t)v79) {
                    if (v79 == v61) {
                        v80 = (uint32_t)sub_14112e580((void *)v38 + 4, v78 + 4, v30) + 4;
                        v61 = *(uint32_u *)v1;
                        v58 = __clobbered_rcx;
                    } else {
                        v80 = (uint32_t)((int32_t)-(int32_t)(((v79 ^ v61) & 0xffffff) != 0) + 3);
                    }
                    v81 = (v80 << 3) + 2;
                    v62 = v62 > v81 ? v62 : v81;
                }
                v82 = (void *)v38 - *(uint32_u *)v34;
                v83 = *(uint32_u *)v82;
                if ((uint16_t)v61 == (uint16_t)v83) {
                    if (v83 == v61) {
                        v84 = (uint32_t)sub_14112e580((void *)v38 + 4, v82 + 4, v30) + 4;
                        v61 = *(uint32_u *)v1;
                        v58 = __clobbered_rcx;
                    } else {
                        v84 = (uint32_t)((int32_t)-(int32_t)(((v83 ^ v61) & 0xffffff) != 0) + 3);
                    }
                    v85 = (v84 << 3) + 1;
                    v62 = v62 > v85 ? v62 : v85;
                }
                v86 = (void *)v38 - *(uint32_u *)v35;
                v87 = *(uint32_u *)v86;
                if ((uint16_t)v61 == (uint16_t)v87) {
                    if (v87 == v61) {
                        v88 = (uint32_t)sub_14112e580((void *)v38 + 4, v86 + 4, v30) + 4;
                        v58 = __clobbered_rcx;
                        v61 = *(uint32_u *)v1;
                    } else {
                        v88 = (uint32_t)((int32_t)-(int32_t)(((v87 ^ v61) & 0xffffff) != 0) + 3);
                    }
                    v89 = v88 << 3;
                    v62 = v62 > v89 ? v62 : v89;
                }
                v90 = (uint32_t)v62 & 7;
                v91 = v1 + 116;
                *(uint32_u *)v91 = v90;
                v92 = v62 >> 3;
                if (v92 > 3) {
                    v93 = v52->f0x4_64;
                    v52->f0x4_64 = v52->f0x0_64;
                    v52->f0x8_64 = v93;
                    v52->f0x0_32 = ((v55 ^ *(uint32_u *)v54) & 0x3ffffff) ^ *(uint32_u *)v54;
                    v94 = v90;
                    *(uint32_u *)(v1 + 64) = v92;
                    v95 = v94 - 6;
                    v96 = (uint32_t)v92;
                    break;
                }
                v97 = *(uint128_u *)v52;
                *(uint128_u *)(v1 + 448) = v_sub32x4(((uint128_t)v55 << 96) | (((uint128_t)v55 << 64) | (((uint64_t)v55 << 32) | v55)), v97) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff);
                v98 = *(uint32_u *)v54 & 0xfc000000;
                v99 = v_eq32x4(v97 & u128(0xfc000000fc000000, 0xfc000000fc000000), ((uint128_t)v98 << 96) | (((uint128_t)v98 << 64) | (((uint64_t)v98 << 32) | v98)));
                v100 = ((uint8_t)((int128_t)v99 < 0) << 3) | (((uint8_t)((v99 >> 95) & 1) << 2) | (((uint8_t)((v99 >> 63) & 1) << 1) | ((v99 >> 31) & 1)));
                if (v100 == 0) {
                    v95 = 0;
                    v101 = 0;
                    v102 = v90;
                } else {
                    v103 = v100;
                    v104 = 0;
                    v101 = 0;
                    v95 = 0;
                    for (;;) {
                        v58 = (uint32_t)v103 == 0 ? (uint64_t)v58 : (uint64_t)ctz32((uint32_t)v103);
                        v105 = (uint32_t)v103 & (uint32_t)(v103 - 1);
                        v106 = *(uint32_u *)(v1 + (v58 << 2) + 448);
                        if (v106 < *(uint32_u *)(v1 + 76)) {
                            v107 = v106 < 8 ? 8 : v106;
                            v108 = (void *)v38 - v107;
                            if (*(uint32_u *)v108 == v61) {
                                if ((int32_t)v104 < 4) {
                                    v109 = (uint32_t)sub_14112e580((void *)v38 + 4, v108 + 4, *(uint64_u *)v31) + 4;
                                    v110 = v109 <= (int32_t)v104 ? 0 : v109;
                                    v58 = 0;
                                    v61 = *(uint32_u *)v1;
                                } else {
                                    v58 = (int32_t)v104;
                                    if (v58 < *(int64_u *)v50) {
                                        if (*(uint8_t *)((void *)v38 + v58) == *(uint8_t *)(v108 + v58)) {
                                            v111 = (uint32_t)sub_14112e580((void *)v38 + 4, v108 + 4, *(uint64_u *)v31) + 4;
                                            v110 = v111 <= (int32_t)v104 ? 0 : v111;
                                            v58 = 0;
                                            v61 = *(uint32_u *)v1;
                                        } else {
                                            v110 = 0;
                                        }
                                    } else {
                                        v110 = 0;
                                    }
                                }
                            } else {
                                v110 = 0;
                            }
                            if ((int32_t)v110 >= *(int32_u *)v18) {
                                v104 = v110;
                                v112 = *(ptr_u *)v16;
                                v113 = v112->f0x44_32;
                                if (v113 < 1 || (int32_t)v107 < (int32_t)((uint32_t)1 << ((uint8_t)v113 & 0x1f)) || (int32_t)v110 >= (int32_t)v112->f0x40_32) {
                                    if ((int32_t)v107 < 1048576) {
                                        v58 = (uint32_t)v113;
                                    } else {
                                        if ((int32_t)v107 < 4194304) {
                                            if ((int32_t)v107 < 2097152) {
                                                v114 = (int32_t)v110 < 5;
                                            } else {
                                                v114 = (int32_t)v110 < 6;
                                            }
                                        } else {
                                            v114 = (int32_t)v110 < 8;
                                        }
                                        v58 = ((uint64_t)(uint32_t)v113 & 0xffffffffffffff00) | (uint8_t)!v114;
                                        if (v114) goto L_b84;
                                    }
                                    if ((int32_t)v110 <= 5) {
                                        v58 = (int32_t)v110;
                                        if ((int32_t)v107 >= *(int32_u *)(g_141f480f0 + (v58 << 2))) goto L_b84;
                                    }
                                    if ((int32_t)v110 >= (int32_t)v101) {
                                        if (v110 != (uint32_t)v101) {
                                            v115 = v101 + 1;
                                            if ((int32_t)v110 > v115) {
                                                v58 = (uint32_t)v115;
                                                v101 = v104;
                                                v95 = v107;
                                                goto L_b84;
                                            }
                                            v116 = (int32_t)v107 >> 7;
                                            v58 = ((uint64_t)(uint32_t)v116 & 0xffffffffffffff00) | (uint8_t)(v116 <= v95);
                                        } else {
                                            v58 = ((uint64_t)v58 & 0xffffffffffffff00) | (uint8_t)((int32_t)v107 < v95);
                                        }
                                        if ((uint8_t)v58 != 0) {
                                            v101 = v104;
                                            v95 = v107;
                                        }
                                    }
                                } else {
                                    v58 = (uint32_t)v113;
                                }
                            }
                        }
                    L_b84:
                        if (v105 == 0) break;
                        v103 = v105;
                    }
                    v102 = *(uint32_u *)v91;
                }
                v117 = *(ptr_u *)v53;
                v118 = v117->f0x4_64;
                v117->f0x4_64 = v117->f0x0_64;
                v117->f0x8_64 = v118;
                v117->f0x0_32 = ((*(uint32_u *)v56 ^ *(uint32_u *)v54) & 0x3ffffff) ^ *(uint32_u *)v54;
                if (v95 == 0) {
                    if (v92 <= 1) goto continue_14113c54d;
                    v19 = *(ptr_u *)v20;
                    *(uint32_u *)(v1 + 64) = v92;
                    v95 = v102 - 6;
                    v96 = (uint32_t)v92;
                    break;
                }
                if (v92 >= 2) {
                    if (v92 + 1 >= (int32_t)v101) {
                        v19 = *(ptr_u *)v20;
                        *(uint32_u *)(v1 + 64) = v92;
                        v95 = v102 - 6;
                        v96 = (uint32_t)v92;
                        break;
                    }
                    if (v92 + 2 >= (int32_t)v101 && v95 > 1023) {
                        v19 = *(ptr_u *)v20;
                        *(uint32_u *)(v1 + 64) = v92;
                        v95 = v102 - 6;
                        v96 = (uint32_t)v92;
                        break;
                    }
                    if (v92 + 3 >= (int32_t)v101 && v95 >= 65536) {
                        v19 = *(ptr_u *)v20;
                        *(uint32_u *)(v1 + 64) = v92;
                        v95 = v102 - 6;
                        v96 = (uint32_t)v92;
                        break;
                    }
                }
                *(uint32_u *)(v1 + 64) = v101;
                v19 = *(ptr_u *)v20;
                v96 = (uint32_t)v101;
                break;
            }
            v38 = *(ptr_u *)v39;
            v119 = *(uint32_u *)v47;
        L_b139:
            v120 = *(uint32_u *)v7;
            v121 = *(uint64_u *)v3;
            v122 = v120 - (uint64_t)v38 + v121;
            v123 = *(ptr_u *)(v1 + 104);
            if (v122 >= 1) {
                sub_141143e20(v123, v121, (int64_t)(int32_t)((uint32_t)(uint64_t)v38 - (uint32_t)v121), v122, v119, 1);
            }
            sub_141143f40(*(uint64_u *)v4, *(uint64_u *)v12, v123, *(uint64_u *)v11, v121, v120, *(uint64_u *)v8, *(uint64_u *)v9, a8, *(uint64_u *)v5, v119, v21, (uint32_t)*(uint64_u *)v37, 0, 8);
            if (v123 != NULL) {
                v124 = *(ptr_u *)v14;
                if (v124 == NULL) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v123) /* likely */;
                } else {
                    sub_1411237a0(v124, v123, 0x9c04);
                }
            }
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_2e8) /* likely */;
            return;
        continue_14113c54d:
            v49 = *(uint64_u *)v50 - 1;
            v44 = *(uint64_u *)v45;
            v38 = (void *)v38 + 1;
            v19 = *(ptr_u *)v20;
            v48 = *(uint32_u *)v47;
            v30 = *(ptr_u *)v31;
        }
        v125 = v1 + 68;
        *(uint32_u *)v125 = v95;
        v126 = *(ptr_u *)v39;
        if ((uint64_t)&v38->f0x1_64 >= *(uint64_u *)v42) {
            v127 = *(uint32_u *)v47;
        } else {
            v128 = *(uint64_u *)v16;
            for (;;) {
                v129 = v1 + 176;
                if ((uint8_t)sub_14113dcc0(v129, v19, v1 + 384, (void *)v38 + 1, *(uint64_u *)v31, *(uint32_u *)v18, v126, *(uint32_u *)(v1 + 76), v128) == 0) break;
                v130 = *(uint32_u *)(v1 + 180);
                v131 = *(uint64_u *)v129;
                if ((uint32_t)v131 == 0) break;
                if (v130 > 0) {
                    v132 = v130 == 0;
                    v133 = v132 ? 2 : (uint32_t)(v132 ? __clobbered_r9 : (uint64_t)(31 - clz32((uint32_t)v130))) + 3;
                } else {
                    v133 = 0;
                }
                if (v95 > 0) {
                    v134 = v95 == 0;
                    v135 = v134 ? 2 : (uint32_t)(v134 ? (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v95 < 1) : (uint64_t)(31 - clz32((uint32_t)v95))) + 3;
                } else {
                    v135 = 0;
                }
                if ((int32_t)((uint32_t)(v131 << 2) - v133 - ((uint32_t)((v96 << 2) + 4) - v135)) < 1) break;
                v136 = v1 + 64;
                *(uint64_u *)v136 = v131;
                v95 = *(uint32_u *)v125;
                v96 = *(uint32_u *)v136;
                if ((uint64_t)v38 + 2 >= *(uint64_u *)v42) {
                    v38 = (void *)v38 + 1;
                    break;
                }
                v38 = (void *)v38 + 1;
            }
            v127 = *(uint32_u *)v32;
        }
        v137 = *(uint64_u *)(v1 + 64);
        if ((int32_t)(uint32_t)(v137 >> 32) > 0) {
            v138 = v137 >> 32;
        } else {
            v138 = *(uint32_u *)(v32 - ((int64_t)(int32_t)(uint32_t)(v137 >> 32) << 2));
        }
        if ((uint64_t)v38 <= (uint64_t)v126) {
            v139 = v38;
        } else {
            v140 = v19->f0x20_64;
            v141 = v138;
            v142 = (uint64_t)v38 - v140;
            for (;;) {
                if (v142 <= v141) {
                    v139 = v38;
                    break;
                }
                if (*(uint8_t *)(v140 + v142 - 1) != *(uint8_t *)(v140 - v141 + v142 - 1)) {
                    v139 = v38;
                    break;
                }
                v38 = (void *)v38 - 1;
                v96 = (uint32_t)v96 + 1;
                if ((uint64_t)v38 <= (uint64_t)v126) {
                    v139 = v38;
                    break;
                }
                v142 = v142 - 1;
            }
        }
        if (v95 == 0) {
            v95 = v139 == v126 ? -1 : v95;
        }
        v143 = (uint32_t)(uint64_t)v139 - (uint32_t)(uint64_t)v126;
        *(uint32_u *)(v1 + 220) = v143;
        *(uint32_u *)(v1 + 224) = v96;
        *(uint32_u *)(v1 + 228) = v95;
        v144 = v1 + 216;
        *(uint32_u *)v144 = v127;
        if (*(uint64_u *)v23 + 1 > *(uint64_u *)v29) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v145 = (*(uint64_u *)v23 << 4) + *(uint64_u *)v27;
        if (v145 != 0) {
            *(uint128_u *)v145 = *(uint128_u *)v144;
        }
        *(uint64_u *)v23 = *(uint64_u *)v23 + 1;
        v146 = *(uint64_u *)v3;
        sub_141143e20(*(uint64_u *)(v1 + 104), v146, (int64_t)(int32_t)((uint32_t)(uint64_t)v126 - (uint32_t)v146), (int64_t)v143, v127, 1);
        if (v95 > 0) {
            v147 = *(uint128_u *)v73;
            *(uint128_u *)v32 = *(uint128_u *)(v1 + 412);
            *(uint128_u *)v33 = v147;
            *(uint32_u *)v47 = v95;
            *(uint32_u *)v32 = v95;
            v119 = v95;
        } else {
            v148 = v1 + ((int64_t)-v95 << 2);
            v149 = *(uint32_u *)(v148 + 416);
            *(uint32_u *)v47 = v149;
            v150 = *(uint128_u *)(v148 + 400);
            *(uint128_u *)(v148 + 388) = *(uint128_u *)(v148 + 384);
            *(uint128_u *)(v148 + 404) = v150;
            *(uint32_u *)v32 = v149;
            v119 = v149;
        }
        v38 = (void *)v139 + (int32_t)v96;
        *(ptr_u *)v39 = v38;
        v151 = (struct s_14113be00_34 *)v19->f0x28_64;
        if ((uint64_t)v151 < (uint64_t)v38) {
            v152 = v19->f0x48_32;
            v153 = v19->f0x20_64;
            v154 = (struct s_14113be00_35 *)v19->f0x30_64;
            v155 = v154->f0x4_64;
            v154->f0x4_64 = v154->f0x0_64;
            v154->f0x8_64 = v155;
            v154->f0x0_32 = ((v152 ^ ((uint32_t)(uint64_t)v151 - v153)) & 0x3ffffff) ^ v152;
            v156 = v19->f0x28_32 - (uint32_t)(uint64_t)v139 + 1;
            v157 = v156;
            v158 = v156;
            while (v157 < (int32_t)v96) {
                v159 = rol32((uint32_t)((*(uint64_u *)((void *)v139 + v158) * v19->f0x40_64) >> 32), (uint8_t)v19->f0x18_32 & 0x1f);
                v160 = v19->f0x8_64 + ((uint64_t)(v19->f0x1c_32 & v159) << 2);
                v161 = (void *)(v160 + 4);
                v162 = *(uint64_u *)v161;
                *(uint64_u *)v161 = *(uint64_u *)v160;
                *(uint64_u *)(v160 + 8) = v162;
                *(uint32_u *)v160 = ((((uint32_t)(v157 + (uint64_t)v139) - v153) ^ v159) & 0x3ffffff) ^ v159;
                v163 = v157 << 1;
                v157 = v163;
                v158 = v158 << 1;
            }
        } else if (v151 == v38) goto L_14113c965;
        v19->f0x28_64 = (uint64_t)v38;
        v164 = rol32((uint32_t)((*(uint64_u *)v38 * v19->f0x40_64) >> 32), (uint8_t)v19->f0x18_32 & 0x1f);
        v19->f0x30_64 = v19->f0x8_64 + ((uint64_t)(v19->f0x1c_32 & v164) << 2);
        v19->f0x48_32 = v164;
    L_14113c965:
        if ((uint64_t)v38 >= *(uint64_u *)v42) goto L_b139;
        v30 = *(ptr_u *)v31;
        v44 = *(uint64_u *)v45;
        v48 = *(uint32_u *)v47;
    }
}
