/* sub_141778350 @ 0x141778350
 * 1007 bytes, 68 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417783b5 sub_141753eb0
 *   0x141778491 sub_14174ee30
 *   0x14177851d (indirect)
 *   0x141778552 (indirect)
 *   0x1417785d8 sub_14174ee30
 *   0x141778675 (indirect)
 *   0x1417786aa (indirect)
 * structure: 38 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141778350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722ab0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141778350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[784];
    uint64_t f0x358_64; /* struct s_141778350_32 * */
    uint64_t f0x360_64; /* struct s_141778350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778350_0) == 872, "");

struct s_141778350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778350_32) == 16, "");

struct s_141778350_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141778350_33) == 16, "");

// 0x141778350 sub_141778350 (1007 bytes)
// likely: that there is no result (heuristic)
void sub_141778350(struct s_141778350_0 *a1)
{
    struct s_141778350_32 *v1;
    uint32_t v2, v27, v28, v42, v52, v53, v68, v75;
    struct s_141778350_33 *v3;
    uint64_t v4, v10, v12, v14, v16, v18, v20, v22, v23, v24, v25, v31, v34, v36, v37, v40, v41, v44,
        v45, v47, v48, v49, v50, v56, v59, v61, v62, v65, v66, v67, v70, v73, v74, v76;
    int64_t v5, v7, v8, v11, v39, v43, v64, v69, v71;
    bool v6, v9, v26, v51;
    int32_t v13, v15, v17, v19, v72;
    void *v21, *v29, *v30, *v32, *v33, *v35, *v38, *v46, *v54, *v55, *v57, *v58, *v60, *v63;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141778350_32 *)a1->f0x358_64;
    shadow_0 = 0;
    v2 = (int64_t)(v1->f0x8_64 - v1->f0x0_64) / 12;
    v3 = (struct s_141778350_33 *)a1->f0x360_64;
    v4 = v3->f0x8_64 - v3->f0x0_64;
    sub_141753eb0(a1, v2, &shadow_0);
    v5 = (int32_t)v2;
    v6 = (int32_t)v2 < 1;
    if (!v6) {
        v7 = 0;
        do {
            *(uint32_u *)(a1->f0x0_64 + (v7 << 2)) = 0;
            v7 = v7 + 1;
        } while (v7 < v5);
    }
    v8 = (int32_t)(uint32_t)(v4 >> 6);
    v9 = (int32_t)(uint32_t)(v4 >> 6) < 1;
    if (!v9) {
        v10 = 0;
        v11 = v8;
        do {
            v12 = *(uint64_u *)a1->f0x360_64 + v10;
            v13 = *(uint32_u *)v12;
            if (v13 >= 0) {
                v14 = a1->f0x0_64 + ((uint64_t)(uint32_t)v13 << 2);
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
            }
            v15 = *(uint32_u *)(v12 + 4);
            if (v15 >= 0) {
                v16 = a1->f0x0_64 + ((uint64_t)(uint32_t)v15 << 2);
                *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
            }
            v17 = *(uint32_u *)(v12 + 8);
            if (v17 >= 0) {
                v18 = a1->f0x0_64 + ((uint64_t)(uint32_t)v17 << 2);
                *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
            }
            v19 = *(uint32_u *)(v12 + 12);
            if (v19 >= 0) {
                v20 = a1->f0x0_64 + ((uint64_t)(uint32_t)v19 << 2);
                *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            }
            v10 = v10 + 64;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v21 = (void *)a1->f0x20_64;
    v22 = a1->f0x18_64;
    v23 = (uint64_t)v21 - v22;
    v24 = (int64_t)v23 >> 2;
    if (v2 <= (uint32_t)(v23 >> 2)) {
        if (v2 < (uint32_t)(v23 >> 2)) {
            a1->f0x20_64 = (uint64_t)v21 - (((uint64_t)v21 - (v22 + ((uint64_t)v2 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        v25 = v2 - (uint32_t)(v23 >> 2);
        v26 = v2 == (uint32_t)(v23 >> 2);
        if (!v26) {
            if (v22 != 0) {
                v27 = (int64_t)(a1->f0x28_64 - v22) >> 2;
            } else {
                v27 = 0;
            }
            v28 = v24 + v25;
            if (v27 < v28) {
                sub_14174ee30((void *)a1 + 24, v28 << 1);
                v21 = (void *)(a1->f0x18_64 + (v24 << 2));
            }
            v29 = v21 - 4;
            v30 = (void *)(a1->f0x20_64 - 4);
            v31 = v25 << 2;
            v32 = v30 + v31;
            while (v30 != v29) {
                v33 = v30 - 4;
                *(uint32_u *)v32 = *(uint32_u *)v30;
                v30 = v33;
                v32 = v32 - 4;
            }
            if (!v26) {
                while (v25 != 0) {
                    *(uint32_u *)v21 = 0;
                    v25 = v25 - 1;
                    v21 = v21 + 4;
                }
            }
            a1->f0x20_64 = a1->f0x20_64 + v31;
        }
    }
    v34 = a1->f0x18_64;
    if (v34 == a1->f0x20_64) {
        if (v34 != 0) {
            v35 = *(ptr_u *)&g_1425578d0;
            VCALL(v35, 5)(v35, v34) /* likely */;
        }
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
    }
    v36 = a1->f0x20_64;
    if (a1->f0x28_64 > v36) {
        v37 = a1->f0x18_64;
        v38 = *(ptr_u *)&g_1425578d0;
        v39 = v36 - v37;
        v40 = VCALL(v38, 4)(v38, v37, (uint64_t)(uint32_t)((uint64_t)v39 >> 2) << 2) /* likely */;
        a1->f0x18_64 = v40;
        v41 = v40 + (v39 >> 2 << 2);
        a1->f0x20_64 = v41;
        a1->f0x28_64 = v41;
    }
    if (v6) {
        v42 = 0;
    } else {
        v42 = 0;
        v43 = 0;
        do {
            v44 = v43 << 2;
            *(uint32_u *)(a1->f0x18_64 + v44) = v42;
            v45 = a1->f0x0_64 + v44;
            v42 = v42 + *(uint32_u *)v45;
            *(uint32_u *)v45 = 0;
            v43 = v43 + 1;
        } while (v43 < v5);
    }
    v46 = (void *)a1->f0x38_64;
    v47 = a1->f0x30_64;
    v48 = (uint64_t)v46 - v47;
    v49 = (int64_t)v48 >> 2;
    if (v42 <= (uint32_t)(v48 >> 2)) {
        if (v42 < (uint32_t)(v48 >> 2)) {
            a1->f0x38_64 = (uint64_t)v46 - (((uint64_t)v46 - (v47 + ((uint64_t)v42 << 2))) & 0xfffffffffffffffc);
        }
    } else {
        v50 = v42 - (uint32_t)(v48 >> 2);
        v51 = v42 == (uint32_t)(v48 >> 2);
        if (!v51) {
            if (v47 != 0) {
                v52 = (int64_t)(a1->f0x40_64 - v47) >> 2;
            } else {
                v52 = 0;
            }
            v53 = v49 + v50;
            if (v52 < v53) {
                sub_14174ee30((void *)a1 + 48, v53 << 1);
                v46 = (void *)(a1->f0x30_64 + (v49 << 2));
            }
            v54 = v46 - 4;
            v55 = (void *)(a1->f0x38_64 - 4);
            v56 = v50 << 2;
            v57 = v55 + v56;
            while (v55 != v54) {
                v58 = v55 - 4;
                *(uint32_u *)v57 = *(uint32_u *)v55;
                v55 = v58;
                v57 = v57 - 4;
            }
            if (!v51) {
                while (v50 != 0) {
                    *(uint32_u *)v46 = 0;
                    v50 = v50 - 1;
                    v46 = v46 + 4;
                }
            }
            a1->f0x38_64 = a1->f0x38_64 + v56;
        }
    }
    v59 = a1->f0x30_64;
    if (v59 == a1->f0x38_64) {
        if (v59 != 0) {
            v60 = *(ptr_u *)&g_1425578d0;
            VCALL(v60, 5)(v60, v59) /* likely */;
        }
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
    }
    v61 = a1->f0x38_64;
    if (a1->f0x40_64 > v61) {
        v62 = a1->f0x30_64;
        v63 = *(ptr_u *)&g_1425578d0;
        v64 = v61 - v62;
        v65 = VCALL(v63, 4)(v63, v62, (uint64_t)(uint32_t)((uint64_t)v64 >> 2) << 2) /* likely */;
        a1->f0x30_64 = v65;
        v66 = v65 + (v64 >> 2 << 2);
        a1->f0x38_64 = v66;
        a1->f0x40_64 = v66;
    }
    if (v9) {
        return;
    }
    v67 = 0;
    v68 = 0;
    v69 = 0;
    do {
        v70 = *(uint64_u *)a1->f0x360_64 + v67;
        v71 = 0;
        do {
            v72 = *(uint32_u *)(v70 + (v71 << 2));
            if (v72 >= 0) {
                v73 = (uint64_t)(uint32_t)v72 << 2;
                v74 = a1->f0x0_64 + v73;
                v75 = *(uint32_u *)v74;
                v76 = *(uint32_u *)(v73 + a1->f0x18_64) + v75;
                *(uint32_u *)v74 = v75 + 1;
                *(uint32_u *)(a1->f0x30_64 + (v76 << 2)) = v68;
            }
            v71 = v71 + 1;
        } while (v71 < 4);
        v69 = v69 + 1;
        v67 = v67 + 64;
        v68 = v68 + 1;
    } while (v69 < v8);
    return;
}
