/* sub_14013a9e0 @ 0x14013a9e0
 * 1899 bytes, 94 blocks, 475 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013ab30 sub_1400c49b0
 *   0x14013ab3d sub_140092130
 *   0x14013ab62 memcpy (import)
 *   0x14013ac9f sub_1400c49b0
 *   0x14013acac sub_140092130
 *   0x14013acd1 memcpy (import)
 *   0x14013ad56 sub_1400c49b0
 *   0x14013ad63 sub_140092130
 *   0x14013ad88 memcpy (import)
 *   0x14013ae34 free (import)
 *   0x14013aec4 free (import)
 *   0x14013af54 free (import)
 *   0x14013aff8 memset (import)
 * structure: 51 ifs, 0 switches, 12 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013a9e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14013a9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a9e0_0) == 32, "");

// 0x14013a9e0 sub_14013a9e0 (1899 bytes)
// likely: the result (heuristic)
struct s_14013a9e0_0 *sub_14013a9e0(struct s_14013a9e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v10, v13, v15, v17, v18, v20, v21, v22, v24, v26, v27, v28, v29, v30, v32, v34, v36,
        v37, v38, v39, v41, v43, v45, v46, v47, v48, v50, v51, v52, v54, v56, v57, v58, v59, v63, v67,
        v69, v72, v74, v76, v78, v80, v81, v83, v84, v85, v87, v89, v90, v91, v92, v93;
    void *v2, *v7, *v12, *v14, *v16, *v19, *v23, *v25, *v31, *v33, *v35, *v40, *v55, *v61, *v64, *v66,
        *v71, *v75, *v77, *v79, *v82, *v86, *v88, *v94;
    int32_t v3, v68;
    uint32_t v4, v6, v9, v42, v53, v70, v73;
    uint8_t v5, v11;
    int64_t v44;
    bool v49;
    uint128_t v60, v62, v65;
    uint64_t local_48;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a1->f0x18_64;
    if (a2 != 1) {
        v3 = a2 >> 6;
        v4 = a2 & 0x3f;
        if (v4 != 0) {
            if ((uint32_t)v1 != 0) {
                v5 = 64 - v4;
                v6 = (uint32_t)v1 & 3;
                local_48 = (uint32_t)v3;
                if ((uint32_t)(v1 - 1) > 2) {
                    v7 = v2;
                    v8 = 0;
                    v9 = v6 - (uint32_t)v1;
                    do {
                        v10 = *(uint64_u *)v7;
                        v11 = v5 & 0x3f;
                        v12 = v7 + 8;
                        v13 = *(uint64_u *)v12;
                        *(uint64_u *)v7 = shl64(v10, (uint8_t)v4) | v8;
                        *(uint64_u *)v12 = shl64(v13, (uint8_t)v4) | lshr64(v10, v11);
                        v14 = v7 + 16;
                        v15 = *(uint64_u *)v14;
                        *(uint64_u *)v14 = shl64(v15, (uint8_t)v4) | lshr64(v13, v11);
                        v16 = v7 + 24;
                        v17 = *(uint64_u *)v16;
                        v8 = lshr64(v17, v11);
                        *(uint64_u *)v16 = shl64(v17, (uint8_t)v4) | lshr64(v15, v11);
                        v7 = v7 + 32;
                        v9 = v9 + 4;
                    } while (v9 != 0);
                } else {
                    v8 = 0;
                    v7 = v2;
                }
                if (v6 != 0) {
                    v18 = 0;
                    for (;;) {
                        v19 = v7 + (v18 << 3);
                        v20 = *(uint64_u *)v19;
                        v21 = v20 >> (v5 & 0x3f);
                        *(uint64_u *)v19 = shl64(v20, (uint8_t)v4) | v8;
                        v18 = v18 + 1;
                        if (v6 != (uint32_t)v18) {
                            v8 = v21;
                        } else {
                            v8 = v21;
                            break;
                        }
                    }
                }
                v1 = a1->f0x10_64;
                if (v8 != 0) {
                    v22 = v1 + (uint32_t)v3 + 1;
                    if (v1 < v22) {
                        sub_1400c49b0(v22);
                        v23 = (void *)sub_140092130(v22 << 3) /* likely */;
                        v24 = v1 << 3;
                        if (v24 != 0 && v2 != NULL && v23 != NULL) {
                            memcpy(v23, v2, v24) /* likely */;
                        }
                        if (v1 != 0) {
                            v25 = v2 + v24;
                            v26 = v1 - 1;
                            v27 = v1 & 7;
                            if (v27 == 0) {
                                if (v26 < 7) goto L_b69;
                                v28 = v1;
                            } else {
                                v29 = 0;
                                do {
                                    v25 = v25 - 8;
                                    *(uint64_u *)v25 = 0;
                                    v29 = v29 + 1;
                                } while (v27 != v29);
                                if (v26 <= 6) goto L_b69;
                                v28 = v1 - v29;
                            }
                            v30 = 0;
                            do {
                                v31 = v25 + (v30 << 3);
                                *(uint64_u *)(v31 - 8) = 0;
                                *(uint64_u *)(v31 - 16) = 0;
                                *(uint64_u *)(v31 - 24) = 0;
                                *(uint64_u *)(v31 - 32) = 0;
                                *(uint64_u *)(v31 - 40) = 0;
                                *(uint64_u *)(v31 - 48) = 0;
                                *(uint64_u *)(v31 - 56) = 0;
                                *(uint64_u *)(v31 - 64) = 0;
                                v30 = v30 - 8;
                            } while (-v28 != v30);
                        }
                    L_b69:
                        free(v2) /* likely */;
                        a1->f0x18_64 = (uint64_t)v23;
                        a1->f0x10_64 = v22;
                        v2 = v23;
                    }
                    a1->f0x8_64 = 0x1fffffffffffffff;
                    *(uint64_u *)(v2 + (v1 << 3)) = v8;
                    if (v3 != 0) goto L_b71;
                    return a1;
                }
            }
        }
        v32 = (uint32_t)v3 + v1;
        if (v1 < v32) {
            sub_1400c49b0(v32);
            v33 = (void *)sub_140092130(v32 << 3) /* likely */;
            v34 = v1 << 3;
            if (v34 != 0 && v2 != NULL && v33 != NULL) {
                memcpy(v33, v2, v34) /* likely */;
            }
            if (v1 != 0) {
                v35 = v2 + v34;
                v36 = v1 & 7;
                if (v36 == 0) {
                    v37 = v1;
                } else {
                    v38 = 0;
                    do {
                        v35 = v35 - 8;
                        *(uint64_u *)v35 = 0;
                        v38 = v38 + 1;
                    } while (v36 != v38);
                    v37 = v1 - v38;
                }
                if (v1 - 1 >= 7) {
                    v39 = 0;
                    do {
                        v40 = v35 + (v39 << 3);
                        *(uint64_u *)(v40 - 8) = 0;
                        *(uint64_u *)(v40 - 16) = 0;
                        *(uint64_u *)(v40 - 24) = 0;
                        *(uint64_u *)(v40 - 32) = 0;
                        *(uint64_u *)(v40 - 40) = 0;
                        *(uint64_u *)(v40 - 48) = 0;
                        *(uint64_u *)(v40 - 56) = 0;
                        *(uint64_u *)(v40 - 64) = 0;
                        v39 = v39 - 8;
                    } while (-v37 != v39);
                }
            }
            free(v2) /* likely */;
            a1->f0x18_64 = (uint64_t)v33;
            a1->f0x10_64 = v32;
            v2 = v33;
        }
        a1->f0x8_64 = 0x1fffffffffffffff;
        if (v3 == 0) {
            return a1;
        }
    L_b71:
        v41 = a1->f0x10_64;
        v42 = v41 - 1;
        if (v3 >= (int32_t)v41) {
            v43 = v42;
        } else {
            v44 = (int32_t)v41;
            v45 = v44 - (uint64_t)(uint32_t)v3;
            if (v45 > 3) {
                v46 = v45 - 1;
                v47 = (uint64_t)v2 + (v44 << 3);
                v48 = v46 << 3;
                v49 = mulhi_u64(v46, 8) != 0;
                if (v48 <= v47 - 8 && !v49 && v48 <= (uint64_t)v2 + v48 && !v49) {
                    v50 = (uint64_t)(uint32_t)v3 << 3;
                    if ((uint64_t)v2 + v50 >= (uint64_t)v2 + (v45 << 3) || (uint64_t)v2 >= v47) {
                        v51 = v45 & 0xfffffffffffffffc;
                        v52 = (v51 - 4) >> 2;
                        v53 = (uint32_t)(v52 + 1) & 1;
                        if (v51 == 4) {
                            if (v53 == 0) goto L_b92;
                            v54 = 0;
                        } else {
                            v55 = (void *)(v47 - 16);
                            v56 = 0;
                            v57 = (uint64_t)v53 - 1 - v52;
                            do {
                                v58 = v56 << 3;
                                v59 = (uint64_t)v55 - v50 + v58;
                                v60 = *(uint128_u *)(v59 - 16);
                                v61 = v55 + v58;
                                *(uint128_u *)v61 = *(uint128_u *)v59;
                                *(uint128_u *)(v61 - 16) = v60;
                                v62 = *(uint128_u *)(v59 - 48);
                                *(uint128_u *)(v61 - 32) = *(uint128_u *)(v59 - 32);
                                *(uint128_u *)(v61 - 48) = v62;
                                v56 = v56 - 8;
                                v57 = v57 + 2;
                            } while (v57 != 0);
                            if (v53 == 0) goto L_b92;
                            v54 = -v56;
                        }
                        v63 = v44 - v54;
                        v64 = v2 + ((v63 - (uint32_t)v3 - 1) << 3);
                        v65 = *(uint128_u *)(v64 - 24);
                        v66 = v2 + (v63 << 3);
                        *(uint128_u *)(v66 - 16) = *(uint128_u *)(v64 - 8);
                        *(uint128_u *)(v66 - 32) = v65;
                    L_b92:
                        if (v45 == v51) goto L_b75;
                        v44 = v44 - v51;
                    }
                }
            }
            do {
                v67 = v44 << 3;
                *(uint64_u *)(v2 + v67 - 8) = *(uint64_u *)(v2 + (~(uint64_t)(uint32_t)v3 << 3) + v67);
                v44 = v44 - 1;
            } while (v44 > (int64_t)(uint64_t)(uint32_t)v3);
        L_b75:
            v43 = (uint32_t)(v3 - v42 + v41) - 2;
        }
        if ((int32_t)v43 >= 0) {
            v68 = ~(uint32_t)v43;
            v69 = (uint32_t)(v43 + (uint32_t)(v68 > -2 ? v68 : -1)) + 1;
            memset(v2 + (((int32_t)v43 - v69) << 3), 0, (v69 << 3) + 8, v41) /* likely */;
        }
    } else {
        if ((uint32_t)v1 == 0) {
            return a1;
        }
        v70 = (uint32_t)v1 & 3;
        if ((uint32_t)(v1 - 1) > 2) {
            v71 = v2;
            v72 = 0;
            v73 = v70 - (uint32_t)v1;
            do {
                v74 = *(uint64_u *)v71;
                v75 = v71 + 8;
                v76 = *(uint64_u *)v75;
                *(uint64_u *)v71 = (v74 << 1) | v72;
                *(uint64_u *)v75 = (uint64_t)((((uint128_t)v76 << 64) | v74) >> 63);
                v77 = v71 + 16;
                v78 = *(uint64_u *)v77;
                *(uint64_u *)v77 = (uint64_t)((((uint128_t)v78 << 64) | v76) >> 63);
                v79 = v71 + 24;
                v80 = *(uint64_u *)v79;
                *(uint64_u *)v79 = (uint64_t)((((uint128_t)v80 << 64) | v78) >> 63);
                v72 = v80 >> 63;
                v71 = v71 + 32;
                v73 = v73 + 4;
            } while (v73 != 0);
        } else {
            v72 = 0;
            v71 = v2;
        }
        if (v70 != 0) {
            v81 = 0;
            do {
                v82 = v71 + (v81 << 3);
                v83 = *(uint64_u *)v82;
                *(uint64_u *)v82 = (v83 << 1) | v72;
                v72 = v83 >> 63;
                v81 = v81 + 1;
            } while (v70 != (uint32_t)v81);
        }
        if (v72 == 0) {
            return a1;
        }
        v84 = a1->f0x10_64;
        if (v84 == -1) {
            v84 = 0xfffffffffffffffe;
        } else {
            v85 = v84 + 1;
            sub_1400c49b0(v85);
            v86 = (void *)sub_140092130(v85 << 3) /* likely */;
            v87 = v84 << 3;
            if (v87 != 0 && v2 != NULL && v86 != NULL) {
                memcpy(v86, v2, v87) /* likely */;
            }
            if (v84 != 0) {
                v88 = v2 + v87;
                v89 = v84 - 1;
                v90 = v84 & 7;
                if (v90 == 0) {
                    if (v89 < 7) goto L_b64;
                    v91 = v84;
                } else {
                    v92 = 0;
                    do {
                        v88 = v88 - 8;
                        *(uint64_u *)v88 = 0;
                        v92 = v92 + 1;
                    } while (v90 != v92);
                    if (v89 <= 6) goto L_b64;
                    v91 = v84 - v92;
                }
                v93 = 0;
                do {
                    v94 = v88 + (v93 << 3);
                    *(uint64_u *)(v94 - 8) = 0;
                    *(uint64_u *)(v94 - 16) = 0;
                    *(uint64_u *)(v94 - 24) = 0;
                    *(uint64_u *)(v94 - 32) = 0;
                    *(uint64_u *)(v94 - 40) = 0;
                    *(uint64_u *)(v94 - 48) = 0;
                    *(uint64_u *)(v94 - 56) = 0;
                    *(uint64_u *)(v94 - 64) = 0;
                    v93 = v93 - 8;
                } while (-v91 != v93);
            }
        L_b64:
            free(v2) /* likely */;
            a1->f0x18_64 = (uint64_t)v86;
            a1->f0x10_64 = v85;
            v2 = v86;
        }
        a1->f0x8_64 = 0x1fffffffffffffff;
        *(uint64_u *)(v2 + (v84 << 3)) = v72;
    }
    return a1;
}
