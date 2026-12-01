/* sub_141175260 @ 0x141175260
 * 2253 bytes, 58 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141175ae1 memmove (import)
 *   0x141175b00 memmove (import)
 * structure: 33 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4a4fc g_141f4a4fc addr
 * interface:
 *   signature: i64@rax sub_141175260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141175260 sub_141175260 (2253 bytes)
// likely: the result (heuristic)
uint64_t sub_141175260(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    int64_t v1, v37, v40, v100, v109, v112;
    void *v2, *v8, *v14, *v19, *v24, *v36, *v39, *v53, *v54, *v55, *v56, *v72, *v82, *v90, *v96, *v102,
        *v104, *v110, *v113, *v115;
    int32_t v3, v5, v25, v33, v34, v35, v45, v70, v71, v94;
    uint32_t v4, v11, v13, v26, v38, v41, v42, v44, v46, v48, v58, v59, v60, v73, v74, v75, v76, v77,
        v98, v106;
    uint64_t v6, v9, v10, v12, v15, v16, v17, v18, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v43,
        v47, v49, v50, v51, v52, v61, v62, v63, v64, v65, v66, v67, v68, v69, v78, v79, v80, v81, v83,
        v84, v85, v86, v87, v88, v89, v91, v92, v93, v95, v97, v101, v103, v105, v108, v111, v114;
    bool v7, v99, v107;
    uint8_t v57;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a10;
    v2 = (void *)a7;
    v3 = a5;
    v4 = a6;
    v5 = a8;
    v6 = a9;
    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
        return 0xffffffffffffffff;
    }
    v7 = v6 != 0;
    if (v7) {
        v8 = a2;
        v9 = 0;
        v10 = 63;
    } else {
        v11 = v5 + 1;
        v12 = v5 == -1 ? 63 : (uint64_t)(31 - clz32(v11));
        v13 = v12 + 1;
        v14 = a2 - ((uint64_t)v13 >> 3);
        v15 = 63 - (uint64_t)v13 + ((uint64_t)v13 & 0xfffffffffffffff8);
        *(uint64_u *)(a2 - 8) = (uint64_t)1 << ((uint8_t)(64 - v13) & 0x3f);
        if ((uint32_t)v12 == 0) {
            v9 = 1;
        } else {
            v16 = v15 - v12;
            v9 = (v11 - ((uint32_t)1 << ((uint8_t)v12 & 0x1f))) | ((uint64_t)1 << (v12 & 0x3f));
            v17 = (int64_t)(63 - v16) >> 3;
            *(uint64_u *)(v14 - 8) = v9 << ((uint8_t)(v16 + 1) & 0x3f);
            v15 = v16 + (v17 << 3);
            v14 = v14 - v17;
        }
        v18 = (int64_t)(63 - v15) >> 3;
        *(uint64_u *)(v14 - 8) = v9 << ((uint8_t)(v15 + 1) & 0x3f);
        v19 = v14 - v18;
        v20 = v15 + (v18 << 3);
        v21 = (int64_t)(63 - v20) >> 3;
        *(uint64_u *)(v19 - 8) = v9 << ((uint8_t)(v20 + 1) & 0x3f);
        v8 = v19 - v21;
        v10 = v20 + (v21 << 3);
    }
    if (v4 != 0) {
        if (v3 < 1) {
            v22 = 63;
            v23 = 0;
            v24 = a1;
        } else {
            v24 = a1;
            v25 = 0;
            v22 = 63;
            v23 = 0;
            do {
                if ((int64_t)((uint64_t)v8 - (uint64_t)v24) < 9) {
                    return 0xffffffffffffffff;
                }
                v26 = *(uint8_t *)a3;
                v27 = v26 >> 3;
                v28 = (*(uint32_u *)a4 / v4 + 8) & (uint64_t)(shl32(1, (uint8_t)(v26 >> 3)) - 1);
                if (((uint8_t)v25 & 1) != 0) {
                    v29 = v10 - v27;
                    v9 = shl64(v9, (uint8_t)(v26 >> 3)) | v28;
                    v30 = (int64_t)(63 - v29) >> 3;
                    *(uint64_u *)(v8 - 8) = v9 << ((uint8_t)(v29 + 1) & 0x3f);
                    v8 = v8 - v30;
                    v10 = v29 + (v30 << 3);
                } else {
                    v31 = v22 - v27;
                    v23 = shl64(v23, (uint8_t)(v26 >> 3)) | v28;
                    v32 = (int64_t)(63 - v31) >> 3;
                    *(uint64_u *)v24 = bswap64(v23 << ((uint8_t)(v31 + 1) & 0x3f));
                    v24 = v24 + v32;
                    v22 = v31 + (v32 << 3);
                }
                v33 = v25 + 1;
                a4 = a4 + 4;
                a3 = a3 + 1;
                v25 = v33;
            } while (v25 < v3);
        }
    } else {
        v34 = v3 - 3;
        local_64 = 0;
        local_50 = v34;
        if (v34 < 1) {
            v35 = 0;
            v24 = a1;
            v23 = 0;
            v22 = 63;
        } else {
            v36 = a4 + 8;
            local_58 = 0;
            local_60 = (uint64_t)v36;
            v24 = a1;
            v37 = 0;
            v23 = 0;
            v22 = 63;
            v35 = 0;
            v38 = 0;
            v39 = v36;
            v40 = 0;
            for (;;) {
                if ((int64_t)((uint64_t)v8 - (uint64_t)v24) < 9) {
                    return 0xffffffffffffffff;
                }
                v41 = *(uint32_u *)(a3 + v37);
                if (((~v41 + 0xefefeff0) & v41 & 0x80808080) != 0) break;
                v42 = ((uint32_t)(uint8_t)v41 >> 4) + 4;
                v43 = (int32_t)(((*(uint32_u *)(v36 - 8) + 248) >> 4) - shl32(1, (uint8_t)v42)) | shl64(v23, (uint8_t)v42);
                v44 = ((uint32_t)(uint8_t)(v41 >> 8) >> 4) + 4;
                v45 = ((*(uint32_u *)(v39 - 4) + 248) >> 4) - shl32(1, (uint8_t)v44);
                local_68 = v41 >> 16;
                v46 = ((uint32_t)(uint8_t)(v41 >> 16) >> 4) + 4;
                v23 = (int32_t)(((*(uint32_u *)v39 + 248) >> 4) - shl32(1, (uint8_t)v46)) | shl64(v43, (uint8_t)v46);
                v47 = v22 - (v42 + (uint64_t)v46);
                v48 = (v41 >> 28) + 4;
                v49 = v10 - (v44 + (uint64_t)v48);
                v9 = (int32_t)(((*(uint32_u *)(v39 + 4) + 248) >> 4) - shl32(1, (uint8_t)v48)) | shl64(v45 | shl64(v9, (uint8_t)v44), (uint8_t)v48);
                v50 = (int64_t)(63 - v47) >> 3;
                *(uint64_u *)v24 = bswap64(v23 << ((uint8_t)(v47 + 1) & 0x3f));
                v24 = v24 + v50;
                v22 = v47 + (v50 << 3);
                *(uint64_u *)(v8 - 8) = v9 << ((uint8_t)(v49 + 1) & 0x3f);
                v51 = (int64_t)(63 - v49) >> 3;
                v8 = v8 - v51;
                v10 = v49 + (v51 << 3);
                v38 = v38 + 4;
                v37 = v40 + 4;
                v36 = v39 + 16;
                local_64 = v38;
                local_58 = v37;
                local_60 = (uint64_t)v36;
                if (v37 >= v34) {
                    v35 = v38;
                    break;
                }
                v35 = v38;
                v39 = v36;
                v40 = v37;
            }
        }
        if (v35 < v3) {
            v52 = v35;
            v53 = a3 + v52;
            v54 = a4 + (v52 << 2);
            v55 = v54;
            v56 = v53;
            do {
                if ((int64_t)((uint64_t)v8 - (uint64_t)v24) < 9) {
                    return 0xffffffffffffffff;
                }
                v57 = *(uint8_t *)v53;
                v58 = *(uint32_u *)v54;
                v59 = (uint32_t)v35 & 1;
                if (v57 < 240) {
                    v60 = ((uint32_t)v57 >> 4) + 4;
                    v61 = ((v58 + 248) >> 4) - shl32(1, (uint8_t)v60);
                    if (v59 != 0) {
                        v62 = v10 - v60;
                        v9 = shl64(v9, (uint8_t)v60) | v61;
                        v63 = (int64_t)(63 - v62) >> 3;
                        *(uint64_u *)(v8 - 8) = v9 << ((uint8_t)(v62 + 1) & 0x3f);
                        v8 = v8 - v63;
                        v10 = v62 + (v63 << 3);
                        goto continue_b23;
                    }
                    v64 = v22 - v60;
                    v23 = shl64(v23, (uint8_t)v60) | v61;
                } else {
                    v65 = (uint64_t)v57 - 224;
                    v66 = v58 - ((uint32_t)1 << ((v57 + 32) & 0x1f)) + 0xff810100;
                    if (v59 != 0) {
                        v67 = v10 - v65;
                        v9 = (v9 << ((uint8_t)v65 & 0x3f)) | v66;
                        v68 = (int64_t)(63 - v67) >> 3;
                        *(uint64_u *)(v8 - 8) = v9 << ((uint8_t)(v67 + 1) & 0x3f);
                        v8 = v8 - v68;
                        v10 = v67 + (v68 << 3);
                        goto continue_b23;
                    }
                    v64 = v22 - v65;
                    v23 = (v23 << ((uint8_t)v65 & 0x3f)) | v66;
                }
                v69 = (int64_t)(63 - v64) >> 3;
                *(uint64_u *)v24 = bswap64(v23 << ((uint8_t)(v64 + 1) & 0x3f));
                v24 = v24 + v69;
                v22 = v64 + (v69 << 3);
            continue_b23:
                v70 = v35 + 1;
                v53 = v56 + 1;
                v54 = v55 + 4;
                local_58 = (uint64_t)v53;
                local_60 = (uint64_t)v54;
                v35 = v70;
                v55 = v54;
                v56 = v53;
            } while (v35 < v3);
        }
    }
    if (!v7) {
        if (v5 >= 1) {
            v71 = 0;
            v72 = v2;
            do {
                v73 = *(uint32_u *)v2;
                local_64 = v73;
                v74 = (v73 >> 6) + 1;
                v75 = clz32(v74);
                v76 = 31 - v75;
                v77 = 32 - v75;
                if (((uint8_t)v71 & 1) != 0) {
                    v78 = v10 - v77;
                    v79 = (v9 << ((uint8_t)v77 & 0x3f)) | 1;
                    v80 = (int64_t)(63 - v78) >> 3;
                    *(uint64_u *)(v8 - 8) = v79 << ((uint8_t)(v78 + 1) & 0x3f);
                    v81 = v78 + (v80 << 3);
                    v82 = v8 - v80;
                    if (v75 != 31) {
                        v83 = v81 - v76;
                        v84 = (int64_t)(63 - v83) >> 3;
                        v79 = (v74 - ((uint32_t)1 << ((uint8_t)v76 & 0x1f))) | (v79 << ((uint8_t)v76 & 0x3f));
                        *(uint64_u *)(v82 - 8) = v79 << ((uint8_t)(v83 + 1) & 0x3f);
                        v81 = v83 + (v84 << 3);
                        v82 = v82 - v84;
                    }
                    v9 = (v73 & 0x3f) | (v79 << 6);
                    v85 = (int64_t)(69 - v81) >> 3;
                    *(uint64_u *)(v82 - 8) = v9 << ((uint8_t)(v81 - 5) & 0x3f);
                    v8 = v82 - v85;
                    v10 = (v85 << 3) - 6 + v81;
                } else {
                    v86 = v22 - v77;
                    v87 = (v23 << ((uint8_t)v77 & 0x3f)) | 1;
                    v88 = (int64_t)(63 - v86) >> 3;
                    *(uint64_u *)v24 = bswap64(v87 << ((uint8_t)(v86 + 1) & 0x3f));
                    v89 = v86 + (v88 << 3);
                    v90 = v24 + v88;
                    if (v75 != 31) {
                        v91 = v89 - v76;
                        v92 = (int64_t)(63 - v91) >> 3;
                        v87 = (v74 - ((uint32_t)1 << ((uint8_t)v76 & 0x1f))) | (v87 << ((uint8_t)v76 & 0x3f));
                        *(uint64_u *)v90 = bswap64(v87 << ((uint8_t)(v91 + 1) & 0x3f));
                        v89 = v91 + (v92 << 3);
                        v90 = v90 + v92;
                    }
                    v23 = (v73 & 0x3f) | (v87 << 6);
                    v93 = (int64_t)(69 - v89) >> 3;
                    *(uint64_u *)v90 = bswap64(v23 << ((uint8_t)(v89 - 5) & 0x3f));
                    v24 = v90 + v93;
                    v22 = (v93 << 3) - 6 + v89;
                }
                if ((int64_t)((uint64_t)v8 - (uint64_t)v24) < 9) {
                    return 0xffffffffffffffff;
                }
                v94 = v71 + 1;
                v2 = v72 + 4;
                v71 = v94;
                v72 = v2;
            } while (v71 < v5);
        }
    }
    v95 = (int64_t)(63 - v22) >> 3;
    *(uint64_u *)v24 = bswap64(v23 << ((uint8_t)(v22 + 1) & 0x3f));
    v96 = v24 + v95;
    v97 = v22 + (v95 << 3);
    if ((int64_t)(63 - v97) >= 1) {
        v98 = (uint32_t)(v97 + 1) & 7;
        v99 = v98 == 0;
        v97 = v99 ? v97 : v97 - v98;
        v100 = 63 - v97;
        if (v100 >= 8) {
            v101 = v99 ? v23 : shl64(v23, (uint8_t)v98);
            v102 = (void *)&g_141f4a4fc - (v97 << 2);
            do {
                v100 = v100 - 8;
                v102 = v102 - 32;
                *(uint8_t *)v96 = v101 >> ((uint8_t)v100 & 0x3f);
                v97 = v97 + 8;
                v96 = v96 + 1;
                v101 = v101 & *(uint32_u *)v102;
            } while (v100 > 7);
        }
    }
    v103 = (int64_t)(63 - v10) >> 3;
    *(uint64_u *)(v8 - 8) = v9 << ((uint8_t)(v10 + 1) & 0x3f);
    v104 = v8 - v103;
    v105 = v10 + (v103 << 3);
    if ((int64_t)(63 - v105) >= 1) {
        v106 = (uint32_t)(v105 + 1) & 7;
        v107 = v106 == 0;
        v108 = v107 ? v105 : v105 - v106;
        v109 = 63 - v108;
        if (v109 >= 8) {
            v110 = (void *)&g_141f4a4fc - (v108 << 2);
            v111 = v107 ? v9 : shl64(v9, (uint8_t)v106);
            do {
                v109 = v109 - 8;
                v110 = v110 - 32;
                v104 = v104 - 1;
                *(uint8_t *)v104 = v111 >> ((uint8_t)v109 & 0x3f);
                v111 = v111 & *(uint32_u *)v110;
            } while (v109 > 7);
        }
    }
    v112 = 70 - v97;
    v113 = v96 + ((int64_t)(((uint32_t)(v112 >> 63) & 7) + (uint64_t)v112) >> 3);
    if ((int64_t)((uint64_t)v104 - (uint64_t)v113) >= 9) {
        v114 = (uint64_t)a2 - (uint64_t)v104;
        memmove(v113, v104, v114, v105) /* likely */;
        v115 = v113 + v114;
        if (v1 >= 1) {
            memmove(v115, a2, v1) /* likely */;
            v115 = v115 + v1;
        }
        return (uint64_t)v115 - (uint64_t)a1;
    }
    return 0xffffffffffffffff;
}
