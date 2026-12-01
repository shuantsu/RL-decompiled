/* sub_1413e7270 @ 0x1413e7270
 * 933 bytes, 89 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e72cd sub_1413e50f0
 *   0x1413e733c sub_1413e50f0
 *   0x1413e738e sub_1413e50f0
 *   0x1413e73f1 sub_1413e50f0
 *   0x1413e7445 sub_1413e50f0
 *   0x1413e7497 sub_1413e50f0
 *   0x1413e74e5 sub_1413e50f0
 *   0x1413e7539 sub_1413e50f0
 *   0x1413e758d sub_1413e50f0
 *   0x1413e75df sub_1413e50f0
 * structure: 43 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e7270(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e7270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7270_32) == 32, "");

// 0x1413e7270 sub_1413e7270 (933 bytes)
// likely: the result (heuristic)
int32_t sub_1413e7270(void *a1, uint64_t a2)
{
    struct s_1413e7270_32 *v1, *v9, *v16, *v23, *v35, *v42, *v54;
    uint64_t v2, v5, v6, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v25, v26, v27, v28,
        v29, v31, v32, v33, v34, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v50, v51, v52, v53,
        v56, v57, v58, v59, v60, v62, v63, v64, v65;
    uint8_t v3;
    void *v4, *v10, *v17, *v24, *v36, *v43, *v49, *v55, *v61;
    uint32_t v30;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 + 1;
    if ((uint32_t)(a2 + 32) > 63) {
        v3 = (uint8_t)a2 << 2;
        if ((uint32_t)(a2 + 8192) > 0x3fff) {
            v4 = (void *)v1->f0x18_64;
            if ((uint32_t)(a2 + 0x200000) > 0x3fffff) {
                if (v2 >= v1->f0x8_64) {
                    if (v2 > v1->f0x10_64) {
                        v5 = (v2 >> 2) + v2;
                        sub_1413e50f0(v1, v4, v5);
                    }
                } else if (v2 < v1->f0x10_64 >> 1) {
                    v6 = v2;
                    sub_1413e50f0(v1, v4, v6);
                }
                v7 = v1->f0x0_64 - 1;
                v1->f0x8_64 = v2;
                v8 = v7 + v2;
                if (v8 != 0) {
                    *(uint8_t *)v8 = v3 | 3;
                }
                v9 = *(ptr_u *)a1;
                v10 = (void *)v9->f0x18_64;
                v11 = v9->f0x8_64 + 1;
                if (v11 >= v9->f0x8_64) {
                    if (v11 > v9->f0x10_64) {
                        v12 = (v11 >> 2) + v11;
                        sub_1413e50f0(v9, v10, v12);
                    }
                } else if (v11 < v9->f0x10_64 >> 1) {
                    v13 = v11;
                    sub_1413e50f0(v9, v10, v13);
                }
                v14 = v9->f0x0_64 - 1;
                v9->f0x8_64 = v11;
                v15 = v14 + v11;
                if (v15 != 0) {
                    *(uint8_t *)v15 = (uint8_t)(a2 >> 6);
                }
                v16 = *(ptr_u *)a1;
                v17 = (void *)v16->f0x18_64;
                v18 = v16->f0x8_64 + 1;
                if (v18 >= v16->f0x8_64) {
                    if (v18 > v16->f0x10_64) {
                        v19 = (v18 >> 2) + v18;
                        sub_1413e50f0(v16, v17, v19);
                    }
                } else if (v18 < v16->f0x10_64 >> 1) {
                    v20 = v18;
                    sub_1413e50f0(v16, v17, v20);
                }
                v21 = v16->f0x0_64 - 1;
                v16->f0x8_64 = v18;
                v22 = v21 + v18;
                if (v22 != 0) {
                    *(uint8_t *)v22 = (uint8_t)(a2 >> 14);
                }
                v23 = *(ptr_u *)a1;
                v24 = (void *)v23->f0x18_64;
                v25 = v23->f0x8_64 + 1;
                if (v25 >= v23->f0x8_64) {
                    if (v25 > v23->f0x10_64) {
                        v26 = (v25 >> 2) + v25;
                        sub_1413e50f0(v23, v24, v26);
                    }
                } else if (v25 < v23->f0x10_64 >> 1) {
                    v27 = v25;
                    sub_1413e50f0(v23, v24, v27);
                }
                v28 = v23->f0x0_64 - 1;
                v23->f0x8_64 = v25;
                v29 = v28 + v25;
                if (v29 != 0) {
                    *(uint8_t *)v29 = (uint8_t)(a2 >> 22);
                }
                v30 = 4;
            } else {
                if (v2 >= v1->f0x8_64) {
                    if (v2 > v1->f0x10_64) {
                        v31 = (v2 >> 2) + v2;
                        sub_1413e50f0(v1, v4, v31);
                    }
                } else if (v2 < v1->f0x10_64 >> 1) {
                    v32 = v2;
                    sub_1413e50f0(v1, v4, v32);
                }
                v33 = v1->f0x0_64 - 1;
                v1->f0x8_64 = v2;
                v34 = v33 + v2;
                if (v34 != 0) {
                    *(uint8_t *)v34 = v3 | 2;
                }
                v35 = *(ptr_u *)a1;
                v36 = (void *)v35->f0x18_64;
                v37 = v35->f0x8_64 + 1;
                if (v37 >= v35->f0x8_64) {
                    if (v37 > v35->f0x10_64) {
                        v38 = (v37 >> 2) + v37;
                        sub_1413e50f0(v35, v36, v38);
                    }
                } else if (v37 < v35->f0x10_64 >> 1) {
                    v39 = v37;
                    sub_1413e50f0(v35, v36, v39);
                }
                v40 = v35->f0x0_64 - 1;
                v35->f0x8_64 = v37;
                v41 = v40 + v37;
                if (v41 != 0) {
                    *(uint8_t *)v41 = (uint8_t)(a2 >> 6);
                }
                v42 = *(ptr_u *)a1;
                v43 = (void *)v42->f0x18_64;
                v44 = v42->f0x8_64 + 1;
                if (v44 >= v42->f0x8_64) {
                    if (v44 > v42->f0x10_64) {
                        v45 = (v44 >> 2) + v44;
                        sub_1413e50f0(v42, v43, v45);
                    }
                } else if (v44 < v42->f0x10_64 >> 1) {
                    v46 = v44;
                    sub_1413e50f0(v42, v43, v46);
                }
                v47 = v42->f0x0_64 - 1;
                v42->f0x8_64 = v44;
                v48 = v47 + v44;
                if (v48 != 0) {
                    *(uint8_t *)v48 = (uint8_t)(a2 >> 14);
                }
                v30 = 3;
            }
        } else {
            v49 = (void *)v1->f0x18_64;
            if (v2 >= v1->f0x8_64) {
                if (v2 > v1->f0x10_64) {
                    v50 = (v2 >> 2) + v2;
                    sub_1413e50f0(v1, v49, v50);
                }
            } else if (v2 < v1->f0x10_64 >> 1) {
                v51 = v2;
                sub_1413e50f0(v1, v49, v51);
            }
            v52 = v1->f0x0_64 - 1;
            v1->f0x8_64 = v2;
            v53 = v52 + v2;
            if (v53 != 0) {
                *(uint8_t *)v53 = v3 | 1;
            }
            v54 = *(ptr_u *)a1;
            v55 = (void *)v54->f0x18_64;
            v56 = v54->f0x8_64 + 1;
            if (v56 >= v54->f0x8_64) {
                if (v56 > v54->f0x10_64) {
                    v57 = (v56 >> 2) + v56;
                    sub_1413e50f0(v54, v55, v57);
                }
            } else if (v56 < v54->f0x10_64 >> 1) {
                v58 = v56;
                sub_1413e50f0(v54, v55, v58);
            }
            v59 = v54->f0x0_64 - 1;
            v54->f0x8_64 = v56;
            v60 = v59 + v56;
            if (v60 != 0) {
                *(uint8_t *)v60 = (uint8_t)(a2 >> 6);
            }
            v30 = 2;
        }
    } else {
        v61 = (void *)v1->f0x18_64;
        if (v2 >= v1->f0x8_64) {
            if (v2 > v1->f0x10_64) {
                v62 = (v2 >> 2) + v2;
                sub_1413e50f0(v1, v61, v62);
            }
        } else if (v2 < v1->f0x10_64 >> 1) {
            v63 = v2;
            sub_1413e50f0(v1, v61, v63);
        }
        v64 = v1->f0x0_64 - 1;
        v1->f0x8_64 = v2;
        v65 = v64 + v2;
        if (v65 != 0) {
            *(uint8_t *)v65 = (uint8_t)a2 << 2;
        }
        v30 = 1;
    }
    return v30;
}
