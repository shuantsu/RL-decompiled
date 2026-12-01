/* sub_140f89e40 @ 0x140f89e40
 * 3790 bytes, 91 blocks, 890 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140f8a119 sqrtf (import)
 *   0x140f8a123 floorf (import)
 *   0x140f8a1e0 sub_140f8c3d0
 *   0x140f8a22a memset (import)
 *   0x140f8a293 sub_140f8c140
 *   0x140f8a70a sub_140f813f0
 *   0x140f8a714 sub_140f813f0
 *   0x140f8a737 sub_140f8b450
 *   0x140f8a746 sub_140f80370
 *   0x140f8a750 sub_140f80370
 *   0x140f8a761 sub_140f802d0
 *   0x140f8a778 sub_140f813f0
 *   0x140f8a794 sub_140f813f0
 *   0x140f8a7b2 sub_140f813f0
 *   0x140f8a7cd sub_140f813f0
 *   0x140f8a931 floorf (import)
 *   0x140f8a946 ceilf (import)
 *   0x140f8a959 ceilf (import)
 *   0x140f8a96b sub_140f813f0
 *   0x140f8a978 floorf (import)
 *   0x140f8aa1e sub_140f8b850
 *   0x140f8aa36 sub_140f813f0
 *   0x140f8aa76 sub_140f8c3d0
 *   0x140f8aa87 sub_140f813f0
 *   0x140f8aaa4 sub_140f813f0
 *   0x140f8abc9 sub_140f8be40
 *   0x140f8ac3e sub_140f813f0
 *   0x140f8ac4c sub_140f813f0
 *   0x140f8ac6d sub_140f8b450
 *   0x140f8acd9 __security_check_cookie
 * structure: 52 ifs, 0 switches, 18 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140f89e40: likely: the text leaves out a computation its likely facts hide: fmin at 0x140f8a850 from fmin at 0x140f8a8b1 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140f8a931
 * strings:
 *   0x141f16650 "buildPolyDetail: Could not triangulate polygon, adding defau..."
 * interface:
 *   signature: i64@rax sub_140f89e40(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read r8); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f89e40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f89e40_0) == 12, "");

struct s_140f8aeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f89e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f89e40_32) == 12, "");

struct s_140f89e40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f89e40_33) == 12, "");

struct s_140f89e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f89e40_34) == 52, "");

struct s_140f89e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f89e40_35) == 56, "");

struct s_140f813f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f89e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f89e40_36) == 56, "");

struct s_140f89e40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f89e40_37) == 56, "");

// 0x140f89e40 sub_140f89e40 (3790 bytes)
// likely: the result (heuristic)
uint64_t sub_140f89e40(struct s_140f89e40_0 *a1, int32_t a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v8, *v11, *v13, *v76, *v82, *v87, *v92, *v97, *v105, *v111, *v116, *v121, *v126, *v128,
        *v133, *v146, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159,
        *v161, *v162, *v168, *v193, *v197, *v203;
    struct s_140f8aeb0_0 *v2;
    struct s_140f89e40_32 *v3;
    struct s_140f89e40_33 *v4;
    int64_t v5, v6, v51, v52, v67, v72, v95, v99, v124, v138, v142, v160, v187;
    uint64_t v7, v9, v10, v12, v19, v21, v22, v41, v44, v49, v56, v58, v61, v68, v74, v75, v78, v81, v86,
        v91, v96, v100, v101, v103, v104, v107, v110, v115, v120, v125, v131, v132, v145, v147, v172,
        v205;
    struct s_140f89e40_34 *v14;
    float v15, v17, v24, v25, v28, v29, v30, v31, v32, v33, v42, v46, v47, v48, v62, v65, v136, v143,
        v174, v175, v179, v186, v189, v195, v198;
    uint32_t v16, v36, v39, v40, v43, v53, v57, v64, v69, v73, v77, v79, v80, v83, v84, v85, v88, v89,
        v90, v93, v94, v98, v102, v106, v108, v109, v112, v113, v114, v117, v118, v119, v122, v123, v127,
        v129, v130, v167, v170, v176, v177, v190, v191, v192, v201;
    int32_t v18, v37, v38, v50, v54, v55, v59, v60, v63, v66, v71, v134, v164, v165, v166, v169, v171,
        v182, v183, v184, v185, v188, v196, v204, v206;
    struct s_140f89e40_0 *v20, *v23, *v27;
    bool v26;
    uint128_t v34, v35, v45, v135, v137, v139, v140, v141, v144, v163, v173, v178, v180, v199, v200;
    uint8_t v70, v194;
    uint16_t v181;
    struct s_140f813f0_0 *v202;
    uint8_t local_988;
    uint32_t local_984;
    uint32_t local_980;
    uint32_t local_97c;
    uint8_t local_978[8];
    uint32_t local_970;
    uint32_t local_968;
    uint32_t local_964;
    uint32_t local_960;
    uint32_t local_95c;
    uint32_t local_958;
    uint32_t local_954;
    uint8_t local_950[8];
    uint32_t local_948;
    uint64_t local_940;
    uint64_t local_938;
    uint64_t local_930;
    uint64_t local_928;
    uint64_t local_920;
    uint64_t local_918;
    uint64_t local_910;
    uint64_t local_908;
    uint64_t local_900;
    uint32_t local_8f8;
    uint32_t local_8f4;
    uint8_t local_8f0[40];
    uint8_t local_8c8[208];
    uint8_t local_7f8[4];
    uint8_t local_7f4[780];
    uint8_t local_4e8[1024];

    v1 = (void *)a8;
    v2 = (struct s_140f8aeb0_0 *)a7;
    v3 = (struct s_140f89e40_32 *)a9;
    v4 = (struct s_140f89e40_33 *)a11;
    v5 = a2;
    local_918 = a6;
    local_938 = a10;
    *(uint32_u *)v1 = 0;
    local_954 = a4;
    local_964 = as_u32(a3);
    local_968 = a2;
    local_940 = (uint64_t)a1;
    local_910 = (uint64_t)v2;
    *(ptr_u *)local_950 = v1;
    local_930 = (uint64_t)v3;
    local_908 = (uint64_t)v4;
    local_900 = 0;
    local_984 = 0;
    if (a2 < 4) {
        v6 = 0;
    } else {
        v7 = ((uint64_t)(v5 - 4) >> 2) + 1;
        v8 = (void *)v2 + 16;
        v9 = v7;
        do {
            v10 = (uint64_t)a1 - (uint64_t)v2 + (uint64_t)v8;
            *(uint32_u *)(v8 - 16) = *(uint32_u *)(v10 - 16);
            *(uint32_u *)(v8 - 12) = *(uint32_u *)(v10 - 12);
            *(uint32_u *)(v8 - 8) = *(uint32_u *)(v10 - 8);
            *(uint32_u *)(v8 - 4) = *(uint32_u *)(v10 - 4);
            *(uint32_u *)v8 = *(uint32_u *)v10;
            *(uint32_u *)(v8 + 4) = *(uint32_u *)(v10 + 4);
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v10 + 8);
            *(uint32_u *)(v8 + 12) = *(uint32_u *)(v10 + 12);
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v10 + 16);
            *(uint32_u *)(v8 + 20) = *(uint32_u *)(v10 + 20);
            *(uint32_u *)(v8 + 24) = *(uint32_u *)(v10 + 24);
            *(uint32_u *)(v8 + 28) = *(uint32_u *)(v10 + 28);
            v8 = v8 + 48;
            v9 = v9 - 1;
        } while (v9 != 0);
        v6 = v7 << 2;
    }
    if (v6 < v5) {
        v11 = (void *)v2 + (((v6 << 1) + 1 + v6) << 2);
        v12 = v5 - v6;
        do {
            v13 = v11 + ((uint64_t)a1 - (uint64_t)v2);
            *(uint32_u *)(v11 - 4) = *(uint32_u *)(v13 - 4);
            *(uint32_u *)v11 = *(uint32_u *)v13;
            *(uint32_u *)(v11 + 4) = *(uint32_u *)(v13 + 4);
            v11 = v11 + 12;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    v14 = (struct s_140f89e40_34 *)a5;
    *(uint32_u *)v1 = a2;
    v15 = v14->f0x30_f32;
    local_95c = as_u32(1.0f / v15);
    local_958 = as_u32(v15);
    if (!(a3 > 0.0f)) {
        v16 = 0;
        v17 = a3;
    } else {
        local_97c = 0;
        v18 = a2 - 1;
        local_980 = v18;
        if (a2 < 1) {
            v16 = 0;
            v17 = a3;
        } else {
            local_928 = (uint64_t)a1;
            local_920 = v5;
            *(uint64_u *)local_978 = -(uint64_t)a1;
            v19 = (int64_t)v18 * 12;
            v20 = a1;
            v21 = (uint32_t)v18;
            v17 = a3;
            v22 = 0;
            do {
                v23 = (void *)a1 + v19;
                v24 = v23->f0x0_f32;
                v25 = v20->f0x0_f32;
                local_988 = 0;
                if (!(1e-6f > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v24 - v25)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
                    v26 = !(v24 > v25);
                } else {
                    v26 = !(v23->f0x8_f32 > v20->f0x8_f32);
                }
                if (v26) {
                    v27 = v23;
                    v23 = v20;
                } else {
                    local_988 = 1;
                    v27 = v20;
                }
                v28 = v27->f0x0_f32;
                v29 = v27->f0x8_f32;
                v30 = v23->f0x0_f32 - v28;
                v31 = v27->f0x4_f32;
                v32 = v23->f0x8_f32 - v29;
                v33 = v23->f0x4_f32 - v31;
                v34 = sqrtf(v32 * v32 + v30 * v30, v20, v21, v6) /* likely */;
                v35 = floorf(insert128(v34, as_u32(as_f32((uint32_t)v34) / v17), 0, 32)) /* likely */;
                v36 = *(uint32_u *)v1;
                v37 = f32_to_i32_trunc(as_f32((uint32_t)v35)) + 1;
                v38 = v37 > 64 ? 64 : v37;
                if ((int32_t)(v36 + v38) < 256) {
                    v39 = v38;
                } else {
                    v39 = 255 - v36;
                }
                if ((int32_t)v39 >= 0) {
                    v40 = local_95c;
                    v41 = local_918;
                    v42 = *(float_u *)(a5 + 52);
                    v43 = 0;
                    v44 = (uint64_t)local_7f4;
                    do {
                        v45 = v_sitof32x4((uint128_t)v43);
                        v46 = as_f32((uint32_t)v45) / as_f32((uint32_t)v_sitof32x4((uint128_t)v39));
                        v47 = v46 * v30 + v28;
                        v48 = v46 * v32 + v29;
                        *(float_u *)(v44 - 4) = v47;
                        *(float_u *)(v44 + 4) = v48;
                        v49 = sub_140f8c3d0(insert128(v45, as_u32(v47), 0, 32), insert128(v45, as_u32(v46 * v33 + v31), 0, 32), insert128(v45, as_u32(v48), 0, 32), __noarg, v40, v42, v41) /* likely */;
                        v50 = v43 + 1;
                        *(float_u *)v44 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint16_t)v49)) * v42;
                        v43 = v50;
                        v44 = v44 + 12;
                    } while ((int32_t)v43 <= (int32_t)v39);
                    a4 = local_954;
                    v17 = as_f32(local_964);
                }
                local_8f4 = v39;
                local_8f8 = 0;
                memset(local_8f0, 0, 248) /* likely */;
                v51 = 0;
                v52 = 2;
                v53 = 2;
                v54 = 1;
                v55 = 0;
                do {
                    v56 = (uint64_t)local_8c8 + (v51 << 2);
                    v57 = *(uint32_u *)(v56 - 48);
                    v58 = v56 - 44;
                    v59 = *(uint32_u *)v58;
                    v60 = v57 + 1;
                    v21 = (uint64_t)local_7f8 + ((int64_t)(v59 * 3) << 2);
                    if (v60 < v59) {
                        v61 = (uint64_t)local_8c8 + ((int64_t)(v60 * 3) << 2) + 208;
                        v62 = 0.0f;
                        v63 = v60;
                        v64 = 0xffffffff;
                        do {
                            v65 = as_f32((uint32_t)sub_140f8c140(v61, local_7f8 + ((int64_t)(int32_t)(v57 * 3) << 2), v21));
                            if (v65 > v62) {
                                v62 = v65;
                                v64 = v63;
                            }
                            v66 = v63 + 1;
                            v61 = v61 + 12;
                            v63 = v66;
                        } while (v63 < v59);
                        if (v64 != -1) {
                            if (v62 > as_f32((uint32_t)a4) * as_f32((uint32_t)a4)) {
                                v67 = v52;
                                while (v67 > v51) {
                                    v68 = (uint64_t)local_8c8 + (v67 << 2);
                                    *(uint32_u *)(v68 - 48) = *(uint32_u *)(v68 - 52);
                                    v67 = v67 - 1;
                                }
                                *(uint32_u *)v58 = v64;
                                v54 = v54 + 1;
                                v52 = v52 + 1;
                                v53 = v53 + 1;
                                continue;
                            }
                        }
                    }
                    v55 = v55 + 1;
                    v51 = v51 + 1;
                } while (v55 < v54);
                v69 = local_984 + 1;
                v2 = (struct s_140f8aeb0_0 *)local_910;
                *(uint32_u *)(local_8c8 + (v22 << 2) + 992) = local_980;
                v22 = v22 + 1;
                v70 = local_988;
                local_960 = v53;
                v1 = *(ptr_u *)local_950;
                local_984 = v69;
                if (v70 == 0) {
                    v71 = local_960 - 1;
                    if (v71 < 2) {
                        v16 = v69;
                        goto continue_b49;
                    }
                    if (v71 < 5) {
                        v72 = 1;
                        v16 = v69;
                    } else {
                        v73 = (uint32_t)(v69 + ((uint64_t)((int64_t)v71 - 5) & 0xfffffffffffffffc)) + 4;
                        local_984 = v73;
                        v72 = 1;
                        do {
                            v74 = (uint64_t)local_8c8 + (v72 << 2);
                            v75 = (uint64_t)local_8c8 + ((int64_t)(int32_t)(*(uint32_u *)(v74 - 48) * 3) << 2);
                            v76 = (void *)v2 + ((int64_t)(int32_t)(*(uint32_u *)v1 * 3) << 2);
                            *(uint32_u *)v76 = *(uint32_u *)(v75 + 208);
                            *(uint32_u *)(v76 + 4) = *(uint32_u *)(v75 + 212);
                            *(uint32_u *)(v76 + 8) = *(uint32_u *)(v75 + 216);
                            v77 = *(uint32_u *)v1;
                            v78 = (uint64_t)local_8c8 + (v22 << 2);
                            *(uint32_u *)(v78 + 992) = v77;
                            v79 = v77 + 1;
                            v80 = *(uint32_u *)(v74 - 44);
                            *(uint32_u *)v1 = v79;
                            v81 = (uint64_t)local_8c8 + ((int64_t)(int32_t)(v80 * 3) << 2);
                            v82 = (void *)v2 + ((int64_t)(int32_t)(v79 * 3) << 2);
                            *(uint32_u *)v82 = *(uint32_u *)(v81 + 208);
                            *(uint32_u *)(v82 + 4) = *(uint32_u *)(v81 + 212);
                            *(uint32_u *)(v82 + 8) = *(uint32_u *)(v81 + 216);
                            v83 = *(uint32_u *)v1;
                            *(uint32_u *)(v78 + 996) = v83;
                            v84 = v83 + 1;
                            v85 = *(uint32_u *)(v74 - 40);
                            *(uint32_u *)v1 = v84;
                            v86 = (uint64_t)local_8c8 + ((int64_t)(int32_t)(v85 * 3) << 2);
                            v87 = (void *)v2 + ((int64_t)(int32_t)(v84 * 3) << 2);
                            *(uint32_u *)v87 = *(uint32_u *)(v86 + 208);
                            *(uint32_u *)(v87 + 4) = *(uint32_u *)(v86 + 212);
                            *(uint32_u *)(v87 + 8) = *(uint32_u *)(v86 + 216);
                            v88 = *(uint32_u *)v1;
                            *(uint32_u *)(v78 + 1000) = v88;
                            v89 = v88 + 1;
                            v90 = *(uint32_u *)(v74 - 36);
                            *(uint32_u *)v1 = v89;
                            v72 = v72 + 4;
                            v21 = (int32_t)(v90 * 3);
                            v91 = (uint64_t)local_8c8 + (v21 << 2);
                            v92 = (void *)v2 + ((int64_t)(int32_t)(v89 * 3) << 2);
                            *(uint32_u *)v92 = *(uint32_u *)(v91 + 208);
                            *(uint32_u *)(v92 + 4) = *(uint32_u *)(v91 + 212);
                            *(uint32_u *)(v92 + 8) = *(uint32_u *)(v91 + 216);
                            v93 = *(uint32_u *)v1;
                            *(uint32_u *)(v78 + 1004) = v93;
                            v22 = v22 + 4;
                            *(uint32_u *)v1 = v93 + 1;
                        } while (v72 < (int64_t)v71 - 3);
                        v16 = v73;
                    }
                    if (v72 >= v71) goto continue_b49;
                    v94 = v16 + (v71 - (uint32_t)v72);
                    local_984 = v94;
                    do {
                        v95 = v72 + 1;
                        v21 = (int32_t)(*(uint32_u *)(local_8c8 + (v72 << 2) - 48) * 3);
                        v96 = (uint64_t)local_8c8 + (v21 << 2);
                        v97 = (void *)v2 + ((int64_t)(int32_t)(*(uint32_u *)v1 * 3) << 2);
                        *(uint32_u *)v97 = *(uint32_u *)(v96 + 208);
                        *(uint32_u *)(v97 + 4) = *(uint32_u *)(v96 + 212);
                        *(uint32_u *)(v97 + 8) = *(uint32_u *)(v96 + 216);
                        v98 = *(uint32_u *)v1;
                        *(uint32_u *)(local_8c8 + (v22 << 2) + 992) = v98;
                        v22 = v22 + 1;
                        *(uint32_u *)v1 = v98 + 1;
                        v72 = v95;
                    } while (v72 < v71);
                    v16 = v94;
                } else {
                    v99 = v52 - 2;
                    if (v99 < 4) {
                        v16 = v69;
                    } else {
                        v100 = ((uint64_t)(v52 - 6) >> 2) + 1;
                        v101 = v100 << 2;
                        v102 = v69 + v101;
                        local_984 = v102;
                        v103 = (uint64_t)local_8c8 + (v99 << 2) - 56;
                        do {
                            v104 = (uint64_t)local_8c8 + ((int64_t)(int32_t)(*(uint32_u *)(v103 + 8) * 3) << 2);
                            v105 = (void *)v2 + ((int64_t)(int32_t)(*(uint32_u *)v1 * 3) << 2);
                            *(uint32_u *)v105 = *(uint32_u *)(v104 + 208);
                            *(uint32_u *)(v105 + 4) = *(uint32_u *)(v104 + 212);
                            *(uint32_u *)(v105 + 8) = *(uint32_u *)(v104 + 216);
                            v106 = *(uint32_u *)v1;
                            v107 = (uint64_t)local_8c8 + (v22 << 2);
                            *(uint32_u *)(v107 + 992) = v106;
                            v108 = v106 + 1;
                            v109 = *(uint32_u *)(v103 + 4);
                            *(uint32_u *)v1 = v108;
                            v110 = (uint64_t)local_8c8 + ((int64_t)(int32_t)(v109 * 3) << 2);
                            v111 = (void *)v2 + ((int64_t)(int32_t)(v108 * 3) << 2);
                            *(uint32_u *)v111 = *(uint32_u *)(v110 + 208);
                            *(uint32_u *)(v111 + 4) = *(uint32_u *)(v110 + 212);
                            *(uint32_u *)(v111 + 8) = *(uint32_u *)(v110 + 216);
                            v112 = *(uint32_u *)v1;
                            *(uint32_u *)(v107 + 996) = v112;
                            v113 = v112 + 1;
                            v114 = *(uint32_u *)v103;
                            *(uint32_u *)v1 = v113;
                            v115 = (uint64_t)local_8c8 + ((int64_t)(int32_t)(v114 * 3) << 2);
                            v116 = (void *)v2 + ((int64_t)(int32_t)(v113 * 3) << 2);
                            *(uint32_u *)v116 = *(uint32_u *)(v115 + 208);
                            *(uint32_u *)(v116 + 4) = *(uint32_u *)(v115 + 212);
                            *(uint32_u *)(v116 + 8) = *(uint32_u *)(v115 + 216);
                            v117 = *(uint32_u *)v1;
                            *(uint32_u *)(v107 + 1000) = v117;
                            v118 = v117 + 1;
                            v119 = *(uint32_u *)(v103 - 4);
                            *(uint32_u *)v1 = v118;
                            v21 = (int32_t)(v119 * 3);
                            v120 = (uint64_t)local_8c8 + (v21 << 2);
                            v121 = (void *)v2 + ((int64_t)(int32_t)(v118 * 3) << 2);
                            *(uint32_u *)v121 = *(uint32_u *)(v120 + 208);
                            *(uint32_u *)(v121 + 4) = *(uint32_u *)(v120 + 212);
                            *(uint32_u *)(v121 + 8) = *(uint32_u *)(v120 + 216);
                            v122 = *(uint32_u *)v1;
                            *(uint32_u *)(v107 + 1004) = v122;
                            v22 = v22 + 4;
                            *(uint32_u *)v1 = v122 + 1;
                            v103 = v103 - 16;
                            v100 = v100 - 1;
                        } while (v100 != 0);
                        v99 = v99 - v101;
                        v16 = v102;
                    }
                    if (v99 < 1) goto continue_b49;
                    v123 = v16 + (uint32_t)v99;
                    local_984 = v123;
                    do {
                        v124 = v99 - 1;
                        v21 = (int32_t)(*(uint32_u *)(local_8c8 + (v99 << 2) - 48) * 3);
                        v125 = (uint64_t)local_8c8 + (v21 << 2);
                        v126 = (void *)v2 + ((int64_t)(int32_t)(*(uint32_u *)v1 * 3) << 2);
                        *(uint32_u *)v126 = *(uint32_u *)(v125 + 208);
                        *(uint32_u *)(v126 + 4) = *(uint32_u *)(v125 + 212);
                        *(uint32_u *)(v126 + 8) = *(uint32_u *)(v125 + 216);
                        v127 = *(uint32_u *)v1;
                        *(uint32_u *)(local_8c8 + (v22 << 2) + 992) = v127;
                        v22 = v22 + 1;
                        *(uint32_u *)v1 = v127 + 1;
                        v99 = v124;
                    } while (v99 > 0);
                    v16 = v123;
                }
            continue_b49:
                v128 = (void *)local_928;
                v129 = local_97c;
                a1 = (struct s_140f89e40_0 *)local_940;
                v19 = *(uint64_u *)local_978 + (uint64_t)v128;
                v20 = v128 + 12;
                local_980 = v129;
                v130 = v129 + 1;
                local_928 = (uint64_t)v20;
                v131 = local_920;
                local_920 = v131 - 1;
                local_97c = v130;
                v6 = v130;
            } while (v131 != 1);
            v3 = (struct s_140f89e40_32 *)local_930;
            v4 = (struct s_140f89e40_33 *)local_908;
        }
    }
    sub_140f813f0(local_938, 0);
    sub_140f813f0(v3, 0);
    v132 = sub_140f8b450(*(uint32_u *)v1, v2, v16, local_4e8, v3, local_938);
    if (v3->f0x8_32 != 0) {
        if (!(v17 > 0.0f)) {
            return (v132 & 0xffffffffffffff00) | 1;
        }
        v133 = (void *)local_940;
        v134 = local_968;
        v135 = *(uint32_u *)v133;
        v136 = *(float_u *)(v133 + 4);
        v137 = *(uint32_u *)(v133 + 8);
        if (v134 < 2) {
            v138 = v134;
            v139 = v135;
            v140 = v137;
            v141 = (uint128_t)as_u32(v136);
        } else {
            if (v134 < 5) {
                v142 = 1;
                v143 = v136;
                v139 = v135;
                v141 = (uint128_t)as_u32(v136);
                v144 = v137;
            } else {
                v145 = ((uint64_t)((int64_t)v134 - 5) >> 2) + 1;
                v146 = v133 + 32;
                v143 = v136;
                v139 = v135;
                v141 = (uint128_t)as_u32(v136);
                v144 = v137;
                v147 = v145;
                do {
                    v148 = v146 - 20;
                    v149 = v146 - 16;
                    v150 = v146 - 12;
                    v151 = v146 - 8;
                    v152 = v146 - 4;
                    v153 = v146 + 4;
                    v154 = v146 + 8;
                    v155 = v146 + 12;
                    v156 = v146 + 16;
                    v135 = insert128(v135, as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32((uint32_t)v135), *(float_u *)v148), *(float_u *)v151), *(float_u *)v153), *(float_u *)v156)), 0, 32);
                    v157 = v146 + 20;
                    v143 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v143, *(float_u *)v149), *(float_u *)v152), *(float_u *)v154), *(float_u *)v157);
                    v158 = v146 + 24;
                    v137 = insert128(v137, as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(as_f32((uint32_t)v137), *(float_u *)v150), *(float_u *)v146), *(float_u *)v155), *(float_u *)v158)), 0, 32);
                    v139 = insert128(v139, as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v139), *(float_u *)v148), *(float_u *)v151), *(float_u *)v153), *(float_u *)v156)), 0, 32);
                    v141 = insert128(v141, as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v141), *(float_u *)v149), *(float_u *)v152), *(float_u *)v154), *(float_u *)v157)), 0, 32);
                    v144 = insert128(v144, as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v144), *(float_u *)v150), *(float_u *)v146), *(float_u *)v155), *(float_u *)v158)), 0, 32);
                    v146 = v146 + 48;
                    v147 = v147 - 1;
                } while (v147 != 0);
                v142 = (v145 << 2) + 1;
                v133 = (void *)local_940;
            }
            if (v142 >= v134) {
                v138 = v134;
                v140 = v137;
                v136 = v143;
                v137 = v144;
            } else {
                v159 = v133 + v142 * 12 + 8;
                v160 = v134 - v142;
                for (;;) {
                    v161 = v159 - 8;
                    v135 = insert128(v135, as_u32(f32_min_x86(as_f32((uint32_t)v135), *(float_u *)v161)), 0, 32);
                    v162 = v159 - 4;
                    v136 = f32_min_x86(v143, *(float_u *)v162);
                    v137 = insert128(v137, as_u32(f32_min_x86(as_f32((uint32_t)v137), *(float_u *)v159)), 0, 32);
                    v139 = insert128(v139, as_u32(f32_max_x86(as_f32((uint32_t)v139), *(float_u *)v161)), 0, 32);
                    v141 = insert128(v141, as_u32(f32_max_x86(as_f32((uint32_t)v141), *(float_u *)v162)), 0, 32);
                    v144 = insert128(v144, as_u32(f32_max_x86(as_f32((uint32_t)v144), *(float_u *)v159)), 0, 32);
                    v138 = v160 - 1;
                    if (v160 != 1) {
                        v159 = v159 + 12;
                        v143 = v136;
                        v160 = v138;
                    } else {
                        v140 = v137;
                        v137 = v144;
                        break;
                    }
                }
            }
        }
        v163 = insert128(v135, as_u32(as_f32((uint32_t)v135) / v17), 0, 32);
        local_97c = f32_to_i32_trunc(as_f32((uint32_t)floorf(v138, v163)));
        v164 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(insert128(v139, as_u32(as_f32((uint32_t)v139) / v17), 0, 32)) /* likely */));
        v165 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(insert128(v137, as_u32(as_f32((uint32_t)v137) / v17), 0, 32)) /* likely */));
        local_980 = v165;
        sub_140f813f0(v4, 0);
        v166 = f32_to_i32_trunc(as_f32((uint32_t)floorf(insert128(v140, as_u32(as_f32((uint32_t)v140) / v17), 0, 32)) /* likely */));
        if (v166 < v165) {
            v167 = local_95c;
            v168 = (void *)local_940;
            v169 = local_97c;
            v170 = v166;
            v171 = v165;
            do {
                if (v169 >= v164) goto continue_b75;
                v172 = local_918;
                v173 = v_sitof32x4((uint128_t)v170);
                v174 = (as_f32((uint32_t)v141) + v136) * 0.5f;
                v175 = as_f32((uint32_t)v173) * v17;
                *(float_u *)&local_978[4] = v174;
                local_970 = as_u32(v175);
                v176 = v169;
                do {
                    v177 = local_968;
                    v178 = v_sitof32x4((uint128_t)v176);
                    v179 = as_f32((uint32_t)v178) * v17;
                    *(float_u *)local_978 = v179;
                    sub_140f8b850(v177, v168, local_978, /*out xmm0*/ &v180);
                    if (!(as_f32((uint32_t)v180) > v17 * -0.5f)) {
                        sub_140f813f0(v4, v4->f0x8_32 + 1);
                        *(uint32_u *)(v4->f0x0_64 + ((int64_t)(int32_t)(v4->f0x8_32 - 1) << 2)) = v176;
                        v181 = (uint16_t)sub_140f8c3d0(insert128(v178, as_u32(v179), 0, 32), insert128(v141, as_u32(v174), 0, 32), insert128(v173, as_u32(v175), 0, 32), __noarg, v167, *(uint32_u *)(a5 + 52), v172) /* likely */;
                        sub_140f813f0(v4, v4->f0x8_32 + 1);
                        *(uint32_u *)(v4->f0x0_64 + ((int64_t)(int32_t)(v4->f0x8_32 - 1) << 2)) = v181;
                        sub_140f813f0(v4, v4->f0x8_32 + 1);
                        *(uint32_u *)(v4->f0x0_64 + ((int64_t)(int32_t)(v4->f0x8_32 - 1) << 2)) = v170;
                    }
                    v182 = v176 + 1;
                    v176 = v182;
                } while ((int32_t)v176 < v164);
                v171 = local_980;
                v169 = local_97c;
            continue_b75:
                v183 = v170 + 1;
                v170 = v183;
            } while ((int32_t)v170 < v171);
            v3 = (struct s_140f89e40_32 *)local_930;
            v1 = *(ptr_u *)local_950;
            v2 = (struct s_140f8aeb0_0 *)local_910;
        }
        v184 = v4->f0x8_32;
        v132 = mulhi_s32((uint32_t)v184, 0x55555556) >> 31;
        v185 = v184 / 3;
        local_964 = v185;
        if (v185 < 1) {
            return (v132 & 0xffffffffffffff00) | 1;
        }
        v186 = as_f32(local_954);
        v187 = v185;
        v188 = v185;
        for (;;) {
            *(uint32_u *)local_978 = 0;
            *(uint32_u *)&local_978[4] = 0;
            local_970 = 0;
            if (v187 < 1) {
                v189 = 0.0f;
                v190 = 0;
                v191 = 0;
                v192 = 0;
            } else {
                v193 = (void *)v3->f0x0_64;
                v194 = *(uint32_u *)v1;
                v195 = *(float_u *)(a5 + 52);
                v196 = (int32_t)v3->f0x8_32 / 4;
                v197 = (void *)(v4->f0x0_64 + 8);
                v189 = 0.0f;
                do {
                    v198 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v197 - 4))) * v195;
                    *(float_u *)local_950 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v197 - 8))) * v17;
                    v199 = v_sitof32x4((uint128_t)*(uint32_u *)v197);
                    *(float_u *)&local_950[4] = v198;
                    local_948 = as_u32(as_f32((uint32_t)v199) * v17);
                    v200 = sub_140f8be40(local_950, v2, v194, v193, v196, /*out rax*/ &v132);
                    if (!(0.0f > as_f32((uint32_t)v200)) && as_f32((uint32_t)v200) > v189) {
                        v201 = local_948;
                        *(uint64_u *)local_978 = *(uint64_u *)local_950;
                        local_970 = v201;
                        v189 = as_f32((uint32_t)v200);
                        v132 = v201;
                    }
                    v197 = v197 + 12;
                    v187 = v187 - 1;
                } while (v187 != 0);
                v190 = *(uint32_u *)local_978;
                v191 = *(uint32_u *)&local_978[4];
                v192 = local_970;
                v188 = local_964;
                v4 = (struct s_140f89e40_33 *)local_908;
            }
            if (v186 >= v189) break;
            v202 = (struct s_140f813f0_0 *)local_938;
            v203 = (void *)v2 + ((int64_t)(int32_t)(*(uint32_u *)v1 * 3) << 2);
            *(uint32_u *)v203 = v190;
            *(uint32_u *)(v203 + 4) = v191;
            *(uint32_u *)(v203 + 8) = v192;
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            sub_140f813f0(v202, 0);
            v3 = (struct s_140f89e40_32 *)local_930;
            sub_140f813f0(v3, 0);
            v132 = sub_140f8b450(*(uint32_u *)v1, v2, local_984, local_4e8, v3, v202);
            if (*(int32_u *)v1 > 255) break;
            v204 = (uint32_t)local_900 + 1;
            local_900 = (uint32_t)v204;
            if (v204 >= v188) {
                v132 = (uint32_t)v204;
                break;
            }
            v187 = v188;
            v132 = (uint32_t)v204;
        }
    } else {
        v132 = sub_140f80370();
        if (v132 != 0) {
            sub_140f802d0(sub_140f80370(), 2, "buildPolyDetail: Could not triangulate polygon, adding default data.", /*out rax*/ &v132) /* likely */;
        }
        if (*(int32_u *)v1 >= 3) {
            v205 = 2;
            do {
                sub_140f813f0(v3, v3->f0x8_32 + 1);
                *(uint32_u *)(v3->f0x0_64 + ((int64_t)(int32_t)(v3->f0x8_32 - 1) << 2)) = 0;
                sub_140f813f0(v3, v3->f0x8_32 + 1);
                *(uint32_u *)(v3->f0x0_64 + ((int64_t)(int32_t)(v3->f0x8_32 - 1) << 2)) = v205 - 1;
                sub_140f813f0(v3, v3->f0x8_32 + 1);
                *(uint32_u *)(v3->f0x0_64 + ((int64_t)(int32_t)(v3->f0x8_32 - 1) << 2)) = v205;
                sub_140f813f0(v3, v3->f0x8_32 + 1);
                v206 = (uint32_t)v205 + 1;
                v132 = v3->f0x0_64;
                *(uint32_u *)(v132 + ((int64_t)(int32_t)(v3->f0x8_32 - 1) << 2)) = 0;
                v205 = (uint32_t)v206;
            } while (v206 < *(int32_u *)v1);
        }
    }
    return (v132 & 0xffffffffffffff00) | 1;
}
