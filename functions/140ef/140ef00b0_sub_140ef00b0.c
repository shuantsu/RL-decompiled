/* sub_140ef00b0 @ 0x140ef00b0
 * 3401 bytes, 188 blocks, 895 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef01aa sub_14038eaa0
 *   0x140ef01c6 wcslen (import)
 *   0x140ef01ef sub_140324c10
 *   0x140ef020c memcpy (import)
 *   0x140ef0231 sub_14038f780
 *   0x140ef0276 (indirect)
 *   0x140ef0298 sub_140396550
 *   0x140ef045a sub_1402d2e70
 *   0x140ef04a5 sub_140ebc3e0
 *   0x140ef055c sub_1402d2e70
 *   0x140ef06a3 sub_1402d7bd0
 *   0x140ef06be sub_140324c10
 *   0x140ef0760 sub_140f58f10
 *   0x140ef0770 sub_140f32060
 *   0x140ef07b0 sub_140edc470
 *   0x140ef07c0 sub_140f32180
 *   0x140ef07e3 sub_1403974b0
 *   0x140ef081a sub_1402d7cd0
 *   0x140ef086c sub_140324c10
 *   0x140ef0889 memcpy (import)
 *   0x140ef08ea sub_140ebc480
 *   0x140ef0912 sub_140324820
 *   0x140ef0932 sub_140324820
 *   0x140ef0963 sub_140324820
 *   0x140ef0985 sub_140324820
 *   0x140ef09e6 sub_140f58f10
 *   0x140ef09f6 sub_140f32060
 *   0x140ef0a7d sub_140edc470
 *   0x140ef0a8c sub_140f32180
 *   0x140ef0aaf sub_1403974b0
 *   0x140ef0ae5 sub_1402d7cd0
 *   0x140ef0b2d sub_140324c10
 *   0x140ef0b4a memcpy (import)
 *   0x140ef0bae sub_140ebc480
 *   0x140ef0bd2 sub_140324820
 *   0x140ef0bf2 sub_140324820
 *   0x140ef0c23 sub_140324820
 *   0x140ef0c45 sub_140324820
 *   0x140ef0c5e sub_140324820
 *   0x140ef0d25 memmove (import)
 *   0x140ef0d39 sub_1402d7bd0
 *   0x140ef0d59 sub_140324c10
 *   0x140ef0d9a sub_140f35670
 *   0x140ef0dbb __security_check_cookie
 * structure: 98 ifs, 0 switches, 9 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ef05b0 u"Received unknown exec command '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b79468 g_141b79468 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140ef00b0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef00b0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140ef00b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef00b0_0) == 44, "");

struct s_140ef00b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef00b0_32) == 264, "");

struct s_140ef00b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef00b0_33) == 1896, "");

struct s_140ef00b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef00b0_34) == 104, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ef00b0 sub_140ef00b0 (3401 bytes)
// likely: the result (heuristic)
int32_t sub_140ef00b0(struct s_140ef00b0_0 *a1, uint16_t a2, void *a3)
{
    void *v1, *v4, *v8, *v9, *v11, *v13, *v17, *v18, *v23, *v24, *v58, *v59, *v65, *v67, *v71, *v72, *v77,
        *v78, *v91, *v93, *v94, *v108, *v125, *v127, *v128, *v150, *v169, *v170, *v178, *v179;
    uint16_t v2, v5, v7, v10, v20, v22, v25, v26, v38, v50, v55, v57, v60, v66, v90, v92, v97, v124, v126,
        v129, v166, v168, v171, v172;
    bool v3;
    uint64_t v6, v12, v14, v15, v16, v19, v21, v27, v39, v51, v56, v61, v68, v69, v70, v88, v89, v98,
        v103, v105, v106, v109, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v130, v145,
        v147, v148, v151, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v167, v175, v177,
        v182, v185;
    uint128_t v28, v29, v30, v35, v36, v37, v40, v41, v42, v47, v48, v49, v73, v74, v79, v80, v82, v83,
        v131, v132, v133, v138, v139, v140;
    uint32_t v31, v32, v33, v34, v43, v44, v45, v46, v75, v81, v95, v96, v102, v134, v135, v136, v137,
        v144, v186;
    uint8_t v52, v53, v54, v62, v63, v64;
    int32_t v76, v84, v85, v86, v87, v99, v100, v101, v104, v107, v110, v111, v112, v113, v141, v142,
        v143, v146, v149, v152, v153, v154, v155, v173, v174, v176, v180, v181, v183, v184, v187;
    uint8_t local_2f8[8];
    uint8_t local_2f0[16];
    uint8_t local_2d8[4];
    uint8_t local_2d0[16];
    uint8_t local_2c0[16];
    uint8_t local_2b0[16];
    uint64_t local_2a0;
    uint8_t local_298[88];
    uint64_t local_240;
    uint16_t local_238;
    uint32_t local_234;
    uint64_t local_230;
    uint16_t local_228;
    uint64_t local_220;
    uint8_t local_218[8];
    uint128_t local_210;
    uint128_t local_200;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint128_t local_1e0;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1b8[256];
    uint64_t local_b8;

    v1 = a3 - *(int32_u *)a3;
    v2 = *(uint16_u *)v1;
    v3 = v2 < 7;
    if (v3) {
        return 0;
    }
    v4 = v1 + 6;
    v5 = *(uint16_u *)v4;
    if (v5 != 0 && *(uint8_t *)(a3 + v5) == 8) {
        if (v2 < 9) {
            v6 = 0;
        } else {
            v7 = *(uint16_u *)(v1 + 8);
            v8 = a3 + v7;
            if (v7 == 0) {
                v6 = 0;
            } else {
                v6 = *(uint32_u *)v8 + (uint64_t)v8;
            }
        }
        if (v6 != 0) {
            v9 = (void *)(v6 - *(int32_u *)v6);
            if (*(uint16_u *)v9 >= 5) {
                v10 = *(uint16_u *)(v9 + 4);
                v11 = (void *)(v6 + v10);
                if (v10 != 0) {
                    v12 = *(uint32_u *)v11 + (uint64_t)v11;
                    if (v12 != 0) {
                        v13 = *(ptr_u *)(sub_14038eaa0(local_1b8, v12 + 4) + 256);
                        if (v13 == NULL || *(uint16_u *)v13 == 0) {
                            v14 = 0;
                        } else {
                            v14 = (uint32_t)(wcslen(v13) /* likely */ + 1);
                        }
                        *(uint64_u *)local_2f0 = 0;
                        *(uint32_u *)&local_2f0[8] = v14;
                        *(uint32_u *)&local_2f0[12] = v14;
                        if ((int32_t)v14 < 1) {
                            v15 = 0;
                            v16 = 0;
                        } else {
                            v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                            *(uint64_u *)local_2f0 = v15;
                            v16 = v15;
                        }
                        if ((uint32_t)v14 != 0) {
                            memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
                        }
                        v17 = (void *)local_b8;
                        if (v17 == NULL) goto L_b23;
                        *(uint16_u *)v17 = 0;
                        if (local_b8 == (uint64_t)local_1b8) goto L_b23;
                        sub_14038f780();
                        goto L_b23;
                    }
                }
            }
            *(uint64_u *)local_2f0 = 0;
            *(uint64_u *)&local_2f0[8] = 0;
            v14 = 0;
            v16 = 0;
        L_b23:
            v18 = (void *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888) + 96);
            v19 = (uint32_t)v14 != 0 ? v16 : (uint64_t)&g_141a682c0;
            if ((uint32_t)VCALL(v18, 0)(v18, v19, *(uint64_u *)&g_1422b1420) /* likely */ == 0) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received unknown exec command '%s'", v19) /* likely */;
            }
            if (v16 == 0) {
                return 1;
            }
            sub_140324820(v16) /* likely */;
            return 1;
        }
    }
    if (v3) {
        return 0;
    }
    v20 = *(uint16_u *)v4;
    if (v20 != 0 && *(uint8_t *)(a3 + v20) == 4) {
        if (v2 < 9) {
            v21 = 0;
        } else {
            v22 = *(uint16_u *)(v1 + 8);
            v23 = a3 + v22;
            if (v22 == 0) {
                v21 = 0;
            } else {
                v21 = *(uint32_u *)v23 + (uint64_t)v23;
            }
        }
        if (v21 != 0) {
            v24 = (void *)(v21 - *(int32_u *)v21);
            v25 = *(uint16_u *)v24;
            if (v25 < 5) {
                v26 = 0;
            } else {
                v26 = *(uint16_u *)(v24 + 4);
            }
            v27 = v26 != 0 ? v26 + v21 : 0;
            *(uint16_u *)local_2d8 = 0;
            if (v27 == 0) {
                v28 = 0;
                v29 = 0;
                v30 = 0;
            } else {
                v31 = *(uint32_u *)v27;
                v32 = *(uint32_u *)(v27 + 4);
                v33 = *(uint32_u *)(v27 + 8);
                v34 = *(uint32_u *)(v27 + 12);
                v29 = *(uint32_u *)(v27 + 16);
                v30 = *(uint32_u *)(v27 + 20);
                *(uint16_u *)local_2d8 = *(uint16_u *)(v27 + 24);
                v35 = insert128((uint128_t)(((uint64_t)v31 << 32) | 0), v32, 0, 32);
                v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), v33, 0, 32);
                v37 = insert128(v_shuffle32x4(v36, v36, 3, 1, 6, 4), v34, 0, 32);
                v28 = v_shuffle32x4(v37, v37, 1, 2, 7, 4);
            }
            if (v25 < 7) {
                v38 = 0;
            } else {
                v38 = *(uint16_u *)(v24 + 6);
            }
            v39 = v38 != 0 ? v38 + v21 : 0;
            *(uint16_u *)&local_2b0[8] = 0;
            if (v39 == 0) {
                v40 = 0;
                v41 = 0;
                v42 = 0;
            } else {
                v43 = *(uint32_u *)v39;
                v44 = *(uint32_u *)(v39 + 4);
                v45 = *(uint32_u *)(v39 + 8);
                v46 = *(uint32_u *)(v39 + 12);
                v41 = *(uint32_u *)(v39 + 16);
                v42 = *(uint32_u *)(v39 + 20);
                *(uint16_u *)&local_2b0[8] = *(uint16_u *)(v39 + 24);
                v47 = insert128((uint128_t)(((uint64_t)v43 << 32) | 0), v44, 0, 32);
                v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), v45, 0, 32);
                v49 = insert128(v_shuffle32x4(v48, v48, 3, 1, 6, 4), v46, 0, 32);
                v40 = v_shuffle32x4(v49, v49, 1, 2, 7, 4);
            }
            if (v25 >= 9) {
                v50 = *(uint16_u *)(v24 + 8);
                v51 = v50 != 0 ? v21 + v50 : 0;
                if (v51 != 0) {
                    v52 = *(uint8_t *)(v51 + 3);
                    v53 = *(uint8_t *)(v51 + 2);
                    v54 = *(uint8_t *)(v51 + 1);
                    *(uint8_t *)&local_2f8[2] = *(uint8_t *)v51;
                    *(uint8_t *)&local_2f8[1] = v54;
                    *(uint8_t *)local_2f8 = v53;
                    *(uint8_t *)&local_2f8[3] = v52;
                    goto L_140ef0450;
                }
            }
            *(uint16_u *)&local_2f8[1] = 0xffff;
            *(uint8_t *)local_2f8 = 255;
            *(uint8_t *)&local_2f8[3] = 255;
        L_140ef0450:
            sub_1402d2e70(local_2d0, local_2f8);
            *(uint16_u *)local_298 = a2;
            *(uint128_u *)&local_298[4] = v28;
            *(uint64_u *)&local_298[20] = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
            *(uint32_u *)&local_298[28] = *(uint32_u *)local_2d8;
            *(uint128_u *)&local_298[32] = v40;
            *(uint64_u *)&local_298[48] = v_shuffle32x4(v41, v42, 0, 4, 1, 5);
            *(uint32_u *)&local_298[56] = *(uint32_u *)&local_2b0[8];
            *(uint128_u *)&local_298[60] = *(uint128_u *)local_2d0;
            sub_140ebc3e0((void *)a1 + 16, local_298);
            return 1;
        }
    }
    v55 = *(uint16_u *)v4;
    if (v55 != 0 && *(uint8_t *)(a3 + v55) == 11) {
        if (v2 < 9) {
            v56 = 0;
        } else {
            v57 = *(uint16_u *)(v1 + 8);
            v58 = a3 + v57;
            if (v57 == 0) {
                v56 = 0;
            } else {
                v56 = *(uint32_u *)v58 + (uint64_t)v58;
            }
        }
        if (v56 != 0) {
            v59 = (void *)(v56 - *(int32_u *)v56);
            if (*(uint16_u *)v59 >= 7) {
                v60 = *(uint16_u *)(v59 + 6);
                v61 = v60 != 0 ? v56 + v60 : 0;
                if (v61 != 0) {
                    v62 = *(uint8_t *)(v61 + 3);
                    v63 = *(uint8_t *)(v61 + 2);
                    v64 = *(uint8_t *)(v61 + 1);
                    *(uint8_t *)&local_2f8[2] = *(uint8_t *)v61;
                    *(uint8_t *)&local_2f8[1] = v64;
                    *(uint8_t *)local_2f8 = v63;
                    *(uint8_t *)&local_2f8[3] = v62;
                    goto L_140ef0552;
                }
            }
            *(uint16_u *)&local_2f8[1] = 0xffff;
            *(uint8_t *)local_2f8 = 255;
            *(uint8_t *)&local_2f8[3] = 255;
        L_140ef0552:
            sub_1402d2e70(local_2d0, local_2f8);
            v65 = (void *)(v56 - *(int32_u *)v56);
            if (*(uint16_u *)v65 < 5) {
                return 1;
            }
            v66 = *(uint16_u *)(v65 + 4);
            v67 = (void *)(v56 + v66);
            if (v66 == 0) {
                return 1;
            }
            v68 = *(uint32_u *)v67 + (uint64_t)v67;
            if (v68 == 0) {
                return 1;
            }
            if ((int32_t)(*(uint32_u *)v68 - 1) < 1) {
                return 1;
            }
            v69 = 0;
            do {
                *(uint32_u *)&local_2c0[12] = 0;
                *(uint16_u *)&local_2b0[8] = 0;
                v70 = (uint32_t)v69;
                v71 = (void *)(v68 + ((v70 * 3 + 1) << 2));
                if (v71 != NULL) {
                    v72 = (void *)(v68 + v70 * 12);
                    v73 = *(uint32_u *)v71;
                    v74 = *(uint32_u *)(v72 + 8);
                    v75 = *(uint32_u *)(v72 + 12);
                } else {
                    v73 = 0;
                    v74 = 0;
                    v75 = 0;
                }
                *(uint64_u *)local_2c0 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
                *(uint32_u *)&local_2c0[8] = v75;
                *(uint32_u *)&local_2f0[12] = 0;
                *(uint16_u *)local_2d8 = 0;
                v76 = v69 + 1;
                v77 = (void *)(v68 + (((uint64_t)(uint32_t)v76 * 3 + 1) << 2));
                if (v77 != NULL) {
                    v78 = (void *)(v68 + (uint64_t)(uint32_t)v76 * 12);
                    v79 = *(uint32_u *)v77;
                    v80 = *(uint32_u *)(v78 + 8);
                    v81 = *(uint32_u *)(v78 + 12);
                } else {
                    v79 = 0;
                    v80 = 0;
                    v81 = 0;
                }
                *(uint32_u *)&local_2f0[8] = v81;
                *(uint16_u *)local_298 = a2;
                *(uint128_u *)&local_298[4] = *(uint128_u *)local_2c0;
                *(uint64_u *)&local_298[20] = 0;
                *(uint32_u *)&local_298[28] = *(uint32_u *)&local_2b0[8];
                v82 = insert128(*(uint128_u *)local_2f0, (uint64_t)v_shuffle32x4(v79, v80, 0, 4, 1, 5), 0, 64);
                *(uint128_u *)local_2f0 = v82;
                *(uint64_u *)&local_298[48] = 0;
                *(uint32_u *)&local_298[56] = *(uint32_u *)local_2d8;
                v83 = *(uint128_u *)local_2d0;
                *(uint128_u *)&local_298[60] = v83;
                v84 = a1->f0x18_32;
                v85 = v84 + 1;
                a1->f0x18_32 = v85;
                v86 = a1->f0x1c_32;
                if (v85 <= v86) goto continue_140ef06c7;
                v87 = (uint32_t)sub_1402d7bd0((uint32_t)v85, (uint32_t)v86, 76);
                a1->f0x1c_32 = v87;
                v88 = a1->f0x10_64;
                if (v88 != 0 || v87 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v88, (uint32_t)(v87 * 76), 8) /* likely */;
                }
            continue_140ef06c7:
                v89 = (int64_t)v84 * 76 + a1->f0x10_64;
                *(uint128_u *)v89 = *(uint128_u *)local_298;
                *(uint128_u *)(v89 + 16) = *(uint128_u *)&local_298[16];
                *(uint128_u *)(v89 + 32) = v82;
                *(uint128_u *)(v89 + 48) = *(uint128_u *)&local_298[48];
                *(uint64_u *)(v89 + 64) = *(uint64_u *)&local_298[64];
                *(uint32_u *)(v89 + 72) = v_shuffle8x16(v83, v83, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
                v69 = (uint32_t)v76;
            } while (v76 < (int32_t)(*(uint32_u *)v68 - 1));
            return 1;
        }
    }
    v90 = *(uint16_u *)v4;
    if (v90 == 0 || *(uint8_t *)(a3 + v90) != 5) {
        if (v3) {
            return 0;
        }
    } else {
        if (v2 < 9) {
            v91 = NULL;
        } else {
            v92 = *(uint16_u *)(v1 + 8);
            v93 = a3 + v92;
            if (v92 == 0) {
                v91 = NULL;
            } else {
                v91 = v93 + *(uint32_u *)v93;
            }
        }
        if (v91 != NULL) {
            sub_140f32060(__noarg, local_2d0, sub_140f58f10(v91));
            v94 = v91 - *(int32_u *)v91;
            if (*(uint16_u *)v94 < 7) {
                v95 = 0;
                v96 = 0;
            } else {
                v97 = *(uint16_u *)(v94 + 6);
                v98 = v97 != 0 ? (uint64_t)v91 + v97 : 0;
                if (v98 == 0) {
                    v95 = 0;
                    v96 = 0;
                } else {
                    v95 = *(uint32_u *)v98;
                    v96 = *(uint32_u *)(v98 + 4);
                }
            }
            sub_140f32180(a1, local_2c0, sub_140edc470(v91));
            *(uint64_u *)local_2f0 = 0;
            *(uint64_u *)&local_2f0[8] = 0;
            sub_1403974b0(local_2d0, local_2f0, &g_141b79468, 0);
            v99 = *(uint32_u *)&local_2f0[8];
            if (v99 == 0) {
                v100 = v99;
            } else {
                *(uint16_u *)local_298 = a2;
                *(ptr_u *)local_2f8 = &local_298[8];
                *(uint64_u *)&local_298[8] = 0;
                *(uint64_u *)&local_298[16] = 0;
                if (v99 < 1) {
                    *(uint32_u *)&local_298[16] = 0;
                } else {
                    sub_1402d7cd0(&local_298[8], (uint32_t)v99);
                    v101 = *(uint32_u *)&local_2f0[8];
                    if (v101 < 1) {
                        v102 = v101;
                    } else {
                        v103 = 0;
                        v104 = 0;
                        do {
                            v105 = *(uint64_u *)&local_298[8] + v103;
                            local_230 = v105;
                            v106 = *(uint64_u *)local_2f0 + v103;
                            v107 = *(uint32_u *)(v106 + 8);
                            *(uint64_u *)v105 = 0;
                            v108 = (void *)(v105 + 8);
                            *(uint32_u *)v108 = v107;
                            *(uint32_u *)(v105 + 12) = v107;
                            if (v107 < 1) {
                                v109 = 0;
                            } else {
                                v109 = sub_140324c10(0, (uint32_t)(v107 << 1), 8) /* likely */;
                                *(uint64_u *)v105 = v109;
                            }
                            v110 = *(uint32_u *)v108;
                            if (v110 != 0) {
                                memcpy(v109, *(uint64_u *)v106, (int64_t)v110 << 1) /* likely */;
                            }
                            v111 = v104 + 1;
                            v112 = *(uint32_u *)&local_2f0[8];
                            v103 = v103 + 16;
                            v104 = v111;
                        } while (v104 < v112);
                        v102 = v112;
                    }
                    *(uint32_u *)&local_298[16] = v102;
                }
                *(uint128_u *)&local_298[24] = *(uint128_u *)local_2c0;
                *(uint128_u *)&local_298[40] = *(uint128_u *)local_2b0;
                *(uint64_u *)&local_298[56] = local_2a0;
                *(uint32_u *)&local_298[64] = v95;
                *(uint32_u *)&local_298[68] = v96;
                *(uint128_u *)&local_298[72] = 0;
                local_240 = 0;
                local_238 = 0;
                local_234 = 0;
                sub_140ebc480((void *)a1 + 32, local_298);
                v113 = *(uint32_u *)&local_298[16];
                if (v113 >= 1) {
                    v114 = 0;
                    v115 = v113;
                    do {
                        v116 = *(uint64_u *)&local_298[8] + v114;
                        *(uint64_u *)(v116 + 8) = 0;
                        v117 = *(uint64_u *)v116;
                        if (v117 != 0) {
                            sub_140324820(v117) /* likely */;
                            *(uint64_u *)v116 = 0;
                        }
                        v114 = v114 + 16;
                        v115 = v115 - 1;
                    } while (v115 != 0);
                }
                *(uint64_u *)&local_298[16] = 0;
                v118 = *(uint64_u *)&local_298[8];
                if (v118 != 0) {
                    sub_140324820(v118) /* likely */;
                }
                v100 = *(uint32_u *)&local_2f0[8];
            }
            if (v100 >= 1) {
                v119 = 0;
                v120 = v100;
                do {
                    v121 = *(uint64_u *)local_2f0 + v119;
                    *(uint64_u *)(v121 + 8) = 0;
                    v122 = *(uint64_u *)v121;
                    if (v122 != 0) {
                        sub_140324820(v122) /* likely */;
                        *(uint64_u *)v121 = 0;
                    }
                    v119 = v119 + 16;
                    v120 = v120 - 1;
                } while (v120 != 0);
            }
            *(uint64_u *)&local_2f0[8] = 0;
            v123 = *(uint64_u *)local_2f0;
            if (v123 != 0) {
                sub_140324820(v123) /* likely */;
                *(uint64_u *)local_2f0 = 0;
            }
            *(uint64_u *)&local_2d0[8] = 0;
            goto L_b156;
        }
    }
    v124 = *(uint16_u *)v4;
    if (v124 == 0 || *(uint8_t *)(a3 + v124) != 6) {
        if (v3) {
            return 0;
        }
    } else {
        if (v2 < 9) {
            v125 = NULL;
        } else {
            v126 = *(uint16_u *)(v1 + 8);
            v127 = a3 + v126;
            if (v126 == 0) {
                v125 = NULL;
            } else {
                v125 = v127 + *(uint32_u *)v127;
            }
        }
        if (v125 != NULL) {
            sub_140f32060(__noarg, local_2d0, sub_140f58f10(v125));
            v128 = v125 - *(int32_u *)v125;
            if (*(uint16_u *)v128 < 7) {
                v129 = 0;
            } else {
                v129 = *(uint16_u *)(v128 + 6);
            }
            v130 = v129 != 0 ? v129 + (uint64_t)v125 : 0;
            *(uint16_u *)&local_2b0[8] = 0;
            if (v130 == 0) {
                v131 = 0;
                v132 = 0;
                v133 = 0;
            } else {
                v134 = *(uint32_u *)v130;
                v135 = *(uint32_u *)(v130 + 4);
                v136 = *(uint32_u *)(v130 + 8);
                v137 = *(uint32_u *)(v130 + 12);
                v132 = *(uint32_u *)(v130 + 16);
                v133 = *(uint32_u *)(v130 + 20);
                *(uint16_u *)&local_2b0[8] = *(uint16_u *)(v130 + 24);
                v138 = insert128((uint128_t)(((uint64_t)v134 << 32) | 0), v135, 0, 32);
                v139 = insert128(v_shuffle32x4(v138, v138, 2, 1, 4, 7), v136, 0, 32);
                v140 = insert128(v_shuffle32x4(v139, v139, 3, 1, 6, 4), v137, 0, 32);
                v131 = v_shuffle32x4(v140, v140, 1, 2, 7, 4);
            }
            sub_140f32180(a1, local_298, sub_140edc470(v125));
            *(uint64_u *)local_2f0 = 0;
            *(uint64_u *)&local_2f0[8] = 0;
            sub_1403974b0(local_2d0, local_2f0, &g_141b79468, 0);
            v141 = *(uint32_u *)&local_2f0[8];
            if (v141 == 0) {
                v142 = v141;
            } else {
                local_228 = a2;
                local_230 = (uint64_t)&local_220;
                local_220 = 0;
                *(uint64_u *)local_218 = 0;
                if (v141 < 1) {
                    *(uint32_u *)local_218 = 0;
                } else {
                    sub_1402d7cd0(&local_220, (uint32_t)v141);
                    v143 = *(uint32_u *)&local_2f0[8];
                    if (v143 < 1) {
                        v144 = v143;
                    } else {
                        v145 = 0;
                        v146 = 0;
                        do {
                            v147 = local_220 + v145;
                            *(uint64_u *)local_2f8 = v147;
                            v148 = *(uint64_u *)local_2f0 + v145;
                            v149 = *(uint32_u *)(v148 + 8);
                            *(uint64_u *)v147 = 0;
                            v150 = (void *)(v147 + 8);
                            *(uint32_u *)v150 = v149;
                            *(uint32_u *)(v147 + 12) = v149;
                            if (v149 < 1) {
                                v151 = 0;
                            } else {
                                v151 = sub_140324c10(0, (uint32_t)(v149 << 1), 8) /* likely */;
                                *(uint64_u *)v147 = v151;
                            }
                            v152 = *(uint32_u *)v150;
                            if (v152 != 0) {
                                memcpy(v151, *(uint64_u *)v148, (int64_t)v152 << 1) /* likely */;
                            }
                            v153 = v146 + 1;
                            v154 = *(uint32_u *)&local_2f0[8];
                            v145 = v145 + 16;
                            v146 = v153;
                        } while (v146 < v154);
                        v144 = v154;
                    }
                    *(uint32_u *)local_218 = v144;
                }
                local_210 = *(uint128_u *)local_298;
                local_200 = *(uint128_u *)&local_298[16];
                local_1f0 = *(uint64_u *)&local_298[32];
                local_1e8 = 0;
                local_1e0 = v131;
                local_1d0 = v_shuffle32x4(v132, v133, 0, 4, 1, 5);
                local_1c8 = *(uint32_u *)&local_2b0[8];
                local_1c4 = 1;
                sub_140ebc480((void *)a1 + 32, &local_228);
                v155 = *(uint32_u *)local_218;
                if (v155 >= 1) {
                    v156 = 0;
                    v157 = v155;
                    do {
                        v158 = local_220 + v156;
                        *(uint64_u *)(v158 + 8) = 0;
                        v159 = *(uint64_u *)v158;
                        if (v159 != 0) {
                            sub_140324820(v159) /* likely */;
                            *(uint64_u *)v158 = 0;
                        }
                        v156 = v156 + 16;
                        v157 = v157 - 1;
                    } while (v157 != 0);
                }
                *(uint64_u *)local_218 = 0;
                v160 = local_220;
                if (v160 != 0) {
                    sub_140324820(v160) /* likely */;
                }
                v142 = *(uint32_u *)&local_2f0[8];
            }
            if (v142 >= 1) {
                v161 = 0;
                v162 = v142;
                do {
                    v163 = *(uint64_u *)local_2f0 + v161;
                    *(uint64_u *)(v163 + 8) = 0;
                    v164 = *(uint64_u *)v163;
                    if (v164 != 0) {
                        sub_140324820(v164) /* likely */;
                        *(uint64_u *)v163 = 0;
                    }
                    v161 = v161 + 16;
                    v162 = v162 - 1;
                } while (v162 != 0);
            }
            *(uint64_u *)&local_2f0[8] = 0;
            v165 = *(uint64_u *)local_2f0;
            if (v165 != 0) {
                sub_140324820(v165) /* likely */;
                *(uint64_u *)local_2f0 = 0;
            }
            *(uint64_u *)&local_2d0[8] = 0;
            goto L_b156;
        }
    }
    v166 = *(uint16_u *)v4;
    if (v166 == 0 || *(uint8_t *)(a3 + v166) != 7) {
        return 0;
    }
    if (v2 < 9) {
        v167 = 0;
    } else {
        v168 = *(uint16_u *)(v1 + 8);
        v169 = a3 + v168;
        if (v168 == 0) {
            v167 = 0;
        } else {
            v167 = *(uint32_u *)v169 + (uint64_t)v169;
        }
    }
    if (v167 == 0) {
        return 0;
    }
    v170 = (void *)(v167 - *(int32_u *)v167);
    if (*(uint16_u *)v170 < 5) {
        v171 = 0;
    } else {
        v171 = *(uint16_u *)(v170 + 4);
    }
    v172 = *(uint16_u *)(v171 != 0 ? v171 + v167 : 0);
    v173 = a1->f0x18_32;
    v174 = v173 - 1;
    if (v174 >= 0) {
        v175 = (int64_t)v174 * 76;
        v176 = v174;
        v177 = (int64_t)v173 * 76;
        do {
            v178 = (void *)a1->f0x10_64;
            v179 = v178 + v175;
            if (*(uint16_u *)v179 != v172) goto continue_b179;
            v180 = ~v176 + a1->f0x18_32;
            if (v180 != 0) {
                memmove(v179, v178 + v177, (int64_t)v180 * 76, v178) /* likely */;
            }
            a1->f0x18_32 = a1->f0x18_32 - 1;
            v181 = (uint32_t)sub_1402d7bd0(a1->f0x18_32, a1->f0x1c_32, 76);
            if ((uint32_t)v181 == a1->f0x1c_32) goto continue_b179;
            a1->f0x1c_32 = v181;
            v182 = a1->f0x10_64;
            if (v182 != 0 || v181 >= 1) {
                a1->f0x10_64 = sub_140324c10(v182, (uint32_t)(v181 * 76), 8) /* likely */;
            }
        continue_b179:
            v183 = v176 - 1;
            v175 = v175 - 76;
            v176 = v183;
            v177 = v177 - 76;
        } while (v176 > -1);
    }
    v184 = a1->f0x28_32 - 1;
    if (v184 < 0) {
        return 1;
    }
    v185 = (int64_t)v184 * 104;
    v186 = v184;
    for (;;) {
        if (*(uint16_u *)(v185 + a1->f0x20_64) == v172) {
            sub_140f35670((void *)a1 + 32, v186, 1, 1);
        }
        v187 = v186 - 1;
        if (v187 <= -1) {
            return 1;
        }
        v185 = v185 - 104;
        v186 = v187;
    }
L_b156:
    v16 = *(uint64_u *)local_2d0;
    if (v16 == 0) {
        return 1;
    }
    sub_140324820(v16) /* likely */;
    return 1;
}
