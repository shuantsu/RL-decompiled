/* sub_140ce1b90 @ 0x140ce1b90
 * 1405 bytes, 94 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce1c50 memmove (import)
 *   0x140ce1c67 sub_1402d7bd0
 *   0x140ce1c90 sub_140324c10
 *   0x140ce1d1f memmove (import)
 *   0x140ce1dbf memmove (import)
 *   0x140ce1e5f memmove (import)
 *   0x140ce1eff memmove (import)
 *   0x140ce1f9f memmove (import)
 *   0x140ce1fe4 memmove (import)
 *   0x140ce2004 sub_1402d7bd0
 *   0x140ce2036 sub_140324c10
 *   0x140ce2087 sub_1402d7bd0
 *   0x140ce20b0 sub_140324c10
 *   0x140ce20ce sub_14054aae0
 *   0x140ce20d6 sub_140cf2130
 * structure: 52 ifs, 0 switches, 12 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ce1b90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce1b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint64_t f0x78_64; /* struct s_140ce1b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1b90_1) == 128, "");

struct s_140ce1b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1b90_0) == 256, "");

struct s_140ce1b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1b90_32) == 104, "");

// 0x140ce1b90 sub_140ce1b90 (1405 bytes)
// likely: that there is no result (heuristic)
void sub_140ce1b90(struct s_140ce1b90_0 *a1, struct s_140ce1b90_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v8, v9, v18, v27, v36, v45, v54, v55, v57, v60, v62, v63, v67, v68;
    int32_t v2, v7, v10, v11, v14, v17, v19, v20, v23, v26, v28, v29, v32, v35, v37, v38, v41, v44, v46,
        v47, v50, v53, v56, v61, v64, v65, v66;
    void *v4, *v16, *v25, *v34, *v43, *v52, *v58;
    int64_t v5, v12, v21, v30, v39, v48, v59;
    uint32_t v13, v15, v22, v24, v31, v33, v40, v42, v49, v51;
    struct s_140ce1b90_32 *v69;

    a2->f0x58_32 = 0;
    v1 = a1->f0x28_64;
    v2 = a1->f0x30_32;
    v3 = v1 + ((int64_t)v2 << 3);
    v4 = (void *)v1;
    while ((uint64_t)v4 < v3) {
        if (*(uint64_u *)v4 != (uint64_t)a2) goto continue_140ce1be5;
        v5 = (uint64_t)v4 - v1;
        v6 = v5 >> 3;
        v7 = ~(uint32_t)((uint64_t)v5 >> 3) + v2;
        if (v7 != 0) {
            memmove(v1 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v5 >> 3) << 3), v1 + ((int64_t)(int32_t)(v6 + 1) << 3), (int64_t)v7 << 3, v6) /* likely */;
        }
        a1->f0x30_32 = a1->f0x30_32 - 1;
        v8 = sub_1402d7bd0(a1->f0x30_32, a1->f0x34_32, 8);
        if ((uint32_t)v8 != a1->f0x34_32) {
            a1->f0x34_32 = v8;
            v9 = a1->f0x28_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x28_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v10 = a1->f0x98_32;
        if (v10 != 0) {
            v11 = 0;
            v12 = 0;
            v13 = *(uint64_u *)a1->f0x90_64 != (uint64_t)a2;
            v14 = 0;
            do {
                v12 = v12 + 1;
                v15 = v11 + 1;
                if (v12 < v10) {
                    v16 = (void *)a1->f0x90_64;
                    while (v13 == (*(uint64_u *)(v16 + (v12 << 3)) != (uint64_t)a2)) {
                        v15 = v15 + 1;
                        v12 = v12 + 1;
                        if (v12 >= v10) break;
                    }
                }
                v17 = v15 - v11;
                if (v13 == 0) goto continue_b25;
                if (v14 != v11) {
                    v18 = a1->f0x90_64;
                    memmove(v18 + ((int64_t)v14 << 3), v18 + ((int64_t)v11 << 3), (int64_t)v17 << 3) /* likely */;
                }
                v14 = v14 + v17;
            continue_b25:
                v11 = v15;
                v13 = v13 ^ 1;
            } while (v12 < v10);
            a1->f0x98_32 = v14;
        }
        v19 = a1->f0xa8_32;
        if (v19 != 0) {
            v20 = 0;
            v21 = 0;
            v22 = *(uint64_u *)a1->f0xa0_64 != (uint64_t)a2;
            v23 = 0;
            do {
                v21 = v21 + 1;
                v24 = v20 + 1;
                if (v21 < v19) {
                    v25 = (void *)a1->f0xa0_64;
                    while (v22 == (*(uint64_u *)(v25 + (v21 << 3)) != (uint64_t)a2)) {
                        v24 = v24 + 1;
                        v21 = v21 + 1;
                        if (v21 >= v19) break;
                    }
                }
                v26 = v24 - v20;
                if (v22 == 0) goto continue_b37;
                if (v23 != v20) {
                    v27 = a1->f0xa0_64;
                    memmove(v27 + ((int64_t)v23 << 3), v27 + ((int64_t)v20 << 3), (int64_t)v26 << 3) /* likely */;
                }
                v23 = v23 + v26;
            continue_b37:
                v20 = v24;
                v22 = v22 ^ 1;
            } while (v21 < v19);
            a1->f0xa8_32 = v23;
        }
        v28 = a1->f0xb8_32;
        if (v28 != 0) {
            v29 = 0;
            v30 = 0;
            v31 = *(uint64_u *)a1->f0xb0_64 != (uint64_t)a2;
            v32 = 0;
            do {
                v30 = v30 + 1;
                v33 = v29 + 1;
                if (v30 < v28) {
                    v34 = (void *)a1->f0xb0_64;
                    while (v31 == (*(uint64_u *)(v34 + (v30 << 3)) != (uint64_t)a2)) {
                        v33 = v33 + 1;
                        v30 = v30 + 1;
                        if (v30 >= v28) break;
                    }
                }
                v35 = v33 - v29;
                if (v31 == 0) goto continue_b49;
                if (v32 != v29) {
                    v36 = a1->f0xb0_64;
                    memmove(v36 + ((int64_t)v32 << 3), v36 + ((int64_t)v29 << 3), (int64_t)v35 << 3) /* likely */;
                }
                v32 = v32 + v35;
            continue_b49:
                v29 = v33;
                v31 = v31 ^ 1;
            } while (v30 < v28);
            a1->f0xb8_32 = v32;
        }
        v37 = a1->f0xc8_32;
        if (v37 != 0) {
            v38 = 0;
            v39 = 0;
            v40 = *(uint64_u *)a1->f0xc0_64 != (uint64_t)a2;
            v41 = 0;
            do {
                v39 = v39 + 1;
                v42 = v38 + 1;
                if (v39 < v37) {
                    v43 = (void *)a1->f0xc0_64;
                    while (v40 == (*(uint64_u *)(v43 + (v39 << 3)) != (uint64_t)a2)) {
                        v42 = v42 + 1;
                        v39 = v39 + 1;
                        if (v39 >= v37) break;
                    }
                }
                v44 = v42 - v38;
                if (v40 == 0) goto continue_b61;
                if (v41 != v38) {
                    v45 = a1->f0xc0_64;
                    memmove(v45 + ((int64_t)v41 << 3), v45 + ((int64_t)v38 << 3), (int64_t)v44 << 3) /* likely */;
                }
                v41 = v41 + v44;
            continue_b61:
                v38 = v42;
                v40 = v40 ^ 1;
            } while (v39 < v37);
            a1->f0xc8_32 = v41;
        }
        v46 = a1->f0xd8_32;
        if (v46 == 0) goto L_b81;
        v47 = 0;
        v48 = 0;
        v49 = *(uint64_u *)a1->f0xd0_64 != (uint64_t)a2;
        v50 = 0;
        do {
            v48 = v48 + 1;
            v51 = v47 + 1;
            if (v48 < v46) {
                v52 = (void *)a1->f0xd0_64;
                while (v49 == (*(uint64_u *)(v52 + (v48 << 3)) != (uint64_t)a2)) {
                    v51 = v51 + 1;
                    v48 = v48 + 1;
                    if (v48 >= v46) break;
                }
            }
            v53 = v51 - v47;
            if (v49 == 0) goto continue_b73;
            if (v50 != v47) {
                v54 = a1->f0xd0_64;
                memmove(v54 + ((int64_t)v50 << 3), v54 + ((int64_t)v47 << 3), (int64_t)v53 << 3) /* likely */;
            }
            v50 = v50 + v53;
        continue_b73:
            v47 = v51;
            v49 = v49 ^ 1;
        } while (v48 < v46);
        a1->f0xd8_32 = v50;
        goto L_b81;
    continue_140ce1be5:
        v4 = v4 + 8;
    }
    v55 = a1->f0xf0_64;
    v56 = a1->f0xf8_32;
    v57 = v55 + ((int64_t)v56 << 3);
    if (v55 < v57) {
        v58 = (void *)v55;
        while (*(uint64_u *)v58 != (uint64_t)a2) {
            v58 = v58 + 8;
            if ((uint64_t)v58 >= v57) goto L_b81;
        }
        v59 = (uint64_t)v58 - v55;
        v60 = v59 >> 3;
        v61 = ~(uint32_t)((uint64_t)v59 >> 3) + v56;
        if (v61 != 0) {
            memmove(v55 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v59 >> 3) << 3), v55 + ((int64_t)(int32_t)(v60 + 1) << 3), (int64_t)v61 << 3, v60) /* likely */;
        }
        a1->f0xf8_32 = a1->f0xf8_32 - 1;
        v62 = sub_1402d7bd0(a1->f0xf8_32, a1->f0xfc_32, 8);
        if ((uint32_t)v62 != a1->f0xfc_32) {
            a1->f0xfc_32 = v62;
            v63 = a1->f0xf0_64;
            if (v63 != 0 || (int32_t)v62 >= 1) {
                a1->f0xf0_64 = sub_140324c10(v63, (uint32_t)(v62 << 3), 8) /* likely */;
            }
        }
    }
L_b81:
    if (a3 != 0 || a2->f0x78_64 == 0) {
        v64 = a1->f0xe8_32;
        v65 = a1->f0xec_32;
        v66 = v64 + 1;
        a1->f0xe8_32 = v66;
        if (v66 > v65) {
            v67 = sub_1402d7bd0((uint32_t)v66, (uint32_t)v65, 8);
            a1->f0xec_32 = v67;
            v68 = a1->f0xe0_64;
            if (v68 != 0 || (int32_t)v67 >= 1) {
                a1->f0xe0_64 = sub_140324c10(v68, (uint32_t)(v67 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0xe0_64 + ((int64_t)v64 << 3)) = a2;
        sub_14054aae0((void *)a2 + 148);
    }
    sub_140cf2130(a1);
    if (a3 != 0) {
        v69 = (struct s_140ce1b90_32 *)a2->f0x78_64;
        if (v69 != NULL) {
            v69->f0x60_64 = 0;
            a2->f0x78_64 = 0;
        }
    }
    return;
}
