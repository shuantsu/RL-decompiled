/* sub_1400afb50 @ 0x1400afb50
 * 992 bytes, 54 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400afc9e memcpy (import)
 *   0x1400afcdb memcpy (import)
 *   0x1400afce4 memset (import)
 *   0x1400afce9 _errno (import)
 *   0x1400afcf5 _invalid_parameter_noinfo (import)
 *   0x1400afd59 memset (import)
 *   0x1400afd5e _errno (import)
 *   0x1400afd6a _invalid_parameter_noinfo (import)
 *   0x1400afdd9 sub_1400c49b0
 *   0x1400afde5 sub_140092130
 *   0x1400afe0a memcpy (import)
 *   0x1400afec4 free (import)
 *   0x1400afee1 memset (import)
 * structure: 31 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400afb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400afb50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400afb50_2) == 40, "");

struct s_1400afb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400afb50_1) == 40, "");

struct s_1400afb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400afb50_0) == 44, "");

// 0x1400afb50 sub_1400afb50 (992 bytes)
// likely: that there is no result (heuristic)
void sub_1400afb50(struct s_1400afb50_0 *a1, struct s_1400afb50_1 *a2, struct s_1400afb50_2 *a3)
{
    uint64_t v1, v3, v6, v7, v8, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v25, v26, v27, v29,
        v30, v31, v34, v35, v36, v37, v38, v40, v42, v43, v44, v46, v47, v48, v50, v51, v54, v55, v57,
        v58, v59, v62, v63, v64, v65, v66, v68, v69, v70, v71, v73;
    void *v2, *v4, *v5, *v9, *v11, *v15, *v23, *v24, *v28, *v33, *v39, *v41, *v45, *v52, *v53, *v56, *v61,
        *v67, *v72;
    bool v19, v49;
    uint32_t v32, v60;

    v1 = a2->f0x18_64;
    v2 = (void *)a2->f0x20_64;
    v3 = a3->f0x18_64;
    v4 = (void *)a3->f0x20_64;
    v5 = (void *)a1->f0x20_64;
    if (v1 <= v3) {
        if (v1 == 0) {
            v6 = 0;
        } else {
            v7 = 0;
            v6 = 0;
            do {
                v8 = v7 << 3;
                v9 = v4 + v8;
                v10 = *(uint64_u *)v9;
                v11 = v2 + v8;
                v12 = *(uint64_u *)v11;
                v13 = v10 + v12;
                v14 = add_carry_u64(v13, v6);
                v15 = v5 + v8;
                *(uint64_u *)v15 = v13 + v6;
                v16 = *(uint64_u *)(v9 + 8);
                v17 = *(uint64_u *)(v11 + 8);
                v18 = v16 + v17;
                v19 = add_carry_u64(v10, v12);
                v6 = adc_carry_u64(v14, v18, v19) + (uint64_t)add_carry_u64(v16, v17);
                *(uint64_u *)(v15 + 8) = v14 + v18 + v19;
                v7 = v7 + 2;
            } while (v7 < v1);
        }
        if (v1 != v3) {
            if (v5 != v4) {
                v20 = a2->f0x18_64;
                v21 = (a3->f0x18_64 - v20) << 3;
                if (v21 != 0) {
                    v22 = v20 << 3;
                    v23 = v5 + v22;
                    if (v23 != NULL) {
                        v24 = v4 + v22;
                        if (v24 != NULL) {
                            memcpy(v23, v24, v21, v4) /* likely */;
                            goto L_b32;
                        }
                        memset(v23, 0, v21, v4) /* likely */;
                    }
                    *(uint32_u *)_errno() /* likely */ = 22;
                    _invalid_parameter_noinfo() /* likely */;
                }
            }
        L_b32:
            v25 = (int32_t)v6;
            v26 = a3->f0x18_64;
            v27 = a2->f0x18_64;
            v5 = (void *)a1->f0x20_64;
            v28 = v5 + (v27 << 3);
            v29 = *(uint64_u *)v28;
            *(uint64_u *)v28 = v29 + v25;
            if (!add_carry_u64(v29, v25)) {
                a1->f0x28_32 = 0;
                return;
            }
            v30 = v26 - v27;
            if (v30 >= 2) {
                v31 = 1;
                v32 = 2;
                do {
                    v33 = v28 + (v31 << 3);
                    v34 = *(uint64_u *)v33;
                    *(uint64_u *)v33 = v34 + 1;
                    if (v34 != -1) {
                        a1->f0x28_32 = 0;
                        return;
                    }
                    v31 = v32;
                    v32 = v32 + 1;
                } while (v30 > v31);
            }
        } else if ((uint32_t)v6 == 0) {
            a1->f0x28_32 = 0;
            return;
        }
    } else {
        if (v3 == 0) {
            if (v5 == v2) {
                v35 = 0;
                goto L_b24;
            }
            v36 = 0;
            v35 = 0;
        } else {
            v37 = 0;
            v35 = 0;
            do {
                v38 = v37 << 3;
                v39 = v4 + v38;
                v40 = *(uint64_u *)v39;
                v41 = v2 + v38;
                v42 = *(uint64_u *)v41;
                v43 = v40 + v42;
                v44 = add_carry_u64(v43, v35);
                v45 = v5 + v38;
                *(uint64_u *)v45 = v43 + v35;
                v46 = *(uint64_u *)(v39 + 8);
                v47 = *(uint64_u *)(v41 + 8);
                v48 = v46 + v47;
                v49 = add_carry_u64(v40, v42);
                v35 = adc_carry_u64(v44, v48, v49) + (uint64_t)add_carry_u64(v46, v47);
                *(uint64_u *)(v45 + 8) = v44 + v48 + v49;
                v37 = v37 + 2;
            } while (v37 < v3);
            if (v5 == v2) goto L_b24;
            v36 = a3->f0x18_64;
        }
        v50 = (a2->f0x18_64 - v36) << 3;
        if (v50 != 0) {
            v51 = v36 << 3;
            v52 = v5 + v51;
            if (v52 != NULL) {
                v53 = v2 + v51;
                if (v53 != NULL) {
                    memcpy(v52, v53, v50, v4) /* likely */;
                    goto L_b24;
                }
                memset(v52, 0, v50, v4) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    L_b24:
        v54 = a2->f0x18_64;
        v55 = a3->f0x18_64;
        v5 = (void *)a1->f0x20_64;
        v56 = v5 + (v55 << 3);
        v57 = *(uint64_u *)v56;
        *(uint64_u *)v56 = v57 + v35;
        if (!add_carry_u64(v57, v35)) {
            a1->f0x28_32 = 0;
            return;
        }
        v58 = v54 - v55;
        if (v58 >= 2) {
            v59 = 1;
            v60 = 2;
            do {
                v61 = v56 + (v59 << 3);
                v62 = *(uint64_u *)v61;
                *(uint64_u *)v61 = v62 + 1;
                if (v62 != -1) {
                    a1->f0x28_32 = 0;
                    return;
                }
                v59 = v60;
                v60 = v60 + 1;
            } while (v58 > v59);
        }
    }
    v63 = a1->f0x18_64;
    v64 = v63 << 1;
    if (v63 >= v64) {
        v64 = v63;
    } else {
        sub_1400c49b0(v64);
        v65 = sub_140092130(v63 << 4) /* likely */;
        v66 = v63 << 3;
        if (v66 != 0 && v5 != NULL && v65 != 0) {
            memcpy(v65, v5, v66) /* likely */;
        }
        if (v63 != 0) {
            v67 = v5 + v66;
            v68 = v63 & 7;
            if (v68 == 0) {
                v69 = v63;
            } else {
                v70 = 0;
                do {
                    v67 = v67 - 8;
                    *(uint64_u *)v67 = 0;
                    v70 = v70 + 1;
                } while (v68 != v70);
                v69 = v63 - v70;
            }
            if (v63 - 1 >= 7) {
                v71 = 0;
                do {
                    v72 = v67 + (v71 << 3);
                    *(uint64_u *)(v72 - 8) = 0;
                    *(uint64_u *)(v72 - 16) = 0;
                    *(uint64_u *)(v72 - 24) = 0;
                    *(uint64_u *)(v72 - 32) = 0;
                    *(uint64_u *)(v72 - 40) = 0;
                    *(uint64_u *)(v72 - 48) = 0;
                    *(uint64_u *)(v72 - 56) = 0;
                    *(uint64_u *)(v72 - 64) = 0;
                    v71 = v71 - 8;
                } while (-v69 != v71);
            }
        }
        free(v5) /* likely */;
        a1->f0x20_64 = v65;
        v73 = a1->f0x18_64;
        memset(v65 + (v73 << 3), 0, (v64 - v73) << 3) /* likely */;
        a1->f0x18_64 = v64;
        v5 = (void *)a1->f0x20_64;
    }
    a1->f0x10_64 = 0x1fffffffffffffff;
    *(uint64_u *)(v5 + ((v64 & 0x3ffffffffffffffe) << 2)) = 1;
    a1->f0x28_32 = 0;
    return;
}
