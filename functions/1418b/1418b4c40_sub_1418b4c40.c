/* sub_1418b4c40 @ 0x1418b4c40
 * 3620 bytes, 53 blocks, 795 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b4c80 (indirect)
 *   0x1418b4c9d sub_141762fc0
 *   0x1418b4cbf (indirect)
 *   0x1418b4cdb sub_1417a8b60
 *   0x1418b4cf2 (indirect)
 *   0x1418b4d03 (indirect)
 *   0x1418b4d36 memset (import)
 *   0x1418b4d4b memset (import)
 *   0x1418b4d76 sub_1418b7420
 *   0x1418b4e3a sub_1417bd820
 *   0x1418b5009 sub_1417f1ca0
 *   0x1418b516e sub_1417bd820
 *   0x1418b59c4 sub_1417eeba0
 *   0x1418b5a4d __security_check_cookie
 * structure: 27 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b4c40(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1418b4c40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_1418b4c40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_2) == 480, "");

struct s_1418b4c40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_3) == 24, "");

struct s_1418b4c40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[104];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_32) == 152, "");

struct s_1418b4c40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_33) == 48, "");

struct s_1418b4c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_34) == 24, "");

struct s_1418b4c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1418b4c40_40 * */
    uint64_t f0x58_64; /* struct s_1418b4c40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_35) == 96, "");

struct s_1418b4c40_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_36) == 16, "");

struct s_1418b4c40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_37) == 40, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b4c40_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_38) == 48, "");

struct s_1418b4c40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_39) == 248, "");

struct s_1418b4c40_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4c40_40) == 48, "");

// 0x1418b4c40 sub_1418b4c40 (3620 bytes)
// likely: that there is no result (heuristic)
void sub_1418b4c40(void *a1, void *a2, struct s_1418b4c40_2 *a3, struct s_1418b4c40_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v5, *v6, *v9, *v11, *v12, *v15, *v20, *v27, *v30, *v75, *v77, *v80, *v81, *v88, *v89, *v96,
        *v103, *v117, *v118, *v122, *v128, *v158, *v160, *v161, *v163, *v172, *v173, *v174, *v175;
    uint64_t v2, v3, v13, v14, v16, v17, v18, v29, v31, v32, v33, v34, v41, v47, v48, v51, v52, v54, v60,
        v61, v63, v64, v65, v76, v78, v159, v169, v170;
    struct s_1418b4c40_32 *v4, *v7;
    uint32_t v8, v10, v35, v36, v37, v38, v39, v40, v42, v45, v49, v50, v53, v55, v58, v62, v67, v70,
        v72, v73, v115, v116, v176, v179, v180, v181;
    struct s_1418b4c40_33 *v19;
    float v21, v22, v23, v24, v25, v66, v68, v69, v82, v83, v84, v85, v86, v87, v90, v91, v92, v93, v94,
        v95, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v119, v120, v121, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v162, v164, v165, v166, v167;
    struct s_1418b4c40_34 *v26;
    struct s_1418b4c40_35 *v28;
    int32_t v43, v44, v46, v56, v57, v59;
    struct s_1418b4c40_36 *v71;
    struct s_1418b4c40_37 *v74;
    struct s_1418b4c40_38 *v79;
    struct s_1418b4c40_40 *v168, *v171, *v177;
    int64_t v178;
    uint8_t local_4b8[32];
    uint32_t local_498;
    uint32_t local_494;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint32_t local_470;
    uint32_t local_46c;
    uint32_t local_468;
    uint32_t local_464;
    uint8_t local_460[8];
    uint32_t local_458;
    uint32_t local_454;
    uint64_t local_450;
    uint64_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint64_t local_420;
    uint8_t local_418[256];
    uint8_t local_318[512];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[8];
    uint8_t local_100[32];

    v1 = (void *)a3->f0x0_64;
    local_430 = (uint64_t)a1;
    local_440 = (uint64_t)a3;
    if ((uint32_t)VTCALL(v1, 1)(a3) /* likely */ != 6) {
        if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 5) {
            v2 = local_478;
            local_490 = local_478;
            v3 = local_478;
            local_480 = v2;
        } else {
            v4 = (struct s_1418b4c40_32 *)a3->f0x1d8_64;
            if (v4->f0x88_64 == 0) {
                sub_1417a8b60(v4);
            }
            v5 = (void *)v4->f0x0_64;
            local_490 = v4->f0x88_64;
            v2 = VTCALL(v5, 14)(v4) /* likely */;
            v6 = (void *)v4->f0x0_64;
            local_480 = v2;
            v3 = VTCALL(v6, 15)(v4) /* likely */;
        }
    } else {
        v7 = (struct s_1418b4c40_32 *)a3->f0x1d8_64;
        if (v7->f0x90_64 == 0) {
            sub_141762fc0((void *)v7 + 8);
        }
        v2 = v7->f0x18_64;
        v3 = v7->f0x10_64;
        local_490 = v7->f0x90_64;
        local_480 = v2;
    }
    local_488 = v3;
    memset(local_318, 0, 512) /* likely */;
    memset(local_418, 0, 256) /* likely */;
    v8 = a5;
    v9 = a1 + 192;
    local_438 = (uint64_t)v9;
    sub_1418b7420(v9, v8, v8 * 3, v8 * 6);
    if (v8 == 0) {
        return;
    }
    v10 = v8;
    do {
        v11 = (void *)a6;
        v12 = (void *)local_488;
        a5 = v10 - 1;
        v13 = *(uint32_u *)v11;
        a6 = (uint64_t)v11 + 4;
        v14 = v13 * 12;
        v15 = (void *)(v2 + v14);
        local_448 = (uint64_t)v15;
        v16 = (uint64_t)local_100;
        v17 = 3;
        do {
            v18 = *(uint32_u *)v15;
            v19 = (struct s_1418b4c40_33 *)sub_1417bd820(a3);
            v20 = v12 + v18 * 12;
            v21 = *(float_u *)(v20 + 4);
            v22 = *(float_u *)v20;
            v23 = *(float_u *)(v20 + 8);
            v24 = v22 * v19->f0xc_f32 + v21 * v19->f0x10_f32 + v23 * v19->f0x14_f32 + v19->f0x28_f32;
            v25 = v22 * v19->f0x18_f32 + v21 * v19->f0x1c_f32 + v23 * v19->f0x20_f32 + v19->f0x2c_f32;
            *(float_u *)(v16 - 8) = v21 * v19->f0x4_f32 + v22 * v19->f0x0_f32 + v23 * v19->f0x8_f32 + v19->f0x24_f32;
            *(float_u *)(v16 - 4) = v24;
            *(float_u *)v16 = v25;
            v15 = v15 + 4;
            v16 = v16 + 12;
            v17 = v17 - 1;
        } while (v17 != 0);
        v26 = (struct s_1418b4c40_34 *)local_490;
        v27 = (void *)local_448;
        v28 = (struct s_1418b4c40_35 *)local_438;
        local_450 = (uint64_t)&local_118;
        v29 = v26->f0x10_64 + v14;
        v30 = v27 - v29;
        v31 = v29 - (uint64_t)&local_118;
        local_478 = (uint64_t)v30;
        local_420 = v31;
        v32 = (uint64_t)&local_118;
        v33 = 0;
        do {
            v34 = v31 + v32;
            v35 = *(uint32_u *)(v30 + v34);
            v36 = v33 + 1;
            local_464 = v36;
            local_458 = v35;
            v37 = ((~v36 >> 1) & 1) | (((uint32_t)v33 & 1) << 1);
            v38 = *(uint32_u *)(v27 + ((uint64_t)v37 << 2));
            local_454 = v38;
            if (v35 <= v38) {
                v39 = v35;
                v40 = v38;
            } else {
                v39 = v38;
                v40 = v35;
            }
            v41 = ((uint64_t)v40 << 32) | v39;
            v42 = (v39 << 16) | (uint16_t)v40;
            local_428 = v41;
            v43 = v42 + ~(v42 << 15);
            v44 = ((v43 >> 10) ^ v43) * 9;
            v45 = v44 ^ (v44 >> 6);
            v46 = v45 + ~(v45 << 11);
            v47 = (uint64_t)local_4b8 + ((uint64_t)((uint32_t)((v46 >> 16) ^ v46) & 0x1f) << 4);
            v48 = v47 + 424;
            if (*(uint64_u *)v48 != v41) {
                v49 = 0xffffffff;
            } else {
                v50 = *(uint32_u *)(v47 + 416) - 1;
                if (*(uint32_u *)(v47 + 420) == v35) {
                    v49 = v50;
                } else {
                    v49 = v50 | 0x80000000;
                }
            }
            *(uint32_u *)v32 = v49;
            if (v49 != -1) goto continue_b49;
            sub_1417f1ca0(local_108 + (uint64_t)(uint32_t)v33 * 12, local_108 + (uint64_t)v37 * 12, a4, (void *)a4 + 12, /*out rax*/ &v51);
            local_468 = (uint8_t)v51;
            local_498 = *(uint32_u *)v34 & 0xfffffff;
            v52 = 0;
            v53 = 0;
            do {
                v54 = (uint64_t)local_4b8 + v52;
                v55 = *(uint32_u *)(v54 + 96);
                v56 = v55 + ~(v55 << 15);
                v57 = ((v56 >> 10) ^ v56) * 9;
                v58 = v57 ^ (v57 >> 6);
                v59 = v58 + ~(v58 << 11);
                v60 = (uint64_t)local_4b8 + ((uint64_t)((uint32_t)((v59 >> 16) ^ v59) & 0x1f) << 3);
                v61 = v60 + 164;
                if (*(uint32_u *)v61 != v55) {
                    v62 = 0xffffffff;
                } else {
                    v62 = *(uint32_u *)(v60 + 160) - 1;
                }
                v63 = v54 + 88;
                *(uint32_u *)v63 = v62;
                if (v62 != -1) goto continue_1418b513e;
                v64 = (uint64_t)local_4b8 + (uint64_t)(v53 != 0 ? v37 : (uint32_t)v33) * 12;
                v65 = v64 + 944;
                v66 = *(float_u *)v65;
                if (!(v66 >= a4->f0x0_f32)) {
                    v67 = 0;
                } else if (v66 > a4->f0xc_f32) {
                    v67 = 0;
                } else {
                    v68 = *(float_u *)(v64 + 948);
                    if (!(v68 >= a4->f0x4_f32)) {
                        v67 = 0;
                    } else if (v68 > a4->f0x10_f32) {
                        v67 = 0;
                    } else {
                        v69 = *(float_u *)(v64 + 952);
                        if (!(v69 >= a4->f0x8_f32)) {
                            v67 = 0;
                        } else if (v69 > a4->f0x14_f32) {
                            v67 = 0;
                        } else {
                            v67 = 1;
                        }
                    }
                }
                v70 = *(uint32_u *)v65;
                v71 = (struct s_1418b4c40_36 *)v28->f0x58_64;
                *(uint32_u *)v61 = v55;
                v71->f0x0_32 = v70;
                v71->f0x4_32 = *(uint32_u *)(v64 + 948);
                v71->f0x8_32 = *(uint32_u *)(v64 + 952);
                *(uint32_u *)(v28->f0x58_64 + 12) = v67;
                v28->f0x58_64 = v28->f0x58_64 + 16;
                v28->f0x44_32 = v28->f0x44_32 + v67;
                v28->f0x38_64 = v28->f0x38_64 + 16;
                v72 = (uint32_t)((v28->f0x58_64 - v28->f0x30_64) >> 4);
                *(uint32_u *)v63 = v72 - 1;
                *(uint32_u *)(v60 + 160) = v72;
            continue_1418b513e:
                v73 = v53 + 1;
                v52 = v52 + 4;
                v53 = v73;
            } while (v53 < 2);
            v74 = (struct s_1418b4c40_37 *)local_490;
            v75 = (void *)v74->f0x20_64;
            v76 = v74->f0x18_64 + ((uint64_t)local_498 << 3);
            v77 = (void *)(v76 + 4);
            v78 = *(uint32_u *)(v75 + ((uint64_t)*(uint32_u *)v77 << 2));
            v79 = (struct s_1418b4c40_38 *)sub_1417bd820(local_440);
            v80 = (void *)local_488;
            v81 = (void *)local_480;
            v82 = v79->f0x14_f32;
            v83 = v79->f0x4_f32;
            v84 = v79->f0x0_f32;
            v85 = v79->f0x8_f32;
            v86 = v79->f0x10_f32;
            v87 = v79->f0xc_f32;
            v88 = v81 + v78 * 12;
            v89 = v80 + (uint64_t)*(uint32_u *)v88 * 12;
            v90 = *(float_u *)(v89 + 4);
            v91 = *(float_u *)v89;
            v92 = *(float_u *)(v89 + 8);
            v93 = v84 * v91 + v83 * v90 + v85 * v92 + v79->f0x24_f32;
            v94 = v87 * v91 + v86 * v90 + v82 * v92 + v79->f0x28_f32;
            v95 = v79->f0x18_f32 * v91 + v79->f0x1c_f32 * v90 + v79->f0x20_f32 * v92 + v79->f0x2c_f32;
            v96 = v80 + (uint64_t)*(uint32_u *)(v88 + 4) * 12;
            v97 = *(float_u *)(v96 + 4);
            v98 = *(float_u *)v96;
            v99 = *(float_u *)(v96 + 8);
            v100 = v84 * v98 + v83 * v97 + v85 * v99 + v79->f0x24_f32 - v93;
            v101 = v87 * v98 + v86 * v97 + v82 * v99 + v79->f0x28_f32 - v94;
            v102 = v79->f0x18_f32 * v98 + v79->f0x1c_f32 * v97 + v79->f0x20_f32 * v99 + v79->f0x2c_f32 - v95;
            v103 = v80 + (uint64_t)*(uint32_u *)(v88 + 8) * 12;
            v104 = *(float_u *)(v103 + 4);
            v105 = *(float_u *)v103;
            v106 = *(float_u *)(v103 + 8);
            v107 = v105 * v84 + v104 * v83 + v106 * v85 + v79->f0x24_f32 - v93;
            v108 = v79->f0xc_f32 * v105 + v79->f0x10_f32 * v104 + v79->f0x14_f32 * v106 + v79->f0x28_f32 - v94;
            v109 = v79->f0x18_f32 * v105 + v79->f0x1c_f32 * v104 + v79->f0x20_f32 * v106 + v79->f0x2c_f32 - v95;
            v110 = v101 * v109 - v102 * v108;
            v111 = v102 * v107 - v100 * v109;
            v112 = v100 * v108 - v101 * v107;
            v113 = f32_sqrt(v111 * v111 + v110 * v110 + v112 * v112);
            if (f32_lessgreater(v113, 0.0f)) {
                v114 = 1.0f / v113;
                v111 = v111 * v114;
                v110 = v110 * v114;
                v112 = v112 * v114;
            }
            v115 = *(uint64_u *)local_460;
            v116 = *(uint32_u *)&local_460[4];
            if (*(uint16_u *)(v76 + 2) >= 2) {
                v117 = v81 + (uint64_t)*(uint32_u *)(v75 + ((uint64_t)(*(uint32_u *)v77 + 1) << 2)) * 12;
                v118 = v80 + (uint64_t)*(uint32_u *)v117 * 12;
                v119 = *(float_u *)(v118 + 4);
                v120 = *(float_u *)(v118 + 8);
                v121 = *(float_u *)v118;
                v122 = v80 + (uint64_t)*(uint32_u *)(v117 + 4) * 12;
                v123 = *(float_u *)v122;
                v124 = *(float_u *)(v122 + 4);
                v125 = v121 * v84 + v119 * v83 + v120 * v79->f0x8_f32 + v79->f0x24_f32;
                v126 = *(float_u *)(v122 + 8);
                v127 = v123 * v79->f0xc_f32 + v124 * v79->f0x10_f32;
                v128 = v80 + (uint64_t)*(uint32_u *)(v117 + 8) * 12;
                v129 = *(float_u *)v128;
                v130 = v123 * v79->f0x18_f32 + v124 * v79->f0x1c_f32;
                v131 = *(float_u *)(v128 + 4);
                v132 = v129 * v79->f0x0_f32;
                v133 = v123 * v79->f0x0_f32 + v124 * v79->f0x4_f32 + v126 * v79->f0x8_f32;
                v134 = v121 * v79->f0xc_f32 + v119 * v79->f0x10_f32 + v120 * v79->f0x14_f32 + v79->f0x28_f32;
                v135 = v121 * v79->f0x18_f32 + v119 * v79->f0x1c_f32 + v120 * v79->f0x20_f32 + v79->f0x2c_f32;
                local_494 = as_u32(v125);
                v136 = v133 + v79->f0x24_f32;
                v137 = v129 * v79->f0xc_f32;
                v138 = v130 + v126 * v79->f0x20_f32;
                v139 = *(float_u *)(v128 + 8);
                v140 = v132 + v131 * v79->f0x4_f32;
                v141 = v127 + v126 * v79->f0x14_f32 + v79->f0x28_f32;
                local_498 = as_u32(v134);
                v142 = v139 * v79->f0x8_f32;
                v143 = v138 + v79->f0x2c_f32;
                local_470 = as_u32(v141);
                local_46c = as_u32(v135);
                v144 = v140 + v142 + v79->f0x24_f32;
                v145 = v141 - as_f32(local_498);
                v146 = v143 - v135;
                v147 = v137 + v131 * v79->f0x10_f32 + v139 * v79->f0x14_f32 + v79->f0x28_f32;
                v148 = v144 - v125;
                v149 = v136 - as_f32(local_494);
                v150 = v129 * v79->f0x18_f32 + v131 * v79->f0x1c_f32 + v139 * v79->f0x20_f32 + v79->f0x2c_f32;
                v151 = v147 - as_f32(local_498);
                v152 = v150 - v135;
                v153 = v145 * v152 - v146 * v151;
                v154 = v146 * v148 - v149 * v152;
                v155 = v149 * v151 - v145 * v148;
                v156 = f32_sqrt(v154 * v154 + v153 * v153 + v155 * v155);
                if (f32_lessgreater(v156, 0.0f)) {
                    v157 = 1.0f / v156;
                    v154 = v154 * v157;
                    v153 = v153 * v157;
                    v155 = v155 * v157;
                }
                if (!(v154 * v111 + v153 * v110 + v155 * v112 > -0.99f)) {
                    v158 = *(ptr_u *)(local_430 + 240);
                    v159 = ((uint64_t)v115 << 4) + (uint64_t)v158;
                    v160 = v158 + ((uint64_t)v116 << 4);
                    v161 = (void *)(v159 + 8);
                    v162 = *(float_u *)(v160 + 8) - *(float_u *)v161;
                    v163 = (void *)(v159 + 4);
                    v164 = *(float_u *)(v160 + 4) - *(float_u *)v163;
                    v165 = *(float_u *)v160 - *(float_u *)v159;
                    v110 = v164 * v155 - v162 * v154;
                    v111 = v162 * v153 - v165 * v155;
                    v112 = v165 * v154 - v164 * v153;
                    if (((v147 + (as_f32(local_470) + as_f32(local_498))) * 0.33333334f - *(float_u *)v163) * v111 + ((v144 + (v136 + as_f32(local_494))) * 0.33333334f - *(float_u *)v159) * v110 + ((v150 + (v143 + as_f32(local_46c))) * 0.33333334f - *(float_u *)v161) * v112 > 0.0f) {
                        v110 = as_f32(as_u32(v110) ^ 0x80000000);
                        v111 = as_f32(as_u32(v111) ^ 0x80000000);
                        v112 = as_f32(as_u32(v112) ^ 0x80000000);
                    }
                } else {
                    v110 = v153 + v110;
                    v111 = v154 + v111;
                    v112 = v155 + v112;
                }
                v166 = f32_sqrt(v111 * v111 + v110 * v110 + v112 * v112);
                if (f32_lessgreater(v166, 0.0f)) {
                    v167 = 1.0f / v166;
                    v110 = v110 * v167;
                    v111 = v111 * v167;
                    v112 = v112 * v167;
                }
            }
            v32 = local_450;
            *(uint32_u *)v28->f0x50_64 = v115;
            v168 = (struct s_1418b4c40_40 *)v28->f0x50_64;
            *(uint32_u *)(v47 + 420) = v35;
            v168->f0x4_32 = v116;
            v169 = ((uint64_t)v116 << 4) + v28->f0x30_64;
            v170 = ((uint64_t)v115 << 4) + v28->f0x30_64;
            v171 = (struct s_1418b4c40_40 *)v28->f0x50_64;
            v171->f0x8_f32 = *(float_u *)v169 - *(float_u *)v170;
            v172 = (void *)(v169 + 4);
            v173 = (void *)(v170 + 4);
            v171->f0xc_f32 = *(float_u *)v172 - *(float_u *)v173;
            v171->f0x10_f32 = *(float_u *)v172 * *(float_u *)v170 - *(float_u *)v169 * *(float_u *)v173;
            v174 = (void *)(v169 + 8);
            v175 = (void *)(v170 + 8);
            v171->f0x14_f32 = *(float_u *)v174 - *(float_u *)v175;
            v171->f0x18_f32 = *(float_u *)v174 * *(float_u *)v170 - *(float_u *)v175 * *(float_u *)v169;
            v176 = local_468;
            v171->f0x1c_f32 = *(float_u *)v174 * *(float_u *)v173 - *(float_u *)v172 * *(float_u *)v175;
            v177 = (struct s_1418b4c40_40 *)v28->f0x50_64;
            v177->f0x20_f32 = v110;
            v177->f0x24_f32 = v111;
            v177->f0x28_f32 = v112;
            *(uint32_u *)(v28->f0x50_64 + 44) = v176;
            v28->f0x40_32 = v28->f0x40_32 + v176;
            v28->f0x50_64 = v28->f0x50_64 + 48;
            v178 = v28->f0x50_64 - v28->f0x20_64;
            v28->f0x28_64 = v28->f0x28_64 + 48;
            *(uint64_u *)v48 = local_428;
            v179 = v178 / 48;
            *(uint32_u *)v32 = v179 - 1;
            *(uint32_u *)(v47 + 416) = v179;
        continue_b49:
            v180 = local_464;
            v32 = v32 + 4;
            v31 = local_420;
            v30 = (void *)local_478;
            v27 = (void *)local_448;
            local_450 = v32;
            v33 = v180;
        } while (v180 < 3);
        sub_1417eeba0(v28, local_118, local_114, local_110);
        v181 = a5;
        v10 = v181;
        v2 = local_480;
        a3 = (struct s_1418b4c40_2 *)local_440;
    } while (v10 != 0);
    return;
}
