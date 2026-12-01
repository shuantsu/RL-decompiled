/* sub_1400aff30 @ 0x1400aff30
 * 1206 bytes, 56 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b016b memcpy (import)
 *   0x1400b02b0 memcpy (import)
 *   0x1400b02bc memset (import)
 *   0x1400b02c1 _errno (import)
 *   0x1400b02cd _invalid_parameter_noinfo (import)
 *   0x1400b0334 memset (import)
 *   0x1400b0339 _errno (import)
 *   0x1400b0345 _invalid_parameter_noinfo (import)
 * structure: 29 ifs, 0 switches, 9 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400aff30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400aff30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aff30_0) == 44, "");

struct s_1400aff30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aff30_1) == 40, "");

struct s_1400aff30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400aff30_2) == 40, "");

// 0x1400aff30 sub_1400aff30 (1206 bytes)
// likely: that there is no result (heuristic)
void sub_1400aff30(struct s_1400aff30_0 *a1, struct s_1400aff30_1 *a2, struct s_1400aff30_2 *a3)
{
    uint64_t v1, v4, v8, v11, v20, v21, v22, v24, v26, v27, v28, v30, v31, v32, v33, v36, v39, v42, v43,
        v44, v45, v46, v47, v48, v50, v51, v52, v54, v56, v57, v58, v60, v61, v62, v64, v65, v66, v68,
        v70, v71, v72, v74, v75, v76, v78, v79, v80, v82, v84, v85, v86, v88, v89, v90, v93, v96, v99,
        v100, v101, v102;
    void *v2, *v9, *v19, *v23, *v25, *v29, *v34, *v35, *v37, *v38, *v49, *v53, *v55, *v59, *v63, *v67,
        *v69, *v73, *v77, *v81, *v83, *v87, *v94, *v95, *v97, *v98;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v40, v41, v91, v92;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_60 = (uint64_t)a1;
    v1 = a2->f0x18_64;
    v2 = (void *)a2->f0x20_64;
    v3 = v1;
    v4 = 0;
    while (v1 + v4 != 0) {
        if (*(uint64_u *)(v2 + (v1 << 3) - 8 + (v4 << 3)) != 0) break;
        v3 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
        v4 = v4 - 1;
    }
    v5 = (uint32_t)(uint8_t)v3 & 1;
    v6 = v5 + v1;
    local_58 = v6;
    local_48 = v5;
    v7 = -(uint32_t)v1 - v5;
    v8 = a3->f0x18_64;
    v9 = (void *)a3->f0x20_64;
    v10 = v8;
    v11 = 0;
    v12 = v10;
    for (;;) {
        if (v8 + v11 == 0) break;
        if (*(uint64_u *)(v9 + (v8 << 3) - 8 + (v11 << 3)) == 0) {
            v10 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 + 1);
            v11 = v11 - 1;
            v12 = v12 - 1;
        } else {
            break;
        }
    }
    v13 = (uint32_t)(uint8_t)v10 & 1;
    v14 = v13 + v8;
    v15 = -(uint32_t)v8 - v13;
    v16 = v6 + v15;
    v17 = v6 + v4;
    v18 = v14 + v11;
    if (v17 <= v18) {
        if ((uint32_t)(v16 + v4) != (uint32_t)v11) {
            v19 = (void *)a1->f0x20_64;
            if (v7 != (uint32_t)v4) {
                v20 = 0;
                v21 = 0;
                do {
                    v22 = v20 << 3;
                    v23 = v9 + v22;
                    v24 = *(uint64_u *)v23;
                    v25 = v2 + v22;
                    v26 = *(uint64_u *)v25;
                    v27 = v24 - v26;
                    v28 = (v27 < v21) + (uint64_t)(v24 < v26);
                    v29 = v19 + v22;
                    *(uint64_u *)v29 = v27 - v21;
                    v30 = *(uint64_u *)(v23 + 8);
                    v31 = *(uint64_u *)(v25 + 8);
                    v32 = v30 - v31;
                    v21 = (v32 < v28) + (uint64_t)(v30 < v31);
                    *(uint64_u *)(v29 + 8) = v32 - v28;
                    v20 = v20 + 2;
                } while (v20 < v17);
            } else {
                v21 = 0;
            }
            if (v19 != v9 && v16 + (uint32_t)v4 != (uint32_t)v11) {
                v33 = (uint64_t)v17 << 3;
                v34 = v19 + v33;
                if (v34 != NULL) {
                    v35 = v9 + v33;
                    v36 = (uint64_t)(v12 + v13 + v7 - (uint32_t)v4) << 3;
                    if (v35 != NULL) {
                        memcpy(v34, v35, v36, v13) /* likely */;
                        goto L_b48;
                    }
                    memset(v34, 0, v36, v13) /* likely */;
                }
                *(uint32_u *)_errno() /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
            }
        L_b48:
            v37 = (void *)a1->f0x20_64;
            v38 = v37 + ((uint64_t)v17 << 3);
            v39 = *(uint64_u *)v38;
            *(uint64_u *)v38 = v39 - v21;
            v40 = v12 + v13;
            if (v7 + v40 - (uint32_t)v4 < 2 || v39 >= v21) {
                v41 = 1;
            } else {
                v42 = 1;
                do {
                    v43 = (uint64_t)v37 + ((uint64_t)(v6 + (uint32_t)v4) << 3) + (v42 << 3);
                    v44 = *(uint64_u *)v43;
                    *(uint64_u *)v43 = v44 - 1;
                    if (v44 != 0) {
                        v41 = 1;
                        a1->f0x28_32 = v41;
                        return;
                    }
                    v42 = v42 + 1;
                } while ((uint32_t)v42 < (uint32_t)(v40 + (uint64_t)v7 - v4));
                v41 = 1;
            }
        } else {
            v45 = v17;
            while (v45 != 0) {
                v46 = v45 << 3;
                v47 = *(uint64_u *)(v9 + v46 - 8);
                v48 = *(uint64_u *)(v2 + v46 - 8);
                if (v48 > v47) break;
                if (v48 < v47) {
                    if (v7 == (uint32_t)v4) {
                        v41 = 1;
                        a1->f0x28_32 = v41;
                        return;
                    }
                    v49 = (void *)a1->f0x20_64;
                    v50 = 0;
                    v51 = 0;
                    do {
                        v52 = v50 << 3;
                        v53 = v9 + v52;
                        v54 = *(uint64_u *)v53;
                        v55 = v2 + v52;
                        v56 = *(uint64_u *)v55;
                        v57 = v54 - v56;
                        v58 = (v57 < v51) + (uint64_t)(v54 < v56);
                        v59 = v49 + v52;
                        *(uint64_u *)v59 = v57 - v51;
                        v60 = *(uint64_u *)(v53 + 8);
                        v61 = *(uint64_u *)(v55 + 8);
                        v62 = v60 - v61;
                        *(uint64_u *)(v59 + 8) = v62 - v58;
                        v50 = v50 + 2;
                        v51 = (v62 < v58) + (uint64_t)(v60 < v61);
                    } while (v50 < v17);
                    v41 = 1;
                    a1->f0x28_32 = v41;
                    return;
                }
                v45 = v45 - 1;
            }
            if (v7 == (uint32_t)v4) {
                v41 = 0;
            } else {
                v63 = (void *)a1->f0x20_64;
                v64 = 0;
                v65 = 0;
                do {
                    v66 = v64 << 3;
                    v67 = v2 + v66;
                    v68 = *(uint64_u *)v67;
                    v69 = v9 + v66;
                    v70 = *(uint64_u *)v69;
                    v71 = v68 - v70;
                    v72 = (v71 < v65) + (uint64_t)(v68 < v70);
                    v73 = v63 + v66;
                    *(uint64_u *)v73 = v71 - v65;
                    v74 = *(uint64_u *)(v67 + 8);
                    v75 = *(uint64_u *)(v69 + 8);
                    v76 = v74 - v75;
                    *(uint64_u *)(v73 + 8) = v76 - v72;
                    v64 = v64 + 2;
                    v65 = (v76 < v72) + (uint64_t)(v74 < v75);
                } while (v64 < v17);
                v41 = 0;
            }
        }
    } else {
        v77 = (void *)a1->f0x20_64;
        if (v15 != (uint32_t)v11) {
            v78 = 0;
            v79 = 0;
            do {
                v80 = v78 << 3;
                v81 = v2 + v80;
                v82 = *(uint64_u *)v81;
                v83 = v9 + v80;
                v84 = *(uint64_u *)v83;
                v85 = v82 - v84;
                v86 = (v85 < v79) + (uint64_t)(v82 < v84);
                v87 = v77 + v80;
                *(uint64_u *)v87 = v85 - v79;
                v88 = *(uint64_u *)(v81 + 8);
                v89 = *(uint64_u *)(v83 + 8);
                v90 = v88 - v89;
                v79 = (v90 < v86) + (uint64_t)(v88 < v89);
                *(uint64_u *)(v87 + 8) = v90 - v86;
                v78 = v78 + 2;
            } while (v78 < v18);
        } else {
            v79 = 0;
        }
        v91 = v16 + (uint32_t)v4;
        v92 = v91 - v11;
        if (v77 != v2 && v91 != (uint32_t)v11) {
            v93 = (uint64_t)v18 << 3;
            v94 = v77 + v93;
            if (v94 != NULL) {
                v95 = v2 + v93;
                v96 = (uint64_t)v92 << 3;
                if (v95 != NULL) {
                    memcpy(v94, v95, v96, v77) /* likely */;
                    goto L_b40;
                }
                memset(v94, 0, v96, v77) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    L_b40:
        v97 = (void *)a1->f0x20_64;
        v98 = v97 + ((uint64_t)v18 << 3);
        v99 = *(uint64_u *)v98;
        *(uint64_u *)v98 = v99 - v79;
        if (v92 < 2 || v99 >= v79) {
            v41 = 0;
            a1->f0x28_32 = v41;
            return;
        }
        v100 = 1;
        do {
            v101 = (uint64_t)v97 + ((uint64_t)(v14 + (uint32_t)v11) << 3) + (v100 << 3);
            v102 = *(uint64_u *)v101;
            *(uint64_u *)v101 = v102 - 1;
            if (v102 != 0) {
                v41 = 0;
                a1->f0x28_32 = v41;
                return;
            }
            v100 = v100 + 1;
        } while ((uint32_t)v100 < v92);
        v41 = 0;
    }
    a1->f0x28_32 = v41;
    return;
}
