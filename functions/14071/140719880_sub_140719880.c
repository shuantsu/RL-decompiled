/* sub_140719880 @ 0x140719880
 * 1106 bytes, 76 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140719c16 sub_140324c10
 *   0x140719c37 sub_1402e5da0
 *   0x140719c6e memmove (import)
 *   0x140719c82 sub_1402d7bd0
 *   0x140719ca8 sub_140324c10
 *   0x140719cba sub_14071a360
 * tail calls:
 *   sub_140702160
 * structure: 34 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140719880(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406fa0e0_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140719880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140719880_0) == 56, "");

struct s_140719880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140719880_32) == 16, "");

// 0x140719880 sub_140719880 (1106 bytes)
// likely: that there is no result (heuristic)
void sub_140719880(struct s_140719880_0 *a1)
{
    int32_t v1, v2, v9, v12, v31, v37, v46, v48, v58, v60;
    uint64_t v3, v4, v5, v7, v8, v14, v23, v24, v28, v29, v33, v34, v40, v41, v54, v56, v59, v64, v65,
        v66;
    float v6, v16, v18, v19, v21, v25, v36, v38, v44, v45, v50, v51, v53, v55;
    void *v10, *v13, *v15, *v17, *v20, *v22, *v30, *v35, *v39, *v47, *v52, *v57, *v62;
    uint32_t v11, v63;
    int64_t v26, v27, v42, v49;
    bool v32, v61;
    struct s_140719880_32 *v43;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x8_32;
    v2 = a1->f0x20_32;
    *(uint32_u *)shadow_0 = v2;
    shadow_1 = v1;
    if (v1 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(float_u *)(v4 + a1->f0x0_64);
            if (v2 < 4) {
                if (v2 < 1) {
                    v7 = 0;
                    goto continue_b21;
                }
                v8 = 0;
                v9 = 0;
                v10 = (void *)a1->f0x18_64;
                v7 = 0;
            } else {
                v10 = (void *)a1->f0x18_64;
                v11 = ((uint32_t)(v2 - 4) >> 2) + 1;
                v12 = v11 << 2;
                v13 = v10 + 32;
                v7 = 0;
                v14 = v11;
                do {
                    v15 = v13 - 32;
                    v16 = *(float_u *)v15 - v6;
                    if (v16 > -0.001f) {
                        v7 = 0.001f > v16 ? (uint64_t)v15 : v7;
                    }
                    v17 = v13 - 16;
                    v18 = *(float_u *)v17 - v6;
                    if (v18 > -0.001f) {
                        v7 = 0.001f > v18 ? (uint64_t)v17 : v7;
                    }
                    v19 = *(float_u *)v13 - v6;
                    if (v19 > -0.001f) {
                        v7 = 0.001f > v19 ? (uint64_t)v13 : v7;
                    }
                    v20 = v13 + 16;
                    v21 = *(float_u *)v20 - v6;
                    if (v21 > -0.001f) {
                        v7 = 0.001f > v21 ? (uint64_t)v20 : v7;
                    }
                    v13 = v13 + 64;
                    v14 = v14 - 1;
                } while (v14 != 0);
                if (v12 >= v2) goto continue_b21;
                v8 = (uint64_t)v11 << 2;
                v9 = v12;
            }
            v22 = v10 + (v8 << 4);
            v23 = ((int64_t)v9 << 4) + (uint64_t)v10;
            v24 = (uint32_t)(v2 - v9);
            do {
                v25 = *(float_u *)v22 - v6;
                if (v25 > -0.001f) {
                    v7 = 0.001f > v25 ? v23 : v7;
                }
                v22 = v22 + 16;
                v23 = v23 + 16;
                v24 = v24 - 1;
            } while (v24 != 0);
        continue_b21:
            *(uint32_u *)(v4 + a1->f0x0_64 + 4) = *(uint32_u *)(v7 + 4);
            *(uint8_t *)(v4 + a1->f0x0_64 + 24) = *(uint8_t *)(v7 + 8);
            v4 = v4 + 28;
            v5 = v5 - 1;
        } while (v5 != 0);
        v26 = shadow_1;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = (void *)a1->f0x0_64;
            v31 = a1->f0x8_32 - 1;
            v32 = v27 == 0;
            v33 = (v32 ? 0 : v27 - 1) * 28;
            v34 = (int64_t)(int32_t)((int32_t)v28 >= v31 ? (uint32_t)v31 : (uint32_t)(v28 + 1)) * 28;
            v35 = v30 + v29;
            if (*(uint8_t *)(v35 + 24) != 4 || v32 || (uint32_t)v28 == (uint32_t)v31) {
                v36 = *(float_u *)(v35 + 4);
            } else {
                v37 = a1->f0x20_32;
                v38 = *(float_u *)v35;
                if (v37 > 7) {
                    v39 = (void *)a1->f0x18_64;
                    v40 = (uint32_t)((v37 - (v37 >> 31)) >> 1);
                    v41 = 0;
                    v42 = v37;
                    do {
                        v43 = v39 + ((int64_t)(int32_t)v40 << 4);
                        v44 = *(float_u *)v43;
                        v45 = v44 - v38;
                        if (v45 > -0.001f && 0.001f > v45) goto L_b44;
                        if (!(v44 > v38)) {
                            v41 = (uint32_t)(v40 + 1);
                        } else {
                            v42 = (uint32_t)v40;
                        }
                        v46 = v42 + v41;
                        v40 = (uint32_t)((v46 - (v46 >> 31)) >> 1);
                    } while ((int32_t)v41 < (int32_t)v42);
                    v43 = NULL;
                } else if (v37 < 1) {
                    v43 = NULL;
                } else {
                    v47 = (void *)a1->f0x18_64;
                    v48 = 0;
                    v49 = 0;
                    do {
                        v50 = *(float_u *)v47 - v38;
                        if (!(v50 > -0.001f) || !(0.001f > v50)) goto continue_140719aa2;
                        v43 = (struct s_140719880_32 *)(((int64_t)v48 << 4) + a1->f0x18_64);
                        goto L_b44;
                    continue_140719aa2:
                        v49 = v49 + 1;
                        v47 = v47 + 16;
                        v48 = v48 + 1;
                    } while (v49 < v37);
                    v43 = NULL;
                }
            L_b44:
                v51 = *(float_u *)(v35 + 4);
                if (v43->f0xc_32 == 0) {
                    *(float_u *)(v35 + 8) = v51 - *(float_u *)(v30 + v33 + 4);
                    *(float_u *)(v35 + 12) = *(float_u *)(v30 + v34 + 4) - v51;
                    goto continue_b54;
                }
                v36 = v51;
            }
            v52 = v30 + v34;
            v53 = *(float_u *)(v52 + 4);
            if (!(v36 >= v53) || !(v36 >= *(float_u *)(v30 + v33 + 4))) {
                if (!(v53 >= v36)) {
                    v54 = v33 + (uint64_t)v30;
                    v55 = (v53 - *(float_u *)(v54 + 4)) / (*(float_u *)v52 - *(float_u *)v54);
                } else if (!(*(float_u *)(v30 + v33 + 4) >= v36)) {
                    v56 = v33 + (uint64_t)v30;
                    v55 = (v53 - *(float_u *)(v56 + 4)) / (*(float_u *)v52 - *(float_u *)v56);
                } else {
                    v55 = 0.0f;
                }
            } else {
                v55 = 0.0f;
            }
            *(float_u *)(v35 + 12) = v55;
            *(float_u *)(v35 + 8) = v55;
        continue_b54:
            v27 = v27 + 1;
            v28 = (uint32_t)v28 + 1;
            v29 = v29 + 28;
        } while (v27 < v26);
        v3 = *(uint32_u *)shadow_0;
    }
    if ((int32_t)v3 <= 1) {
        v57 = (void *)a1->f0x18_64;
        sub_140702160(a1, *(uint32_u *)v57, v57 + 4); return;
    }
    v58 = v3 - 1;
    if (v58 > (int32_t)a1->f0x34_32) {
        a1->f0x34_32 = v58;
        v59 = a1->f0x28_64;
        if (v59 != 0 || v58 >= 1) {
            a1->f0x28_64 = sub_140324c10(v59, (uint32_t)(v58 << 3), 8) /* likely */;
        }
    }
    v60 = a1->f0x30_32;
    if (v60 != 0) {
        v61 = v60 < 1;
    } else {
        *(uint32_u *)&shadow_0[4] = v58;
        *(uint32_u *)shadow_0 = 0;
        sub_1402e5da0((void *)a1 + 40, shadow_0);
        v61 = (int32_t)a1->f0x30_32 < 1;
    }
    if (v61) {
        return;
    }
    do {
        v62 = (void *)a1->f0x28_64;
        v63 = a1->f0x30_32;
        v64 = *(uint64_u *)v62;
        *(uint64_u *)shadow_0 = v64;
        if (v63 != 1) {
            memmove(v62, v62 + 8, (int64_t)(int32_t)(v63 - 1) << 3) /* likely */;
        }
        a1->f0x30_32 = a1->f0x30_32 - 1;
        v65 = sub_1402d7bd0(a1->f0x30_32, a1->f0x34_32, 8);
        if ((uint32_t)v65 == a1->f0x34_32) goto continue_140719cb0;
        a1->f0x34_32 = v65;
        v66 = a1->f0x28_64;
        if (v66 != 0 || (int32_t)v65 >= 1) {
            a1->f0x28_64 = sub_140324c10(v66, (uint32_t)(v65 << 3), 8) /* likely */;
        }
    continue_140719cb0:
        sub_14071a360(a1, (uint32_t)v64, *(uint32_u *)&shadow_0[4]);
    } while ((int32_t)a1->f0x30_32 > 0);
    return;
}
