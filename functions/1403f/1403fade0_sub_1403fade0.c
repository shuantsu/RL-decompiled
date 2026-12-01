/* sub_1403fade0 @ 0x1403fade0
 * 3537 bytes, 153 blocks, 844 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403faf99 floorf (import)
 *   0x1403fafe8 floorf (import)
 *   0x1403fb04f floorf (import)
 *   0x1403fb3a6 sqrt (import)
 *   0x1403fb45b sqrt (import)
 *   0x1403fb5c7 sub_14040e390
 *   0x1403fb5dc sub_14040e1e0
 *   0x1403fb637 sub_1403963c0
 *   0x1403fb7e2 sqrt (import)
 *   0x1403fb935 sub_14040e390
 *   0x1403fb963 sub_14040e1e0
 *   0x1403fb986 sub_1403963c0
 * structure: 69 ifs, 0 switches, 4 loops, 28 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * strings:
 *   0x141b82410 u"%i: unknown or unsupported animation compression format"
 * globals:
 *   0x141b7e680 g_141b7e680 read|addr|indexed 4
 *   0x141b7e6c0 g_141b7e6c0 read|addr|indexed 1
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f33b0 g_1424f33b0 read 16
 *   0x1424f33d0 g_1424f33d0 read 16
 *   0x1424f33e0 g_1424f33e0 read 16
 *   0x1424f33f0 g_1424f33f0 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   (2 more)
 * interface:
 *   signature: void sub_1403fade0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fade0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[120];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fade0_1) == 288, "");

struct s_1403fade0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fade0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403fade0 sub_1403fade0 (3537 bytes)
// likely: that there is no result (heuristic)
void sub_1403fade0(void *a1, struct s_1403fade0_1 *a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v4, *v12, *v105, *v128, *v135;
    uint64_t v2, v10, v13, v19, v32, v49, v60, v94;
    int32_t v3, v15, v16, v21, v22, v25, v28, v29, v30, v31, v33, v34, v35, v40, v41, v42, v43, v44, v46,
        v47, v50, v51, v52, v53, v54, v57, v61, v62, v63, v72, v74, v75, v80, v83, v84, v85, v86, v87,
        v89, v90, v91, v92, v113, v144;
    uint32_t v5, v6, v7, v8, v9, v11, v14, v18, v24, v36, v37, v39, v56, v65, v69, v76, v77, v78, v79,
        v93, v112, v143;
    float v17, v23, v27, v64, v66, v67, v68, v70, v73, v82, v88, v97, v98, v99, v100, v103, v104, v106,
        v107, v108, v109, v110, v111, v114, v119, v122, v123, v124, v125, v136, v137, v138, v139, v140,
        v141, v142, v145, v146, v149, v150, v152, v153, v154, v155, v156, v157, v158;
    bool v20, v96;
    uint128_t v26, v71, v81, v101, v102, v118, v121, v127, v129, v130, v131, v132, v133, v134, v147, v148,
        v151, v159, v160, v161, v162, v163, v164, v165, v166, v167;
    int64_t v38, v45, v48, v55, v58, v59;
    struct s_1403fade0_32 *v95, *v117;
    double v115, v116, v120, v126;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    if (a3 == -1) {
        *(uint128_u *)a1 = *(uint128_u *)&g_1422b4be0;
        return;
    }
    v1 = (void *)a2->f0x118_64;
    v2 = a3;
    v3 = *(uint32_u *)(v1 + v2);
    v4 = v1 + (v2 + 4);
    v5 = (uint32_t)(v3 >> 28) & 0xf;
    v6 = (uint32_t)v3 & 0xffffff;
    *(uint64_u *)local_f0 = v5;
    v7 = *(uint8_t *)(g_141b7e6c0 + ((v5 << 3) | (uint64_t)((uint32_t)(v3 >> 24) & 7)));
    v8 = (v5 != 3 ? v7 : 1) * *(uint32_u *)(g_141b7e680 + ((uint64_t)v5 << 2));
    shadow_2 = 0;
    v9 = (v5 == 3 ? v7 : 0) << 2;
    local_f8 = v8;
    local_f4 = v9;
    if (v6 < 2) {
        v10 = 0;
        v11 = v8;
        v12 = (void *)(uint64_t)v9;
        v13 = v5;
        v14 = 0;
    } else {
        if (((uint8_t)((uint32_t)v3 >> 24) & 8) != 0) {
            v15 = a2->f0x9c_32;
            v16 = v6 - 1;
            v17 = as_f32(a5);
            v18 = a6;
            shadow_2 = v16;
            v19 = ((int64_t)(int32_t)(v6 * v8) + 3 + (uint64_t)v4 + v9) & 0xfffffffffffffffc;
            v20 = v18 == 0;
            v21 = v20 ? v16 : 0;
            v22 = v20 ? v15 - 1 : v15;
            if (0.0f >= v17) {
                v10 = 0;
                v14 = 0;
                v23 = 0.0f;
            } else {
                if (v17 >= 1.0f) {
                    v10 = (uint32_t)v21;
                    v14 = v21;
                    v24 = 0;
                    shadow_2 = v24;
                    goto L_b63;
                }
                v25 = v22 - 1;
                v26 = v_sitof32x4((uint128_t)(uint32_t)v22);
                v27 = as_f32((uint32_t)v26) * v17;
                v28 = f32_to_i32_trunc(v27);
                if (v28 > -1) {
                    v29 = v28 < v25 ? v28 : v25;
                } else {
                    v29 = 0;
                }
                v30 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16)) * v17);
                if (v30 > -1) {
                    v31 = v30 < v16 ? v30 : v16;
                } else {
                    v31 = 0;
                }
                v32 = v31;
                if (v15 < 256) {
                    if (*(uint8_t *)(v32 + v19) > v29) {
                        v33 = v31 - 1;
                        if (v33 < 1) {
                            v10 = 0;
                            v34 = v10 + 1;
                            v35 = v34 > (int32_t)shadow_2 ? v21 : v34;
                            v36 = *(uint8_t *)(v35 + v19);
                            v37 = *(uint8_t *)((int32_t)v10 + v19);
                            v14 = v35;
                        } else {
                            v38 = v33;
                            v39 = v33;
                            while (*(uint8_t *)(v38 + v19) > v29) {
                                v38 = v38 - 1;
                                if (v38 <= 0) {
                                    v10 = 0;
                                    v40 = v10 + 1;
                                    v41 = v40 > (int32_t)shadow_2 ? v21 : v40;
                                    v36 = *(uint8_t *)(v41 + v19);
                                    v37 = *(uint8_t *)((int32_t)v10 + v19);
                                    v14 = v41;
                                    goto L_b59;
                                }
                                v39 = v39 - 1;
                            }
                            v10 = v39;
                            v42 = v10 + 1;
                            v43 = v42 > (int32_t)shadow_2 ? v21 : v42;
                            v36 = *(uint8_t *)(v43 + v19);
                            v37 = *(uint8_t *)((int32_t)v10 + v19);
                            v14 = v43;
                        }
                    } else {
                        v44 = v31 + 1;
                        v45 = (uint64_t)v6 - 1;
                        if (v44 > v45) {
                            v10 = (uint32_t)v16;
                            v46 = v10 + 1;
                            v47 = v46 > (int32_t)shadow_2 ? v21 : v46;
                            v36 = *(uint8_t *)(v47 + v19);
                            v37 = *(uint8_t *)((int32_t)v10 + v19);
                            v14 = v47;
                        } else {
                            v48 = v44;
                            v49 = (uint32_t)v44;
                            while (*(uint8_t *)(v48 + v19) <= v29) {
                                v48 = v48 + 1;
                                if (v48 > v45) {
                                    v10 = (uint32_t)v16;
                                    v50 = v10 + 1;
                                    v51 = v50 > (int32_t)shadow_2 ? v21 : v50;
                                    v36 = *(uint8_t *)(v51 + v19);
                                    v37 = *(uint8_t *)((int32_t)v10 + v19);
                                    v14 = v51;
                                    goto L_b59;
                                }
                                v49 = (uint32_t)v49 + 1;
                            }
                            v10 = (uint32_t)(v49 - 1);
                            v52 = v10 + 1;
                            v53 = v52 > (int32_t)shadow_2 ? v21 : v52;
                            v36 = *(uint8_t *)(v53 + v19);
                            v37 = *(uint8_t *)((int32_t)v10 + v19);
                            v14 = v53;
                        }
                    }
                } else {
                    if (*(uint16_u *)(v19 + (v32 << 1)) > v29) {
                        v54 = v31 - 1;
                        if (v54 < 1) {
                            v10 = 0;
                        } else {
                            v55 = v54;
                            v56 = v54;
                            while (*(uint16_u *)(v19 + (v55 << 1)) > v29) {
                                v55 = v55 - 1;
                                if (v55 <= 0) {
                                    v10 = 0;
                                    goto L_b45;
                                }
                                v56 = v56 - 1;
                            }
                            v10 = v56;
                        }
                    } else {
                        v57 = v31 + 1;
                        v58 = (uint64_t)v6 - 1;
                        if (v57 > v58) {
                            v10 = (uint32_t)v16;
                        } else {
                            v59 = v57;
                            v60 = (uint32_t)v57;
                            while (*(uint16_u *)(v19 + (v59 << 1)) <= v29) {
                                v59 = v59 + 1;
                                if (v59 > v58) {
                                    v10 = (uint32_t)v16;
                                    goto L_b45;
                                }
                                v60 = (uint32_t)v60 + 1;
                            }
                            v10 = (uint32_t)(v60 - 1);
                        }
                    }
                L_b45:
                    v61 = v10 + 1;
                    v62 = v61 > (int32_t)shadow_2 ? v21 : v61;
                    v36 = *(uint16_u *)(v19 + ((int64_t)v62 << 1));
                    v37 = *(uint16_u *)(v19 + ((int64_t)(int32_t)v10 << 1));
                    v14 = v62;
                }
            L_b59:
                v63 = v36 - v37;
                v23 = (v27 - as_f32((uint32_t)v_sitof32x4((uint128_t)v37))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v63 > 0 ? v63 : 1)));
            }
            shadow_2 = as_u32(v23);
            v11 = local_f8;
            v12 = (void *)(uint64_t)local_f4;
            v13 = *(uint64_u *)local_f0;
            goto L_b64;
        }
        v64 = a2->f0x98_f32;
        v65 = a6;
        v66 = as_f32(a5);
        if (*(uint32_u *)&g_1424f3460 == v6 && *(uint32_u *)&g_1424f346c == v65) {
            v67 = *(float_u *)&g_1424f3468;
            if (!f32_unordered(v67, v64) && !f32_lessgreater(v67, v64)) {
                v68 = *(float_u *)&g_1424f3464;
                if (!f32_unordered(v68, v66) && !f32_lessgreater(v68, v66)) {
                    v14 = *(uint32_u *)&g_1424f3474;
                    v10 = *(uint32_u *)&g_1424f3470;
                    shadow_2 = *(uint32_u *)&g_1424f3478;
                    goto L_b63;
                }
            }
        }
        *(uint32_u *)&g_1424f3460 = v6;
        *(uint32_u *)&g_1424f346c = v65;
        *(float_u *)&g_1424f3468 = v64;
        *(float_u *)&g_1424f3464 = v66;
        if (!(0.0f >= v66)) {
            if (v65 != 0) {
                if (!(v66 >= 1.0f)) {
                    v69 = a2->f0x9c_32;
                    shadow_2 = v69;
                    v70 = as_f32((uint32_t)v_sitof32x4((uint128_t)v69)) * v66;
                    v71 = floorf(v8, v9, v5, a2) /* likely */;
                    v72 = v69 - 1;
                    v73 = v70 - as_f32((uint32_t)v71);
                    v74 = f32_to_i32_trunc(as_f32((uint32_t)v71));
                    *(float_u *)&g_1424f3478 = v73;
                    v75 = v74 <= v72 ? v74 : v72;
                    v76 = shadow_2;
                    *(uint32_u *)&g_1424f3470 = v75;
                    v77 = v75 + 1;
                    *(uint32_u *)&g_1424f3474 = v77;
                    if (v77 == v76) {
                        *(uint32_u *)&g_1424f3474 = 0;
                        v10 = v6 - 1;
                        v78 = 0;
                        goto L_b22;
                    }
                    if (v76 == v6) {
                        v79 = v77;
                        v10 = (uint32_t)v75;
                        goto L_b23;
                    }
                    v80 = v6 - 1;
                    v81 = v_sitof32x4((uint128_t)(uint32_t)v80);
                    v82 = as_f32((uint32_t)floorf((uint32_t)v72, v81) /* likely */);
                    v83 = f32_to_i32_trunc(v82);
                    v84 = v83 <= v80 ? v83 : v80;
                    v85 = v84 + 1;
                    v86 = v85 <= v80 ? v85 : v80;
                    *(uint32_u *)&g_1424f3474 = v86;
                    v73 = v70 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v72)) * as_f32((uint32_t)v81) - v82;
                    v10 = (uint32_t)v84;
                    v78 = v86;
                    *(float_u *)&g_1424f3478 = v73;
                    goto L_b22;
                }
                *(uint32_u *)&g_1424f3474 = 0;
                v73 = 0.0f;
                v10 = 0;
                v79 = 0;
            } else {
                v87 = v6 - 1;
                if (!(v66 >= 1.0f)) {
                    v88 = as_f32((uint32_t)floorf(v8, v9, v5, a2) /* likely */);
                    v89 = f32_to_i32_trunc(v88);
                    v90 = v89 <= v87 ? v89 : v87;
                    v91 = v90 + 1;
                    v92 = v91 <= v87 ? v91 : v87;
                    *(uint32_u *)&g_1424f3474 = v92;
                    v73 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v87)) * v66 - v88;
                    v10 = (uint32_t)v90;
                    v78 = v92;
                    *(float_u *)&g_1424f3478 = v73;
                    goto L_b22;
                }
                *(uint32_u *)&g_1424f3474 = v87;
                v73 = 0.0f;
                v10 = (uint32_t)v87;
                v79 = v87;
            }
            *(float_u *)&g_1424f3478 = v73;
            *(uint32_u *)&g_1424f3470 = v10;
        L_b23:
            shadow_2 = as_u32(v73);
            v14 = v79;
            v11 = local_f8;
            v12 = (void *)(uint64_t)local_f4;
            v13 = *(uint64_u *)local_f0;
            goto L_b64;
        }
        *(uint32_u *)&g_1424f3474 = 0;
        v73 = 0.0f;
        v10 = 0;
        v78 = 0;
        *(float_u *)&g_1424f3478 = v73;
    L_b22:
        *(uint32_u *)&g_1424f3470 = v10;
        shadow_2 = as_u32(v73);
        v14 = v78;
    L_b63:
        v11 = local_f8;
        v12 = (void *)(uint64_t)local_f4;
        v13 = *(uint64_u *)local_f0;
    }
L_b64:
    v93 = (uint32_t)v3 & 0xf0000000;
    v94 = (uint32_t)(uint64_t)v12;
    v95 = v4 + ((int32_t)((uint32_t)v10 * v11) + v94);
    v96 = v93 != 0x20000000;
    if (v96) {
        if (v93 != 0x10000000) {
            if (v93 != 0x30000000) {
                if (v93 != 0x50000000) {
                    if (v93 != 0x40000000) {
                        if (v93 != 0x60000000) {
                            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", v13) /* likely */;
                        }
                        v97 = *(float_u *)&g_1422b4bec;
                        v98 = *(float_u *)&g_1422b4be8;
                        v99 = *(float_u *)&g_1422b4be4;
                        v100 = *(float_u *)&g_1422b4be0;
                        *(float_u *)&local_e8[12] = v97;
                        *(float_u *)&local_e8[8] = v98;
                        *(float_u *)&local_e8[4] = v99;
                        *(float_u *)local_e8 = v100;
                        v101 = (uint128_t)as_u32(v97);
                        v102 = (uint128_t)as_u32(v100);
                        v103 = v99;
                        v104 = v98;
                        goto L_b106;
                    }
                    sub_14040e1e0(v95, local_e8);
                } else {
                    sub_14040e390(v95, local_e8);
                }
                v103 = *(float_u *)&local_e8[4];
                v100 = *(float_u *)local_e8;
                v104 = *(float_u *)&local_e8[8];
                v97 = *(float_u *)&local_e8[12];
                v101 = *(uint32_u *)&g_1422b4bec;
                v102 = *(uint32_u *)&g_1422b4be0;
                v98 = *(float_u *)&g_1422b4be8;
                v99 = *(float_u *)&g_1422b4be4;
                goto L_b106;
            }
            if (((uint8_t)((uint32_t)v3 >> 24) & 1) == 0) {
                v105 = v4;
                v106 = 0.0f;
                v107 = 0.0f;
            } else {
                v105 = v4 + 8;
                v106 = *(float_u *)(v4 + 4);
                v107 = *(float_u *)v4;
            }
            if (((uint8_t)((uint32_t)v3 >> 24) & 2) == 0) {
                v108 = 0.0f;
                v109 = 0.0f;
            } else {
                v108 = *(float_u *)(v105 + 4);
                v109 = *(float_u *)v105;
                v105 = v105 + 8;
            }
            if (((uint8_t)((uint32_t)v3 >> 24) & 4) == 0) {
                v110 = 0.0f;
                v111 = 0.0f;
            } else {
                v110 = *(float_u *)(v105 + 4);
                v111 = *(float_u *)v105;
            }
            v112 = v95->f0x0_32;
            v113 = (v112 & 0x3ff) - 511;
            v104 = (float)v113 / 511.0f * v110 + v111;
            v100 = (float)(int32_t)((v112 >> 21) - 1023) / 1023.0f * v106 + v107;
            v103 = (float)(int32_t)(((v112 >> 10) & 0x7ff) - 1023) / 1023.0f * v108 + v109;
            *(float_u *)&local_e8[8] = v104;
            *(float_u *)local_e8 = v100;
            *(float_u *)&local_e8[4] = v103;
            v114 = 1.0f - v100 * v100 - v103 * v103 - v104 * v104;
            if (!(v114 > 0.0f)) {
                *(uint32_u *)&local_e8[12] = 0;
                v97 = 0.0f;
                goto L_b102;
            }
            v115 = (double)v114;
            if (!(0.0 > v115)) {
                v116 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v115)));
                v97 = (float)v116;
                *(float_u *)&local_e8[12] = v97;
                goto L_b102;
            }
            v117 = (struct s_1403fade0_32 *)(uint64_t)(uint32_t)v113;
            v118 = sqrt(v117, v105, v13) /* likely */;
        } else {
            v100 = v95->f0x0_f32;
            v103 = v95->f0x4_f32;
            v104 = v95->f0x8_f32;
            *(float_u *)local_e8 = v100;
            *(float_u *)&local_e8[4] = v103;
            *(float_u *)&local_e8[8] = v104;
            v119 = 1.0f - v100 * v100 - v103 * v103 - v104 * v104;
            if (!(v119 > 0.0f)) {
                *(uint32_u *)&local_e8[12] = 0;
                v97 = 0.0f;
                v101 = *(uint32_u *)&g_1422b4bec;
                v102 = *(uint32_u *)&g_1422b4be0;
                v98 = *(float_u *)&g_1422b4be8;
                v99 = *(float_u *)&g_1422b4be4;
                goto L_b106;
            }
            v120 = (double)v119;
            if (0.0 > v120) {
                v121 = sqrt(v95, v12, v13) /* likely */;
                v97 = (float)as_f64((uint64_t)v121);
                *(float_u *)&local_e8[12] = v97;
                goto L_b102;
            }
            v118 = v_fsqrt64x2((uint128_t)as_u64(v120));
        }
        v97 = (float)as_f64((uint64_t)v118);
        *(float_u *)&local_e8[12] = v97;
        v101 = *(uint32_u *)&g_1422b4bec;
        v102 = *(uint32_u *)&g_1422b4be0;
        v98 = *(float_u *)&g_1422b4be8;
        v99 = *(float_u *)&g_1422b4be4;
        goto L_b106;
    }
    if (((uint8_t)((uint32_t)v3 >> 24) & 1) == 0) {
        v122 = 32767.0f;
    } else {
        v122 = as_f32((uint32_t)v_sitof32x4((uint128_t)v95->f0x0_16));
        v95 = (void *)v95 + 2;
    }
    if (((uint8_t)((uint32_t)v3 >> 24) & 2) == 0) {
        v123 = 32767.0f;
    } else {
        v123 = as_f32((uint32_t)v_sitof32x4((uint128_t)v95->f0x0_16));
        v95 = (void *)v95 + 2;
    }
    if (((uint8_t)((uint32_t)v3 >> 24) & 4) == 0) {
        v124 = 32767.0f;
    } else {
        v124 = as_f32((uint32_t)v_sitof32x4((uint128_t)v95->f0x0_16));
    }
    v100 = (v122 - 32767.0f) * 3.051851e-5f;
    v103 = (v123 - 32767.0f) * 3.051851e-5f;
    v104 = (v124 - 32767.0f) * 3.051851e-5f;
    v125 = 1.0f - v100 * v100 - v103 * v103 - v104 * v104;
    if (!(v125 >= 0.0f)) {
        v97 = 0.0f;
    } else {
        v126 = (double)v125;
        if (0.0 > v126) {
            v97 = (float)as_f64((uint64_t)sqrt(v95, v12, v13) /* likely */);
        } else {
            v97 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v126)));
        }
    }
    *(float_u *)local_e8 = v100;
    *(float_u *)&local_e8[4] = v103;
    *(float_u *)&local_e8[8] = v104;
    *(float_u *)&local_e8[12] = v97;
L_b102:
    v101 = *(uint32_u *)&g_1422b4bec;
    v102 = *(uint32_u *)&g_1422b4be0;
    v98 = *(float_u *)&g_1422b4be8;
    v99 = *(float_u *)&g_1422b4be4;
L_b106:
    if ((uint32_t)v10 == v14) {
        v127 = *(uint128_u *)local_e8;
        v128 = (void *)shadow_0;
        v129 = *(uint128_u *)&g_1424f33e0;
        v130 = v_fmul32x4(v127, v127);
        *(uint128_u *)v128 = v127;
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 2, 3, 4, 5), v130);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 1, 2, 7, 4), v131);
        v133 = v_fdiv32x4(*(uint128_u *)&g_1424f33b0, v_fsqrt32x4(v132));
        v134 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v129, v_fmul32x4(v_fmul32x4(v132, v129), v_fmul32x4(v133, v133))), v133), v133), v127);
    } else {
        v135 = v4 + ((int32_t)(v14 * local_f8) + v94);
        if (v96) {
            if (v93 != 0x10000000) {
                if (v93 != 0x30000000) {
                    if (v93 != 0x50000000) {
                        if (v93 != 0x40000000) {
                            if (v93 == 0x60000000) {
                                v136 = as_f32((uint32_t)v101);
                                goto L_b143;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", *(uint32_u *)local_f0, v101) /* likely */;
                            v102 = *(uint32_u *)&g_1422b4be0;
                            v99 = *(float_u *)&g_1422b4be4;
                            v98 = *(float_u *)&g_1422b4be8;
                            v136 = *(float_u *)&g_1422b4bec;
                            goto L_b143;
                        }
                        sub_14040e1e0(v135, local_e8);
                    } else {
                        sub_14040e390(v135, local_e8);
                    }
                    v102 = *(uint32_u *)local_e8;
                    v99 = *(float_u *)&local_e8[4];
                    v98 = *(float_u *)&local_e8[8];
                    v136 = *(float_u *)&local_e8[12];
                L_b143:
                    v137 = 1.0f;
                    goto L_b144;
                }
                if (((uint8_t)((uint32_t)v3 >> 24) & 1) == 0) {
                    v138 = 0.0f;
                    v139 = 0.0f;
                } else {
                    v138 = *(float_u *)(v4 + 4);
                    v139 = *(float_u *)v4;
                    v4 = v4 + 8;
                }
                if (((uint8_t)((uint32_t)v3 >> 24) & 2) == 0) {
                    v140 = 0.0f;
                    v101 = 0;
                } else {
                    v140 = *(float_u *)(v4 + 4);
                    v101 = *(uint32_u *)v4;
                    v4 = v4 + 8;
                }
                if (((uint8_t)((uint32_t)v3 >> 24) & 4) == 0) {
                    v141 = 0.0f;
                    v142 = 0.0f;
                } else {
                    v141 = *(float_u *)(v4 + 4);
                    v142 = *(float_u *)v4;
                }
                v143 = *(uint32_u *)v135;
                v144 = (v143 & 0x3ff) - 511;
                v98 = (float)v144 / 511.0f * v141 + v142;
                v145 = (float)(int32_t)((v143 >> 21) - 1023) / 1023.0f * v138 + v139;
                v99 = (float)(int32_t)(((v143 >> 10) & 0x7ff) - 1023) / 1023.0f * v140 + as_f32((uint32_t)v101);
                v146 = 1.0f - v145 * v145 - v99 * v99 - v98 * v98;
                v147 = insert128(0x3f800000, as_u32(v146), 0, 32);
                if (!(v146 > 0.0f)) {
                    v102 = (uint128_t)as_u32(v145);
                    v137 = 1.0f;
                    v136 = 0.0f;
                    goto L_b144;
                }
                v148 = v_fconvert32to64x2((uint64_t)v147);
                if (!(0.0 > as_f64((uint64_t)v148))) {
                    v102 = (uint128_t)as_u32(v145);
                    v136 = (float)as_f64((uint64_t)v_fsqrt64x2(v148));
                    v137 = 1.0f;
                    goto L_b144;
                }
                v135 = (void *)(uint64_t)(uint32_t)v144;
                v102 = (uint128_t)as_u32(v145);
                v137 = 1.0f;
            } else {
                v149 = *(float_u *)v135;
                v99 = *(float_u *)(v135 + 4);
                v98 = *(float_u *)(v135 + 8);
                v150 = 1.0f - v149 * v149 - v99 * v99 - v98 * v98;
                v147 = insert128(0x3f800000, as_u32(v150), 0, 32);
                if (!(v150 > 0.0f)) {
                    v102 = (uint128_t)as_u32(v149);
                    v137 = 1.0f;
                    v136 = 0.0f;
                    goto L_b144;
                }
                v148 = v_fconvert32to64x2((uint64_t)v147);
                if (!(0.0 > as_f64((uint64_t)v148))) {
                    v102 = (uint128_t)as_u32(v149);
                    v136 = (float)as_f64((uint64_t)v_fsqrt64x2(v148));
                    v137 = 1.0f;
                    goto L_b144;
                }
                v102 = (uint128_t)as_u32(v149);
                v137 = 1.0f;
            }
        } else {
            if (((uint8_t)((uint32_t)v3 >> 24) & 1) == 0) {
                v151 = 0x46fffe00;
            } else {
                v151 = v_sitof32x4((uint128_t)*(uint16_u *)v135);
                v135 = v135 + 2;
            }
            if (((uint8_t)((uint32_t)v3 >> 24) & 2) == 0) {
                v152 = 32767.0f;
            } else {
                v152 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v135));
                v135 = v135 + 2;
            }
            if (((uint8_t)((uint32_t)v3 >> 24) & 4) == 0) {
                v153 = 32767.0f;
            } else {
                v153 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v135));
            }
            v154 = (as_f32((uint32_t)v151) - 32767.0f) * 3.051851e-5f;
            v102 = insert128(v151, as_u32(v154), 0, 32);
            v99 = (v152 - 32767.0f) * 3.051851e-5f;
            v98 = (v153 - 32767.0f) * 3.051851e-5f;
            v155 = 1.0f - v154 * v154 - v99 * v99 - v98 * v98;
            v147 = insert128(0x3f800000, as_u32(v155), 0, 32);
            if (!(v155 >= 0.0f)) {
                v137 = 1.0f;
                v136 = 0.0f;
                goto L_b144;
            }
            v148 = v_fconvert32to64x2((uint64_t)v147);
            if (!(0.0 > as_f64((uint64_t)v148))) {
                v136 = (float)as_f64((uint64_t)v_fsqrt64x2(v148));
                v137 = 1.0f;
                goto L_b144;
            }
            v137 = 1.0f;
        }
        v136 = (float)as_f64((uint64_t)sqrt(v135, v148, v147, v101) /* likely */);
    L_b144:
        if (!(v99 * v103 + as_f32((uint32_t)v102) * v100 + v98 * v104 + v136 * v97 >= 0.0f)) {
            v156 = -1.0f;
        } else {
            v156 = v137;
        }
        v157 = v156 * as_f32(shadow_2);
        v158 = v137 - as_f32(shadow_2);
        v128 = (void *)shadow_0;
        v159 = *(uint128_u *)&g_1424f33e0;
        v160 = insert128(v102, as_u32(as_f32((uint32_t)v102) * v157 + v100 * v158), 0, 32);
        v161 = insert128(v_shuffle32x4(v160, v160, 1, 0, 6, 7), as_u32(v99 * v157 + v103 * v158), 0, 32);
        v162 = insert128(v_shuffle32x4(v161, v161, 2, 1, 4, 7), as_u32(v98 * v157 + v104 * v158), 0, 32);
        v163 = insert128(v_shuffle32x4(v162, v162, 3, 1, 6, 4), as_u32(v136 * v157 + v97 * v158), 0, 32);
        v164 = v_shuffle32x4(v163, v163, 1, 2, 7, 4);
        *(uint128_u *)v128 = v164;
        v165 = v_fmul32x4(v164, v164);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 2, 3, 4, 5), v165);
        v132 = v_fadd32x4(v_shuffle32x4(v166, v166, 1, 2, 7, 4), v166);
        v167 = v_fdiv32x4(*(uint128_u *)&g_1424f33b0, v_fsqrt32x4(v132));
        v134 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v159, v_fmul32x4(v_fmul32x4(v132, v159), v_fmul32x4(v167, v167))), v167), v167), v164);
    }
    *(uint128_u *)v128 = ((v134 ^ *(uint128_u *)&g_1424f33d0) & v_fcmp_ole32x4(*(uint128_u *)&g_1424f33f0, v132)) ^ *(uint128_u *)&g_1424f33d0;
    return;
}
