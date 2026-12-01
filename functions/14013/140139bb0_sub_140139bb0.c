/* sub_140139bb0 @ 0x140139bb0
 * 1478 bytes, 67 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013a180, unwind sub_14013a250
 * calls:
 *   0x140139c05 sub_1400c49b0
 *   0x140139c22 sub_140092130
 *   0x140139c4f memset (import)
 *   0x140139c6e sub_1400c49b0
 *   0x140139c87 sub_140092130
 *   0x140139cb4 memset (import)
 *   0x140139fac memset (import)
 *   0x140139fb1 _errno (import)
 *   0x140139fbd _invalid_parameter_noinfo (import)
 *   0x14013a0fa memcpy (import)
 *   0x14013a101 _errno (import)
 *   0x14013a10d _invalid_parameter_noinfo (import)
 *   0x14013a115 _errno (import)
 *   0x14013a121 _invalid_parameter_noinfo (import)
 *   0x14013a12b memset (import)
 *   0x14013a130 _errno (import)
 *   0x14013a13c _invalid_parameter_noinfo (import)
 * structure: 37 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140139bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140139bb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139bb0_2) == 32, "");

struct s_140139bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139bb0_1) == 32, "");

struct s_140139bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139bb0_0) == 32, "");

// 0x140139bb0 sub_140139bb0 (1478 bytes)
// likely: the result (heuristic)
struct s_140139bb0_1 *sub_140139bb0(struct s_140139bb0_0 *a1, struct s_140139bb0_1 *a2, struct s_140139bb0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v23, v28, v29, v30,
        v31, v32, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v59, v64,
        v65, v66, v67, v68, v72;
    uint32_t v14, v50;
    void *v18, *v19, *v21, *v24, *v25, *v27, *v33, *v34, *v35, *v38, *v39, *v54, *v55, *v57, *v60, *v61,
        *v63, *v69, *v70, *v71;
    uint128_t v20, v22, v26, v56, v58, v62;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a3->f0x10_64;
    v2 = a1->f0x10_64;
    if (v1 >= v2) {
        a2->f0x8_64 = 0x1fffffffffffffff;
        v3 = v1 & 0x3ffffffffffffff;
        a2->f0x10_64 = v3;
        sub_1400c49b0(v3);
        if (v3 == 0) {
            a2->f0x18_64 = 0;
            v4 = 0;
        } else {
            v5 = v3 << 3;
            v4 = sub_140092130(v5) /* likely */;
            a2->f0x18_64 = v4;
            *(uint64_u *)v4 = 0;
            if (v3 != 1) {
                memset(v4 + 8, 0, v5 - 8) /* likely */;
            }
        }
        v6 = a1->f0x10_64;
        v7 = a3->f0x18_64;
        local_58 = v3;
        local_60 = v1;
        if (v6 == 0) {
            v8 = 0;
        } else {
            v9 = a1->f0x18_64;
            if (v6 > 3) {
                v10 = v6 << 3;
                v11 = v10 + v4;
                if (((v4 < v9 + v10) & (v9 < v11)) != 0 || ((v4 < v7 + v10) & (v7 < v11)) != 0) {
                    v12 = 0;
                } else {
                    v12 = v6 & 0xfffffffffffffffc;
                    v13 = (v12 - 4) >> 2;
                    v14 = (uint32_t)(v13 + 1) & 1;
                    if (v12 == 4) {
                        if (v14 == 0) goto L_b52;
                        v15 = 0;
                    } else {
                        v15 = 0;
                        v16 = (uint64_t)v14 - 1 - v13;
                        do {
                            v17 = v15 << 3;
                            v18 = (void *)(v9 + v17);
                            v19 = (void *)(v7 + v17);
                            v20 = *(uint128_u *)(v19 + 16) ^ *(uint128_u *)(v18 + 16);
                            v21 = (void *)(v4 + v17);
                            *(uint128_u *)v21 = *(uint128_u *)v19 ^ *(uint128_u *)v18;
                            *(uint128_u *)(v21 + 16) = v20;
                            v22 = *(uint128_u *)(v19 + 48) ^ *(uint128_u *)(v18 + 48);
                            *(uint128_u *)(v21 + 32) = *(uint128_u *)(v19 + 32) ^ *(uint128_u *)(v18 + 32);
                            *(uint128_u *)(v21 + 48) = v22;
                            v15 = v15 + 8;
                            v16 = v16 + 2;
                        } while (v16 != 0);
                        if (v14 == 0) goto L_b52;
                    }
                    v23 = v15 << 3;
                    v24 = (void *)(v9 + v23);
                    v25 = (void *)(v7 + v23);
                    v26 = *(uint128_u *)(v25 + 16) ^ *(uint128_u *)(v24 + 16);
                    v27 = (void *)(v4 + v23);
                    *(uint128_u *)v27 = *(uint128_u *)v25 ^ *(uint128_u *)v24;
                    *(uint128_u *)(v27 + 16) = v26;
                L_b52:
                    if (v6 == v12) goto L_b53;
                }
            } else {
                v12 = 0;
            }
            v28 = v6 & 3;
            if (v28 == 0) {
                v29 = v12;
            } else {
                v29 = v12;
                v30 = -v28;
                do {
                    v31 = v29 << 3;
                    *(uint64_u *)(v4 + v31) = *(uint64_u *)(v7 + v31) ^ *(uint64_u *)(v9 + v31);
                    v29 = v29 + 1;
                    v30 = v30 + 1;
                } while (v30 != 0);
            }
            if (v6 - 1 - v12 >= 3) {
                do {
                    v32 = v29 << 3;
                    v33 = (void *)(v7 + v32);
                    v34 = (void *)(v9 + v32);
                    v35 = (void *)(v4 + v32);
                    *(uint64_u *)v35 = *(uint64_u *)v33 ^ *(uint64_u *)v34;
                    *(uint64_u *)(v35 + 8) = *(uint64_u *)(v33 + 8) ^ *(uint64_u *)(v34 + 8);
                    *(uint64_u *)(v35 + 16) = *(uint64_u *)(v33 + 16) ^ *(uint64_u *)(v34 + 16);
                    *(uint64_u *)(v35 + 24) = *(uint64_u *)(v33 + 24) ^ *(uint64_u *)(v34 + 24);
                    v29 = v29 + 4;
                } while (v6 != v29);
            }
        L_b53:
            v8 = a1->f0x10_64;
        }
        local_50 = v4;
        if (v4 == v7) {
            return a2;
        }
        v36 = (a3->f0x10_64 - v8) << 3;
        if (v36 == 0) {
            return a2;
        }
        v37 = v8 << 3;
        v38 = (void *)(v4 + v37);
        if (v38 == NULL) {
            *(uint32_u *)_errno(v38, v8, v36, v6) /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
            return a2;
        }
        v39 = (void *)(v7 + v37);
        if (v39 == NULL) {
            memset(v38, 0, v36, v6) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
            return a2;
        }
    } else {
        a2->f0x8_64 = 0x1fffffffffffffff;
        v40 = v2 & 0x3ffffffffffffff;
        a2->f0x10_64 = v40;
        sub_1400c49b0(v40);
        local_60 = v2;
        if (v40 == 0) {
            a2->f0x18_64 = 0;
            v41 = 0;
        } else {
            v42 = v40 << 3;
            v41 = sub_140092130(v42) /* likely */;
            a2->f0x18_64 = v41;
            *(uint64_u *)v41 = 0;
            if (v40 != 1) {
                memset(v41 + 8, 0, v42 - 8) /* likely */;
            }
        }
        v6 = a3->f0x10_64;
        v43 = a1->f0x18_64;
        local_58 = v40;
        if (v6 == 0) {
            v44 = 0;
        } else {
            v45 = a3->f0x18_64;
            if (v6 > 3) {
                v46 = v6 << 3;
                v47 = v46 + v41;
                if (((v41 < v43 + v46) & (v43 < v47)) != 0 || ((v41 < v45 + v46) & (v45 < v47)) != 0) {
                    v48 = 0;
                } else {
                    v48 = v6 & 0xfffffffffffffffc;
                    v49 = (v48 - 4) >> 2;
                    v50 = (uint32_t)(v49 + 1) & 1;
                    if (v48 == 4) {
                        if (v50 == 0) goto L_b38;
                        v51 = 0;
                    } else {
                        v51 = 0;
                        v52 = (uint64_t)v50 - 1 - v49;
                        do {
                            v53 = v51 << 3;
                            v54 = (void *)(v43 + v53);
                            v55 = (void *)(v45 + v53);
                            v56 = *(uint128_u *)(v55 + 16) ^ *(uint128_u *)(v54 + 16);
                            v57 = (void *)(v41 + v53);
                            *(uint128_u *)v57 = *(uint128_u *)v55 ^ *(uint128_u *)v54;
                            *(uint128_u *)(v57 + 16) = v56;
                            v58 = *(uint128_u *)(v55 + 48) ^ *(uint128_u *)(v54 + 48);
                            *(uint128_u *)(v57 + 32) = *(uint128_u *)(v55 + 32) ^ *(uint128_u *)(v54 + 32);
                            *(uint128_u *)(v57 + 48) = v58;
                            v51 = v51 + 8;
                            v52 = v52 + 2;
                        } while (v52 != 0);
                        if (v50 == 0) goto L_b38;
                    }
                    v59 = v51 << 3;
                    v60 = (void *)(v43 + v59);
                    v61 = (void *)(v45 + v59);
                    v62 = *(uint128_u *)(v61 + 16) ^ *(uint128_u *)(v60 + 16);
                    v63 = (void *)(v41 + v59);
                    *(uint128_u *)v63 = *(uint128_u *)v61 ^ *(uint128_u *)v60;
                    *(uint128_u *)(v63 + 16) = v62;
                L_b38:
                    if (v6 == v48) goto L_b39;
                }
            } else {
                v48 = 0;
            }
            v64 = v6 & 3;
            if (v64 == 0) {
                v65 = v48;
            } else {
                v65 = v48;
                v66 = -v64;
                do {
                    v67 = v65 << 3;
                    *(uint64_u *)(v41 + v67) = *(uint64_u *)(v45 + v67) ^ *(uint64_u *)(v43 + v67);
                    v65 = v65 + 1;
                    v66 = v66 + 1;
                } while (v66 != 0);
            }
            if (v6 - 1 - v48 >= 3) {
                do {
                    v68 = v65 << 3;
                    v69 = (void *)(v45 + v68);
                    v70 = (void *)(v43 + v68);
                    v71 = (void *)(v41 + v68);
                    *(uint64_u *)v71 = *(uint64_u *)v69 ^ *(uint64_u *)v70;
                    *(uint64_u *)(v71 + 8) = *(uint64_u *)(v69 + 8) ^ *(uint64_u *)(v70 + 8);
                    *(uint64_u *)(v71 + 16) = *(uint64_u *)(v69 + 16) ^ *(uint64_u *)(v70 + 16);
                    *(uint64_u *)(v71 + 24) = *(uint64_u *)(v69 + 24) ^ *(uint64_u *)(v70 + 24);
                    v65 = v65 + 4;
                } while (v6 != v65);
            }
        L_b39:
            v44 = a3->f0x10_64;
        }
        local_50 = v41;
        if (v41 == v43) {
            return a2;
        }
        v36 = (a1->f0x10_64 - v44) << 3;
        if (v36 == 0) {
            return a2;
        }
        v72 = v44 << 3;
        v38 = (void *)(v41 + v72);
        if (v38 == NULL) {
            *(uint32_u *)_errno(v38, v44, v36, v6) /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
            return a2;
        }
        v39 = (void *)(v43 + v72);
        if (v39 == NULL) {
            memset(v38, 0, v36, v6) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
            return a2;
        }
    }
    memcpy(v38, v39, v36, v6) /* likely */;
    return a2;
}
