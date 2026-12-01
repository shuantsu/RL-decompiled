/* sub_14147ea50 @ 0x14147ea50
 * 1315 bytes, 46 blocks, 351 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147ef61 __security_check_cookie
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14147ea50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147ea50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147ea50_0) == 40, "");

// 0x14147ea50 sub_14147ea50 (1315 bytes)
// likely: that there is no result (heuristic)
void sub_14147ea50(struct s_14147ea50_0 *a1, uint64_t a2, int64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v14, v15, v16, v25, v26, v27, v29, v30, v31, v32, v33, v41, v43,
        v44, v45, v47, v48, v51, v52, v61, v63, v66, v67, v76, v78, v81, v82, v91, v92, v94, v96, v99,
        v100, v102, v104, v107, v108, v109, v111, v119;
    int64_t v2, v3, v24;
    void *v5, *v9, *v18, *v20, *v22, *v23, *v28, *v35, *v37, *v39, *v40, *v42, *v54, *v56, *v58, *v59,
        *v60, *v69, *v71, *v73, *v74, *v75, *v84, *v86, *v88, *v89, *v90, *v95, *v103, *v113, *v115, *v117,
        *v118, *v121, *v123, *v125, *v126;
    uint16_t v11, v12, v46, v49, v62, v64, v77, v79, v93, v97, v101, v105;
    bool v13, v50, v65, v80, v98, v106;
    uint128_t v17, v19, v21, v34, v36, v38, v53, v55, v57, v68, v70, v72, v83, v85, v87, v110, v112, v114,
        v116, v120, v122, v124;
    uint64_t local_2d8;
    uint8_t local_2c8[640];

    if (a3 - a2 < 2) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    for (;;) {
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            if (v3 < a3) {
                v4 = a2;
                for (;;) {
                    v5 = (void *)a1->f0x20_64;
                    v6 = v4 + 1;
                    v7 = *(uint64_u *)(v5 + (v4 >> 6 << 3)) + (uint64_t)((uint32_t)v4 & 0x3f) * 48;
                    v8 = (uint64_t)((uint32_t)v6 & 0x3f) * 48;
                    v9 = v5 + (v6 >> 6 << 3);
                    v10 = v8 + *(uint64_u *)v9;
                    v11 = *(uint16_u *)v7;
                    v12 = *(uint16_u *)v10;
                    if (v12 != v11) {
                        v13 = v12 < v11;
                    } else {
                        v14 = *(uint64_u *)(v10 + 16);
                        v15 = *(uint64_u *)(v7 + 16);
                        if (v14 != v15) {
                            v13 = v14 < v15;
                        } else {
                            v13 = *(uint32_u *)(v10 + 4) < *(uint32_u *)(v7 + 4);
                        }
                    }
                    if (v13) {
                        v16 = v8 + *(uint64_u *)v9;
                        v17 = *(uint128_u *)v16;
                        v18 = (void *)(v16 + 16);
                        v19 = *(uint128_u *)v18;
                        v20 = (void *)(v16 + 32);
                        v21 = *(uint128_u *)v20;
                        *(uint128_u *)v16 = *(uint128_u *)v7;
                        v22 = (void *)(v7 + 16);
                        *(uint128_u *)v18 = *(uint128_u *)v22;
                        v23 = (void *)(v7 + 32);
                        *(uint128_u *)v20 = *(uint128_u *)v23;
                        *(uint128_u *)v7 = v17;
                        *(uint128_u *)v22 = v19;
                        *(uint128_u *)v23 = v21;
                        if (v4 != a2) {
                            v4 = v4 - 1;
                            continue;
                        }
                    }
                    v24 = v3 + 1;
                    if (v24 >= a3) break;
                    v4 = v3;
                    v3 = v24;
                }
            }
            if (v1 <= (uint64_t)local_2c8) break;
            v25 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            a2 = *(uint64_u *)v25;
            v1 = v25;
        } else {
            v26 = a2 + 1;
            v27 = a3 - 1;
            v28 = (void *)a1->f0x20_64;
            v29 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v30 = (uint64_t)((uint32_t)v29 & 0x3f) * 48 + *(uint64_u *)(v28 + (v29 >> 6 << 3));
            v31 = a2 >> 6 << 3;
            v32 = (uint64_t)((uint32_t)a2 & 0x3f) * 48;
            v33 = v32 + *(uint64_u *)(v28 + v31);
            v34 = *(uint128_u *)v33;
            v35 = (void *)(v33 + 16);
            v36 = *(uint128_u *)v35;
            v37 = (void *)(v33 + 32);
            v38 = *(uint128_u *)v37;
            *(uint128_u *)v33 = *(uint128_u *)v30;
            v39 = (void *)(v30 + 16);
            *(uint128_u *)v35 = *(uint128_u *)v39;
            v40 = (void *)(v30 + 32);
            *(uint128_u *)v37 = *(uint128_u *)v40;
            *(uint128_u *)v30 = v34;
            *(uint128_u *)v39 = v36;
            v41 = v26 >> 6 << 3;
            *(uint128_u *)v40 = v38;
            v42 = (void *)a1->f0x20_64;
            v43 = (uint64_t)((uint32_t)v26 & 0x3f) * 48;
            v44 = *(uint64_u *)(v42 + v41) + v43;
            v45 = v27 >> 6 << 3;
            local_2d8 = v45;
            v46 = *(uint16_u *)v44;
            v47 = (uint64_t)((uint32_t)v27 & 0x3f) * 48;
            v48 = *(uint64_u *)(v42 + v45) + v47;
            v49 = *(uint16_u *)v48;
            if (v49 != v46) {
                v50 = v49 < v46;
            } else {
                v51 = *(uint64_u *)(v48 + 16);
                v52 = *(uint64_u *)(v44 + 16);
                if (v51 != v52) {
                    v50 = v51 < v52;
                } else {
                    v50 = *(uint32_u *)(v48 + 4) < *(uint32_u *)(v44 + 4);
                }
            }
            if (v50) {
                v53 = *(uint128_u *)v48;
                v54 = (void *)(v48 + 16);
                v55 = *(uint128_u *)v54;
                v56 = (void *)(v48 + 32);
                v57 = *(uint128_u *)v56;
                *(uint128_u *)v48 = *(uint128_u *)v44;
                v58 = (void *)(v44 + 16);
                *(uint128_u *)v54 = *(uint128_u *)v58;
                v59 = (void *)(v44 + 32);
                *(uint128_u *)v56 = *(uint128_u *)v59;
                *(uint128_u *)v44 = v53;
                *(uint128_u *)v58 = v55;
                *(uint128_u *)v59 = v57;
            }
            v60 = (void *)a1->f0x20_64;
            v61 = *(uint64_u *)(v60 + v41) + v43;
            v62 = *(uint16_u *)v61;
            v63 = *(uint64_u *)(v60 + v31) + v32;
            v64 = *(uint16_u *)v63;
            if (v64 != v62) {
                v65 = v64 < v62;
            } else {
                v66 = *(uint64_u *)(v63 + 16);
                v67 = *(uint64_u *)(v61 + 16);
                if (v66 != v67) {
                    v65 = v66 < v67;
                } else {
                    v65 = *(uint32_u *)(v63 + 4) < *(uint32_u *)(v61 + 4);
                }
            }
            if (v65) {
                v68 = *(uint128_u *)v63;
                v69 = (void *)(v63 + 16);
                v70 = *(uint128_u *)v69;
                v71 = (void *)(v63 + 32);
                v72 = *(uint128_u *)v71;
                *(uint128_u *)v63 = *(uint128_u *)v61;
                v73 = (void *)(v61 + 16);
                *(uint128_u *)v69 = *(uint128_u *)v73;
                v74 = (void *)(v61 + 32);
                *(uint128_u *)v71 = *(uint128_u *)v74;
                *(uint128_u *)v61 = v68;
                *(uint128_u *)v73 = v70;
                *(uint128_u *)v74 = v72;
            }
            v75 = (void *)a1->f0x20_64;
            v76 = *(uint64_u *)(v75 + v31) + v32;
            v77 = *(uint16_u *)v76;
            v78 = *(uint64_u *)(v75 + local_2d8) + v47;
            v79 = *(uint16_u *)v78;
            if (v79 != v77) {
                v80 = v79 < v77;
            } else {
                v81 = *(uint64_u *)(v78 + 16);
                v82 = *(uint64_u *)(v76 + 16);
                if (v81 != v82) {
                    v80 = v81 < v82;
                } else {
                    v80 = *(uint32_u *)(v78 + 4) < *(uint32_u *)(v76 + 4);
                }
            }
            if (v80) {
                v83 = *(uint128_u *)v78;
                v84 = (void *)(v78 + 16);
                v85 = *(uint128_u *)v84;
                v86 = (void *)(v78 + 32);
                v87 = *(uint128_u *)v86;
                *(uint128_u *)v78 = *(uint128_u *)v76;
                v88 = (void *)(v76 + 16);
                *(uint128_u *)v84 = *(uint128_u *)v88;
                v89 = (void *)(v76 + 32);
                *(uint128_u *)v86 = *(uint128_u *)v89;
                *(uint128_u *)v76 = v83;
                *(uint128_u *)v88 = v85;
                *(uint128_u *)v89 = v87;
            }
            for (;;) {
                v90 = (void *)a1->f0x20_64;
                v91 = v31 + (uint64_t)v90;
                v92 = *(uint64_u *)v91 + v32;
                v93 = *(uint16_u *)v92;
                do {
                    v26 = v26 + 1;
                    v94 = (uint64_t)((uint32_t)v26 & 0x3f) * 48;
                    v95 = v90 + (v26 >> 6 << 3);
                    v96 = v94 + *(uint64_u *)v95;
                    v97 = *(uint16_u *)v96;
                    if (v97 != v93) {
                        v98 = v97 < v93;
                        continue;
                    }
                    v99 = *(uint64_u *)(v96 + 16);
                    v100 = *(uint64_u *)(v92 + 16);
                    if (v99 != v100) {
                        v98 = v99 < v100;
                    } else {
                        v98 = *(uint32_u *)(v96 + 4) < *(uint32_u *)(v92 + 4);
                    }
                } while (v98);
                v101 = *(uint16_u *)v92;
                do {
                    v27 = v27 - 1;
                    v102 = (uint64_t)((uint32_t)v27 & 0x3f) * 48;
                    v103 = v90 + (v27 >> 6 << 3);
                    v104 = v102 + *(uint64_u *)v103;
                    v105 = *(uint16_u *)v104;
                    if (v101 != v105) {
                        v106 = v101 < v105;
                        continue;
                    }
                    v107 = *(uint64_u *)(v92 + 16);
                    v108 = *(uint64_u *)(v104 + 16);
                    if (v107 != v108) {
                        v106 = v107 < v108;
                    } else {
                        v106 = *(uint32_u *)(v92 + 4) < *(uint32_u *)(v104 + 4);
                    }
                } while (v106);
                v109 = v102 + *(uint64_u *)v103;
                v110 = *(uint128_u *)v109;
                if ((int64_t)v26 > (int64_t)v27) break;
                v111 = v94 + *(uint64_u *)v95;
                v112 = *(uint128_u *)v111;
                v113 = (void *)(v111 + 16);
                v114 = *(uint128_u *)v113;
                v115 = (void *)(v111 + 32);
                v116 = *(uint128_u *)v115;
                *(uint128_u *)v111 = v110;
                v117 = (void *)(v109 + 16);
                *(uint128_u *)v113 = *(uint128_u *)v117;
                v118 = (void *)(v109 + 32);
                *(uint128_u *)v115 = *(uint128_u *)v118;
                *(uint128_u *)v109 = v112;
                *(uint128_u *)v117 = v114;
                *(uint128_u *)v118 = v116;
            }
            v119 = v32 + *(uint64_u *)v91;
            v120 = *(uint128_u *)v119;
            v121 = (void *)(v119 + 16);
            v122 = *(uint128_u *)v121;
            v123 = (void *)(v119 + 32);
            v124 = *(uint128_u *)v123;
            *(uint128_u *)v119 = v110;
            v125 = (void *)(v109 + 16);
            *(uint128_u *)v121 = *(uint128_u *)v125;
            v126 = (void *)(v109 + 32);
            *(uint128_u *)v123 = *(uint128_u *)v126;
            *(uint128_u *)v109 = v120;
            *(uint128_u *)v125 = v122;
            *(uint128_u *)v126 = v124;
            if ((int64_t)(v27 - a2) <= (int64_t)(a3 - v26)) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v26;
                a3 = v27;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v27;
                a2 = v26;
                v1 = v1 + 16;
            }
        }
    }
    return;
}
