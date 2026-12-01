/* sub_141404770 @ 0x141404770
 * 1564 bytes, 113 blocks, 463 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414047ec sub_1413dac20
 *   0x141404841 sub_1413dac20
 *   0x1414048c2 sub_1413dac20
 *   0x14140491b sub_1413dac20
 *   0x141404966 sub_1413dac20
 *   0x1414049e7 sub_1413dac20
 *   0x141404a36 sub_1413dac20
 *   0x141404a8d sub_1413dac20
 *   0x141404ad7 sub_1413dac20
 *   0x141404b35 sub_1413dac20
 *   0x141404b84 sub_1413dac20
 *   0x141404bd3 sub_1413dac20
 *   0x141404c22 sub_1413dac20
 *   0x141404c79 sub_1413dac20
 *   0x141404cc5 sub_1413dac20
 *   0x141404d12 sub_1413dac20
 *   0x141404d5d sub_1413dac20
 * structure: 54 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141404770(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141404770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141404770_32) == 24, "");

// 0x141404770 sub_141404770 (1564 bytes)
// likely: the result (heuristic)
int32_t sub_141404770(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_141404770_32 *v1, *v6, *v11, *v16, *v21, *v26, *v31, *v36, *v42, *v47, *v52, *v57, *v62,
        *v67, *v72, *v77, *v82;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25,
        v27, v28, v29, v30, v32, v33, v34, v35, v37, v38, v39, v40, v43, v44, v45, v46, v48, v49, v50,
        v51, v53, v54, v55, v56, v58, v59, v60, v61, v63, v64, v65, v66, v68, v69, v70, v71, v73, v74,
        v75, v76, v78, v79, v80, v81, v83, v84, v85, v86;
    uint32_t v41;

    if ((uint32_t)(a2 + 32) > 63 || (uint32_t)(a3 + 32) > 63) {
        if ((uint32_t)(a2 + 512) > 1023 || (uint32_t)(a3 + 512) > 1023) {
            if ((uint32_t)(a2 + 8192) > 0x3fff || (uint32_t)(a3 + 8192) > 0x3fff) {
                v1 = *(ptr_u *)a1;
                v2 = v1->f0x8_64 + 1;
                if (v2 >= v1->f0x8_64) {
                    if (v2 > v1->f0x10_64) {
                        v3 = (v2 >> 2) + v2;
                        sub_1413dac20(v1, v1, v3);
                    }
                } else if (v2 < v1->f0x10_64 >> 1) {
                    v4 = v2;
                    sub_1413dac20(v1, v1, v4);
                }
                v5 = v1->f0x0_64;
                v1->f0x8_64 = v2;
                *(uint8_t *)(v5 + v2 - 1) = ((uint8_t)a2 << 4) | 7;
                v6 = *(ptr_u *)a1;
                v7 = v6->f0x8_64 + 1;
                if (v7 >= v6->f0x8_64) {
                    if (v7 > v6->f0x10_64) {
                        v8 = (v7 >> 2) + v7;
                        sub_1413dac20(v6, v6, v8);
                    }
                } else if (v7 < v6->f0x10_64 >> 1) {
                    v9 = v7;
                    sub_1413dac20(v6, v6, v9);
                }
                v10 = v6->f0x0_64;
                v6->f0x8_64 = v7;
                *(uint8_t *)(v10 + v7 - 1) = (uint8_t)(a2 >> 4);
                v11 = *(ptr_u *)a1;
                v12 = v11->f0x8_64 + 1;
                if (v12 >= v11->f0x8_64) {
                    if (v12 > v11->f0x10_64) {
                        v13 = (v12 >> 2) + v12;
                        sub_1413dac20(v11, v11, v13);
                    }
                } else if (v12 < v11->f0x10_64 >> 1) {
                    v14 = v12;
                    sub_1413dac20(v11, v11, v14);
                }
                v15 = v11->f0x0_64;
                v11->f0x8_64 = v12;
                *(uint8_t *)(v15 + v12 - 1) = (uint8_t)(a2 >> 12);
                v16 = *(ptr_u *)a1;
                v17 = v16->f0x8_64 + 1;
                if (v17 >= v16->f0x8_64) {
                    if (v17 > v16->f0x10_64) {
                        v18 = (v17 >> 2) + v17;
                        sub_1413dac20(v16, v16, v18);
                    }
                } else if (v17 < v16->f0x10_64 >> 1) {
                    v19 = v17;
                    sub_1413dac20(v16, v16, v19);
                }
                v20 = v16->f0x0_64;
                v16->f0x8_64 = v17;
                *(uint8_t *)(v20 + v17 - 1) = (uint8_t)(a2 >> 20);
                v21 = *(ptr_u *)a1;
                v22 = v21->f0x8_64 + 1;
                if (v22 >= v21->f0x8_64) {
                    if (v22 > v21->f0x10_64) {
                        v23 = (v22 >> 2) + v22;
                        sub_1413dac20(v21, v21, v23);
                    }
                } else if (v22 < v21->f0x10_64 >> 1) {
                    v24 = v22;
                    sub_1413dac20(v21, v21, v24);
                }
                v25 = v21->f0x0_64;
                v21->f0x8_64 = v22;
                *(uint8_t *)(v25 + v22 - 1) = ((uint8_t)((int32_t)a2 >> 28) & 3) | ((uint8_t)a3 << 2);
                v26 = *(ptr_u *)a1;
                v27 = v26->f0x8_64 + 1;
                if (v27 >= v26->f0x8_64) {
                    if (v27 > v26->f0x10_64) {
                        v28 = (v27 >> 2) + v27;
                        sub_1413dac20(v26, v26, v28);
                    }
                } else if (v27 < v26->f0x10_64 >> 1) {
                    v29 = v27;
                    sub_1413dac20(v26, v26, v29);
                }
                v30 = v26->f0x0_64;
                v26->f0x8_64 = v27;
                *(uint8_t *)(v30 + v27 - 1) = (uint8_t)(a3 >> 6);
                v31 = *(ptr_u *)a1;
                v32 = v31->f0x8_64 + 1;
                if (v32 >= v31->f0x8_64) {
                    if (v32 > v31->f0x10_64) {
                        v33 = (v32 >> 2) + v32;
                        sub_1413dac20(v31, v31, v33);
                    }
                } else if (v32 < v31->f0x10_64 >> 1) {
                    v34 = v32;
                    sub_1413dac20(v31, v31, v34);
                }
                v35 = v31->f0x0_64;
                v31->f0x8_64 = v32;
                *(uint8_t *)(v35 + v32 - 1) = (uint8_t)(a3 >> 14);
                v36 = *(ptr_u *)a1;
                v37 = v36->f0x8_64 + 1;
                if (v37 >= v36->f0x8_64) {
                    if (v37 > v36->f0x10_64) {
                        v38 = (v37 >> 2) + v37;
                        sub_1413dac20(v36, v36, v38);
                    }
                } else if (v37 < v36->f0x10_64 >> 1) {
                    v39 = v37;
                    sub_1413dac20(v36, v36, v39);
                }
                v40 = v36->f0x0_64;
                v36->f0x8_64 = v37;
                *(uint8_t *)(v37 + v40 - 1) = (uint8_t)(a3 >> 22);
                v41 = 8;
            } else {
                v42 = *(ptr_u *)a1;
                v43 = v42->f0x8_64 + 1;
                if (v43 >= v42->f0x8_64) {
                    if (v43 > v42->f0x10_64) {
                        v44 = (v43 >> 2) + v43;
                        sub_1413dac20(v42, v42, v44);
                    }
                } else if (v43 < v42->f0x10_64 >> 1) {
                    v45 = v43;
                    sub_1413dac20(v42, v42, v45);
                }
                v46 = v42->f0x0_64;
                v42->f0x8_64 = v43;
                *(uint8_t *)(v46 + v43 - 1) = ((uint8_t)a2 << 4) | 6;
                v47 = *(ptr_u *)a1;
                v48 = v47->f0x8_64 + 1;
                if (v48 >= v47->f0x8_64) {
                    if (v48 > v47->f0x10_64) {
                        v49 = (v48 >> 2) + v48;
                        sub_1413dac20(v47, v47, v49);
                    }
                } else if (v48 < v47->f0x10_64 >> 1) {
                    v50 = v48;
                    sub_1413dac20(v47, v47, v50);
                }
                v51 = v47->f0x0_64;
                v47->f0x8_64 = v48;
                *(uint8_t *)(v51 + v48 - 1) = (uint8_t)(a2 >> 4);
                v52 = *(ptr_u *)a1;
                v53 = v52->f0x8_64 + 1;
                if (v53 >= v52->f0x8_64) {
                    if (v53 > v52->f0x10_64) {
                        v54 = (v53 >> 2) + v53;
                        sub_1413dac20(v52, v52, v54);
                    }
                } else if (v53 < v52->f0x10_64 >> 1) {
                    v55 = v53;
                    sub_1413dac20(v52, v52, v55);
                }
                v56 = v52->f0x0_64;
                v52->f0x8_64 = v53;
                *(uint8_t *)(v56 + v53 - 1) = ((uint8_t)(a2 >> 12) & 3) | ((uint8_t)a3 << 2);
                v57 = *(ptr_u *)a1;
                v58 = v57->f0x8_64 + 1;
                if (v58 >= v57->f0x8_64) {
                    if (v58 > v57->f0x10_64) {
                        v59 = (v58 >> 2) + v58;
                        sub_1413dac20(v57, v57, v59);
                    }
                } else if (v58 < v57->f0x10_64 >> 1) {
                    v60 = v58;
                    sub_1413dac20(v57, v57, v60);
                }
                v61 = v57->f0x0_64;
                v57->f0x8_64 = v58;
                *(uint8_t *)(v61 + v58 - 1) = (uint8_t)(a3 >> 6);
                v41 = 4;
            }
        } else {
            v62 = *(ptr_u *)a1;
            v63 = v62->f0x8_64 + 1;
            if (v63 >= v62->f0x8_64) {
                if (v63 > v62->f0x10_64) {
                    v64 = (v63 >> 2) + v63;
                    sub_1413dac20(v62, v62, v64);
                }
            } else if (v63 < v62->f0x10_64 >> 1) {
                v65 = v63;
                sub_1413dac20(v62, v62, v65);
            }
            v66 = v62->f0x0_64;
            v62->f0x8_64 = v63;
            *(uint8_t *)(v66 + v63 - 1) = ((uint8_t)a2 << 4) | 5;
            v67 = *(ptr_u *)a1;
            v68 = v67->f0x8_64 + 1;
            if (v68 >= v67->f0x8_64) {
                if (v68 > v67->f0x10_64) {
                    v69 = (v68 >> 2) + v68;
                    sub_1413dac20(v67, v67, v69);
                }
            } else if (v68 < v67->f0x10_64 >> 1) {
                v70 = v68;
                sub_1413dac20(v67, v67, v70);
            }
            v71 = v67->f0x0_64;
            v67->f0x8_64 = v68;
            *(uint8_t *)(v68 + v71 - 1) = ((uint8_t)a3 << 6) | ((uint8_t)(a2 >> 4) & 0x3f);
            v72 = *(ptr_u *)a1;
            v73 = v72->f0x8_64 + 1;
            if (v73 >= v72->f0x8_64) {
                if (v73 > v72->f0x10_64) {
                    v74 = (v73 >> 2) + v73;
                    sub_1413dac20(v72, v72, v74);
                }
            } else if (v73 < v72->f0x10_64 >> 1) {
                v75 = v73;
                sub_1413dac20(v72, v72, v75);
            }
            v76 = v72->f0x0_64;
            v72->f0x8_64 = v73;
            *(uint8_t *)(v73 + v76 - 1) = (uint8_t)(a3 >> 2);
            v41 = 3;
        }
    } else {
        v77 = *(ptr_u *)a1;
        v78 = v77->f0x8_64 + 1;
        if (v78 >= v77->f0x8_64) {
            if (v78 > v77->f0x10_64) {
                v79 = (v78 >> 2) + v78;
                sub_1413dac20(v77, v77, v79);
            }
        } else if (v78 < v77->f0x10_64 >> 1) {
            v80 = v78;
            sub_1413dac20(v77, v77, v80);
        }
        v81 = v77->f0x0_64;
        v77->f0x8_64 = v78;
        *(uint8_t *)(v81 + v78 - 1) = ((uint8_t)a2 << 4) | 4;
        v82 = *(ptr_u *)a1;
        v83 = v82->f0x8_64 + 1;
        if (v83 >= v82->f0x8_64) {
            if (v83 > v82->f0x10_64) {
                v84 = (v83 >> 2) + v83;
                sub_1413dac20(v82, v82, v84);
            }
        } else if (v83 < v82->f0x10_64 >> 1) {
            v85 = v83;
            sub_1413dac20(v82, v82, v85);
        }
        v86 = v82->f0x0_64;
        v82->f0x8_64 = v83;
        *(uint8_t *)(v86 + v83 - 1) = ((uint8_t)a3 << 2) | ((uint8_t)(a2 >> 4) & 3);
        v41 = 2;
    }
    return v41;
}
