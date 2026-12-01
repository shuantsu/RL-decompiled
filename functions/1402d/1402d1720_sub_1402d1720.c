/* sub_1402d1720 @ 0x1402d1720
 * 2140 bytes, 79 blocks, 637 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d1a6a memset (import)
 *   0x1402d1e54 sub_1402cf3c0
 *   0x1402d1e5e sub_1402d0f50
 *   0x1402d1eb8 sub_1402cfa60
 *   0x1402d1ec2 sub_1402d03a0
 *   0x1402d1ecc sub_1402d0f50
 *   0x1402d1efb sub_1402cf7a0
 *   0x1402d1f08 sub_1402cfc00
 *   0x1402d1f10 sub_1402d0910
 *   0x1402d1f2e sub_1402cf7a0
 *   0x1402d1f43 sub_1402cf7a0
 *   0x1402d1f51 sub_1402cfc00
 * structure: 43 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62b10 g_141a62b10 read|addr|indexed 1
 *   0x141a62b39 g_141a62b39 read|addr|indexed 1
 *   0x141a62b62 g_141a62b62 read|addr|indexed 1
 *   0x141a62b8b g_141a62b8b read|addr|indexed 1
 *   0x141a62bc0 g_141a62bc0 read|addr|indexed 1
 *   0x141a62be9 g_141a62be9 read|addr|indexed 1
 *   0x141a62c12 g_141a62c12 read|addr|indexed 1
 *   0x141a62c3b g_141a62c3b read|addr|indexed 1
 *   0x141a62c78 g_141a62c78 read|addr|indexed 4
 *   0x141a62c88 g_141a62c88 read|addr|indexed 4
 *   0x141a62c98 g_141a62c98 read|addr|indexed 4
 *   0x141a62ca8 g_141a62ca8 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_1402d1720(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d1720 sub_1402d1720 (2140 bytes)
// likely: the result (heuristic)
int8_t sub_1402d1720(void *a1, uint64_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    int32_t v1, v12, v16, v19, v26, v28, v33, v34, v38, v39, v45, v56, v61, v62, v63, v66, v71, v72, v75,
        v77, v79, v91, v95, v98, v100, v101;
    uint32_t v2, v8, v10, v13, v14, v15, v21, v23, v29, v30, v31, v35, v36, v37, v40, v41, v42, v43, v54,
        v55, v57, v58, v65, v67, v68, v69, v73, v74, v76, v78, v92, v93, v94, v96, v97;
    void *v3, *v4, *v9, *v20, *v46;
    uint8_t v5, v82, v102;
    uint64_t v6, v7, v18, v22, v24, v25, v27, v32, v44, v49, v50, v51, v52, v53, v59, v60, v64, v70, v80,
        v83, v84, v85, v86, v87, v88, v89, v90, v99;
    bool v11, v17;
    uint16_t v47;
    int64_t v48, v81;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = a7;
    v6 = a3;
    v7 = a4;
    v8 = (a4 + 8) << 4;
    v9 = (void *)(v6 * 41 + v7);
    for (;;) {
        v10 = v8 * (uint32_t)v7 + 64;
        v11 = (int32_t)v7 < 2;
        if (v11) {
            v12 = v10;
        } else {
            v13 = (int32_t)(mulhi_s32((uint32_t)v7, 0x92492493) + (uint32_t)v7) >> 2;
            v14 = (v13 >> 31) + (v13 + 2);
            v15 = v10 + (55 - (v14 * 25 - 10) * v14);
            if ((int32_t)v7 < 7) {
                v12 = v15;
            } else {
                v12 = v15 - 36;
            }
        }
        v16 = (v12 / 8 - *(int8_t *)(g_141a62bc0 + (uint64_t)v9) * (int32_t)*(int8_t *)(g_141a62b10 + (uint64_t)v9)) << 3;
        v17 = a2 == 0;
        if (v17) {
            v18 = 0;
        } else {
            v19 = (int32_t)(v7 + 7) / 17;
            v20 = a1 + 16;
            v21 = 0;
            v22 = 0;
            do {
                v23 = *(uint32_u *)(v20 - 16);
                v24 = *(uint32_u *)v20;
                if (v23 == 1) {
                    v25 = *(uint32_u *)(g_141a62c78 + ((int64_t)v19 << 2));
                } else if (v23 == 2) {
                    v25 = *(uint32_u *)(g_141a62c88 + ((int64_t)v19 << 2));
                } else if (v23 == 4) {
                    v25 = *(uint32_u *)(g_141a62c98 + ((int64_t)v19 << 2));
                } else if (v23 == 7) {
                    v25 = 0;
                } else if (v23 == 8) {
                    v25 = *(uint32_u *)(g_141a62ca8 + ((int64_t)v19 << 2));
                } else {
                    v25 = 0xffffffff;
                }
                if (*(int32_u *)(v20 - 12) >= (int32_t)((uint32_t)1 << ((uint8_t)v25 & 0x1f))) goto L_1402d18b8;
                v26 = v21 + 4 + (uint32_t)(v25 + v24);
                if (v26 > 32767) goto L_1402d18b8;
                v22 = v22 + 1;
                v20 = v20 + 24;
                v21 = v26;
            } while (v22 < a2);
            v18 = (uint32_t)v26;
        }
        if ((uint32_t)v18 != -1 && (int32_t)v18 <= v16) {
            if (v5 == 0) {
                v27 = 0x140000000;
            } else {
                if (v11) {
                    v28 = v10;
                } else {
                    v29 = (int32_t)(mulhi_s32((uint32_t)v7, 0x92492493) + (uint32_t)v7) >> 2;
                    v30 = (v29 >> 31) + (v29 + 2);
                    v31 = (((uint32_t)(v7 + 8) * (uint32_t)v7) << 4) - (v30 * 25 - 10) * v30;
                    if ((int32_t)v7 < 7) {
                        v28 = v31 + 119;
                    } else {
                        v28 = v31 + 83;
                    }
                }
                v32 = (int32_t)v7;
                v33 = (int32_t)v18 > (v28 / 8 - *(int8_t *)(g_141a62b39 + v32) * (int32_t)*(int8_t *)(g_141a62be9 + v32)) << 3 ? a3 : 1;
                if (v11) {
                    v34 = v10;
                } else {
                    v35 = (int32_t)(mulhi_s32((uint32_t)v7, 0x92492493) + (uint32_t)v7) >> 2;
                    v36 = (v35 >> 31) + (v35 + 2);
                    v37 = (((uint32_t)(v7 + 8) * (uint32_t)v7) << 4) - (v36 * 25 - 10) * v36;
                    if ((int32_t)v7 < 7) {
                        v34 = v37 + 119;
                    } else {
                        v34 = v37 + 83;
                    }
                }
                v38 = (int32_t)v18 <= (v34 / 8 - *(int8_t *)(g_141a62b62 + v32) * (int32_t)*(int8_t *)(g_141a62c12 + v32)) << 3 ? 2 : v33;
                if (v11) {
                    v39 = v10;
                } else {
                    v40 = (int32_t)(mulhi_s32((uint32_t)v7, 0x92492493) + (uint32_t)v7) >> 2;
                    v41 = (v40 >> 31) + 2 + v40;
                    v42 = (((uint32_t)(v7 + 8) * (uint32_t)v7) << 4) - (v41 * 25 - 10) * v41;
                    if ((int32_t)v7 < 7) {
                        v39 = v42 + 119;
                    } else {
                        v39 = v42 + 83;
                    }
                }
                v6 = (uint32_t)((int32_t)v18 <= (v39 / 8 - *(int8_t *)(g_141a62b8b + v32) * (int32_t)*(int8_t *)(g_141a62c3b + v32)) << 3 ? 3 : v38);
                v27 = 0x140000000;
            }
            v43 = (v7 << 2) + 17;
            memset(v4, 0, (int64_t)((int32_t)(v43 * v43 + 7) / 8 + 1), v18) /* likely */;
            if (v17) {
                v44 = 0;
            } else {
                v45 = (int32_t)(v7 + 7) / 17;
                v9 = a1 + 16;
                v44 = 0;
                do {
                    v46 = v9 - 16;
                    v47 = *(uint32_u *)v46;
                    v48 = (int32_t)v44;
                    v49 = (v48 >> 3) + (uint64_t)v4;
                    *(uint8_t *)v49 = *(uint8_t *)v49 | shl8((uint8_t)(v47 >> 3) & 1, (uint8_t)(7 - ((uint32_t)v44 & 7)));
                    v50 = ((v48 + 1) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v50 = *(uint8_t *)v50 | shl8((uint8_t)(v47 >> 2) & 1, (uint8_t)(7 - ((uint32_t)(v44 + 1) & 7)));
                    v51 = ((v48 + 2) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v51 = *(uint8_t *)v51 | shl8((uint8_t)(v47 >> 1) & 1, (uint8_t)(7 - ((uint32_t)(v44 + 2) & 7)));
                    v52 = (uint32_t)v44 + 4;
                    v53 = ((v48 + 3) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v53 = *(uint8_t *)v53 | shl8((uint8_t)v47 & 1, (uint8_t)(7 - ((uint32_t)(v44 + 3) & 7)));
                    v54 = *(uint32_u *)v46;
                    if (v54 == 1) {
                        v55 = *(uint32_u *)(v27 + ((int64_t)v45 << 2) + 0x1a62c78);
                    } else if (v54 == 2) {
                        v55 = *(uint32_u *)(v27 + ((int64_t)v45 << 2) + 0x1a62c88);
                    } else if (v54 == 4) {
                        v55 = *(uint32_u *)(v27 + ((int64_t)v45 << 2) + 0x1a62c98);
                    } else {
                        if (v54 == 7 || v54 != 8) goto L_b50;
                        v55 = *(uint32_u *)(v27 + ((int64_t)v45 << 2) + 0x1a62ca8);
                    }
                    v56 = v55 - 1;
                    v57 = *(uint32_u *)(v9 - 12);
                    if (v56 >= 0) {
                        v58 = v56;
                        for (;;) {
                            v59 = (uint32_t)v52 + 1;
                            v60 = ((int64_t)(int32_t)v52 >> 3) + (uint64_t)v4;
                            *(uint8_t *)v60 = *(uint8_t *)v60 | shl8((uint8_t)(v57 >> ((uint8_t)v58 & 0x1f)) & 1, (uint8_t)(7 - ((uint32_t)v52 & 7)));
                            v61 = v58 - 1;
                            if (v61 > -1) {
                                v58 = v61;
                                v52 = v59;
                            } else {
                                v52 = v59;
                                break;
                            }
                        }
                    }
                L_b50:
                    if (*(int32_u *)v9 < 1) {
                        v44 = v52;
                        goto continue_b53;
                    }
                    v62 = 0;
                    do {
                        v63 = v62 + 1;
                        v44 = (uint32_t)v52 + 1;
                        v64 = ((int64_t)(int32_t)v52 >> 3) + (uint64_t)v4;
                        *(uint8_t *)v64 = *(uint8_t *)v64 | shl8(lshr8(*(uint8_t *)(((int64_t)v62 >> 3) + *(uint64_u *)(v9 - 8)), (uint8_t)(7 - ((uint8_t)v62 & 7))) & 1, (uint8_t)(7 - ((uint32_t)v52 & 7)));
                        v62 = v63;
                        v52 = v44;
                    } while (v62 < *(int32_u *)v9);
                continue_b53:
                    v9 = v9 + 24;
                    a2 = a2 - 1;
                } while (a2 != 0);
            }
            v65 = ((uint32_t)(v7 + 8) * (uint32_t)v7 + 4) << 4;
            if (v11) {
                v66 = v65;
            } else {
                v67 = (int32_t)(mulhi_s32((uint32_t)v7, 0x92492493) + (uint32_t)v7) >> 2;
                v68 = (v67 >> 31) + (v67 + 2);
                v69 = v65 + (55 - (v68 * 25 - 10) * v68);
                if ((int32_t)v7 < 7) {
                    v66 = v69;
                } else {
                    v66 = v69 - 36;
                }
            }
            v70 = (int64_t)(int32_t)v6 * 41 + (int32_t)v7 + v27;
            v71 = (v66 / 8 - *(int8_t *)(v70 + 0x1a62bc0) * (int32_t)*(int8_t *)(v70 + 0x1a62b10)) << 3;
            v72 = v71 - (uint32_t)v44;
            if (v72 < 5) {
                if (v72 - 1 >= 0) {
                    v73 = v72;
                    v44 = (uint32_t)v44 + v73;
                }
            } else {
                v74 = 4;
                v44 = (uint32_t)v44 + v74;
            }
            v75 = (uint32_t)v44 & 0x80000007;
            if (v75 > -1) {
                v76 = v75;
            } else {
                v76 = ((uint32_t)(v75 - 1) | 0xfffffff8) + 1;
            }
            v77 = (8 - v76) & 0x80000007;
            if (v77 > -1) {
                v78 = v77;
            } else {
                v78 = ((uint32_t)(v77 - 1) | 0xfffffff8) + 1;
            }
            v79 = v78 - 1;
            if (v79 >= 0) {
                v44 = (uint32_t)v44 + 1 + v79;
            }
            if ((int32_t)v44 < v71) {
                v80 = (uint32_t)(v44 + 2);
                v81 = (int64_t)(int32_t)v44 + 2;
                v82 = 236;
                for (;;) {
                    v83 = ((v81 - 2) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v83 = *(uint8_t *)v83 | shl8(v82 >> 7, (uint8_t)(7 - ((uint32_t)(v80 - 2) & 7)));
                    v84 = ((v81 - 1) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v84 = *(uint8_t *)v84 | shl8((v82 >> 6) & 1, (uint8_t)(7 - ((uint32_t)(v80 - 1) & 7)));
                    v85 = (v81 >> 3) + (uint64_t)v4;
                    *(uint8_t *)v85 = *(uint8_t *)v85 | shl8((v82 >> 5) & 1, (uint8_t)(7 - ((uint32_t)v80 & 7)));
                    v86 = ((v81 + 1) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v86 = *(uint8_t *)v86 | shl8((v82 >> 4) & 1, (uint8_t)(7 - ((uint32_t)(v80 + 1) & 7)));
                    v87 = ((v81 + 2) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v87 = *(uint8_t *)v87 | shl8((v82 >> 3) & 1, (uint8_t)(7 - ((uint32_t)(v80 + 2) & 7)));
                    v88 = ((v81 + 3) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v88 = *(uint8_t *)v88 | shl8((v82 >> 2) & 1, (uint8_t)(7 - ((uint32_t)(v80 + 3) & 7)));
                    v89 = ((v81 + 4) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v89 = *(uint8_t *)v89 | shl8((v82 >> 1) & 1, (uint8_t)(7 - ((uint32_t)(v80 - 4) & 7)));
                    v90 = ((v81 + 5) >> 3) + (uint64_t)v4;
                    *(uint8_t *)v90 = *(uint8_t *)v90 | shl8(v82 & 1, (uint8_t)(7 - ((uint32_t)(v80 - 3) & 7)));
                    if ((int32_t)((uint32_t)v80 + 6) < v71) {
                        v80 = (uint32_t)v80 + 8;
                        v81 = v81 + 8;
                        v82 = v82 ^ 0xfd;
                    } else {
                        break;
                    }
                }
            }
            sub_1402cf3c0(v4, (uint32_t)v7, (uint32_t)v6, v3);
            sub_1402d0f50((uint32_t)v7, v4);
            if (v11) {
                v91 = v65;
            } else {
                v92 = (int32_t)(mulhi_s32((uint32_t)v7, 0x92492493) + (uint32_t)v7) >> 2;
                v93 = v92 + ((v92 >> 31) + 2);
                v94 = v65 + (55 - (v93 * 25 - 10) * v93);
                if ((int32_t)v7 < 7) {
                    v91 = v94;
                } else {
                    v91 = v94 - 36;
                }
            }
            v95 = v91 / 8;
            sub_1402cfa60(v3, (uint32_t)v95, v4);
            sub_1402d03a0(v4, (uint32_t)v7);
            sub_1402d0f50((uint32_t)v7, v3);
            if (v2 != -1) {
                v96 = v2;
            } else {
                v97 = 0;
                v98 = 0x7fffffff;
                v96 = v2;
                do {
                    v99 = v97;
                    sub_1402cf7a0(v3, v4, v99);
                    sub_1402cfc00((uint32_t)v6, v97, v4);
                    v100 = (uint32_t)sub_1402d0910(v4);
                    v96 = v100 >= v98 ? v96 : v97;
                    sub_1402cf7a0(v3, v4, v99);
                    v101 = v97 + 1;
                    v97 = v101;
                    v98 = v100 < v98 ? v100 : v98;
                } while ((int32_t)v97 < 8);
            }
            sub_1402cf7a0(v3, v4, v96);
            sub_1402cfc00((uint32_t)v6, v96, v4);
            v102 = 1;
            break;
        }
    L_1402d18b8:
        if ((int32_t)v7 >= v1) {
            *(uint8_t *)v4 = 0;
            v102 = 0;
            break;
        }
        v8 = v8 + 16;
        v7 = (uint32_t)v7 + 1;
        v9 = v9 + 1;
    }
    return v102;
}
