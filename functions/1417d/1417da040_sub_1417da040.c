/* sub_1417da040 @ 0x1417da040
 * 1136 bytes, 70 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd5c0, unwind sub_1419fd5dd
 * calls:
 *   0x1417da078 (indirect)
 *   0x1417da08b class_142071540::class_142071540
 *   0x1417da0ab (indirect)
 *   0x1417da0be class_142078b30::class_142078b30
 *   0x1417da13a (indirect)
 *   0x1417da1aa (indirect)
 *   0x1417da21a (indirect)
 *   0x1417da28b (indirect)
 *   0x1417da302 (indirect)
 *   0x1417da34b (indirect)
 *   0x1417da3b8 (indirect)
 *   0x1417da40d (indirect)
 * structure: 33 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417da040(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d9d00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417da040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417da040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417da040_0) == 24, "");

struct class_142071540; /* likely: a class, its layout is in types.h */

struct s_1417da040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[112];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[56];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417da040_32) == 376, "");

struct class_142078b30; /* likely: a class, its layout is in types.h */

struct s_1417da040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417da040_33) == 128, "");

// 0x1417da040 sub_1417da040 (1136 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1417da040(struct s_1417da040_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v4, *v9, *v11, *v18, *v20, *v27, *v29, *v36, *v38, *v45, *v47, *v56, *v62, *v66, *v68;
    struct class_142071540 *v2;
    struct s_1417da040_32 *v3;
    struct class_142078b30 *v5;
    struct class_142078b30 *v6;
    struct s_1417da040_33 *v7;
    uint32_t v8, v16, v17, v25, v26, v34, v35, v43, v44, v52, v53, v59, v65, v73;
    uint64_t v10, v12, v13, v14, v15, v19, v21, v22, v23, v24, v28, v30, v31, v32, v33, v37, v39, v40,
        v41, v42, v46, v48, v49, v50, v51, v54, v55, v57, v58, v60, v61, v63, v64, v67, v69, v70, v71,
        v72;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142071540 *)VCALL(v1, 2)(v1, 376, 48, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1417da040_32 *)class_142071540__ctor(v2);
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (struct class_142078b30 *)VCALL(v4, 2)(v4, 24, 62) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_142078b30 *)class_142078b30__ctor(v5, v3);
    }
    v7 = (struct s_1417da040_33 *)a1->f0x10_64;
    *(uint128_u *)((void *)v3 + 8) = *(uint128_u *)&v7->f0x8_32;
    *(uint128_u *)&v3->f0x18_64 = *(uint128_u *)&v7->f0x18_64;
    *(uint128_u *)&v3->f0x28_64 = *(uint128_u *)((void *)v7 + 40);
    *(uint128_u *)&v3->f0x38_64 = *(uint128_u *)&v7->f0x38_64;
    *(uint128_u *)&v3->f0x48_64 = *(uint128_u *)&v7->f0x48_64;
    *(uint128_u *)((void *)v3 + 88) = *(uint128_u *)((void *)v7 + 88);
    v3->f0x68_64 = v7->f0x68_64;
    v3->f0x70_32 = v7->f0x70_32;
    v8 = v7->f0x8_32;
    v9 = (void *)v7->f0x10_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)&g_1425578d0;
        v10 = VCALL(v11, 2)(v11, v8 * 12, 1) /* likely */;
        if (v8 != 0) {
            v12 = 0;
            v13 = v8;
            do {
                v14 = 0;
                for (;;) {
                    v15 = (uint32_t)(v12 + v14);
                    *(uint8_t *)(v15 + v10) = *(uint8_t *)(v9 + v15);
                    v16 = (uint32_t)v14 + 1;
                    if ((uint32_t)v14 != 11) {
                        v14 = v16;
                    } else {
                        break;
                    }
                }
                v12 = (uint32_t)v12 + v16;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
    }
    v3->f0x10_64 = v10;
    v17 = v7->f0xc_32;
    v18 = (void *)v7->f0x18_64;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = *(ptr_u *)&g_1425578d0;
        v19 = VCALL(v20, 2)(v20, v17 * 12, 1) /* likely */;
        if (v17 != 0) {
            v21 = 0;
            v22 = v17;
            do {
                v23 = 0;
                for (;;) {
                    v24 = (uint32_t)(v21 + v23);
                    *(uint8_t *)(v24 + v19) = *(uint8_t *)(v18 + v24);
                    v25 = (uint32_t)v23 + 1;
                    if ((uint32_t)v23 != 11) {
                        v23 = v25;
                    } else {
                        break;
                    }
                }
                v21 = (uint32_t)v21 + v25;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
    }
    v3->f0x18_64 = v19;
    v26 = v7->f0x8_32;
    v27 = (void *)v7->f0x20_64;
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v29 = *(ptr_u *)&g_1425578d0;
        v28 = VCALL(v29, 2)(v29, v26 * 12, 1) /* likely */;
        if (v26 != 0) {
            v30 = 0;
            v31 = v26;
            do {
                v32 = 0;
                for (;;) {
                    v33 = (uint32_t)(v30 + v32);
                    *(uint8_t *)(v33 + v28) = *(uint8_t *)(v27 + v33);
                    v34 = (uint32_t)v32 + 1;
                    if ((uint32_t)v32 != 11) {
                        v32 = v34;
                    } else {
                        break;
                    }
                }
                v30 = (uint32_t)v30 + v34;
                v31 = v31 - 1;
            } while (v31 != 0);
        }
    }
    v3->f0x20_64 = v28;
    v3->f0x28_64 = 0;
    v35 = v7->f0xc_32;
    v36 = (void *)v7->f0x38_64;
    if (v36 == NULL) {
        v37 = 0;
    } else {
        v38 = *(ptr_u *)&g_1425578d0;
        v37 = VCALL(v38, 2)(v38, v35 << 1, 1) /* likely */;
        if (v35 != 0) {
            v39 = 0;
            v40 = v35;
            do {
                v41 = 0;
                for (;;) {
                    v42 = (uint32_t)(v41 + v39);
                    *(uint8_t *)(v37 + v42) = *(uint8_t *)(v36 + v42);
                    v43 = (uint32_t)v41 + 1;
                    if ((uint32_t)v41 != 1) {
                        v41 = v43;
                    } else {
                        break;
                    }
                }
                v39 = (uint32_t)v39 + v43;
                v40 = v40 - 1;
            } while (v40 != 0);
        }
    }
    v3->f0x38_64 = v37;
    if (v7->f0x34_32 > 255) {
        v44 = v7->f0xc_32;
        v45 = (void *)v7->f0x40_64;
        if (v45 == NULL) {
            v46 = 0;
        } else {
            v47 = *(ptr_u *)&g_1425578d0;
            v46 = VCALL(v47, 2)(v47, v44 << 1, 1) /* likely */;
            if (v44 != 0) {
                v48 = 0;
                v49 = v44;
                do {
                    v50 = 0;
                    for (;;) {
                        v51 = (uint32_t)(v48 + v50);
                        *(uint8_t *)(v51 + v46) = *(uint8_t *)(v45 + v51);
                        v52 = (uint32_t)v50 + 1;
                        if ((uint32_t)v50 != 1) {
                            v50 = v52;
                        } else {
                            break;
                        }
                    }
                    v48 = (uint32_t)v48 + v52;
                    v49 = v49 - 1;
                } while (v49 != 0);
            }
        }
        v3->f0x40_64 = v46;
    } else {
        v53 = v7->f0xc_32;
        v54 = v7->f0x40_64;
        if (v54 == 0) {
            v55 = 0;
        } else {
            v56 = *(ptr_u *)&g_1425578d0;
            v55 = VCALL(v56, 2)(v56, v53, 1) /* likely */;
            if (v53 != 0) {
                v57 = v55;
                v58 = v53;
                do {
                    *(uint8_t *)v57 = *(uint8_t *)(v54 - v55 + v57);
                    v57 = v57 + 1;
                    v58 = v58 - 1;
                } while (v58 != 0);
            }
        }
        v3->f0x40_64 = v55;
    }
    v59 = v7->f0xc_32;
    v60 = v7->f0x48_64;
    if (v60 == 0) {
        v61 = 0;
    } else {
        v62 = *(ptr_u *)&g_1425578d0;
        v61 = VCALL(v62, 2)(v62, v59, 1) /* likely */;
        if (v59 != 0) {
            v63 = v61;
            v64 = v59;
            do {
                *(uint8_t *)v63 = *(uint8_t *)(v60 - v61 + v63);
                v63 = v63 + 1;
                v64 = v64 - 1;
            } while (v64 != 0);
        }
    }
    v3->f0x48_64 = v61;
    v3->f0x50_64 = 0;
    v65 = v7->f0xc_32;
    v66 = (void *)v7->f0x78_64;
    if (v66 == NULL) {
        v67 = 0;
    } else {
        v68 = *(ptr_u *)&g_1425578d0;
        v67 = VCALL(v68, 2)(v68, v65 << 1, 1) /* likely */;
        if (v65 != 0) {
            v69 = 0;
            v70 = v65;
            do {
                v71 = 0;
                for (;;) {
                    v72 = (uint32_t)(v69 + v71);
                    *(uint8_t *)(v72 + v67) = *(uint8_t *)(v66 + v72);
                    v73 = (uint32_t)v71 + 1;
                    if ((uint32_t)v71 != 1) {
                        v71 = v73;
                    } else {
                        break;
                    }
                }
                v69 = (uint32_t)v69 + v73;
                v70 = v70 - 1;
            } while (v70 != 0);
        }
    }
    v3->f0x78_64 = v67;
    v3->f0x80_64 = 0;
    v3->f0x88_64 = 0;
    v3->f0x90_64 = 0;
    v3->f0x108_64 = 0;
    v3->f0x118_64 = 0;
    v3->f0x120_64 = 0;
    v3->f0x128_64 = 0;
    v3->f0x130_64 = 0;
    v3->f0x170_64 = 0;
    return (uint64_t)v6;
}
