/* sub_1400b16c0 @ 0x1400b16c0
 * 1200 bytes, 65 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b16fa sub_1400c49b0
 *   0x1400b1707 sub_140092130
 *   0x1400b172c memcpy (import)
 *   0x1400b1794 sub_1400a1ae0
 *   0x1400b18b4 free (import)
 *   0x1400b1b11 memcpy (import)
 *   0x1400b1b1d memset (import)
 *   0x1400b1b22 _errno (import)
 *   0x1400b1b2e _invalid_parameter_noinfo (import)
 * structure: 36 ifs, 0 switches, 8 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251de50 g_14251de50 arg
 * interface:
 *   signature: i64@rax sub_1400b16c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b16c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b16c0_0) == 44, "");

struct s_1400b16c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b16c0_1) == 40, "");

// 0x1400b16c0 sub_1400b16c0 (1200 bytes)
// likely: the result (heuristic)
struct s_1400b16c0_0 *sub_1400b16c0(struct s_1400b16c0_0 *a1, struct s_1400b16c0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v21, v26, v27, v28, v29, v31, v39, v42, v43, v44,
        v45, v46, v48, v49, v50, v52, v53, v54, v64, v69, v70, v71, v72, v74, v80;
    uint32_t v8, v51;
    void *v12, *v13, *v14, *v16, *v18, *v22, *v23, *v24, *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v41, *v47, *v55, *v56, *v57, *v59, *v61, *v65, *v66, *v67, *v73, *v75, *v76, *v77, *v78, *v79,
        *v81, *v82;
    uint128_t v15, v17, v19, v20, v25, v58, v60, v62, v63, v68;
    bool v40;

    if ((void *)a1 == a2) {
        sub_1400a1ae0(a1, &g_14251de50);
    } else {
        v1 = a1->f0x18_64;
        v2 = a2->f0x18_64;
        if (v2 <= v1) {
            if (v2 == 0) {
                a1->f0x28_32 = 0;
                return a1;
            }
            v3 = a2->f0x20_64;
            v4 = a1->f0x20_64;
            if (v2 < 4) {
                v5 = 0;
            } else {
                v6 = v2 << 3;
                if (v4 >= v3 + v6 || v3 >= v4 + v6) {
                    v5 = v2 & 0xfffffffffffffffc;
                    v7 = (v5 - 4) >> 2;
                    v8 = (uint32_t)(v7 + 1) & 1;
                    if (v5 == 4) {
                        if (v8 == 0) goto L_b45;
                        v9 = 0;
                    } else {
                        v9 = 0;
                        v10 = (uint64_t)v8 - 1 - v7;
                        do {
                            v11 = v9 << 3;
                            v12 = (void *)(v3 + v11);
                            v13 = (void *)(v4 + v11);
                            v14 = v13 + 16;
                            v15 = *(uint128_u *)v14 ^ *(uint128_u *)(v12 + 16);
                            v16 = v13 + 32;
                            v17 = *(uint128_u *)v16;
                            v18 = v13 + 48;
                            v19 = *(uint128_u *)v18;
                            *(uint128_u *)v13 = *(uint128_u *)v13 ^ *(uint128_u *)v12;
                            *(uint128_u *)v14 = v15;
                            v20 = *(uint128_u *)(v12 + 48) ^ v19;
                            *(uint128_u *)v16 = *(uint128_u *)(v12 + 32) ^ v17;
                            *(uint128_u *)v18 = v20;
                            v9 = v9 + 8;
                            v10 = v10 + 2;
                        } while (v10 != 0);
                        if (v8 == 0) goto L_b45;
                    }
                    v21 = v9 << 3;
                    v22 = (void *)(v3 + v21);
                    v23 = (void *)(v4 + v21);
                    v24 = v23 + 16;
                    v25 = *(uint128_u *)v24 ^ *(uint128_u *)(v22 + 16);
                    *(uint128_u *)v23 = *(uint128_u *)v23 ^ *(uint128_u *)v22;
                    *(uint128_u *)v24 = v25;
                L_b45:
                    if (v2 == v5) {
                        a1->f0x28_32 = 0;
                        return a1;
                    }
                } else {
                    v5 = 0;
                }
            }
            v26 = v2 & 3;
            if (v26 == 0) {
                v27 = v5;
            } else {
                v27 = v5;
                v28 = -v26;
                do {
                    v29 = v27 << 3;
                    v30 = (void *)(v4 + v29);
                    *(uint64_u *)v30 = *(uint64_u *)v30 ^ *(uint64_u *)(v3 + v29);
                    v27 = v27 + 1;
                    v28 = v28 + 1;
                } while (v28 != 0);
            }
            if (v2 - 1 - v5 >= 3) {
                do {
                    v31 = v27 << 3;
                    v32 = (void *)(v3 + v31);
                    v33 = (void *)(v4 + v31);
                    *(uint64_u *)v33 = *(uint64_u *)v33 ^ *(uint64_u *)v32;
                    v34 = v33 + 8;
                    *(uint64_u *)v34 = *(uint64_u *)v34 ^ *(uint64_u *)(v32 + 8);
                    v35 = v33 + 16;
                    *(uint64_u *)v35 = *(uint64_u *)v35 ^ *(uint64_u *)(v32 + 16);
                    v36 = v33 + 24;
                    *(uint64_u *)v36 = *(uint64_u *)v36 ^ *(uint64_u *)(v32 + 24);
                    v27 = v27 + 4;
                } while (v2 != v27);
            }
        } else {
            v37 = (void *)a1->f0x20_64;
            sub_1400c49b0(v2);
            v38 = (void *)sub_140092130(v2 << 3) /* likely */;
            v39 = v1 << 3;
            if (v39 != 0 && v37 != NULL && v38 != NULL) {
                memcpy(v38, v37, v39) /* likely */;
            }
            v40 = v1 == 0;
            if (!v40) {
                v41 = v37 + v39;
                v42 = v1 - 1;
                v43 = v1 & 7;
                if (v43 == 0) {
                    if (v42 < 7) goto L_b28;
                    v44 = v1;
                } else {
                    v45 = 0;
                    do {
                        v41 = v41 - 8;
                        *(uint64_u *)v41 = 0;
                        v45 = v45 + 1;
                    } while (v43 != v45);
                    if (v42 <= 6) goto L_b28;
                    v44 = v1 - v45;
                }
                v46 = 0;
                do {
                    v47 = v41 + (v46 << 3);
                    *(uint64_u *)(v47 - 8) = 0;
                    *(uint64_u *)(v47 - 16) = 0;
                    *(uint64_u *)(v47 - 24) = 0;
                    *(uint64_u *)(v47 - 32) = 0;
                    *(uint64_u *)(v47 - 40) = 0;
                    *(uint64_u *)(v47 - 48) = 0;
                    *(uint64_u *)(v47 - 56) = 0;
                    *(uint64_u *)(v47 - 64) = 0;
                    v46 = v46 - 8;
                } while (-v44 != v46);
            }
        L_b28:
            free(v37) /* likely */;
            a1->f0x20_64 = (uint64_t)v38;
            a1->f0x18_64 = v2;
            a1->f0x10_64 = 0x1fffffffffffffff;
            v48 = a2->f0x20_64;
            if (!v40) {
                if (v1 < 4 || ((uint64_t)v38 < v48 + v39 && (uint64_t)v38 + v39 > v48)) {
                    v49 = 0;
                } else {
                    v49 = v1 & 0xfffffffffffffffc;
                    v50 = (v49 - 4) >> 2;
                    v51 = (uint32_t)(v50 + 1) & 1;
                    if (v49 == 4) {
                        if (v51 == 0) goto L_b52;
                        v52 = 0;
                    } else {
                        v52 = 0;
                        v53 = (uint64_t)v51 - 1 - v50;
                        do {
                            v54 = v52 << 3;
                            v55 = (void *)(v48 + v54);
                            v56 = v38 + v54;
                            v57 = v56 + 16;
                            v58 = *(uint128_u *)v57 ^ *(uint128_u *)(v55 + 16);
                            v59 = v56 + 32;
                            v60 = *(uint128_u *)v59;
                            v61 = v56 + 48;
                            v62 = *(uint128_u *)v61;
                            *(uint128_u *)v56 = *(uint128_u *)v56 ^ *(uint128_u *)v55;
                            *(uint128_u *)v57 = v58;
                            v63 = *(uint128_u *)(v55 + 48) ^ v62;
                            *(uint128_u *)v59 = *(uint128_u *)(v55 + 32) ^ v60;
                            *(uint128_u *)v61 = v63;
                            v52 = v52 + 8;
                            v53 = v53 + 2;
                        } while (v53 != 0);
                        if (v51 == 0) goto L_b52;
                    }
                    v64 = v52 << 3;
                    v65 = (void *)(v48 + v64);
                    v66 = v38 + v64;
                    v67 = v66 + 16;
                    v68 = *(uint128_u *)v67 ^ *(uint128_u *)(v65 + 16);
                    *(uint128_u *)v66 = *(uint128_u *)v66 ^ *(uint128_u *)v65;
                    *(uint128_u *)v67 = v68;
                L_b52:
                    if (v1 == v49) goto L_b53;
                }
                v69 = v1 & 3;
                if (v69 == 0) {
                    v70 = v49;
                } else {
                    v70 = v49;
                    v71 = -v69;
                    do {
                        v72 = v70 << 3;
                        v73 = v38 + v72;
                        *(uint64_u *)v73 = *(uint64_u *)v73 ^ *(uint64_u *)(v48 + v72);
                        v70 = v70 + 1;
                        v71 = v71 + 1;
                    } while (v71 != 0);
                }
                if (v1 - 1 - v49 >= 3) {
                    do {
                        v74 = v70 << 3;
                        v75 = (void *)(v48 + v74);
                        v76 = v38 + v74;
                        *(uint64_u *)v76 = *(uint64_u *)v76 ^ *(uint64_u *)v75;
                        v77 = v76 + 8;
                        *(uint64_u *)v77 = *(uint64_u *)v77 ^ *(uint64_u *)(v75 + 8);
                        v78 = v76 + 16;
                        *(uint64_u *)v78 = *(uint64_u *)v78 ^ *(uint64_u *)(v75 + 16);
                        v79 = v76 + 24;
                        *(uint64_u *)v79 = *(uint64_u *)v79 ^ *(uint64_u *)(v75 + 24);
                        v70 = v70 + 4;
                    } while (v1 != v70);
                }
            }
        L_b53:
            if (v48 == (uint64_t)v38) {
                a1->f0x28_32 = 0;
                return a1;
            }
            v80 = (v2 - v1) << 3;
            if (v80 == 0) {
                a1->f0x28_32 = 0;
                return a1;
            }
            v81 = v38 + v39;
            if (v81 != NULL) {
                v82 = (void *)(v48 + v39);
                if (v82 != NULL) {
                    memcpy(v81, v82, v80) /* likely */;
                    a1->f0x28_32 = 0;
                    return a1;
                }
                memset(v81, 0, v80) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    a1->f0x28_32 = 0;
    return a1;
}
