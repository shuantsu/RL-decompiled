/* sub_140555770 @ 0x140555770
 * 739 bytes, 55 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140555945 sub_1402d7bd0
 *   0x14055596a sub_140324c10
 *   0x140555a45 sub_140324c10
 * structure: 26 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140555770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140555770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140555770_0) == 56, "");

// 0x140555770 sub_140555770 (739 bytes)
// likely: that there is no result (heuristic)
void sub_140555770(struct s_140555770_0 *a1)
{
    int32_t v1, v3, v4, v10, v12, v13, v17, v18, v20, v25, v28, v32, v35, v42, v43, v45, v46, v56;
    uint64_t v2, v7, v8, v19, v23, v24, v40, v41, v49, v50, v57;
    uint32_t v5, v6, v9, v11, v14, v15, v16, v21, v22, v26, v27, v29, v30, v31, v33, v34, v38, v39, v44,
        v47, v48, v52, v53, v54, v55;
    void *v36, *v37, *v51;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)a1 + 16;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 1;
        v6 = 0;
    } else {
        v7 = a1->f0x20_64;
        v8 = (v7 == 0 ? v2 : 0) | v7;
        v9 = *(uint32_u *)v8;
        v10 = (v1 - 1) / 32;
        if (v9 != 0) {
            v11 = v9;
            v6 = 0;
            v4 = 0;
        } else {
            v12 = 0;
            v6 = 0;
            do {
                v6 = v6 + 32;
                v13 = v12 + 1;
                if (v13 > v10) {
                    v3 = v1;
                    v4 = v13;
                    v5 = 1;
                    goto L_b9;
                }
                v14 = *(uint32_u *)(v8 + ((int64_t)v12 << 2) + 4);
                v12 = v13;
            } while (v14 == 0);
            v11 = v14;
            v4 = v13;
        }
        v15 = -v11 & v11;
        if (v15 != 0) {
            v16 = 31 - (uint32_t)(v15 == 0 ? (uint64_t)(uint32_t)v10 : (uint64_t)(31 - clz32(v15)));
        } else {
            v16 = 32;
        }
        v17 = v6 - v16 + 31;
        v3 = v17 > v1 ? v1 : v17;
        v5 = v15;
    }
L_b9:
    v18 = v3;
    v19 = 0xffffffff;
    v20 = v18;
    v21 = 0xffffffff;
    while (v3 >= 0 && v18 < v1) {
        v19 = (int32_t)v19 >= v20 ? (uint32_t)v19 : (uint32_t)v20;
        v22 = v21 & ~v5;
        v23 = a1->f0x20_64;
        v24 = (v23 == 0 ? v2 : 0) | v23;
        v25 = (v1 - 1) / 32;
        v26 = v22 & *(uint32_u *)(v24 + ((int64_t)v4 << 2));
        if (v26 != 0) {
            v27 = v26;
            v21 = v22;
        } else {
            v21 = v22;
            for (;;) {
                v6 = v6 + 32;
                v28 = v4 + 1;
                if (v28 > v25) {
                    v4 = v28;
                    goto L_b20;
                }
                v29 = *(uint32_u *)(v24 + ((int64_t)v4 << 2) + 4);
                if (v29 == 0) {
                    v4 = v28;
                    v21 = 0xffffffff;
                } else {
                    v27 = v29;
                    v4 = v28;
                    v21 = 0xffffffff;
                    break;
                }
            }
        }
        v30 = -v27 & v27;
        if (v30 != 0) {
            v31 = 31 - (uint32_t)(v30 == 0 ? (uint64_t)(uint32_t)v25 : (uint64_t)(31 - clz32(v30)));
        } else {
            v31 = 32;
        }
        v32 = v6 - v31 + 31;
        if (v32 <= v1) {
            v3 = v32;
            v18 = v32;
            v20 = v32;
            v5 = v30;
            continue;
        }
        v5 = v30;
    L_b20:
        v3 = v1;
        v18 = v1;
        v20 = v1;
    }
    v33 = v19 + 1;
    if ((int32_t)v33 < (int32_t)a1->f0x8_32) {
        if ((int32_t)a1->f0x34_32 >= 1) {
            v34 = a1->f0x30_32;
            v35 = v34;
            v36 = (void *)a1 + 48;
            while (v35 != -1) {
                v37 = (void *)((int64_t)v35 * 96 + a1->f0x0_64);
                if (v35 < (int32_t)v33) {
                    v36 = v37;
                } else {
                    *(uint32_u *)v36 = *(uint32_u *)v37;
                    a1->f0x34_32 = a1->f0x34_32 - 1;
                }
                v38 = *(uint32_u *)v36;
                v35 = v38;
            }
        }
        v39 = a1->f0xc_32;
        a1->f0x8_32 = v33;
        v40 = sub_1402d7bd0(v33, v39, 96);
        if ((uint32_t)v40 != a1->f0xc_32) {
            a1->f0xc_32 = v40;
            v41 = a1->f0x0_64;
            if (v41 != 0 || (int32_t)v40 >= 1) {
                a1->f0x0_64 = sub_140324c10(v41, (uint32_t)(v40 * 3) << 5, 8) /* likely */;
            }
        }
        v42 = a1->f0x28_32;
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v46 = 0;
        v47 = 1;
        v48 = 1;
        for (;;) {
            if (v43 < 0 || v43 >= (int32_t)a1->f0x28_32) break;
            if (v43 < (int32_t)v33 || v43 >= v42) {
                if (v44 != (uint32_t)v43) {
                    v49 = a1->f0x20_64;
                    v50 = (v49 == 0 ? v2 : 0) | v49;
                    v51 = (void *)(v50 + ((int64_t)v45 << 2));
                    v52 = *(uint32_u *)v51;
                    if ((*(uint32_u *)(v50 + ((int64_t)v46 << 2)) & v47) == 0) {
                        v53 = ~v48 & v52;
                    } else {
                        v53 = v48 | v52;
                    }
                    *(uint32_u *)v51 = v53;
                }
                v44 = v44 + 1;
                v54 = v48 << 1;
                if (v54 != 0) {
                    v48 = v54;
                } else {
                    v45 = v45 + 1;
                    v48 = 1;
                }
            }
            v43 = v43 + 1;
            v55 = v47 << 1;
            if (v55 != 0) {
                v47 = v55;
            } else {
                v46 = v46 + 1;
                v47 = 1;
            }
        }
        a1->f0x28_32 = a1->f0x28_32 - (v42 - v33);
    }
    v56 = a1->f0x8_32;
    if (a1->f0xc_32 != (uint32_t)v56) {
        a1->f0xc_32 = v56;
        v57 = a1->f0x0_64;
        if (v57 != 0 || v56 >= 1) {
            a1->f0x0_64 = sub_140324c10(v57, (uint32_t)(v56 * 96), 8) /* likely */;
        }
    }
    return;
}
