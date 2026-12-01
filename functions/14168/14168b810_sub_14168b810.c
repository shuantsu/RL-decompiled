/* sub_14168b810 @ 0x14168b810
 * 1091 bytes, 35 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168b832 sub_141691f70
 *   0x14168b843 sub_141691f70
 *   0x14168b86e sub_141691f70
 *   0x14168b881 sub_141691f70
 *   0x14168b8ad sub_141691f70
 *   0x14168b8c1 sub_141691f70
 *   0x14168b8f1 sub_141691f70
 *   0x14168b905 sub_141691f70
 *   0x14168b931 sub_141691f70
 *   0x14168b945 sub_141691f70
 *   0x14168b975 sub_141691f70
 *   0x14168b98b sub_141691f70
 *   0x14168b9b5 sub_141691f70
 *   0x14168b9c7 sub_141691f70
 *   0x14168b9f7 sub_141691f70
 *   0x14168ba0b sub_141691f70
 *   0x14168ba37 sub_141691f70
 *   0x14168ba4b sub_141691f70
 *   0x14168ba7b sub_141691f70
 *   0x14168ba91 sub_141691f70
 *   0x14168babb sub_141691f70
 *   0x14168bacd sub_141691f70
 *   0x14168baff sub_141691f70
 *   0x14168bb16 sub_141691f70
 *   0x14168bb40 sub_141691f70
 *   0x14168bb52 sub_141691f70
 *   0x14168bb7c sub_141691f70
 *   0x14168bb8e sub_141691f70
 *   0x14168bbb5 sub_141691f70
 *   0x14168bbc7 sub_141691f70
 *   0x14168bbe8 sub_141691f70
 *   0x14168bbfc sub_141691f70
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168b810(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168b810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[40];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[164];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[88];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[124];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b810_0) == 520, "");

// 0x14168b810 sub_14168b810 (1091 bytes)
// likely: that there is no result (heuristic)
void sub_14168b810(struct s_14168b810_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v12, v13, v15, v16, v18, v20, v21, v23, v25, v27, v28, v30,
        v31, v33, v35, v37, v38, v40, v42, v43, v45, v46;
    int64_t v4, v7, v8, v11, v14, v17, v19, v22, v24, v26, v29, v32, v34, v36, v39, v41, v44;
    void *v47, *v49;
    int32_t v48, v50;

    v1 = a1->f0x204_32;
    v2 = a1->f0x48_32;
    v3 = a1->f0x44_32 * v1;
    if (v3 > v2) {
        if (v3 > v2 << 1) {
            if (v3 > v2 * 3) {
                if (v3 > v2 << 2) {
                    if (v3 > v2 * 5) {
                        if (v3 > v2 * 6) {
                            if (v3 > v2 * 7) {
                                if (v3 > v2 << 3) {
                                    if (v3 > v2 * 9) {
                                        if (v3 > v2 * 10) {
                                            if (v3 > v2 * 11) {
                                                if (v3 > v2 * 12) {
                                                    if (v3 > v2 * 13) {
                                                        if (v3 > v2 * 14) {
                                                            if (v3 > v2 * 15) {
                                                                v4 = sub_141691f70(a1->f0x30_32 << 4, v1);
                                                                v5 = a1->f0x204_32;
                                                                v6 = a1->f0x34_32 << 4;
                                                                a1->f0x74_32 = v4;
                                                                v7 = sub_141691f70(v6, v5);
                                                                a1->f0x180_32 = 16;
                                                                a1->f0x184_32 = 16;
                                                            } else {
                                                                v8 = sub_141691f70(a1->f0x30_32 * 15, v1);
                                                                v9 = a1->f0x34_32 * 15;
                                                                v10 = a1->f0x204_32;
                                                                a1->f0x74_32 = v8;
                                                                v7 = sub_141691f70(v9, v10);
                                                                a1->f0x180_32 = 15;
                                                                a1->f0x184_32 = 15;
                                                            }
                                                        } else {
                                                            v11 = sub_141691f70(a1->f0x30_32 * 14, v1);
                                                            v12 = a1->f0x34_32 * 14;
                                                            v13 = a1->f0x204_32;
                                                            a1->f0x74_32 = v11;
                                                            v7 = sub_141691f70(v12, v13);
                                                            a1->f0x180_32 = 14;
                                                            a1->f0x184_32 = 14;
                                                        }
                                                    } else {
                                                        v14 = sub_141691f70(a1->f0x30_32 * 13, v1);
                                                        v15 = a1->f0x34_32 * 13;
                                                        v16 = a1->f0x204_32;
                                                        a1->f0x74_32 = v14;
                                                        v7 = sub_141691f70(v15, v16);
                                                        a1->f0x180_32 = 13;
                                                        a1->f0x184_32 = 13;
                                                    }
                                                } else {
                                                    v17 = sub_141691f70(a1->f0x30_32 * 12, v1);
                                                    v18 = a1->f0x204_32;
                                                    a1->f0x74_32 = v17;
                                                    v7 = sub_141691f70(a1->f0x34_32 * 12, v18);
                                                    a1->f0x180_32 = 12;
                                                    a1->f0x184_32 = 12;
                                                }
                                            } else {
                                                v19 = sub_141691f70(a1->f0x30_32 * 11, v1);
                                                v20 = a1->f0x34_32 * 11;
                                                v21 = a1->f0x204_32;
                                                a1->f0x74_32 = v19;
                                                v7 = sub_141691f70(v20, v21);
                                                a1->f0x180_32 = 11;
                                                a1->f0x184_32 = 11;
                                            }
                                        } else {
                                            v22 = sub_141691f70(a1->f0x30_32 * 10, v1);
                                            v23 = a1->f0x204_32;
                                            a1->f0x74_32 = v22;
                                            v7 = sub_141691f70(a1->f0x34_32 * 10, v23);
                                            a1->f0x180_32 = 10;
                                            a1->f0x184_32 = 10;
                                        }
                                    } else {
                                        v24 = sub_141691f70(a1->f0x30_32 * 9, v1);
                                        v25 = a1->f0x204_32;
                                        a1->f0x74_32 = v24;
                                        v7 = sub_141691f70(a1->f0x34_32 * 9, v25);
                                        a1->f0x180_32 = 9;
                                        a1->f0x184_32 = 9;
                                    }
                                } else {
                                    v26 = sub_141691f70(a1->f0x30_32 << 3, v1);
                                    v27 = a1->f0x204_32;
                                    v28 = a1->f0x34_32 << 3;
                                    a1->f0x74_32 = v26;
                                    v7 = sub_141691f70(v28, v27);
                                    a1->f0x180_32 = 8;
                                    a1->f0x184_32 = 8;
                                }
                            } else {
                                v29 = sub_141691f70(a1->f0x30_32 * 7, v1);
                                v30 = a1->f0x34_32 * 7;
                                v31 = a1->f0x204_32;
                                a1->f0x74_32 = v29;
                                v7 = sub_141691f70(v30, v31);
                                a1->f0x180_32 = 7;
                                a1->f0x184_32 = 7;
                            }
                        } else {
                            v32 = sub_141691f70(a1->f0x30_32 * 6, v1);
                            v33 = a1->f0x204_32;
                            a1->f0x74_32 = v32;
                            v7 = sub_141691f70(a1->f0x34_32 * 6, v33);
                            a1->f0x180_32 = 6;
                            a1->f0x184_32 = 6;
                        }
                    } else {
                        v34 = sub_141691f70(a1->f0x30_32 * 5, v1);
                        v35 = a1->f0x204_32;
                        a1->f0x74_32 = v34;
                        v7 = sub_141691f70(a1->f0x34_32 * 5, v35);
                        a1->f0x180_32 = 5;
                        a1->f0x184_32 = 5;
                    }
                } else {
                    v36 = sub_141691f70(a1->f0x30_32 << 2, v1);
                    v37 = a1->f0x204_32;
                    v38 = a1->f0x34_32 << 2;
                    a1->f0x74_32 = v36;
                    v7 = sub_141691f70(v38, v37);
                    a1->f0x180_32 = 4;
                    a1->f0x184_32 = 4;
                }
            } else {
                v39 = sub_141691f70(a1->f0x30_32 * 3, v1);
                v40 = a1->f0x204_32;
                a1->f0x74_32 = v39;
                v7 = sub_141691f70(a1->f0x34_32 * 3, v40);
                a1->f0x180_32 = 3;
                a1->f0x184_32 = 3;
            }
        } else {
            v41 = sub_141691f70(a1->f0x30_32 << 1, v1);
            v42 = a1->f0x204_32;
            v43 = a1->f0x34_32 << 1;
            a1->f0x74_32 = v41;
            v7 = sub_141691f70(v43, v42);
            a1->f0x180_32 = 2;
            a1->f0x184_32 = 2;
        }
    } else {
        v44 = sub_141691f70(a1->f0x30_32, v1);
        v45 = a1->f0x204_32;
        v46 = a1->f0x34_32;
        a1->f0x74_32 = v44;
        v7 = sub_141691f70(v46, v45);
        a1->f0x180_32 = 1;
        a1->f0x184_32 = 1;
    }
    v47 = (void *)a1->f0x120_64;
    a1->f0x78_32 = v7;
    if ((int32_t)a1->f0x38_32 >= 1) {
        v48 = 0;
        v49 = v47 + 40;
        do {
            v50 = v48 + 1;
            *(uint32_u *)(v49 - 4) = a1->f0x180_32;
            *(uint32_u *)v49 = a1->f0x184_32;
            v48 = v50;
            v49 = v49 + 96;
        } while (v48 < (int32_t)a1->f0x38_32);
    }
    return;
}
