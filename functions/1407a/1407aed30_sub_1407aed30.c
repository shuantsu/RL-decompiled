/* sub_1407aed30 @ 0x1407aed30
 * 3950 bytes, 148 blocks, 898 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407aed67 sub_14080a340
 *   0x1407aed9c atexit
 *   0x1407aee86 sub_1407d2e60
 *   0x1407aef12 sub_140521460
 *   0x1407aef50 atexit
 *   0x1407aef83 sub_140324c10
 *   0x1407aefa7 sub_14078dd00
 *   0x1407aefc2 (indirect)
 *   0x1407aefd6 (indirect)
 *   0x1407af01c (indirect)
 *   0x1407af040 (indirect)
 *   0x1407af057 (indirect)
 *   0x1407af08b sub_140324c10
 *   0x1407af287 sub_1402d7bd0
 *   0x1407af2b1 sub_140324c10
 *   0x1407af2fb sub_1402d7bd0
 *   0x1407af325 sub_140324c10
 *   0x1407af376 sub_1402d7bd0
 *   0x1407af3a0 sub_140324c10
 *   0x1407af417 sub_1402d7bd0
 *   0x1407af445 sub_140324c10
 *   0x1407af472 sub_1402d7bd0
 *   0x1407af49c sub_140324c10
 *   0x1407af4e6 sub_1402d7bd0
 *   0x1407af510 sub_140324c10
 *   0x1407af561 sub_1402d7bd0
 *   0x1407af58b sub_140324c10
 *   0x1407af5fe sub_1402d7bd0
 *   0x1407af628 sub_140324c10
 *   0x1407af681 sub_1407a6030
 *   0x1407af6a4 sub_14038f5c0
 *   0x1407af6ec (indirect)
 *   0x1407af706 sub_1407d2e60
 *   0x1407af753 (indirect)
 *   0x1407af76a (indirect)
 *   0x1407af7b1 sub_140324c10
 *   0x1407af7cd (indirect)
 *   0x1407af880 sub_1407b8ab0
 *   0x1407af8b7 atexit
 *   0x1407af8eb sub_140324c10
 *   0x1407af929 sub_1402d7bd0
 *   0x1407af950 sub_140324c10
 *   0x1407af99c sub_1402d7bd0
 *   0x1407af9c6 sub_140324c10
 *   0x1407afa0d sub_1402d7bd0
 *   0x1407afa37 sub_140324c10
 *   0x1407afa8d sub_1402d7bd0
 *   0x1407afab7 sub_140324c10
 *   0x1407afb17 sub_1407a6030
 *   0x1407afb35 sub_14038f5c0
 *   0x1407afb7d (indirect)
 *   0x1407afbba (indirect)
 * structure: 71 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * globals:
 *   0x1424fe440 g_1424fe440 read|write|arg 8
 *   0x1424fe448 g_1424fe448 read|write 4,8
 *   0x1424fe44c g_1424fe44c read|write 4
 *   0x1424fe450 g_1424fe450 read|write 4
 *   0x1424fe458 g_1424fe458 read|write|arg 8
 *   0x1424fe460 g_1424fe460 read|write 4,8
 *   0x1424fe464 g_1424fe464 read|write 4
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   0x1424fe828 g_1424fe828 write 4,8
 *   0x1424fe82c g_1424fe82c read|write 4
 *   0x1424fe830 g_1424fe830 read|write 4
 * interface:
 *   signature: i32@rax sub_1407aed30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407aed30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1407aed30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aed30_0) == 32, "");

struct s_1407aed30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aed30_32) == 252, "");

struct s_1407aed30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407aed30_36 * */
    uint64_t f0x10_64; /* struct s_1407aed30_36 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aed30_33) == 28, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407aed30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407aed30_35 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aed30_34) == 132, "");

struct s_1407aed30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aed30_35) == 248, "");

struct s_1407aed30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407aed30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aed30_36) == 24, "");

struct s_1407aed30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1407b8ab0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aed30_37) == 40, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407aed30 sub_1407aed30 (3950 bytes)
// likely: the result (heuristic)
int32_t sub_1407aed30(struct s_1407aed30_0 *a1, struct s_1407a6370_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v6, v8, v11, v16, v35, v41, v75, v80, v81, v107, v159;
    struct s_1407aed30_32 *v2;
    struct s_1407aed30_33 *v4;
    uint64_t v5, v10, v12, v18, v20, v22, v24, v25, v27, v30, v37, v39, v40, v42, v43, v44, v49, v55,
        v61, v63, v65, v73, v77, v82, v84, v109, v115, v121, v130, v132, v133, v139, v145, v151, v153,
        v155;
    void *v7, *v14, *v15, *v23, *v29, *v48, *v50, *v54, *v56, *v60, *v62, *v86, *v110, *v114, *v116, *v120,
        *v122, *v131, *v134, *v138, *v140, *v144, *v146, *v152;
    float v9, v26, v28, v31, v33, v69, v70, v71, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v124, v125, v126, v129, v148;
    int32_t v13, v17, v19, v21, v36, v45, v46, v47, v51, v52, v53, v57, v58, v59, v66, v67, v68, v72,
        v74, v76, v83, v111, v112, v113, v117, v118, v119, v123, v127, v128, v135, v136, v137, v141, v142,
        v143, v147, v149, v150, v156, v157, v158;
    struct s_1407aed30_37 *v32;
    struct s_1407b8ab0_0 *v34;
    int64_t v38, v85;
    struct s_1407aed30_36 *v64, *v154;
    struct s_1407aed30_34 *v78;
    uint16_t v79;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f0[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    sub_14080a340();
    v1 = *(uint32_u *)&g_1424fe450;
    v2 = (struct s_1407aed30_32 *)a1->f0x18_64;
    local_120 = (uint64_t)v2;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe450 = v1 | 1;
        *(uint64_u *)&g_1424fe440 = 0;
        *(uint64_u *)&g_1424fe448 = 0;
        atexit(sub_141a11300);
    }
    if (v2 != NULL) {
        local_168 = 0;
        if ((int32_t)v2->f0xf8_32 < 1) {
            v3 = 0;
            return v3;
        }
        local_128 = 0;
        v4 = (struct s_1407aed30_33 *)a5;
        v5 = 0;
        v6 = a3;
        v3 = 0;
        do {
            v7 = (void *)(v5 + v2->f0xf0_64);
            v8 = *(uint32_u *)(v7 + 84);
            v9 = *(float_u *)(v7 + 160);
            *(uint64_u *)local_148 = *(uint64_u *)(v7 + 76);
            v10 = *(uint64_u *)(v7 + 52);
            local_140 = v8;
            v11 = *(uint32_u *)(v7 + 60);
            *(uint64_u *)local_138 = v10;
            local_190 = as_u32(v9);
            local_130 = v11;
            if (v6 == 0) {
                local_198 = 0;
                if ((int32_t)a1->f0x10_32 < 1) goto continue_b144;
                *(uint64_u *)local_160 = 0;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v12 + a1->f0x8_64);
                    *(ptr_u *)local_150 = v14;
                    if ((uint32_t)VCALL(v14, 5)(v14) /* likely */ != 0) goto continue_b142;
                    v15 = *(ptr_u *)v14;
                    local_190 = 0;
                    if ((int32_t)VTCALL(v15, 4)(v14) /* likely */ < 1) goto continue_b142;
                    v16 = 0;
                    for (;;) {
                        v17 = *(uint32_u *)&g_1424fe44c;
                        if (v17 < 0) {
                            *(uint32_u *)&g_1424fe448 = 0;
                            if (v17 != 0) {
                                *(uint32_u *)&g_1424fe44c = 0;
                                v18 = *(uint64_u *)&g_1424fe440;
                                if (v18 != 0) {
                                    *(uint64_u *)&g_1424fe440 = sub_140324c10(v18, 0, 8) /* likely */;
                                }
                            }
                        } else {
                            *(uint32_u *)&g_1424fe448 = 0;
                        }
                        VCALL(v14, 3)(v14, &g_1424fe440, v16) /* likely */;
                        v19 = *(uint32_u *)&g_1424fe448;
                        if (v19 < 1) goto continue_b140;
                        v20 = 0;
                        v21 = v19;
                        v22 = 0;
                        do {
                            v23 = *(ptr_u *)&g_1424fe440;
                            v24 = v22 + (uint64_t)v23;
                            v25 = *(uint64_u *)v24;
                            v26 = *(float_u *)(v24 + 8);
                            v27 = (int32_t)(v20 + 1) % v21;
                            *(uint64_u *)local_100 = v25;
                            v28 = *(float_u *)&local_100[4];
                            v29 = v23 + v27 * 12;
                            v30 = *(uint64_u *)v29;
                            v31 = *(float_u *)(v29 + 8);
                            v32 = (struct s_1407aed30_37 *)shadow_0;
                            *(uint64_u *)local_f0 = v30;
                            v33 = *(float_u *)&local_f0[4];
                            v34 = (struct s_1407b8ab0_0 *)v32->f0x20_64;
                            local_118 = as_u32((as_f32((uint32_t)v30) + as_f32((uint32_t)v25)) * 0.5f);
                            local_110 = as_u32((v26 + v31) * 0.5f);
                            local_114 = as_u32((v28 + v33) * 0.5f);
                            if ((uint32_t)sub_1407b8ab0(v34, &local_118, 1, 1.0f) == 0) {
                                a2 = (struct s_1407a6370_0 *)shadow_1;
                            } else {
                                v35 = *(uint32_u *)&g_1424fe450;
                                if (((uint8_t)v35 & 2) == 0) {
                                    *(uint32_u *)&g_1424fe450 = v35 | 2;
                                    *(uint64_u *)&g_1424fe458 = 0;
                                    *(uint64_u *)&g_1424fe460 = 0;
                                    atexit(sub_141a10080);
                                }
                                v36 = *(uint32_u *)&g_1424fe464;
                                if (v36 > 3) {
                                    v37 = 0;
                                    v38 = (uint32_t)v36;
                                } else {
                                    *(uint32_u *)&g_1424fe460 = 0;
                                    if (v36 == 4) {
                                        v37 = 0;
                                        v38 = (uint32_t)v36;
                                    } else {
                                        v39 = *(uint64_u *)&g_1424fe458;
                                        *(uint32_u *)&g_1424fe464 = 4;
                                        v40 = sub_140324c10(v39, 48, 8) /* likely */;
                                        v38 = *(uint32_u *)&g_1424fe464;
                                        v37 = *(uint32_u *)&g_1424fe460;
                                        *(uint64_u *)&g_1424fe458 = v40;
                                    }
                                }
                                v41 = v37 + 1;
                                *(uint32_u *)&g_1424fe460 = v41;
                                if ((int32_t)v41 > (int32_t)v38) {
                                    v42 = sub_1402d7bd0(v41, v38, 12);
                                    v43 = *(uint64_u *)&g_1424fe458;
                                    *(uint32_u *)&g_1424fe464 = v42;
                                    if (v43 != 0 || (int32_t)v42 >= 1) {
                                        *(uint64_u *)&g_1424fe458 = sub_140324c10(v43, (uint32_t)(v42 * 3) << 2, 8) /* likely */;
                                    }
                                }
                                v44 = *(uint64_u *)&g_1424fe458 + (int64_t)(int32_t)v37 * 12;
                                *(float_u *)v44 = as_f32((uint32_t)v25) + 0.0f;
                                *(float_u *)(v44 + 4) = v28 + 0.0f;
                                *(float_u *)(v44 + 8) = v26 + v9;
                                v45 = *(uint32_u *)&g_1424fe460;
                                v46 = *(uint32_u *)&g_1424fe464;
                                v47 = v45 + 1;
                                *(uint32_u *)&g_1424fe460 = v47;
                                if (v47 <= v46) {
                                    v48 = *(ptr_u *)&g_1424fe458;
                                } else {
                                    v49 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v46, 12);
                                    v48 = *(ptr_u *)&g_1424fe458;
                                    *(uint32_u *)&g_1424fe464 = v49;
                                    if (v48 != NULL || (int32_t)v49 >= 1) {
                                        v48 = (void *)sub_140324c10(v48, (uint32_t)(v49 * 3) << 2, 8) /* likely */;
                                        *(ptr_u *)&g_1424fe458 = v48;
                                    }
                                }
                                v50 = v48 + (int64_t)v45 * 12;
                                *(uint64_u *)v50 = v25;
                                *(float_u *)(v50 + 8) = v26;
                                v51 = *(uint32_u *)&g_1424fe460;
                                v52 = *(uint32_u *)&g_1424fe464;
                                v53 = v51 + 1;
                                *(uint32_u *)&g_1424fe460 = v53;
                                if (v53 <= v52) {
                                    v54 = *(ptr_u *)&g_1424fe458;
                                } else {
                                    v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 12);
                                    v54 = *(ptr_u *)&g_1424fe458;
                                    *(uint32_u *)&g_1424fe464 = v55;
                                    if (v54 != NULL || (int32_t)v55 >= 1) {
                                        v54 = (void *)sub_140324c10(v54, (uint32_t)(v55 * 3) << 2, 8) /* likely */;
                                        *(ptr_u *)&g_1424fe458 = v54;
                                    }
                                }
                                v56 = v54 + (int64_t)v51 * 12;
                                *(uint64_u *)v56 = v30;
                                *(float_u *)(v56 + 8) = v31;
                                v57 = *(uint32_u *)&g_1424fe460;
                                v58 = *(uint32_u *)&g_1424fe464;
                                v59 = v57 + 1;
                                *(uint32_u *)&g_1424fe460 = v59;
                                if (v59 <= v58) {
                                    v60 = *(ptr_u *)&g_1424fe458;
                                } else {
                                    v61 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v58, 12);
                                    v60 = *(ptr_u *)&g_1424fe458;
                                    *(uint32_u *)&g_1424fe464 = v61;
                                    if (v60 != NULL || (int32_t)v61 >= 1) {
                                        v60 = (void *)sub_140324c10(v60, (uint32_t)(v61 * 3) << 2, 8) /* likely */;
                                        *(ptr_u *)&g_1424fe458 = v60;
                                    }
                                }
                                v62 = v60 + (int64_t)v57 * 12;
                                *(float_u *)v62 = as_f32((uint32_t)v30) + 0.0f;
                                *(float_u *)(v62 + 4) = v33 + 0.0f;
                                *(float_u *)(v62 + 8) = v31 + v9;
                                a2 = (struct s_1407a6370_0 *)shadow_1;
                                v63 = sub_1407a6030(a2, &g_1424fe458, 200.0f, 1, 0xbf800000, 0xbf800000);
                                if (v4 != NULL && v63 != 0) {
                                    v64 = (struct s_1407aed30_36 *)sub_14038f5c0(24) /* likely */;
                                    local_108 = (uint64_t)v64;
                                    if (v64 != NULL) {
                                        v64->f0x0_64 = v63;
                                        v64->f0x8_64 = 0;
                                        v64->f0x10_64 = 0;
                                        v65 = v4->f0x8_64;
                                        if (v65 == 0) {
                                            v4->f0x10_64 = (uint64_t)v64;
                                        } else {
                                            v64->f0x8_64 = v65;
                                            *(ptr_u *)(v4->f0x8_64 + 16) = v64;
                                        }
                                        v4->f0x8_64 = (uint64_t)v64;
                                        VCALL(v4, 1)(v4, v4->f0x18_32 + 1) /* likely */;
                                    }
                                }
                                v21 = *(uint32_u *)&g_1424fe448;
                                v3 = v63 != 0 ? 1 : v3;
                            }
                            v66 = (uint32_t)v20 + 1;
                            v20 = (uint32_t)v66;
                            v22 = v22 + 12;
                        } while (v66 < v21);
                    continue_b140:
                        v14 = *(ptr_u *)local_150;
                        v67 = local_190 + 1;
                        local_190 = v67;
                        if (v67 < (int32_t)VCALL(v14, 4)(v14) /* likely */) {
                            v16 = v67;
                        } else {
                            break;
                        }
                    }
                    v13 = local_198;
                    a1 = (struct s_1407aed30_0 *)shadow_0;
                continue_b142:
                    v68 = v13 + 1;
                    v12 = *(uint64_u *)local_160 + 8;
                    local_198 = v68;
                    *(uint64_u *)local_160 = v12;
                    v13 = v68;
                } while (v13 < (int32_t)a1->f0x10_32);
            } else {
                if ((int32_t)sub_1407d2e60(v7) < 1) goto continue_b144;
                v69 = *(float_u *)&local_148[4];
                v70 = *(float_u *)local_148;
                v71 = as_f32(local_140);
                *(uint32_u *)local_160 = local_130;
                *(uint32_u *)local_150 = *(uint32_u *)&local_138[4];
                local_158 = *(uint32_u *)local_138;
                local_198 = as_u32(v69);
                local_194 = as_u32(v70);
                v72 = 0;
                v73 = 0;
                for (;;) {
                    v74 = *(uint32_u *)(v7 + 40);
                    if (v72 >= v74) {
                        v75 = *(uint32_u *)&g_1424fe830;
                        if (((uint8_t)v75 & 1) == 0) {
                            *(uint32_u *)&g_1424fe830 = v75 | 1;
                            *(uint64_u *)&g_1424fe820 = 0;
                            *(uint64_u *)&g_1424fe828 = 0;
                            atexit(sub_141a103e0);
                        }
                        v76 = *(uint32_u *)&g_1424fe82c;
                        *(uint32_u *)&g_1424fe828 = 0;
                        if (v76 <= -1 && v76 != 0) {
                            *(uint32_u *)&g_1424fe82c = 0;
                            v77 = *(uint64_u *)&g_1424fe820;
                            if (v77 != 0) {
                                *(uint64_u *)&g_1424fe820 = sub_140324c10(v77, 0, 8) /* likely */;
                            }
                        }
                        sub_14078dd00(*(uint64_u *)v7 + 288, *(uint16_u *)(v7 + 8), &g_1424fe820, 0);
                        v78 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v72 - v74) << 3));
                    } else {
                        v79 = *(uint16_u *)(v73 + *(uint64_u *)(v7 + 32));
                        if (v79 == 0xffff || v79 == 0xfffe) goto L_b92;
                        v78 = (struct s_1407aed30_34 *)sub_140521460(*(uint64_u *)v7, v79);
                    }
                    if ((uint32_t)VCALL(v78, 26)(v78, 0) /* likely */ != 0) {
                        if ((uint32_t)VCALL(v78, 21)(v78) /* likely */ != 0) {
                            v80 = v78->f0x10_32;
                            v81 = (v80 >> 3) & 1;
                            if (((uint8_t)v80 & 4) != 0) {
                                if (v81 == 0) {
                                    v82 = 0;
                                } else {
                                    v82 = VCALL(v78, 12)(v78) /* likely */;
                                }
                            } else if (v81 != 0) {
                                v82 = VCALL(v78, 12)(v78) /* likely */;
                            } else {
                                v82 = (uint64_t)v78->f0x82_16 * 176 + *(uint64_u *)(v78->f0x8_64 + 240);
                            }
                            if (v82 == (uint64_t)v7) {
                                VCALL(v78, 11)(v78, local_188, 0, 0) /* likely */;
                                VCALL(v78, 11)(v78, local_178, 1, 0) /* likely */;
                                v83 = *(uint32_u *)&g_1424fe44c;
                                if (v83 > -1) {
                                    v84 = 0;
                                    v85 = (uint32_t)v83;
                                    v86 = *(ptr_u *)&g_1424fe440;
                                } else {
                                    *(uint32_u *)&g_1424fe448 = 0;
                                    if (v83 == 0) {
                                        v84 = 0;
                                        v85 = (uint32_t)v83;
                                        v86 = *(ptr_u *)&g_1424fe440;
                                    } else {
                                        v86 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = 0;
                                        if (v86 == NULL) {
                                            v84 = 0;
                                            v85 = 0;
                                        } else {
                                            v86 = (void *)sub_140324c10(v86, 0, 8) /* likely */;
                                            v85 = *(uint32_u *)&g_1424fe44c;
                                            v84 = *(uint32_u *)&g_1424fe448;
                                            *(ptr_u *)&g_1424fe440 = v86;
                                        }
                                    }
                                }
                                v87 = *(float_u *)local_178;
                                v88 = *(float_u *)&local_178[4];
                                v89 = *(float_u *)local_188;
                                v90 = *(float_u *)&local_188[4];
                                v91 = v87 - v89;
                                v92 = as_f32(local_170);
                                v93 = v88 - v90;
                                v94 = as_f32(local_180);
                                v95 = v92 - v94;
                                v96 = v93 * v93 + v91 * v91 + v95 * v95;
                                if (f32_unordered(v96, 1.0f) || f32_lessgreater(v96, 1.0f)) {
                                    if (!(1e-8f > v96)) {
                                        v97 = 1.0f / f32_sqrt(v96);
                                        v93 = v97 * v93;
                                        v95 = v97 * v95;
                                        v98 = v95;
                                        v91 = v97 * v91;
                                        v99 = v93;
                                    } else {
                                        v95 = 0.0f;
                                        v98 = 0.0f;
                                        v93 = 0.0f;
                                        v91 = 0.0f;
                                        v99 = 0.0f;
                                    }
                                } else {
                                    v98 = v95;
                                    v99 = v93;
                                }
                                v100 = v88 - *(float_u *)local_150;
                                v101 = v87 - as_f32(local_158);
                                v102 = v92 - *(float_u *)local_160;
                                v103 = v69 * v91 - as_f32(local_194) * v99;
                                v104 = v100 * v100 + v101 * v101 + v102 * v102;
                                if (f32_unordered(v104, 1.0f) || f32_lessgreater(v104, 1.0f)) {
                                    if (!(1e-8f > v104)) {
                                        v105 = 1.0f / f32_sqrt(v104);
                                        v106 = v105 * v101;
                                        v100 = v105 * v100;
                                        v102 = v105 * v102;
                                    } else {
                                        v106 = 0.0f;
                                        v100 = 0.0f;
                                        v102 = 0.0f;
                                    }
                                } else {
                                    v106 = v101;
                                }
                                v107 = v84 + 1;
                                *(uint32_u *)&g_1424fe448 = v107;
                                v108 = as_f32(local_190);
                                if (!(0.0f > v106 * (v71 * v93 - v69 * v98) + v100 * (v70 * v95 - v71 * v91) + v103 * v102)) {
                                    if ((int32_t)v107 > (int32_t)v85) {
                                        v109 = sub_1402d7bd0(v107, v85, 12);
                                        v86 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v109;
                                        if (v86 != NULL || (int32_t)v109 >= 1) {
                                            v86 = (void *)sub_140324c10(v86, (uint32_t)(v109 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v86;
                                        }
                                    }
                                    v110 = v86 + (int64_t)(int32_t)v84 * 12;
                                    *(float_u *)v110 = v89 + 0.0f;
                                    *(float_u *)(v110 + 4) = v90 + 0.0f;
                                    *(float_u *)(v110 + 8) = v94 + v108;
                                    v111 = *(uint32_u *)&g_1424fe448;
                                    v112 = *(uint32_u *)&g_1424fe44c;
                                    v113 = v111 + 1;
                                    *(uint32_u *)&g_1424fe448 = v113;
                                    if (v113 <= v112) {
                                        v114 = *(ptr_u *)&g_1424fe440;
                                    } else {
                                        v115 = sub_1402d7bd0((uint32_t)v113, (uint32_t)v112, 12);
                                        v114 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v115;
                                        if (v114 != NULL || (int32_t)v115 >= 1) {
                                            v114 = (void *)sub_140324c10(v114, (uint32_t)(v115 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v114;
                                        }
                                    }
                                    v116 = v114 + (int64_t)v111 * 12;
                                    *(uint64_u *)v116 = *(uint64_u *)local_188;
                                    *(uint32_u *)(v116 + 8) = local_180;
                                    v117 = *(uint32_u *)&g_1424fe448;
                                    v118 = *(uint32_u *)&g_1424fe44c;
                                    v119 = v117 + 1;
                                    *(uint32_u *)&g_1424fe448 = v119;
                                    if (v119 <= v118) {
                                        v120 = *(ptr_u *)&g_1424fe440;
                                    } else {
                                        v121 = sub_1402d7bd0((uint32_t)v119, (uint32_t)v118, 12);
                                        v120 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v121;
                                        if (v120 != NULL || (int32_t)v121 >= 1) {
                                            v120 = (void *)sub_140324c10(v120, (uint32_t)(v121 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v120;
                                        }
                                    }
                                    v122 = v120 + (int64_t)v117 * 12;
                                    *(uint64_u *)v122 = *(uint64_u *)local_178;
                                    *(uint32_u *)(v122 + 8) = local_170;
                                    v123 = *(uint32_u *)&g_1424fe448;
                                    v124 = *(float_u *)local_178 + 0.0f;
                                    v125 = as_f32(local_170);
                                    v126 = *(float_u *)&local_178[4] + 0.0f;
                                    v127 = *(uint32_u *)&g_1424fe44c;
                                    v128 = v123 + 1;
                                    *(uint32_u *)&g_1424fe448 = v128;
                                    v129 = v125 + v108;
                                    if (v128 <= v127) {
                                        v130 = v123;
                                        v131 = *(ptr_u *)&g_1424fe440;
                                    } else {
                                        v132 = sub_1402d7bd0((uint32_t)v128, (uint32_t)v127, 12);
                                        v131 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v132;
                                        if (v131 != NULL || (int32_t)v132 >= 1) {
                                            v131 = (void *)sub_140324c10(v131, (uint32_t)(v132 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v131;
                                            v130 = v123;
                                        } else {
                                            v130 = v123;
                                        }
                                    }
                                } else {
                                    if ((int32_t)v107 > (int32_t)v85) {
                                        v133 = sub_1402d7bd0(v107, v85, 12);
                                        v86 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v133;
                                        if (v86 != NULL || (int32_t)v133 >= 1) {
                                            v86 = (void *)sub_140324c10(v86, (uint32_t)(v133 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v86;
                                        }
                                    }
                                    v134 = v86 + (int64_t)(int32_t)v84 * 12;
                                    *(float_u *)v134 = v87 + 0.0f;
                                    *(float_u *)(v134 + 4) = v88 + 0.0f;
                                    *(float_u *)(v134 + 8) = v92 + v108;
                                    v135 = *(uint32_u *)&g_1424fe448;
                                    v136 = *(uint32_u *)&g_1424fe44c;
                                    v137 = v135 + 1;
                                    *(uint32_u *)&g_1424fe448 = v137;
                                    if (v137 <= v136) {
                                        v138 = *(ptr_u *)&g_1424fe440;
                                    } else {
                                        v139 = sub_1402d7bd0((uint32_t)v137, (uint32_t)v136, 12);
                                        v138 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v139;
                                        if (v138 != NULL || (int32_t)v139 >= 1) {
                                            v138 = (void *)sub_140324c10(v138, (uint32_t)(v139 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v138;
                                        }
                                    }
                                    v140 = v138 + (int64_t)v135 * 12;
                                    *(uint64_u *)v140 = *(uint64_u *)local_178;
                                    *(uint32_u *)(v140 + 8) = local_170;
                                    v141 = *(uint32_u *)&g_1424fe448;
                                    v142 = *(uint32_u *)&g_1424fe44c;
                                    v143 = v141 + 1;
                                    *(uint32_u *)&g_1424fe448 = v143;
                                    if (v143 <= v142) {
                                        v144 = *(ptr_u *)&g_1424fe440;
                                    } else {
                                        v145 = sub_1402d7bd0((uint32_t)v143, (uint32_t)v142, 12);
                                        v144 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v145;
                                        if (v144 != NULL || (int32_t)v145 >= 1) {
                                            v144 = (void *)sub_140324c10(v144, (uint32_t)(v145 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v144;
                                        }
                                    }
                                    v146 = v144 + (int64_t)v141 * 12;
                                    *(uint64_u *)v146 = *(uint64_u *)local_188;
                                    *(uint32_u *)(v146 + 8) = local_180;
                                    v147 = *(uint32_u *)&g_1424fe448;
                                    v124 = *(float_u *)local_188 + 0.0f;
                                    v148 = as_f32(local_180);
                                    v126 = *(float_u *)&local_188[4] + 0.0f;
                                    v149 = *(uint32_u *)&g_1424fe44c;
                                    v150 = v147 + 1;
                                    *(uint32_u *)&g_1424fe448 = v150;
                                    v129 = v148 + v108;
                                    if (v150 <= v149) {
                                        v130 = v147;
                                        v131 = *(ptr_u *)&g_1424fe440;
                                    } else {
                                        v151 = sub_1402d7bd0((uint32_t)v150, (uint32_t)v149, 12);
                                        v131 = *(ptr_u *)&g_1424fe440;
                                        *(uint32_u *)&g_1424fe44c = v151;
                                        if (v131 != NULL || (int32_t)v151 >= 1) {
                                            v131 = (void *)sub_140324c10(v131, (uint32_t)(v151 * 3) << 2, 8) /* likely */;
                                            *(ptr_u *)&g_1424fe440 = v131;
                                            v130 = v147;
                                        } else {
                                            v130 = v147;
                                        }
                                    }
                                }
                                v152 = v131 + v130 * 12;
                                *(float_u *)v152 = v124;
                                *(float_u *)(v152 + 4) = v126;
                                *(float_u *)(v152 + 8) = v129;
                                v153 = sub_1407a6030(a2, &g_1424fe440, 200.0f, 0, 0xbf800000, 0xbf800000);
                                v3 = v153 != 0 ? 1 : v3;
                                if (v4 == NULL) {
                                    v69 = as_f32(local_198);
                                    v70 = as_f32(local_194);
                                } else if (v153 == 0) {
                                    v69 = as_f32(local_198);
                                    v70 = as_f32(local_194);
                                } else {
                                    v154 = (struct s_1407aed30_36 *)sub_14038f5c0(24) /* likely */;
                                    local_108 = (uint64_t)v154;
                                    if (v154 == NULL) {
                                        v69 = as_f32(local_198);
                                        v70 = as_f32(local_194);
                                    } else {
                                        v154->f0x0_64 = v153;
                                        v154->f0x8_64 = 0;
                                        v154->f0x10_64 = 0;
                                        v155 = v4->f0x8_64;
                                        if (v155 == 0) {
                                            v4->f0x10_64 = (uint64_t)v154;
                                        } else {
                                            v154->f0x8_64 = v155;
                                            *(ptr_u *)(v4->f0x8_64 + 16) = v154;
                                        }
                                        v4->f0x8_64 = (uint64_t)v154;
                                        VCALL(v4, 1)(v4, v4->f0x18_32 + 1) /* likely */;
                                        v69 = as_f32(local_198);
                                        v70 = as_f32(local_194);
                                    }
                                }
                            }
                        }
                    }
                L_b92:
                    v156 = v72 + 1;
                    if (v156 >= (int32_t)sub_1407d2e60(v7)) break;
                    v72 = v156;
                    v73 = v73 + 2;
                }
                a1 = (struct s_1407aed30_0 *)shadow_0;
            }
            v6 = shadow_2;
        continue_b144:
            v2 = (struct s_1407aed30_32 *)local_120;
            v157 = local_168 + 1;
            v5 = local_128 + 176;
            local_168 = v157;
            v158 = v2->f0xf8_32;
            local_128 = v5;
        } while (v157 < v158);
        v159 = v3;
    } else {
        v159 = 0;
    }
    return v159;
}
