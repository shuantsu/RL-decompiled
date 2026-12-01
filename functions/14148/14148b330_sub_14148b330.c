/* sub_14148b330 @ 0x14148b330
 * 1232 bytes, 29 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148b472 (indirect)
 *   0x14148b4d0 (indirect)
 *   0x14148b52e (indirect)
 *   0x14148b595 (indirect)
 *   0x14148b5c4 (indirect)
 *   0x14148b6e5 (indirect)
 *   0x14148b77d (indirect)
 *   0x14148b7ef __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14148b330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457960_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14148b330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148b330_0) == 40, "");

struct s_14148b330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148b330_32) == 12, "");

// 0x14148b330 sub_14148b330 (1232 bytes)
// likely: that there is no result (heuristic)
void sub_14148b330(struct s_14148b330_0 *a1, uint64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v7, v8, v9, v10, v12, v13, v14, v15, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v33, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v52, v53, v54, v60, v61, v62, v67,
        v68, v69, v71, v72, v74, v75, v76, v77, v81, v82;
    int64_t v2, v3, v4, v22;
    void *v6, *v11, *v16, *v18, *v19, *v23, *v31, *v34, *v35, *v48, *v50, *v51, *v55, *v57, *v58, *v59,
        *v63, *v65, *v66, *v70, *v73, *v78, *v80, *v83, *v85;
    uint32_t v17, v32, v49, v56, v64, v79, v84;
    struct s_14148b330_32 *v44;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2d8[640];

    local_300 = a3;
    if (a3 - a2 < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        local_308 = v1;
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            if (v3 < a3) {
                v4 = local_300;
                v5 = a2;
                do {
                    v6 = (void *)a1->f0x20_64;
                    v7 = v5 >> 8 << 3;
                    v8 = (uint64_t)(uint8_t)v5 * 12;
                    v9 = v5 + 1;
                    v10 = v9 >> 8;
                    if ((uint8_t)a4(*(uint64_u *)(v6 + (v10 << 3)) + (uint64_t)(uint8_t)v9 * 12, *(uint64_u *)(v6 + v7) + v8, v10, v6) /* likely */ == 0) goto continue_b23;
                    for (;;) {
                        v11 = (void *)a1->f0x20_64;
                        v12 = *(uint64_u *)(v11 + v7) + v8;
                        v13 = v9 - 1;
                        v14 = *(uint64_u *)(v11 + (v9 >> 8 << 3)) + (uint64_t)(uint8_t)v9 * 12;
                        v15 = *(uint64_u *)v14;
                        v16 = (void *)(v14 + 8);
                        v17 = *(uint32_u *)v16;
                        *(uint64_u *)v14 = *(uint64_u *)v12;
                        v18 = (void *)(v12 + 8);
                        *(uint32_u *)v16 = *(uint32_u *)v18;
                        *(uint64_u *)v12 = v15;
                        *(uint32_u *)v18 = v17;
                        if (v13 == a2) break;
                        v19 = (void *)a1->f0x20_64;
                        v20 = v9 - 2;
                        v7 = v20 >> 8 << 3;
                        v21 = v13 >> 8;
                        v8 = (uint64_t)(uint8_t)v20 * 12;
                        if ((uint8_t)a4(*(uint64_u *)(v19 + (v21 << 3)) + (uint64_t)(uint8_t)v13 * 12, *(uint64_u *)(v19 + v7) + v8, v21, v19) /* likely */ != 0) {
                            v9 = v13;
                        } else {
                            break;
                        }
                    }
                continue_b23:
                    v22 = v3 + 1;
                    v5 = v3;
                    v3 = v22;
                } while (v3 < v4);
                v1 = local_308;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v1 - 16;
            local_300 = a3;
            a2 = *(uint64_u *)v1;
        } else {
            v23 = (void *)a1->f0x20_64;
            v24 = a3 - 1;
            v25 = a2 + 1;
            v26 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v27 = *(uint64_u *)(v23 + (v26 >> 8 << 3)) + (uint64_t)(uint8_t)v26 * 12;
            v28 = a2 >> 8 << 3;
            v29 = (uint64_t)(uint8_t)a2 * 12;
            v30 = *(uint64_u *)(v23 + v28) + v29;
            v31 = (void *)(v30 + 8);
            v32 = *(uint32_u *)v31;
            v33 = *(uint64_u *)v30;
            *(uint64_u *)v30 = *(uint64_u *)v27;
            v34 = (void *)(v27 + 8);
            *(uint32_u *)v31 = *(uint32_u *)v34;
            *(uint64_u *)v27 = v33;
            *(uint32_u *)v34 = v32;
            v35 = (void *)a1->f0x20_64;
            v36 = v25 >> 8 << 3;
            local_2f8 = v36;
            v37 = *(uint64_u *)(v35 + v36);
            v38 = (uint64_t)(uint8_t)v25 * 12;
            local_2f0 = v38;
            v39 = v24 >> 8 << 3;
            local_2e8 = v39;
            v40 = (uint64_t)(uint8_t)v24 * 12;
            local_308 = v40;
            v41 = a4(v40 + *(uint64_u *)(v35 + v39), v37 + v38, v35, v39) /* likely */;
            v42 = local_2f8;
            v43 = local_2f0;
            if ((uint8_t)v41 == 0) {
                v44 = (struct s_14148b330_32 *)__clobbered_r8;
            } else {
                v45 = a1->f0x20_64;
                v44 = (struct s_14148b330_32 *)(*(uint64_u *)(v42 + v45) + v43);
                v46 = local_308 + *(uint64_u *)(local_2e8 + v45);
                v47 = *(uint64_u *)v46;
                v48 = (void *)(v46 + 8);
                v49 = *(uint32_u *)v48;
                *(uint64_u *)v46 = v44->f0x0_64;
                *(uint32_u *)v48 = v44->f0x8_32;
                v44->f0x0_64 = v47;
                v44->f0x8_32 = v49;
            }
            v50 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(*(uint64_u *)(v50 + v28) + v29, *(uint64_u *)(v50 + v42) + v43, v44, v42) /* likely */ != 0) {
                v51 = (void *)a1->f0x20_64;
                v52 = local_2f0 + *(uint64_u *)(v51 + local_2f8);
                v53 = *(uint64_u *)(v51 + v28) + v29;
                v54 = *(uint64_u *)v53;
                v55 = (void *)(v53 + 8);
                v56 = *(uint32_u *)v55;
                *(uint64_u *)v53 = *(uint64_u *)v52;
                v57 = (void *)(v52 + 8);
                *(uint32_u *)v55 = *(uint32_u *)v57;
                *(uint64_u *)v52 = v54;
                *(uint32_u *)v57 = v56;
            }
            v58 = (void *)a1->f0x20_64;
            if ((uint8_t)a4(local_308 + *(uint64_u *)(v58 + local_2e8), *(uint64_u *)(v58 + v28) + v29) /* likely */ != 0) {
                v59 = (void *)a1->f0x20_64;
                v60 = *(uint64_u *)(v59 + v28) + v29;
                v61 = local_308 + *(uint64_u *)(v59 + local_2e8);
                v62 = *(uint64_u *)v61;
                v63 = (void *)(v61 + 8);
                v64 = *(uint32_u *)v63;
                *(uint64_u *)v61 = *(uint64_u *)v60;
                v65 = (void *)(v60 + 8);
                *(uint32_u *)v63 = *(uint32_u *)v65;
                *(uint64_u *)v60 = v62;
                *(uint32_u *)v65 = v64;
            }
            for (;;) {
                v66 = (void *)a1->f0x20_64;
                v25 = v25 + 1;
                v67 = v25 >> 8;
                v68 = v67 << 3;
                v69 = (uint64_t)(uint8_t)v25 * 12;
                if ((uint8_t)a4(*(uint64_u *)(v66 + v68) + v69, *(uint64_u *)(v66 + v28) + v29, v67, v66) /* likely */ != 0) continue;
                do {
                    v70 = (void *)a1->f0x20_64;
                    v24 = v24 - 1;
                    v71 = v24 >> 8 << 3;
                    v72 = (uint64_t)(uint8_t)v24 * 12;
                } while ((uint8_t)a4(*(uint64_u *)(v70 + v28) + v29, *(uint64_u *)(v70 + v71) + v72, v70) /* likely */ != 0);
                v73 = (void *)a1->f0x20_64;
                v74 = *(uint64_u *)(v73 + v71) + v72;
                v75 = *(uint64_u *)v74;
                if ((int64_t)v25 > (int64_t)v24) break;
                v76 = *(uint64_u *)(v73 + v68) + v69;
                v77 = *(uint64_u *)v76;
                v78 = (void *)(v76 + 8);
                v79 = *(uint32_u *)v78;
                *(uint64_u *)v76 = v75;
                v80 = (void *)(v74 + 8);
                *(uint32_u *)v78 = *(uint32_u *)v80;
                *(uint64_u *)v74 = v77;
                *(uint32_u *)v80 = v79;
            }
            a3 = local_300;
            v81 = *(uint64_u *)(v73 + v28) + v29;
            v82 = *(uint64_u *)v81;
            v83 = (void *)(v81 + 8);
            v84 = *(uint32_u *)v83;
            *(uint64_u *)v81 = v75;
            v85 = (void *)(v74 + 8);
            *(uint32_u *)v83 = *(uint32_u *)v85;
            *(uint64_u *)v74 = v82;
            *(uint32_u *)v85 = v84;
            if ((int64_t)(v24 - a2) <= (int64_t)(a3 - v25)) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v25;
                local_300 = v24;
                a3 = v24;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v24;
                v1 = v1 + 16;
                a2 = v25;
            }
        }
    }
    return;
}
