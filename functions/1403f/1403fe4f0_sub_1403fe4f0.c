/* sub_1403fe4f0 @ 0x1403fe4f0
 * 2545 bytes, 138 blocks, 630 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fe6ae floorf (import)
 *   0x1403fe6fc floorf (import)
 *   0x1403fe773 floorf (import)
 *   0x1403feba7 sub_1403963c0
 *   0x1403fed97 sub_1403963c0
 * structure: 60 ifs, 0 switches, 4 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b82410 u"%i: unknown or unsupported animation compression format"
 * globals:
 *   0x141b7e680 g_141b7e680 read|addr|indexed 4
 *   0x141b7e6c0 g_141b7e6c0 read|addr|indexed 1
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f33c0 g_1424f33c0 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: i64@rax sub_1403fe4f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fe4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[120];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fe4f0_1) == 288, "");

struct s_1403fe4f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fe4f0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403fe4f0 sub_1403fe4f0 (2545 bytes)
// likely: the result (heuristic)
void *sub_1403fe4f0(void *a1, struct s_1403fe4f0_1 *a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v23, v30, v34, v71, v72, v73, v76, v86, v92, v100, v101, v102, v104, v105, v106, v107, v108,
        v109, v116, v117, v118, v119, v120, v121, v122, v123, v124;
    uint32_t v2, v3, v4, v5, v15, v16, v18, v19, v20, v22, v31, v43, v44, v46, v63, v74, v75, v81, v82,
        v83, v97, v110, v125;
    uint128_t v6, v7, v8, v9, v10, v33, v77, v85, v112, v113, v114, v127, v128;
    void *v11, *v14, *v17, *v103, *v115;
    uint64_t v12, v21, v26, v39, v56, v67, v111, v126;
    int32_t v13, v24, v25, v28, v29, v32, v35, v36, v37, v38, v40, v41, v42, v47, v48, v49, v50, v51,
        v53, v54, v57, v58, v59, v60, v61, v64, v68, v69, v70, v78, v79, v80, v84, v87, v88, v89, v90,
        v91, v93, v94, v95, v96;
    bool v27, v99;
    int64_t v45, v52, v55, v62, v65, v66;
    struct s_1403fe4f0_32 *v98;
    uint32_t local_a8;
    uint8_t local_98[16];

    v1 = as_f32(a5);
    v2 = a6;
    if (a3 == -1) {
        v3 = *(uint32_u *)&g_1423e7980;
        v4 = *(uint32_u *)&g_1423e7984;
        v5 = *(uint32_u *)&g_1423e7988;
        v6 = *(uint128_u *)(a1 + 16);
        *(uint32_u *)&local_98[12] = 0x3f800000;
        v7 = insert128(*(uint128_u *)local_98, v3, 0, 32);
        v8 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), v4, 0, 32);
        v9 = insert128(v_shuffle32x4(v8, v8, 2, 1, 4, 7), v5, 0, 32);
        v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7) ^ v6;
    } else {
        v11 = (void *)a2->f0x118_64;
        v12 = a3;
        v13 = *(uint32_u *)(v11 + v12);
        v14 = v11 + (v12 + 4);
        v15 = (uint32_t)(v13 >> 28) & 0xf;
        v16 = (uint32_t)v13 & 0xffffff;
        v17 = (void *)((v15 << 3) | (uint64_t)((uint32_t)(v13 >> 24) & 7));
        v18 = *(uint8_t *)(g_141b7e6c0 + (uint64_t)v17);
        v19 = (v15 != 3 ? v18 : 1) * *(uint32_u *)(g_141b7e680 + ((uint64_t)v15 << 2));
        local_a8 = 0;
        v20 = (v15 == 3 ? v18 : 0) << 2;
        if (v16 < 2) {
            v21 = 0;
            v22 = 0;
            v23 = 0.0f;
        } else if (((uint8_t)((uint32_t)v13 >> 24) & 8) != 0) {
            v24 = a2->f0x9c_32;
            v25 = v16 - 1;
            v26 = ((int64_t)(int32_t)(v16 * v19) + 3 + (uint64_t)v14 + v20) & 0xfffffffffffffffc;
            v27 = v2 == 0;
            v28 = v27 ? v25 : 0;
            v29 = v27 ? v24 - 1 : v24;
            if (0.0f >= v1) {
                v21 = 0;
                v22 = 0;
                v30 = 0.0f;
            } else {
                if (v1 >= 1.0f) {
                    v21 = (uint32_t)v28;
                    v22 = v28;
                    v31 = 0;
                    v23 = as_f32(v31);
                    goto L_b66;
                }
                v32 = v29 - 1;
                v33 = v_sitof32x4((uint128_t)(uint32_t)v29);
                v34 = as_f32((uint32_t)v33) * v1;
                v35 = f32_to_i32_trunc(v34);
                if (v35 > -1) {
                    v36 = v35 < v32 ? v35 : v32;
                } else {
                    v36 = 0;
                }
                v37 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25)) * v1);
                if (v37 > -1) {
                    v38 = v37 < v25 ? v37 : v25;
                } else {
                    v38 = 0;
                }
                v39 = v38;
                if (v24 < 256) {
                    if (*(uint8_t *)(v39 + v26) > v36) {
                        v40 = v38 - 1;
                        if (v40 < 1) {
                            v21 = 0;
                            v41 = v21 + 1;
                            v42 = v41 > v25 ? v28 : v41;
                            v43 = *(uint8_t *)(v42 + v26);
                            v44 = *(uint8_t *)((int32_t)v21 + v26);
                            v22 = v42;
                        } else {
                            v45 = v40;
                            v46 = v40;
                            while (*(uint8_t *)(v45 + v26) > v36) {
                                v45 = v45 - 1;
                                if (v45 <= 0) {
                                    v21 = 0;
                                    v47 = v21 + 1;
                                    v48 = v47 > v25 ? v28 : v47;
                                    v43 = *(uint8_t *)(v48 + v26);
                                    v44 = *(uint8_t *)((int32_t)v21 + v26);
                                    v22 = v48;
                                    goto L_b61;
                                }
                                v46 = v46 - 1;
                            }
                            v21 = v46;
                            v49 = v21 + 1;
                            v50 = v49 > v25 ? v28 : v49;
                            v43 = *(uint8_t *)(v50 + v26);
                            v44 = *(uint8_t *)((int32_t)v21 + v26);
                            v22 = v50;
                        }
                    } else {
                        v51 = v38 + 1;
                        v52 = (uint64_t)v16 - 1;
                        if (v51 > v52) {
                            v21 = (uint32_t)v25;
                            v53 = v21 + 1;
                            v54 = v53 > v25 ? v28 : v53;
                            v43 = *(uint8_t *)(v54 + v26);
                            v44 = *(uint8_t *)((int32_t)v21 + v26);
                            v22 = v54;
                        } else {
                            v55 = v51;
                            v56 = (uint32_t)v51;
                            while (*(uint8_t *)(v55 + v26) <= v36) {
                                v55 = v55 + 1;
                                if (v55 > v52) {
                                    v21 = (uint32_t)v25;
                                    v57 = v21 + 1;
                                    v58 = v57 > v25 ? v28 : v57;
                                    v43 = *(uint8_t *)(v58 + v26);
                                    v44 = *(uint8_t *)((int32_t)v21 + v26);
                                    v22 = v58;
                                    goto L_b61;
                                }
                                v56 = (uint32_t)v56 + 1;
                            }
                            v21 = (uint32_t)(v56 - 1);
                            v59 = v21 + 1;
                            v60 = v59 > v25 ? v28 : v59;
                            v43 = *(uint8_t *)(v60 + v26);
                            v44 = *(uint8_t *)((int32_t)v21 + v26);
                            v22 = v60;
                        }
                    }
                } else {
                    if (*(uint16_u *)(v26 + (v39 << 1)) > v36) {
                        v61 = v38 - 1;
                        if (v61 < 1) {
                            v21 = 0;
                        } else {
                            v62 = v61;
                            v63 = v61;
                            while (*(uint16_u *)(v26 + (v62 << 1)) > v36) {
                                v62 = v62 - 1;
                                if (v62 <= 0) {
                                    v21 = 0;
                                    goto L_b46;
                                }
                                v63 = v63 - 1;
                            }
                            v21 = v63;
                        }
                    } else {
                        v64 = v38 + 1;
                        v65 = (uint64_t)v16 - 1;
                        if (v64 > v65) {
                            v21 = (uint32_t)v25;
                        } else {
                            v66 = v64;
                            v67 = (uint32_t)v64;
                            while (*(uint16_u *)(v26 + (v66 << 1)) <= v36) {
                                v66 = v66 + 1;
                                if (v66 > v65) {
                                    v21 = (uint32_t)v25;
                                    goto L_b46;
                                }
                                v67 = (uint32_t)v67 + 1;
                            }
                            v21 = (uint32_t)(v67 - 1);
                        }
                    }
                L_b46:
                    v68 = v21 + 1;
                    v69 = v68 > v25 ? v28 : v68;
                    v43 = *(uint16_u *)(v26 + ((int64_t)v69 << 1));
                    v44 = *(uint16_u *)(v26 + ((int64_t)(int32_t)v21 << 1));
                    v22 = v69;
                }
            L_b61:
                v70 = v43 - v44;
                v30 = (v34 - as_f32((uint32_t)v_sitof32x4((uint128_t)v44))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v70 > 0 ? v70 : 1)));
            }
            v23 = v30;
        } else {
            v71 = a2->f0x98_f32;
            if (*(uint32_u *)&g_1424f3460 == v16 && *(uint32_u *)&g_1424f346c == v2) {
                v72 = *(float_u *)&g_1424f3468;
                if (!f32_unordered(v72, v71) && !f32_lessgreater(v72, v71)) {
                    v73 = *(float_u *)&g_1424f3464;
                    if (!f32_unordered(v73, v1) && !f32_lessgreater(v73, v1)) {
                        v21 = *(uint32_u *)&g_1424f3470;
                        v22 = *(uint32_u *)&g_1424f3474;
                        v23 = *(float_u *)&g_1424f3478;
                        goto L_b66;
                    }
                }
            }
            *(uint32_u *)&g_1424f3460 = v16;
            *(uint32_u *)&g_1424f346c = v2;
            *(float_u *)&g_1424f3468 = v71;
            *(float_u *)&g_1424f3464 = v1;
            if (0.0f >= v1) {
                *(uint32_u *)&g_1424f3474 = 0;
                v23 = 0.0f;
                v21 = 0;
                v74 = 0;
            } else if (v2 != 0) {
                if (v1 >= 1.0f) {
                    *(uint32_u *)&g_1424f3474 = 0;
                    v23 = 0.0f;
                    v21 = 0;
                    v74 = 0;
                } else {
                    v75 = a2->f0x9c_32;
                    v76 = as_f32((uint32_t)v_sitof32x4((uint128_t)v75)) * v1;
                    v77 = floorf(v17, 0x140000000, v19, a2, 0) /* likely */;
                    v78 = v75 - 1;
                    v79 = f32_to_i32_trunc(as_f32((uint32_t)v77));
                    v23 = v76 - as_f32((uint32_t)v77);
                    v80 = v79 <= v78 ? v79 : v78;
                    *(uint32_u *)&g_1424f3470 = v80;
                    *(float_u *)&g_1424f3478 = v23;
                    v81 = v80 + 1;
                    *(uint32_u *)&g_1424f3474 = v81;
                    if (v81 == v75) {
                        v82 = v16 - 1;
                        *(uint32_u *)&g_1424f3474 = 0;
                        *(uint32_u *)&g_1424f3470 = v82;
                        v21 = v82;
                        v22 = 0;
                        goto L_b66;
                    }
                    if (v75 == v16) {
                        v83 = v81;
                        v21 = (uint32_t)v80;
                        v22 = v83;
                        goto L_b66;
                    }
                    v84 = v16 - 1;
                    v85 = v_sitof32x4((uint128_t)(uint32_t)v84);
                    v86 = as_f32((uint32_t)floorf((uint32_t)v78, v85) /* likely */);
                    v87 = f32_to_i32_trunc(v86);
                    v88 = v87 <= v84 ? v87 : v84;
                    v89 = v88 + 1;
                    v90 = v89 <= v84 ? v89 : v84;
                    *(uint32_u *)&g_1424f3474 = v90;
                    v23 = v76 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v78)) * as_f32((uint32_t)v85) - v86;
                    v21 = (uint32_t)v88;
                    v74 = v90;
                }
            } else {
                v91 = v16 - 1;
                if (!(v1 >= 1.0f)) {
                    v92 = as_f32((uint32_t)floorf(v17, 0x140000000, v19, a2, 0) /* likely */);
                    v93 = f32_to_i32_trunc(v92);
                    v94 = v93 <= v91 ? v93 : v91;
                    v95 = v94 + 1;
                    v96 = v95 <= v91 ? v95 : v91;
                    *(uint32_u *)&g_1424f3474 = v96;
                    v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v91)) * v1 - v92;
                    v21 = (uint32_t)v94;
                    v74 = v96;
                } else {
                    *(uint32_u *)&g_1424f3474 = v91;
                    v23 = 0.0f;
                    v21 = (uint32_t)v91;
                    v74 = v91;
                }
            }
            *(float_u *)&g_1424f3478 = v23;
            *(uint32_u *)&g_1424f3470 = v21;
            v22 = v74;
        }
    L_b66:
        v97 = (uint32_t)v13 & 0xf0000000;
        v98 = v14 + ((int32_t)((uint32_t)v21 * v19) + (uint64_t)v20);
        v99 = v97 != 0x10000000;
        if (v99) {
            if (v97 != 0x30000000) {
                if (v97 != 0x20000000) {
                    if (v97 != 0x60000000) {
                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", v15) /* likely */;
                    }
                    v100 = *(float_u *)&g_1423e7980;
                    v101 = *(float_u *)&g_1423e7984;
                    v102 = *(float_u *)&g_1423e7988;
                } else {
                    if (((uint8_t)((uint32_t)v13 >> 24) & 1) == 0) {
                        v100 = 0.0f;
                    } else {
                        v100 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v98->f0x0_16 - 255)));
                        v98 = (void *)v98 + 2;
                    }
                    if (((uint8_t)((uint32_t)v13 >> 24) & 2) == 0) {
                        v101 = 0.0f;
                    } else {
                        v101 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v98->f0x0_16 - 255)));
                        v98 = (void *)v98 + 2;
                    }
                    if (((uint8_t)((uint32_t)v13 >> 24) & 4) == 0) {
                        v102 = 0.0f;
                    } else {
                        v102 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)v98->f0x0_16 - 255)));
                    }
                }
            } else {
                if (((uint8_t)((uint32_t)v13 >> 24) & 1) == 0) {
                    v103 = v14;
                    v104 = 0.0f;
                    v105 = 0.0f;
                } else {
                    v103 = v14 + 8;
                    v104 = *(float_u *)(v14 + 4);
                    v105 = *(float_u *)v14;
                }
                if (((uint8_t)((uint32_t)v13 >> 24) & 2) == 0) {
                    v106 = 0.0f;
                    v107 = 0.0f;
                } else {
                    v106 = *(float_u *)(v103 + 4);
                    v107 = *(float_u *)v103;
                    v103 = v103 + 8;
                }
                if (((uint8_t)((uint32_t)v13 >> 24) & 4) == 0) {
                    v108 = 0.0f;
                    v109 = 0.0f;
                } else {
                    v108 = *(float_u *)(v103 + 4);
                    v109 = *(float_u *)v103;
                }
                v110 = v98->f0x0_32;
                v100 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v110 & 0x3ff) - 511))) / 511.0f * v104 + v105;
                v101 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((v110 >> 10) & 0x7ff) - 1023))) / 1023.0f * v106 + v107;
                v102 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v110 >> 21) - 1023))) / 1023.0f * v108 + v109;
            }
        } else if (((uint8_t)((uint32_t)v13 >> 24) & 7) != 0) {
            if (((uint8_t)((uint32_t)v13 >> 24) & 1) == 0) {
                v100 = 0.0f;
            } else {
                v100 = v98->f0x0_f32;
                v98 = (void *)v98 + 4;
            }
            if (((uint8_t)((uint32_t)v13 >> 24) & 2) == 0) {
                v101 = 0.0f;
            } else {
                v101 = v98->f0x0_f32;
                v98 = (void *)v98 + 4;
            }
            if (((uint8_t)((uint32_t)v13 >> 24) & 4) == 0) {
                v102 = 0.0f;
            } else {
                v102 = v98->f0x0_f32;
            }
        } else {
            v111 = v98->f0x0_64;
            v102 = v98->f0x8_f32;
            *(uint64_u *)local_98 = v111;
            v100 = *(float_u *)local_98;
            v101 = as_f32((uint32_t)(v111 >> 32));
        }
        if ((uint32_t)v21 == v22) {
            *(uint32_u *)&local_98[12] = 0x3f800000;
            v112 = insert128(*(uint128_u *)local_98, as_u32(v100), 0, 32);
            v113 = insert128(v_shuffle32x4(v112, v112, 1, 0, 6, 7), as_u32(v101), 0, 32);
            v114 = insert128(v_shuffle32x4(v113, v113, 2, 1, 4, 7), as_u32(v102), 0, 32);
        } else {
            v115 = v14 + ((int32_t)(v22 * v19) + (uint64_t)v20);
            if (v99) {
                if (v97 != 0x30000000) {
                    if (v97 != 0x20000000) {
                        if (v97 != 0x60000000) {
                            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", v15) /* likely */;
                        }
                        v116 = *(float_u *)&g_1423e7980;
                        v117 = *(float_u *)&g_1423e7984;
                        v118 = *(float_u *)&g_1423e7988;
                    } else {
                        if (((uint8_t)((uint32_t)v13 >> 24) & 1) == 0) {
                            v116 = 0.0f;
                        } else {
                            v116 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)*(uint16_u *)v115 - 255)));
                            v115 = v115 + 2;
                        }
                        if (((uint8_t)((uint32_t)v13 >> 24) & 2) == 0) {
                            v117 = 0.0f;
                        } else {
                            v117 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)*(uint16_u *)v115 - 255)));
                            v115 = v115 + 2;
                        }
                        if (((uint8_t)((uint32_t)v13 >> 24) & 4) == 0) {
                            v118 = 0.0f;
                        } else {
                            v118 = as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)*(uint16_u *)v115 - 255)));
                        }
                    }
                } else {
                    if (((uint8_t)((uint32_t)v13 >> 24) & 1) == 0) {
                        v119 = 0.0f;
                        v120 = 0.0f;
                    } else {
                        v119 = *(float_u *)(v14 + 4);
                        v120 = *(float_u *)v14;
                        v14 = v14 + 8;
                    }
                    if (((uint8_t)((uint32_t)v13 >> 24) & 2) == 0) {
                        v121 = 0.0f;
                        v122 = 0.0f;
                    } else {
                        v121 = *(float_u *)(v14 + 4);
                        v122 = *(float_u *)v14;
                        v14 = v14 + 8;
                    }
                    if (((uint8_t)((uint32_t)v13 >> 24) & 4) == 0) {
                        v123 = 0.0f;
                        v124 = 0.0f;
                    } else {
                        v123 = *(float_u *)(v14 + 4);
                        v124 = *(float_u *)v14;
                    }
                    v125 = *(uint32_u *)v115;
                    v116 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v125 & 0x3ff) - 511))) / 511.0f * v119 + v120;
                    v117 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((v125 >> 10) & 0x7ff) - 1023))) / 1023.0f * v121 + v122;
                    v118 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v125 >> 21) - 1023))) / 1023.0f * v123 + v124;
                }
            } else if (((uint8_t)((uint32_t)v13 >> 24) & 7) != 0) {
                if (((uint8_t)((uint32_t)v13 >> 24) & 1) == 0) {
                    v116 = 0.0f;
                } else {
                    v116 = *(float_u *)v115;
                    v115 = v115 + 4;
                }
                if (((uint8_t)((uint32_t)v13 >> 24) & 2) == 0) {
                    v117 = 0.0f;
                } else {
                    v117 = *(float_u *)v115;
                    v115 = v115 + 4;
                }
                if (((uint8_t)((uint32_t)v13 >> 24) & 4) == 0) {
                    v118 = 0.0f;
                } else {
                    v118 = *(float_u *)v115;
                }
            } else {
                v126 = *(uint64_u *)v115;
                v118 = *(float_u *)(v115 + 8);
                *(uint64_u *)local_98 = v126;
                v116 = *(float_u *)local_98;
                v117 = as_f32((uint32_t)(v126 >> 32));
            }
            *(uint32_u *)&local_98[12] = 0x3f800000;
            v127 = insert128(*(uint128_u *)local_98, as_u32((v116 - v100) * v23 + v100), 0, 32);
            v128 = insert128(v_shuffle32x4(v127, v127, 1, 0, 6, 7), as_u32((v117 - v101) * v23 + v101), 0, 32);
            v114 = insert128(v_shuffle32x4(v128, v128, 2, 1, 4, 7), as_u32((v118 - v102) * v23 + v102), 0, 32);
        }
        v6 = *(uint128_u *)(a1 + 16);
        v10 = v6 ^ v_shuffle32x4(v114, v114, 1, 2, 4, 7);
    }
    *(uint128_u *)(a1 + 16) = v6 ^ (v10 & *(uint128_u *)&g_1424f33c0);
    return a1;
}
