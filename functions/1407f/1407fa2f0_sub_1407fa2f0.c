/* sub_1407fa2f0 @ 0x1407fa2f0
 * 3984 bytes, 177 blocks, 1013 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fa3be sub_1407c9dc0
 *   0x1407fa3f8 sub_1407e4b40
 *   0x1407fa40b sub_1407e4af0
 *   0x1407fa559 sub_1402d7bd0
 *   0x1407fa579 sub_140324c10
 *   0x1407fa66c sub_1402d7bd0
 *   0x1407fa68c sub_140324c10
 *   0x1407fa6eb sub_1402d7bd0
 *   0x1407fa713 sub_140324c10
 *   0x1407fa73e sub_1402d7bd0
 *   0x1407fa760 sub_140324c10
 *   0x1407fa794 sub_1402d2a20
 *   0x1407fa7e2 sub_1402d2a20
 *   0x1407fa815 sub_1407b4210
 *   0x1407fa963 sub_1407e3710
 *   0x1407fa9b4 sub_140386530
 *   0x1407faa41 sqrt (import)
 *   0x1407faa72 memmove (import)
 *   0x1407faa8a sub_1402d7bd0
 *   0x1407faaae sub_140324c10
 *   0x1407fab31 sub_1403963c0
 *   0x1407fab66 sub_1407b4210
 *   0x1407fadf0 sub_1407c52f0
 *   0x1407fadfe sub_1407c52f0
 *   0x1407fae17 sub_1407b4210
 *   0x1407fae3e sub_1407b4110
 *   0x1407faf13 sub_1407fdd00
 *   0x1407fb040 sub_1402d7bd0
 *   0x1407fb060 sub_140324c10
 *   0x1407fb0d4 sub_140324c10
 *   0x1407fb0ed memcpy (import)
 *   0x1407fb112 sub_140324c10
 *   0x1407fb127 sub_140324820
 *   0x1407fb139 sub_1407ec0e0
 *   0x1407fb145 sub_1407ec0e0
 *   0x1407fb156 sub_1407a6370
 *   0x1407fb17a sub_140324820
 *   0x1407fb190 sub_140324820
 *   0x1407fb19d sub_1402d3ad0
 *   0x1407fb1ba sub_140324820
 *   0x1407fb1d9 sub_140324820
 *   0x1407fb1e9 sub_1402d3ad0
 *   0x1407fb200 sub_140324820
 *   0x1407fb211 sub_140324820
 *   0x1407fb228 __security_check_cookie
 * structure: 87 ifs, 0 switches, 13 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * strings:
 *   0x141ca0bb0 u"WARNING! UNavigationMeshBase::IsConvex called on poly with l..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbfb0 g_1422dbfb0 read 4
 *   0x1422dbfcc g_1422dbfcc read 4
 * interface:
 *   signature: i64@rax sub_1407fa2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i16 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1407fa2f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_2) == 164, "");

struct s_1407fa2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_1) == 164, "");

struct s_1407fa2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_32) == 24, "");

struct s_1407b4210_2; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_33) == 104, "");

struct s_1407fa2f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_34) == 16, "");

struct s_1407e3710_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_35) == 104, "");

struct s_1407fa2f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_36) == 12, "");

struct s_1407c52f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_37) == 88, "");

struct s_1407fdd00_2; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_38) == 12, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_39) == 76, "");

struct s_1407ec0e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fa2f0_40) == 76, "");

// 0x1407fa2f0 sub_1407fa2f0 (3984 bytes)
// likely: the result (heuristic)
uint64_t sub_1407fa2f0(void *a1, struct s_1407fa2f0_1 *a2, struct s_1407fa2f0_2 *a3, uint16_t a4, uint16_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint16_t v1, v2, v3, v7, v9, v15, v34, v64, v66, v68;
    uint64_t v4, v6, v8, v12, v17, v19, v29, v31, v37, v42, v44, v47, v48, v54, v60, v70, v71, v72, v74,
        v78, v79, v80, v93, v96, v102, v111, v114, v115, v136, v137, v156, v157, v159, v161, v166, v167,
        v168, v175, v176, v177, v184, v185, v188, v189, v190, v191, v192;
    float v5, v57, v58, v59, v81, v82, v83, v84, v85, v86, v87, v88, v89, v98, v103, v112, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v145, v149, v150, v151, v152, v153, v154, v162, v165, v169;
    void *v10, *v13, *v20, *v21, *v24, *v36, *v40, *v49, *v53, *v63, *v65, *v67, *v69, *v75, *v94, *v107,
        *v108, *v134, *v147, *v148, *v163, *v164, *v170, *v172, *v180, *v181;
    int32_t v11, v14, v16, v18, v26, v27, v30, v32, v33, v35, v38, v39, v43, v45, v46, v50, v51, v52,
        v55, v62, v76, v97, v109, v110, v113, v135, v139, v140, v146, v158, v173, v174, v183, v186;
    int64_t v22, v23, v61, v104, v171, v182;
    uint32_t v25, v56, v73, v92, v95, v155, v178, v179, v187;
    bool v28, v41, v105;
    struct s_1407fa2f0_34 *v77;
    uint128_t v90, v91, v99, v106;
    struct s_1407fa2f0_35 *v100;
    struct s_1407fa2f0_36 *v101;
    struct s_1407fa2f0_40 *v138;
    struct s_1407c52f0_0 *v141;
    struct s_1407fa2f0_37 *v142;
    struct s_1407fdd00_2 *v143;
    struct s_1407fa2f0_38 *v144;
    struct s_1407fa2f0_39 *v160;
    uint8_t local_268[4];
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint8_t local_250[8];
    uint32_t local_248;
    uint64_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[8];
    uint32_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[8];
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[32];
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[32];
    uint64_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;

    local_1e8 = (uint64_t)a3;
    local_218 = (uint64_t)a2;
    local_240 = (uint64_t)a1;
    *(uint16_u *)local_268 = a4;
    *(uint64_u *)local_1e0 = a8;
    if (a4 != 0xffff) {
        v1 = a5;
        if (v1 != 0xffff) {
            v2 = a4;
            v3 = v1;
            goto L_b4;
        }
    }
    if ((uint32_t)sub_1407c9dc0(a2, a3, __noarg, local_268, &a5) == 0) {
        return 0;
    }
    v2 = *(uint16_u *)local_268;
    v3 = a5;
L_b4:
    *(uint32_u *)local_228 = 0xffffffff;
    if (a6 == 0) {
        sub_1407e4b40(a2, a3, -100.0f, /*out rax*/ &v4);
        if ((uint32_t)v4 == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1407e4af0(a2, a3) == 0) {
        return 0;
    }
    v5 = (a3->f0xa0_f32 + a2->f0xa0_f32) * 0.5f;
    local_1f0 = as_u32(v5);
    v6 = a2->f0x10_64;
    v7 = *(uint16_u *)v6;
    if (v7 == v2 || v7 == v3) {
        *(ptr_u *)local_200 = (void *)a2 + 24;
        v8 = (int32_t)a2->f0x18_32;
        v9 = *(uint16_u *)(v6 + (v8 << 1) - 2);
        if (v9 == v2 || v9 == v3) {
            v10 = (void *)a2 + 24;
            v11 = 0;
            v12 = 0;
            *(ptr_u *)local_200 = v10;
            goto L_b21;
        }
        v10 = (void *)a2 + 24;
    } else {
        *(ptr_u *)local_200 = (void *)a2 + 24;
        v8 = a2->f0x18_32;
        v10 = (void *)a2 + 24;
    }
    if ((int32_t)v8 < 1) {
        v11 = 0xffffffff;
        v12 = 0;
    } else {
        v13 = (void *)v6;
        v14 = 0;
        v11 = 0xffffffff;
        do {
            v15 = *(uint16_u *)v13;
            if (v15 == v2 || v15 == v3) {
                v11 = v14;
            }
            v16 = v14 + 1;
            v13 = v13 + 2;
            v14 = v16;
        } while (v14 < (int32_t)v8);
        v12 = 0;
        *(ptr_u *)local_200 = v10;
    }
L_b21:
    v17 = v11;
    v18 = *(uint32_u *)v10;
    v19 = v6 + ((int64_t)v18 << 1);
    if (*(uint16_u *)(v6 + (v17 << 1)) != v2) {
        v20 = (void *)v6;
        while ((uint64_t)v20 < v19) {
            if (*(uint16_u *)v20 == v2) {
                *(uint32_u *)local_228 = (uint32_t)(((uint64_t)v20 - v6) >> 1);
                break;
            }
            v20 = v20 + 2;
        }
    } else {
        v21 = (void *)v6;
        while ((uint64_t)v21 < v19) {
            if (*(uint16_u *)v21 == v3) {
                *(uint64_u *)local_228 = (int64_t)((uint64_t)v21 - v6) >> 1;
                break;
            }
            v21 = v21 + 2;
        }
    }
    local_260 = v12;
    v22 = (uint32_t)v12;
    local_258 = v12;
    local_254 = v12;
    *(uint32_u *)local_268 = v12;
    if (v18 < 1) {
        v23 = v22;
        v24 = (void *)v12;
        v25 = v22;
    } else {
        v26 = v18;
        v27 = v22;
        v25 = v22;
        v24 = (void *)v12;
        do {
            v28 = v11 < v26;
            v29 = v28 ? v17 : v12;
            *(uint64_u *)local_250 = a2->f0x10_64;
            v30 = v27 + 1;
            local_258 = v30;
            if (v30 <= (int32_t)v25) goto continue_b36;
            v31 = sub_1402d7bd0((uint32_t)v30, v25, 2);
            local_254 = v31;
            if (v24 != NULL || (int32_t)v31 >= 1) {
                v24 = (void *)sub_140324c10(v24, (uint32_t)(v31 << 1), 8) /* likely */;
                local_260 = (uint64_t)v24;
            }
            a2 = (struct s_1407fa2f0_1 *)local_218;
            v25 = v31;
        continue_b36:
            *(uint16_u *)(v24 + ((int64_t)v27 << 1)) = *(uint16_u *)(*(uint64_u *)local_250 + (v29 << 1));
            v32 = *(uint32_u *)local_268 + 1;
            *(uint32_u *)local_268 = v32;
            v33 = *(uint32_u *)*(uint64_u *)local_200;
            v11 = (v28 ? (uint32_t)v11 : (uint32_t)v12) + 1;
            v26 = v33;
            v17 = v29 + 1;
            v27 = v30;
        } while (v32 < v26);
        v23 = (uint32_t)v30;
        a3 = (struct s_1407fa2f0_2 *)local_1e8;
    }
    v34 = *(uint16_u *)(a2->f0x10_64 + ((int64_t)*(int32_u *)local_228 << 1));
    if (*(uint16_u *)(v24 + ((int64_t)(int32_t)(v23 - 1) << 1)) == v34) {
        v35 = a3->f0x18_32;
        if (v35 >= 1) {
            v36 = (void *)a3->f0x10_64;
            v37 = (uint16_t)v12;
            do {
                v37 = *(uint16_u *)v36 != v34 ? (uint16_t)v37 : (uint16_t)v22;
                v38 = (uint32_t)v22 + 1;
                v22 = (uint32_t)v38;
                v36 = v36 + 2;
            } while (v38 < v35);
            *(uint32_u *)local_268 = v12;
            v39 = v35;
            v40 = (void *)v37;
            for (;;) {
                v41 = (int32_t)v37 < v39;
                v42 = v41 ? (uint64_t)v40 : v12;
                *(uint64_u *)local_250 = *(uint64_u *)(local_1e8 + 16);
                v43 = (uint32_t)v23 + 1;
                local_258 = v43;
                if (v43 <= (int32_t)v25) goto continue_b48;
                v44 = sub_1402d7bd0((uint32_t)v43, v25, 2);
                v25 = v44;
                local_254 = v44;
                if (v24 != NULL || (int32_t)v44 >= 1) {
                    v24 = (void *)sub_140324c10(v24, (uint32_t)(v44 << 1), 8) /* likely */;
                    local_260 = (uint64_t)v24;
                }
            continue_b48:
                *(uint16_u *)(v24 + ((int64_t)(int32_t)v23 << 1)) = *(uint16_u *)(*(uint64_u *)local_250 + (v42 << 1));
                v45 = *(uint32_u *)local_268 + 1;
                *(uint32_u *)local_268 = v45;
                a3 = (struct s_1407fa2f0_2 *)local_1e8;
                v46 = a3->f0x18_32;
                if (v45 < v46) {
                    v37 = (v41 ? (uint32_t)v37 : (uint32_t)v12) + 1;
                    v39 = v46;
                    v40 = (void *)(v42 + 1);
                    v23 = (uint32_t)v43;
                } else {
                    v23 = (uint32_t)v43;
                    break;
                }
            }
        }
        local_210 = v12;
        *(uint64_u *)local_208 = 1;
        v47 = sub_1402d7bd0(1, 0, 8);
        *(uint32_u *)&local_208[4] = v47;
        v48 = local_210;
        if (v48 != 0 || (int32_t)v47 >= 1) {
            v49 = (void *)sub_140324c10(v48, (uint32_t)(v47 << 3), 8) /* likely */;
            local_210 = (uint64_t)v49;
        } else {
            v49 = (void *)v12;
        }
        *(uint64_u *)v49 = local_218;
        v50 = *(uint32_u *)local_208;
        v51 = v50 + 1;
        *(uint32_u *)local_208 = v51;
        v52 = *(uint32_u *)&local_208[4];
        if (v51 <= v52) {
            v53 = (void *)local_210;
        } else {
            v54 = sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 8);
            *(uint32_u *)&local_208[4] = v54;
            v53 = (void *)local_210;
            if (v53 != NULL || (int32_t)v54 >= 1) {
                v53 = (void *)sub_140324c10(v53, (uint32_t)(v54 << 3), 8) /* likely */;
                local_210 = (uint64_t)v53;
            }
        }
        *(ptr_u *)(v53 + ((int64_t)v50 << 3)) = a3;
        *(ptr_u *)local_250 = &local_158;
        local_158 = v12;
        local_150 = 0;
        sub_1402d2a20(local_148, 0, 0);
        local_128 = 0;
        local_118 = v12;
        local_110 = v12;
        local_108 = v12;
        local_100 = 0;
        *(ptr_u *)local_250 = &local_1b8;
        local_1b8 = v12;
        local_1b0 = 0;
        sub_1402d2a20(local_1a8, 0, 0);
        local_188 = 0;
        local_178 = v12;
        local_170 = v12;
        local_168 = v12;
        local_160 = 0;
        sub_1407b4210(local_250, &local_260, local_240, 0);
        v55 = v23 - 1;
        if (v55 >= 0) {
            v56 = a9;
            v57 = as_f32(local_248);
            v58 = *(float_u *)&local_250[4];
            v59 = *(float_u *)local_250;
            v60 = local_1e8;
            v61 = (uint32_t)v55;
            do {
                v62 = v61 + 1;
                if (v62 < (int32_t)v23) {
                    v63 = v24 + ((int64_t)v62 << 1);
                } else {
                    v63 = v24;
                }
                v64 = *(uint16_u *)v63;
                if ((int32_t)(v61 - 1) > -1) {
                    v65 = v24 + (((uint64_t)(uint32_t)v61 - 1) << 1);
                } else {
                    v65 = v24 + ((int64_t)(int32_t)(v23 - 1) << 1);
                }
                v66 = *(uint16_u *)v65;
                v67 = v24 + (v61 << 1);
                v68 = *(uint16_u *)v67;
                v69 = *(ptr_u *)(local_240 + 96);
                v70 = (uint64_t)v66 * 56 + (uint64_t)v69;
                *(uint64_u *)local_238 = *(uint64_u *)v70;
                local_230 = *(uint32_u *)(v70 + 8);
                v71 = (uint64_t)v68 * 56 + (uint64_t)v69;
                *(uint64_u *)local_200 = *(uint64_u *)v71;
                local_1f8 = *(uint32_u *)(v71 + 8);
                v72 = (uint64_t)v64 * 56 + (uint64_t)v69;
                local_1d0 = *(uint64_u *)v72;
                local_1c8 = *(uint32_u *)(v72 + 8);
                if (v68 == v64 || v68 == v66) {
                    v73 = (uint32_t)v23 - (uint32_t)v61;
                    if (v73 != 1) {
                        v74 = (int32_t)(v73 - 1);
                        v75 = v24 + ((int64_t)v62 << 1);
                        memmove(v67, v75, v74 << 1) /* likely */;
                    }
                } else {
                    v76 = *(uint32_u *)(v71 + 24);
                    if (v76 != 2) {
                        if (v76 > 2) goto continue_b90;
                    } else {
                        v77 = *(ptr_u *)(v71 + 16);
                        v78 = v77->f0x0_64;
                        v79 = local_218;
                        if (v78 != v79 && v78 != v60) goto continue_b90;
                        v80 = v77->f0x8_64;
                        if (v80 != v79 && v80 != v60) goto continue_b90;
                    }
                    if (v56 == 0) {
                        *(uint64_u *)local_228 = 0;
                        local_220 = 0;
                        sub_140386530(local_200, local_238, &local_1d0, local_228);
                        v81 = as_f32(local_220) - as_f32(local_1f8);
                        v82 = *(float_u *)&local_228[4] - *(float_u *)&local_200[4];
                        v83 = *(float_u *)local_228 - *(float_u *)local_200;
                        v84 = v82 * v58 + v83 * v59 + v81 * v57;
                        v85 = v82 - v84 * v58;
                        v86 = v83 - v84 * v59;
                        v87 = v84 * v57;
                        v88 = v81 - v87;
                        v89 = v86 * v86;
                        v90 = v_fconvert32to64x2((uint64_t)as_u32(v85 * v85 + v89 + v88 * v88));
                        if (0.0 > as_f64((uint64_t)v90)) {
                            v91 = sqrt(v90, v90, v87, v89) /* likely */;
                        } else {
                            v91 = v_fsqrt64x2(v90);
                        }
                        if (!(0.01f > (float)as_f64((uint64_t)v91))) goto continue_b90;
                    } else if ((uint32_t)sub_1407e3710(local_240, &local_260, &local_210, &local_1b8, &local_158, (uint32_t)v61, 0, local_250, 1) == 0) goto continue_b90;
                    v92 = (uint32_t)v23 - (uint32_t)v61;
                    if (v92 != 1) {
                        v93 = (int32_t)(v92 - 1);
                        v94 = v24 + ((int64_t)v62 << 1);
                        memmove(v67, v94, v93 << 1) /* likely */;
                    }
                }
                v95 = (uint32_t)v23 - 1;
                local_258 = v95;
                v96 = sub_1402d7bd0(v95, v25, 2);
                if ((uint32_t)v96 == v25) {
                    v61 = v95;
                    v23 = v95;
                    goto continue_b90;
                }
                v25 = v96;
                local_254 = v96;
                if (v24 != NULL || (int32_t)v96 >= 1) {
                    v24 = (void *)sub_140324c10(v24, (uint32_t)(v96 << 1), 8) /* likely */;
                    local_260 = (uint64_t)v24;
                    v61 = v95;
                    v23 = v95;
                } else {
                    v61 = v95;
                    v23 = v95;
                }
            continue_b90:
                v97 = (uint32_t)v61 - 1;
                v61 = (uint32_t)v97;
            } while (v97 > -1);
            v12 = 0;
            a3 = (struct s_1407fa2f0_2 *)local_1e8;
        }
        v98 = *(float_u *)&g_1422dbfb0;
        *(uint32_u *)local_268 = 0;
        if (0.0f > v98) {
            v99 = (uint128_t)as_u32(v98);
        } else if ((uint32_t)(((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | (uint8_t)(1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v98 - 0.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) == 0) {
            v99 = (uint128_t)as_u32(v98);
        } else {
            v99 = 0x3dcccccd;
        }
        if ((int32_t)v23 > 2) {
            v100 = (struct s_1407fa2f0_35 *)local_240;
            v101 = (struct s_1407fa2f0_36 *)sub_1407b4210(local_238, &local_260, v100, 0);
            v102 = v101->f0x0_64;
            *(uint32_u *)local_268 = v101->f0x8_32;
            *(uint64_u *)local_238 = v102;
            v103 = *(float_u *)local_238;
            v104 = (uint32_t)v12;
            v105 = (int32_t)v23 < 1;
            if (v105) {
                v106 = (uint128_t)as_u32(v5);
            } else {
                v107 = (void *)v100->f0x60_64;
                v108 = v24;
                v109 = 1;
                v110 = v104;
                do {
                    v111 = (uint64_t)*(uint16_u *)v108 * 56 + (uint64_t)v107;
                    *(uint64_u *)local_238 = *(uint64_u *)v111;
                    v112 = *(float_u *)(v111 + 8);
                    if (v109 > -1) {
                        v113 = v109 >= (int32_t)v23 ? (uint32_t)v12 : (uint32_t)v109;
                    } else {
                        v113 = v23 - 1;
                    }
                    v114 = (uint64_t)*(uint16_u *)(v24 + ((int64_t)v113 << 1)) * 56 + (uint64_t)v107;
                    v115 = *(uint64_u *)v114;
                    v116 = v112 - *(float_u *)(v114 + 8);
                    v117 = *(float_u *)&local_238[4];
                    v118 = v117 - as_f32((uint32_t)(v115 >> 32));
                    v119 = *(float_u *)local_238;
                    v120 = v119 - as_f32((uint32_t)v115);
                    v121 = v120 * v120 + v118 * v118 + v116 * v116;
                    if (f32_unordered(v121, 1.0f) || f32_lessgreater(v121, 1.0f)) {
                        if (!(1e-8f > v121)) {
                            v122 = 1.0f / f32_sqrt(v121);
                            v118 = v122 * v118;
                            v116 = v122 * v116;
                            v123 = v118;
                            v124 = v116;
                            v125 = v122 * v120;
                        } else {
                            v123 = 0.0f;
                            v116 = 0.0f;
                            v124 = 0.0f;
                            v125 = 0.0f;
                            v118 = 0.0f;
                        }
                    } else {
                        v123 = v118;
                        v124 = v116;
                        v125 = v120;
                    }
                    v126 = v123 * *(float_u *)local_268 - v116 * as_f32((uint32_t)(v102 >> 32));
                    v127 = v124 * v103 - v125 * *(float_u *)local_268;
                    v128 = v125 * as_f32((uint32_t)(v102 >> 32)) - v118 * v103;
                    v129 = v127 * v127 + v126 * v126 + v128 * v128;
                    if (f32_unordered(v129, 1.0f) || f32_lessgreater(v129, 1.0f)) {
                        if (!(1e-8f > v129)) {
                            v130 = 1.0f / f32_sqrt(v129);
                            v131 = v130 * v126;
                            v132 = v130 * v127;
                            v133 = v130 * v128;
                        } else {
                            v131 = 0.0f;
                            v132 = 0.0f;
                            v133 = 0.0f;
                        }
                    } else {
                        v131 = v126;
                        v132 = v127;
                        v133 = v128;
                    }
                    v134 = v24;
                    v135 = v104;
                    do {
                        v136 = (uint64_t)*(uint16_u *)v134 * 56 + (uint64_t)v107;
                        v137 = *(uint64_u *)v136;
                        if (as_f32((uint32_t)(v99 ^ u128(0x8000000080000000, 0x8000000080000000))) > v132 * as_f32((uint32_t)(v137 >> 32)) + as_f32((uint32_t)v137) * v131 + v133 * *(float_u *)(v136 + 8) - (v131 * v119 + v132 * v117 + v133 * v112)) {
                            v138 = (struct s_1407fa2f0_40 *)v12;
                            goto L_b158;
                        }
                        v139 = v135 + 1;
                        v134 = v134 + 2;
                        v135 = v139;
                    } while (v135 < (int32_t)v23);
                    v140 = v110 + 1;
                    v108 = v108 + 2;
                    v109 = v109 + 1;
                    v110 = v140;
                } while (v110 < (int32_t)v23);
                v106 = local_1f0;
            }
            v141 = *(ptr_u *)local_1e0;
            if (v141 != NULL) {
                v142 = (struct s_1407fa2f0_37 *)sub_1407c52f0(v141, local_218);
                v143 = (struct s_1407fdd00_2 *)sub_1407c52f0(v141, a3);
                v144 = (struct s_1407fa2f0_38 *)sub_1407b4210(local_238, &local_260, local_240, 0);
                *(uint64_u *)local_250 = v144->f0x0_64;
                local_248 = v144->f0x8_32;
                sub_1407b4110(local_1e0, &local_260, local_240, 0);
                v145 = *(float_u *)&g_1422dbfcc;
                v146 = v142->f0x8_32 - v142->f0x34_32;
                if (v146 >= 1) {
                    v147 = (void *)v142->f0x50_64;
                    v100 = (struct s_1407fa2f0_35 *)local_240;
                    v148 = (void *)v100->f0x60_64;
                    v149 = as_f32(local_248);
                    v150 = *(float_u *)&local_250[4];
                    v151 = *(float_u *)local_250;
                    v152 = as_f32(local_1d8);
                    v153 = *(float_u *)&local_1e0[4];
                    v154 = *(float_u *)local_1e0;
                    v155 = v104;
                    for (;;) {
                        v156 = (uint64_t)*(uint16_u *)(v147 + ((uint64_t)v155 << 1)) * 56 + (uint64_t)v148;
                        v157 = *(uint64_u *)v156;
                        *(uint64_u *)local_238 = v157;
                        if (as_f32((uint32_t)(insert128(((uint128_t)(uint32_t)(v157 >> 32) << 96) | (((uint128_t)(uint32_t)(v157 >> 32) << 64) | (((uint64_t)(uint32_t)(v157 >> 32) << 32) | (uint32_t)(v157 >> 32))), as_u32((as_f32((uint32_t)(v157 >> 32)) - v153) * v150 + (as_f32((uint32_t)v157) - v154) * v151 + (*(float_u *)(v156 + 8) - v152) * v149), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v145) break;
                        v158 = v155 + 1;
                        if (v158 >= v146) goto L_b125;
                        v155 = v158;
                    }
                    v138 = (struct s_1407fa2f0_40 *)v12;
                    goto L_b158;
                }
                v100 = (struct s_1407fa2f0_35 *)local_240;
            L_b125:
                sub_1407fdd00(local_1e0, local_250, v143, v100, 0xbf800000, /*out rax*/ &v159);
                if ((uint32_t)v159 == 0) {
                    v138 = (struct s_1407fa2f0_40 *)v12;
                    goto L_b158;
                }
            }
            v160 = (struct s_1407fa2f0_39 *)local_218;
            v161 = v160->f0x40_64;
            *(uint32_u *)local_200 = v160->f0x48_32;
            if (v105) {
                v162 = 0.0f;
            } else {
                v163 = (void *)v100->f0x60_64;
                v164 = v24;
                v165 = 0.0f;
                v166 = (uint32_t)v23;
                do {
                    v167 = (uint64_t)*(uint16_u *)v164 * 56 + (uint64_t)v163;
                    v168 = *(uint64_u *)v167;
                    local_230 = *(uint32_u *)(v167 + 8);
                    *(uint64_u *)local_238 = v168;
                    v162 = v165 + as_f32((uint32_t)(v168 >> 32));
                    v164 = v164 + 2;
                    v165 = v162;
                    v166 = v166 - 1;
                } while (v166 != 0);
            }
            v169 = v162 * (1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v23)));
            if (!v105) {
                v170 = (void *)v100->f0x60_64;
                v171 = v104;
                v172 = v24;
                do {
                    v173 = v171 + 1;
                    v174 = v173 % (int32_t)v23;
                    *(uint32_u *)local_268 = v174;
                    v175 = *(uint64_u *)(v170 + (uint64_t)*(uint16_u *)v172 * 56);
                    *(uint64_u *)local_1e0 = v174;
                    v176 = (uint64_t)*(uint16_u *)(v24 + ((int64_t)v174 << 1)) * 56 + (uint64_t)v170;
                    *(uint64_u *)local_238 = *(uint64_u *)v176;
                    local_230 = *(uint32_u *)(v176 + 8);
                    if (!(v169 > as_f32((uint32_t)(v175 >> 32)))) goto continue_b134;
                    if (!(*(float_u *)&local_238[4] >= v169)) goto continue_b134;
                    if (v174 < 0) goto L_b157;
                    *(uint64_u *)local_238 = v12;
                    local_22c = v12;
                    v177 = (uint32_t)v23;
                    *(uint64_u *)local_228 = v177;
                    v178 = v104;
                    v179 = v104;
                    v180 = (void *)v12;
                    v181 = *(ptr_u *)local_1e0;
                    v182 = (uint32_t)v174;
                    do {
                        local_1f0 = v178;
                        v183 = v178 + 1;
                        local_230 = v183;
                        if (v183 <= (int32_t)v179) {
                            v184 = v177;
                        } else {
                            v185 = sub_1402d7bd0((uint32_t)v183, v179, 2);
                            local_22c = v185;
                            if (v180 != NULL || (int32_t)v185 >= 1) {
                                v180 = (void *)sub_140324c10(v180, (uint32_t)(v185 << 1), 8) /* likely */;
                                *(ptr_u *)local_238 = v180;
                            }
                            v182 = *(uint32_u *)local_268;
                            v184 = *(uint64_u *)local_228;
                            v179 = v185;
                        }
                        *(uint16_u *)(v180 + ((int64_t)(int32_t)local_1f0 << 1)) = *(uint16_u *)(v24 + ((uint64_t)v181 << 1));
                        v186 = v182 + 1;
                        *(uint32_u *)local_268 = v186;
                        if (v186 >= (int32_t)v23) {
                            *(uint32_u *)local_268 = v12;
                            v181 = (void *)v12;
                            v182 = v104;
                        } else {
                            v181 = v181 + 1;
                            v182 = (uint32_t)v186;
                        }
                        v177 = v184 - 1;
                        *(uint64_u *)local_228 = v177;
                        v178 = v183;
                    } while (v184 != 1);
                    v187 = local_254;
                    local_258 = v12;
                    if (v183 < 1) {
                        if (v187 != 0) {
                            local_254 = v12;
                            if (v24 != NULL) {
                                v24 = (void *)sub_140324c10(v24, 0, 8) /* likely */;
                                local_260 = (uint64_t)v24;
                            }
                        }
                    } else {
                        if (v187 != (uint32_t)v183) {
                            local_254 = v183;
                            v24 = (void *)sub_140324c10(v24, (uint32_t)(v183 << 1), 8) /* likely */;
                            local_260 = (uint64_t)v24;
                        }
                        memcpy(v24, v180, (int64_t)v183 << 1) /* likely */;
                        local_258 = v183;
                    }
                    if (v180 != NULL) {
                        sub_140324820(v180) /* likely */;
                    }
                    v100 = (struct s_1407fa2f0_35 *)local_240;
                    goto L_b157;
                continue_b134:
                    v171 = (uint32_t)v173;
                    v172 = v172 + 2;
                } while (v173 < (int32_t)v23);
            }
        L_b157:
            sub_1407ec0e0(v100, local_218);
            sub_1407ec0e0(v100, local_1e8);
            v138 = (struct s_1407fa2f0_40 *)sub_1407a6370(v100, &local_260, v106);
            v138->f0x40_64 = v161;
            v138->f0x48_32 = *(uint32_u *)local_200;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! UNavigationMeshBase::IsConvex called on poly with less than 3 vertices.") /* likely */;
            v138 = (struct s_1407fa2f0_40 *)v12;
        }
    L_b158:
        local_160 = 0;
        v188 = local_168;
        if (v188 != 0) {
            sub_140324820(v188) /* likely */;
            local_168 = v12;
        }
        local_170 = v12;
        v189 = local_178;
        if (v189 != 0) {
            sub_140324820(v189) /* likely */;
            local_178 = v12;
        }
        sub_1402d3ad0(&local_1b8);
        local_100 = 0;
        v190 = local_108;
        if (v190 != 0) {
            sub_140324820(v190) /* likely */;
            local_108 = v12;
        }
        local_110 = v12;
        v191 = local_118;
        if (v191 != 0) {
            sub_140324820(v191) /* likely */;
            local_118 = v12;
        }
        sub_1402d3ad0(&local_158);
        *(uint64_u *)local_208 = 0;
        v192 = local_210;
        if (v192 == 0) {
            v12 = (uint64_t)v138;
        } else {
            sub_140324820(v192) /* likely */;
            local_210 = v12;
            v12 = (uint64_t)v138;
        }
    }
    if (v24 != NULL) {
        sub_140324820(v24) /* likely */;
    }
    return v12;
}
