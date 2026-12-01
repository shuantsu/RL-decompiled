/* sub_141391eb0 @ 0x141391eb0
 * 914 bytes, 89 blocks, 284 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141391f09 sub_14138d930
 *   0x141391f72 sub_14138d930
 *   0x141391fc3 sub_14138d930
 *   0x141392020 sub_14138d930
 *   0x141392073 sub_14138d930
 *   0x1413920c4 sub_14138d930
 *   0x141392115 sub_14138d930
 *   0x141392168 sub_14138d930
 *   0x1413921bb sub_14138d930
 *   0x14139220c sub_14138d930
 * structure: 43 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141391eb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141391eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391eb0_32) == 24, "");

// 0x141391eb0 sub_141391eb0 (914 bytes)
// likely: the result (heuristic)
int32_t sub_141391eb0(void *a1, uint32_t a2)
{
    struct s_141391eb0_32 *v1, *v8, *v14, *v20, *v31, *v37, *v47;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint8_t v3;
    uint32_t v26;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 + 1;
    if (a2 > 63) {
        v3 = (uint8_t)a2 << 2;
        if (a2 > 0x3fff) {
            if (a2 > 0x3fffff) {
                if (v2 >= v1->f0x8_64) {
                    if (v2 > v1->f0x10_64) {
                        v4 = (v2 >> 2) + v2;
                        sub_14138d930(v1, __noarg, v4);
                    }
                } else if (v2 < v1->f0x10_64 >> 1) {
                    v5 = v2;
                    sub_14138d930(v1, __noarg, v5);
                }
                v6 = v1->f0x0_64 - 1;
                v1->f0x8_64 = v2;
                v7 = v6 + v2;
                if (v7 != 0) {
                    *(uint8_t *)v7 = v3 | 3;
                }
                v8 = *(ptr_u *)a1;
                v9 = v8->f0x8_64 + 1;
                if (v9 >= v8->f0x8_64) {
                    if (v9 > v8->f0x10_64) {
                        v10 = (v9 >> 2) + v9;
                        sub_14138d930(v8, __noarg, v10);
                    }
                } else if (v9 < v8->f0x10_64 >> 1) {
                    v11 = v9;
                    sub_14138d930(v8, __noarg, v11);
                }
                v12 = v8->f0x0_64 - 1;
                v8->f0x8_64 = v9;
                v13 = v12 + v9;
                if (v13 != 0) {
                    *(uint8_t *)v13 = (uint8_t)(a2 >> 6);
                }
                v14 = *(ptr_u *)a1;
                v15 = v14->f0x8_64 + 1;
                if (v15 >= v14->f0x8_64) {
                    if (v15 > v14->f0x10_64) {
                        v16 = (v15 >> 2) + v15;
                        sub_14138d930(v14, __noarg, v16);
                    }
                } else if (v15 < v14->f0x10_64 >> 1) {
                    v17 = v15;
                    sub_14138d930(v14, __noarg, v17);
                }
                v18 = v14->f0x0_64 - 1;
                v14->f0x8_64 = v15;
                v19 = v18 + v15;
                if (v19 != 0) {
                    *(uint8_t *)v19 = (uint8_t)(a2 >> 14);
                }
                v20 = *(ptr_u *)a1;
                v21 = v20->f0x8_64 + 1;
                if (v21 >= v20->f0x8_64) {
                    if (v21 > v20->f0x10_64) {
                        v22 = (v21 >> 2) + v21;
                        sub_14138d930(v20, __noarg, v22);
                    }
                } else if (v21 < v20->f0x10_64 >> 1) {
                    v23 = v21;
                    sub_14138d930(v20, __noarg, v23);
                }
                v24 = v20->f0x0_64 - 1;
                v20->f0x8_64 = v21;
                v25 = v24 + v21;
                if (v25 != 0) {
                    *(uint8_t *)v25 = (uint8_t)(a2 >> 22);
                }
                v26 = 4;
            } else {
                if (v2 >= v1->f0x8_64) {
                    if (v2 > v1->f0x10_64) {
                        v27 = (v2 >> 2) + v2;
                        sub_14138d930(v1, __noarg, v27);
                    }
                } else if (v2 < v1->f0x10_64 >> 1) {
                    v28 = v2;
                    sub_14138d930(v1, __noarg, v28);
                }
                v29 = v1->f0x0_64 - 1;
                v1->f0x8_64 = v2;
                v30 = v29 + v2;
                if (v30 != 0) {
                    *(uint8_t *)v30 = v3 | 2;
                }
                v31 = *(ptr_u *)a1;
                v32 = v31->f0x8_64 + 1;
                if (v32 >= v31->f0x8_64) {
                    if (v32 > v31->f0x10_64) {
                        v33 = (v32 >> 2) + v32;
                        sub_14138d930(v31, __noarg, v33);
                    }
                } else if (v32 < v31->f0x10_64 >> 1) {
                    v34 = v32;
                    sub_14138d930(v31, __noarg, v34);
                }
                v35 = v31->f0x0_64 - 1;
                v31->f0x8_64 = v32;
                v36 = v35 + v32;
                if (v36 != 0) {
                    *(uint8_t *)v36 = (uint8_t)(a2 >> 6);
                }
                v37 = *(ptr_u *)a1;
                v38 = v37->f0x8_64 + 1;
                if (v38 >= v37->f0x8_64) {
                    if (v38 > v37->f0x10_64) {
                        v39 = (v38 >> 2) + v38;
                        sub_14138d930(v37, __noarg, v39);
                    }
                } else if (v38 < v37->f0x10_64 >> 1) {
                    v40 = v38;
                    sub_14138d930(v37, __noarg, v40);
                }
                v41 = v37->f0x0_64 - 1;
                v37->f0x8_64 = v38;
                v42 = v41 + v38;
                if (v42 != 0) {
                    *(uint8_t *)v42 = (uint8_t)(a2 >> 14);
                }
                v26 = 3;
            }
        } else {
            if (v2 >= v1->f0x8_64) {
                if (v2 > v1->f0x10_64) {
                    v43 = (v2 >> 2) + v2;
                    sub_14138d930(v1, __noarg, v43);
                }
            } else if (v2 < v1->f0x10_64 >> 1) {
                v44 = v2;
                sub_14138d930(v1, __noarg, v44);
            }
            v45 = v1->f0x0_64 - 1;
            v1->f0x8_64 = v2;
            v46 = v45 + v2;
            if (v46 != 0) {
                *(uint8_t *)v46 = v3 | 1;
            }
            v47 = *(ptr_u *)a1;
            v48 = v47->f0x8_64 + 1;
            if (v48 >= v47->f0x8_64) {
                if (v48 > v47->f0x10_64) {
                    v49 = (v48 >> 2) + v48;
                    sub_14138d930(v47, __noarg, v49);
                }
            } else if (v48 < v47->f0x10_64 >> 1) {
                v50 = v48;
                sub_14138d930(v47, __noarg, v50);
            }
            v51 = v47->f0x0_64 - 1;
            v47->f0x8_64 = v48;
            v52 = v51 + v48;
            if (v52 != 0) {
                *(uint8_t *)v52 = (uint8_t)(a2 >> 6);
            }
            v26 = 2;
        }
    } else {
        if (v2 >= v1->f0x8_64) {
            if (v2 > v1->f0x10_64) {
                v53 = (v2 >> 2) + v2;
                sub_14138d930(v1, __noarg, v53);
            }
        } else if (v2 < v1->f0x10_64 >> 1) {
            v54 = v2;
            sub_14138d930(v1, __noarg, v54);
        }
        v55 = v1->f0x0_64 - 1;
        v1->f0x8_64 = v2;
        v56 = v55 + v2;
        if (v56 != 0) {
            *(uint8_t *)v56 = (uint8_t)a2 << 2;
        }
        v26 = 1;
    }
    return v26;
}
