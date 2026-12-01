/* sub_1407f1b10 @ 0x1407f1b10
 * 2945 bytes, 104 blocks, 692 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f1bca sub_140324c10
 *   0x1407f1be9 memcpy (import)
 *   0x1407f1c47 sub_1403963c0
 *   0x1407f1d7b sqrt (import)
 *   0x1407f1e3c sqrt (import)
 *   0x1407f1efd sqrt (import)
 *   0x1407f1fc6 sqrt (import)
 *   0x1407f20ca sqrt (import)
 *   0x1407f20f6 sub_14080a340
 *   0x1407f210c sub_140324820
 *   0x1407f211c sub_140324820
 *   0x1407f214e atexit
 *   0x1407f217f atexit
 *   0x1407f21b8 sub_140324c10
 *   0x1407f21f8 sub_140324c10
 *   0x1407f228b sub_140386530
 *   0x1407f22ba sub_1402d7bd0
 *   0x1407f22e2 sub_140324c10
 *   0x1407f231d sub_1402d7bd0
 *   0x1407f2345 sub_140324c10
 *   0x1407f23cd atexit
 *   0x1407f2407 sub_140324c10
 *   0x1407f2461 sub_1402d7bd0
 *   0x1407f2488 sub_140324c10
 *   0x1407f259a sub_1407b8ab0
 *   0x1407f25ca sub_1407a6030
 *   0x1407f2602 sub_140324c10
 * structure: 51 ifs, 0 switches, 7 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141c9fe90 u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fe500 g_1424fe500 read|write 8
 *   0x1424fe508 g_1424fe508 read|write 4,8
 *   0x1424fe50c g_1424fe50c read|write 4
 *   0x1424fe510 g_1424fe510 read|write 4
 *   0x1424fe518 g_1424fe518 read|write 8
 *   0x1424fe520 g_1424fe520 read|write 4,8
 *   0x1424fe524 g_1424fe524 read|write 4
 *   0x1424fe528 g_1424fe528 read|write|arg 8
 *   0x1424fe530 g_1424fe530 read|write 4,8
 *   0x1424fe534 g_1424fe534 read|write 4
 * interface:
 *   signature: i32@rax sub_1407f1b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm11, xmm12, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f1b10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f1b10_0) == 12, "");

struct s_1407f1b10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f1b10_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f1b10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f1b10_33) == 36, "");

struct s_1407f1b10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f1b10_34) == 24, "");

struct s_1407f1b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f1b10_35) == 1396, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f1b10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a6370_0 * */
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f1b10_36) == 164, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

// 0x1407f1b10 sub_1407f1b10 (2945 bytes)
// likely: the result (heuristic)
int32_t sub_1407f1b10(struct s_1407f1b10_0 *a1, void *a2, void *a3)
{
    int32_t v1, v7, v8, v9, v109, v111, v113, v114, v116, v119, v120, v121, v124, v125, v126, v129, v130,
        v131, v132, v159, v163;
    struct s_1407f1b10_32 *v2;
    uint64_t v3, v14, v18, v21, v22, v39, v40, v55, v56, v71, v72, v90, v91, v92, v110, v112, v115, v117,
        v123, v128, v133, v135, v136, v144, v145, v146, v148, v149, v154, v155, v164;
    uint32_t v4, v15, v107, v108, v134, v140, v141, v143, v153, v156;
    float v5, v10, v11, v12, v13, v16, v17, v23, v24, v26, v28, v30, v31, v32, v33, v34, v35, v36, v41,
        v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v57, v58, v59, v60, v62, v63, v64, v65, v66,
        v67, v68, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v88, v93, v94, v95, v96,
        v98, v99, v100, v101, v102, v103, v104, v137, v138, v139, v150, v151, v152, v161;
    void *v6, *v20, *v25, *v27, *v118, *v122, *v127, *v142, *v147, *v157;
    struct s_1407f1b10_33 *v19;
    uint128_t v29, v37, v45, v53, v61, v69, v78, v86, v87, v97, v105, v106;
    double v38, v54, v70;
    struct s_1407f1b10_34 *v89;
    int64_t v158;
    struct s_1407b8ab0_0 *v160;
    struct s_1407f1b10_36 *v162;
    uint8_t local_118[8];
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    if (v1 >= 3) {
        local_e8 = 0;
        local_e0 = 0;
        local_dc = 0;
        if ((void *)&local_e8 == a1) {
            v2 = NULL;
            v3 = 0;
        } else {
            local_e0 = 0;
            local_dc = v1;
            v2 = (struct s_1407f1b10_32 *)sub_140324c10(0, (uint32_t)(v1 * 12), 8) /* likely */;
            local_e8 = (uint64_t)v2;
            memcpy(v2, a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 * 12) /* likely */;
            v4 = a1->f0x8_32;
            local_e0 = v4;
            v3 = v4;
        }
        v5 = v2->f0x8_f32;
        if ((int32_t)v3 >= 2) {
            v6 = (void *)v2 + 20;
            v7 = 1;
            do {
                if (!(5.0f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v6 - v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    sub_140324820(v2) /* likely */;
                    goto L_b36;
                }
                *(float_u *)v6 = v5;
                v8 = v7 + 1;
                v6 = v6 + 12;
                v7 = v8;
            } while (v7 < (int32_t)v3);
        }
        if ((int32_t)v3 > 2) {
            *(uint64_u *)local_108 = v2->f0x0_64;
            local_100 = v2->f0x8_32;
            v9 = v3 - 1;
            if (v9 < 2) {
                v10 = 0.0f;
            } else {
                v11 = as_f32(local_100);
                v12 = *(float_u *)&local_108[4];
                v13 = *(float_u *)local_108;
                if (v9 - 1 < 4) {
                    v14 = 1;
                    v15 = 1;
                    v16 = v13;
                    v17 = 0.0f;
                } else {
                    v18 = ((uint32_t)(v9 - 5) >> 2) + 1;
                    v14 = (v18 << 2) + 1;
                    v19 = (void *)v2 + 36;
                    v10 = 0.0f;
                    do {
                        v20 = (void *)v19 - 12;
                        v21 = *(uint64_u *)v20;
                        v22 = *(uint64_u *)((void *)v19 - 24);
                        *(uint64_u *)local_118 = v22;
                        v23 = v13 - as_f32((uint32_t)v22);
                        v24 = v12 - *(float_u *)&local_118[4];
                        v25 = (void *)v19 - 16;
                        v26 = v11 - *(float_u *)v25;
                        v27 = (void *)v19 - 4;
                        v28 = *(float_u *)v27 - *(float_u *)v25;
                        v29 = ((uint128_t)(uint32_t)(v21 >> 32) << 96) | (((uint128_t)(uint32_t)(v21 >> 32) << 64) | (((uint64_t)(uint32_t)(v21 >> 32) << 32) | (uint32_t)(v21 >> 32)));
                        v30 = as_f32((uint32_t)(v21 >> 32)) - *(float_u *)&local_118[4];
                        *(uint64_u *)local_f8 = v21;
                        v31 = as_f32((uint32_t)v21) - as_f32((uint32_t)v22);
                        v32 = v30 * v23 - v31 * v24;
                        v33 = v31 * v26 - v28 * v23;
                        v34 = v30 * v26;
                        v35 = v28 * v24 - v34;
                        v36 = v32 * v32;
                        v37 = v_fconvert32to64x2((uint64_t)as_u32(v35 * v35 + v33 * v33 + v36));
                        if (0.0 > as_f64((uint64_t)v37)) {
                            v38 = as_f64((uint64_t)sqrt(v37, insert128(v29, as_u32(v36), 0, 32), v37, insert128(v29, as_u32(v34), 0, 32)) /* likely */);
                        } else {
                            v38 = as_f64((uint64_t)v_fsqrt64x2(v37));
                        }
                        v39 = v19->f0x0_64;
                        v40 = *(uint64_u *)v20;
                        *(uint64_u *)local_118 = v40;
                        v41 = v13 - as_f32((uint32_t)v40);
                        v42 = v12 - *(float_u *)&local_118[4];
                        v43 = v11 - *(float_u *)v27;
                        v44 = v19->f0x8_f32 - *(float_u *)v27;
                        v45 = ((uint128_t)(uint32_t)(v39 >> 32) << 96) | (((uint128_t)(uint32_t)(v39 >> 32) << 64) | (((uint64_t)(uint32_t)(v39 >> 32) << 32) | (uint32_t)(v39 >> 32)));
                        v46 = as_f32((uint32_t)(v39 >> 32)) - *(float_u *)&local_118[4];
                        *(uint64_u *)local_f8 = v39;
                        v47 = as_f32((uint32_t)v39) - as_f32((uint32_t)v40);
                        v48 = v46 * v41 - v47 * v42;
                        v49 = v47 * v43 - v44 * v41;
                        v50 = v46 * v43;
                        v51 = v44 * v42 - v50;
                        v52 = v48 * v48;
                        v53 = v_fconvert32to64x2((uint64_t)as_u32(v51 * v51 + v49 * v49 + v52));
                        if (0.0 > as_f64((uint64_t)v53)) {
                            v54 = as_f64((uint64_t)sqrt(v53, insert128(v45, as_u32(v52), 0, 32), v53, insert128(v45, as_u32(v50), 0, 32)) /* likely */);
                        } else {
                            v54 = as_f64((uint64_t)v_fsqrt64x2(v53));
                        }
                        v55 = v19->f0xc_64;
                        v56 = v19->f0x0_64;
                        *(uint64_u *)local_118 = v56;
                        v57 = v13 - as_f32((uint32_t)v56);
                        v58 = v12 - *(float_u *)&local_118[4];
                        v59 = v11 - v19->f0x8_f32;
                        v60 = v19->f0x14_f32 - v19->f0x8_f32;
                        v61 = ((uint128_t)(uint32_t)(v55 >> 32) << 96) | (((uint128_t)(uint32_t)(v55 >> 32) << 64) | (((uint64_t)(uint32_t)(v55 >> 32) << 32) | (uint32_t)(v55 >> 32)));
                        v62 = as_f32((uint32_t)(v55 >> 32)) - *(float_u *)&local_118[4];
                        *(uint64_u *)local_f8 = v55;
                        v63 = as_f32((uint32_t)v55) - as_f32((uint32_t)v56);
                        v64 = v62 * v57 - v63 * v58;
                        v65 = v63 * v59 - v60 * v57;
                        v66 = v62 * v59;
                        v67 = v60 * v58 - v66;
                        v68 = v64 * v64;
                        v69 = v_fconvert32to64x2((uint64_t)as_u32(v67 * v67 + v65 * v65 + v68));
                        if (0.0 > as_f64((uint64_t)v69)) {
                            v70 = as_f64((uint64_t)sqrt(v69, insert128(v61, as_u32(v68), 0, 32), v69, insert128(v61, as_u32(v66), 0, 32)) /* likely */);
                        } else {
                            v70 = as_f64((uint64_t)v_fsqrt64x2(v69));
                        }
                        v71 = v19->f0x18_64;
                        v72 = v19->f0xc_64;
                        v73 = *(float_u *)local_108;
                        *(uint64_u *)local_118 = v72;
                        v74 = v73 - as_f32((uint32_t)v72);
                        v75 = v12 - *(float_u *)&local_118[4];
                        v76 = v11 - v19->f0x14_f32;
                        v77 = v19->f0x20_f32 - v19->f0x14_f32;
                        v78 = ((uint128_t)(uint32_t)(v71 >> 32) << 96) | (((uint128_t)(uint32_t)(v71 >> 32) << 64) | (((uint64_t)(uint32_t)(v71 >> 32) << 32) | (uint32_t)(v71 >> 32)));
                        v79 = as_f32((uint32_t)(v71 >> 32)) - *(float_u *)&local_118[4];
                        *(uint64_u *)local_f8 = v71;
                        v80 = as_f32((uint32_t)v71) - as_f32((uint32_t)v72);
                        v81 = v79 * v74 - v80 * v75;
                        v82 = v80 * v76 - v77 * v74;
                        v83 = v79 * v76;
                        v84 = v77 * v75 - v83;
                        v85 = v81 * v81;
                        v86 = v_fconvert32to64x2((uint64_t)as_u32(v84 * v84 + v82 * v82 + v85));
                        if (0.0 > as_f64((uint64_t)v86)) {
                            v87 = sqrt(v86, insert128(v78, as_u32(v85), 0, 32), v86, insert128(v78, as_u32(v83), 0, 32)) /* likely */;
                        } else {
                            v87 = v_fsqrt64x2(v86);
                        }
                        v88 = as_f32((uint32_t)((uint128_t)as_u32((float)as_f64((uint64_t)v87) * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v10 = v88 + (as_f32(as_u32((float)v70 * 0.5f) & 0x7fffffff) + (v10 + as_f32(as_u32((float)v38 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v54 * 0.5f) & 0x7fffffff)));
                        v13 = *(float_u *)local_108;
                        v19 = (void *)v19 + 48;
                        v18 = v18 - 1;
                    } while (v18 != 0);
                    if ((int32_t)v14 >= v9) goto L_b33;
                    v15 = v14;
                    v16 = v13;
                    v17 = v10;
                }
                v89 = (void *)v2 + v14 * 12;
                v90 = v9 - v15;
                do {
                    v91 = v89->f0xc_64;
                    v92 = v89->f0x0_64;
                    *(uint64_u *)local_118 = v92;
                    v93 = v16 - as_f32((uint32_t)v92);
                    v94 = v12 - *(float_u *)&local_118[4];
                    v95 = v11 - v89->f0x8_f32;
                    v96 = v89->f0x14_f32 - v89->f0x8_f32;
                    v97 = ((uint128_t)(uint32_t)(v91 >> 32) << 96) | (((uint128_t)(uint32_t)(v91 >> 32) << 64) | (((uint64_t)(uint32_t)(v91 >> 32) << 32) | (uint32_t)(v91 >> 32)));
                    v98 = as_f32((uint32_t)(v91 >> 32)) - *(float_u *)&local_118[4];
                    *(uint64_u *)local_f8 = v91;
                    v99 = as_f32((uint32_t)v91) - as_f32((uint32_t)v92);
                    v100 = v98 * v93 - v99 * v94;
                    v101 = v99 * v95 - v96 * v93;
                    v102 = v98 * v95;
                    v103 = v96 * v94 - v102;
                    v104 = v100 * v100;
                    v105 = v_fconvert32to64x2((uint64_t)as_u32(v103 * v103 + v101 * v101 + v104));
                    if (0.0 > as_f64((uint64_t)v105)) {
                        v106 = sqrt(v89, insert128(v97, as_u32(v104), 0, 32), v105, insert128(v97, as_u32(v102), 0, 32)) /* likely */;
                    } else {
                        v106 = v_fsqrt64x2(v105);
                    }
                    v10 = v17 + as_f32((uint32_t)(insert128(v106, as_u32((float)as_f64((uint64_t)v106) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v89 = (void *)v89 + 12;
                    v17 = v10;
                    v90 = v90 - 1;
                } while (v90 != 0);
            }
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
            v10 = 0.0f;
        }
    L_b33:
        if (*(float_u *)(sub_14080a340() + 1392) > v10) {
            sub_140324820(v2) /* likely */;
            return 1;
        }
        sub_140324820(v2) /* likely */;
    }
L_b36:
    v107 = *(uint32_u *)&g_1424fe510;
    if (((uint8_t)v107 & 1) != 0) {
        v108 = v107;
    } else {
        *(uint32_u *)&g_1424fe510 = v107 | 1;
        *(uint64_u *)&g_1424fe500 = 0;
        *(uint64_u *)&g_1424fe508 = 0;
        atexit(sub_141a102f0);
        v108 = *(uint32_u *)&g_1424fe510;
    }
    if (((uint8_t)v108 & 2) == 0) {
        *(uint32_u *)&g_1424fe510 = v108 | 2;
        *(uint64_u *)&g_1424fe518 = 0;
        *(uint64_u *)&g_1424fe520 = 0;
        atexit(sub_141a102c0);
        v108 = *(uint32_u *)&g_1424fe510;
    }
    v109 = *(uint32_u *)&g_1424fe50c;
    *(uint32_u *)&g_1424fe508 = 0;
    if (v109 <= -1 && v109 != 0) {
        *(uint32_u *)&g_1424fe50c = 0;
        v110 = *(uint64_u *)&g_1424fe500;
        if (v110 != 0) {
            *(uint64_u *)&g_1424fe500 = sub_140324c10(v110, 0, 8) /* likely */;
            v108 = *(uint32_u *)&g_1424fe510;
        }
    }
    v111 = *(uint32_u *)&g_1424fe524;
    *(uint32_u *)&g_1424fe520 = 0;
    if (v111 <= -1 && v111 != 0) {
        *(uint32_u *)&g_1424fe524 = 0;
        v112 = *(uint64_u *)&g_1424fe518;
        if (v112 != 0) {
            *(uint64_u *)&g_1424fe518 = sub_140324c10(v112, 0, 8) /* likely */;
            v108 = *(uint32_u *)&g_1424fe510;
        }
    }
    v113 = a1->f0x8_32;
    if (v113 >= 1) {
        v114 = v113;
        v115 = 0;
        do {
            if (v114 < 1) {
                v116 = v114;
                goto continue_b67;
            }
            v117 = 0;
            do {
                if ((uint32_t)v117 == (uint32_t)v115) goto continue_b66;
                if ((uint32_t)v117 == (uint32_t)((int32_t)((uint32_t)(v115 - 1) + v114) % v114)) goto continue_b66;
                *(uint64_u *)local_f8 = 0;
                local_f0 = 0;
                v118 = (void *)a1->f0x0_64;
                if (!(5.0f > as_f32((uint32_t)sub_140386530(v118 + (int64_t)(int32_t)v115 * 12, v118 + (int64_t)((int32_t)(v117 + 1) % v114) * 12, v118 + (int64_t)(int32_t)v117 * 12, local_f8)))) goto continue_b66;
                v119 = *(uint32_u *)&g_1424fe508;
                v120 = v119 + 1;
                *(uint32_u *)&g_1424fe508 = v120;
                v121 = *(uint32_u *)&g_1424fe50c;
                if (v120 <= v121) {
                    v122 = *(ptr_u *)&g_1424fe500;
                } else {
                    v123 = sub_1402d7bd0((uint32_t)v120, (uint32_t)v121, 4);
                    *(uint32_u *)&g_1424fe50c = v123;
                    v122 = *(ptr_u *)&g_1424fe500;
                    if (v122 != NULL || (int32_t)v123 >= 1) {
                        v122 = (void *)sub_140324c10(v122, (uint32_t)(v123 << 2), 8) /* likely */;
                        *(ptr_u *)&g_1424fe500 = v122;
                    }
                }
                *(uint32_u *)(v122 + ((int64_t)v119 << 2)) = v115;
                v124 = *(uint32_u *)&g_1424fe520;
                v125 = v124 + 1;
                *(uint32_u *)&g_1424fe520 = v125;
                v126 = *(uint32_u *)&g_1424fe524;
                if (v125 <= v126) {
                    v127 = *(ptr_u *)&g_1424fe518;
                } else {
                    v128 = sub_1402d7bd0((uint32_t)v125, (uint32_t)v126, 4);
                    *(uint32_u *)&g_1424fe524 = v128;
                    v127 = *(ptr_u *)&g_1424fe518;
                    if (v127 != NULL || (int32_t)v128 >= 1) {
                        v127 = (void *)sub_140324c10(v127, (uint32_t)(v128 << 2), 8) /* likely */;
                        *(ptr_u *)&g_1424fe518 = v127;
                    }
                }
                *(uint32_u *)(v127 + ((int64_t)v124 << 2)) = v117;
            continue_b66:
                v129 = (uint32_t)v117 + 1;
                v130 = a1->f0x8_32;
                v117 = (uint32_t)v129;
                v114 = v130;
            } while (v129 < v114);
            v116 = v130;
        continue_b67:
            v131 = (uint32_t)v115 + 1;
            v114 = v116;
            v115 = (uint32_t)v131;
        } while (v131 < v114);
        v108 = *(uint32_u *)&g_1424fe510;
    }
    if (*(int32_u *)&g_1424fe508 <= 0) {
        return 0;
    }
    if (((uint8_t)v108 & 4) == 0) {
        *(uint32_u *)&g_1424fe510 = v108 | 4;
        *(uint64_u *)&g_1424fe528 = 0;
        *(uint64_u *)&g_1424fe530 = 0;
        atexit(sub_141a10770);
    }
    v132 = *(uint32_u *)&g_1424fe534;
    *(uint32_u *)&g_1424fe530 = 0;
    if (v132 > -1 || v132 == 0) {
        v133 = 0;
        v134 = v132;
    } else {
        *(uint32_u *)&g_1424fe534 = 0;
        v135 = *(uint64_u *)&g_1424fe528;
        if (v135 == 0) {
            v133 = 0;
            v134 = 0;
        } else {
            *(uint64_u *)&g_1424fe528 = sub_140324c10(v135, 0, 8) /* likely */;
            v133 = *(uint32_u *)&g_1424fe530;
            v134 = *(uint32_u *)&g_1424fe534;
        }
    }
    v136 = 0;
    v137 = 0.0f;
    v138 = 0.0f;
    v139 = 0.0f;
    v140 = 0;
    v141 = 0xffffffff;
    for (;;) {
        v142 = (void *)a1->f0x0_64;
        v143 = v133 + 1;
        *(uint32_u *)&g_1424fe530 = v143;
        if ((int32_t)v143 > (int32_t)v134) {
            v144 = sub_1402d7bd0(v143, v134, 12);
            *(uint32_u *)&g_1424fe534 = v144;
            v145 = *(uint64_u *)&g_1424fe528;
            if (v145 != 0 || (int32_t)v144 >= 1) {
                *(uint64_u *)&g_1424fe528 = sub_140324c10(v145, (uint32_t)(v144 * 3) << 2, 8) /* likely */;
            }
        }
        v146 = (int64_t)(int32_t)v136 * 12;
        v147 = v142 + v146;
        v148 = *(uint64_u *)&g_1424fe528 + (int64_t)(int32_t)v133 * 12;
        *(uint64_u *)v148 = *(uint64_u *)v147;
        *(uint32_u *)(v148 + 8) = *(uint32_u *)(v147 + 8);
        v149 = a1->f0x0_64 + v146;
        v150 = v137 + *(float_u *)v149;
        v151 = v138 + *(float_u *)(v149 + 4);
        v152 = v139 + *(float_u *)(v149 + 8);
        v153 = (uint32_t)v136 == a1->f0x8_32 - 1 ? 1 : v140;
        v154 = *(uint64_u *)&g_1424fe500;
        v155 = v154 + ((int64_t)*(int32_u *)&g_1424fe508 << 2);
        if (v154 >= v155) {
            v156 = 0xffffffff;
        } else {
            v157 = (void *)v154;
            while (*(uint32_u *)v157 != (uint32_t)v136) {
                v157 = v157 + 4;
                if ((uint64_t)v157 >= v155) {
                    v156 = 0xffffffff;
                    goto L_b86;
                }
            }
            v158 = (uint64_t)v157 - v154;
            v156 = v158 >> 2;
            if ((uint32_t)((uint64_t)v158 >> 2) != -1) {
                v141 = *(uint32_u *)(*(uint64_u *)&g_1424fe518 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v158 >> 2) << 2));
            }
        }
    L_b86:
        v159 = *(uint32_u *)&g_1424fe530;
        if ((uint32_t)v136 == v141 || (v156 != -1 && v159 > 1)) {
            if (v159 >= 3) {
                v160 = (struct s_1407b8ab0_0 *)shadow_2;
                if (v160 != NULL) {
                    v161 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v159));
                    *(float_u *)local_f8 = v150 * v161;
                    *(float_u *)&local_f8[4] = v151 * v161;
                    local_f0 = as_u32(v152 * v161);
                    if ((uint32_t)sub_1407b8ab0(v160, local_f8, 0, 1.0f) != 0) goto L_b96;
                }
                v162 = (struct s_1407f1b10_36 *)shadow_1;
                sub_1407a6030(v162->f0x0_64, &g_1424fe528, v162->f0xa0_32, 1, 0xbf800000, 0xbf800000);
            }
        L_b96:
            v163 = *(uint32_u *)&g_1424fe534;
            *(uint32_u *)&g_1424fe530 = 0;
            if (v163 > -1 || v163 == 0) {
                v133 = 0;
                v134 = v163;
            } else {
                *(uint32_u *)&g_1424fe534 = 0;
                v164 = *(uint64_u *)&g_1424fe528;
                if (v164 == 0) {
                    v133 = 0;
                    v134 = 0;
                } else {
                    *(uint64_u *)&g_1424fe528 = sub_140324c10(v164, 0, 8) /* likely */;
                    v133 = *(uint32_u *)&g_1424fe530;
                    v134 = *(uint32_u *)&g_1424fe534;
                }
            }
            if (v153 != 0) {
                return 1;
            }
            v136 = (uint32_t)((int32_t)(v136 + 1) % (int32_t)a1->f0x8_32);
            v137 = 0.0f;
            v138 = 0.0f;
            v139 = 0.0f;
            v140 = v153;
            v141 = 0xffffffff;
        } else {
            v136 = (uint32_t)((int32_t)(v136 + 1) % (int32_t)a1->f0x8_32);
            v133 = (uint32_t)v159;
            v134 = *(uint32_u *)&g_1424fe534;
            v137 = v150;
            v138 = v151;
            v139 = v152;
            v140 = v153;
        }
    }
}
