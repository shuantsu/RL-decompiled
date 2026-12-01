/* sub_14030e6e0 @ 0x14030e6e0
 * 1072 bytes, 83 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e756 sub_14030e640
 *   0x14030e79a sub_14030e640
 *   0x14030e7e1 sub_14030d690
 *   0x14030e81b sub_1403089d0
 *   0x14030e86a sub_140306450
 *   0x14030e885 sub_14030ccd0
 *   0x14030e8f8 sub_1402d7bd0
 *   0x14030e920 sub_140324c10
 *   0x14030e944 sub_1403089d0
 *   0x14030e998 sub_140306450
 *   0x14030e9b3 sub_14030ca40
 *   0x14030ea14 sub_140301a50
 *   0x14030ea6c sub_1402d7bd0
 *   0x14030ea97 sub_140324c10
 *   0x14030eada sub_1403089d0
 *   0x14030eae5 sub_14030faa0
 *   0x14030eaf6 sub_1403089d0
 *   0x14030eb01 sub_14030faa0
 * structure: 52 ifs, 0 switches, 15 loops, 11 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030e6e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030e6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_14030e6e0_1 * */
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030e6e0_0) == 392, "");

struct s_14030e6e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030e6e0_1) == 376, "");

struct s_14030ccd0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14030ca40_1; /* likely: accessed elsewhere (types.h) */

// 0x14030e6e0 sub_14030e6e0 (1072 bytes)
// likely: that there is no result (heuristic)
void sub_14030e6e0(struct s_14030e6e0_0 *a1, struct s_14030e6e0_1 *a2)
{
    struct s_14030e6e0_1 *v1, *v18, *v38, *v63;
    bool v2;
    void *v3, *v4, *v7, *v11, *v15, *v21, *v27, *v30, *v41, *v47, *v51, *v55;
    uint64_t v5, v6, v24, v35, v36, v44, v60, v61;
    int32_t v8, v9, v12, v13, v14, v16, v19, v22, v25, v26, v28, v29, v31, v32, v33, v34, v39, v42, v45,
        v46, v48, v49, v52, v53, v54, v56, v57, v58, v59;
    uint32_t v10, v20, v40, v50;
    struct s_1403089d0_0 *v17, *v37, *v62;
    struct s_14030ccd0_1 *v23;
    struct s_14030ca40_1 *v43;

    v1 = (struct s_14030e6e0_1 *)a1->f0x160_64;
    if (a2 == v1) {
        return;
    }
    a1->f0x160_64 = 0;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (void *)a1->f0x178_64;
        v4 = v3 + ((int64_t)(int32_t)a1->f0x180_32 << 3);
        while (v3 != v4) {
            if (*(uint64_u *)v3 == (uint64_t)v1) {
                *(uint64_u *)v3 = 0;
            }
            v3 = v3 + 8;
        }
        sub_14030e640(a1);
        v5 = v1->f0x168_64;
        v6 = v5 + ((int64_t)(int32_t)v1->f0x170_32 << 3);
        if (v5 < v6) {
            v7 = (void *)v5;
            while (*(uint64_u *)v7 != (uint64_t)a1) {
                v7 = v7 + 8;
                if ((uint64_t)v7 >= v6) goto L_b12;
            }
            v8 = (uint32_t)(((uint64_t)v7 - v5) >> 3);
            if (v8 != -1) {
                *(uint64_u *)(v5 + ((int64_t)v8 << 3)) = 0;
                sub_14030e640(v1);
            }
        }
    L_b12:
        v9 = a1->f0xe0_32;
        if (v9 < 1) {
            v10 = 0;
        } else {
            v11 = (void *)a1->f0xd8_64;
            v10 = 0;
            for (;;) {
                if (*(uint64_u *)(v11 + ((uint64_t)v10 << 3)) != 0) goto L_b18;
                v12 = v10 + 1;
                if (v12 < v9) {
                    v10 = v12;
                } else {
                    v10 = v12;
                    break;
                }
            }
        }
        if ((int32_t)v10 < v9) {
            for (;;) {
            L_b18:
                sub_14030d690(v1, *(uint64_u *)(a1->f0xd8_64 + ((int64_t)(int32_t)v10 << 3)));
                v13 = a1->f0xe0_32;
                v14 = v10 + 1;
                if (v14 >= v13) break;
                v15 = (void *)a1->f0xd8_64;
                v10 = v14;
                for (;;) {
                    if (*(uint64_u *)(v15 + ((int64_t)(int32_t)v10 << 3)) != 0) break;
                    v16 = v10 + 1;
                    if (v16 >= v13) goto break_b22;
                    v10 = v16;
                }
            }
        }
    break_b22:
        v17 = (struct s_1403089d0_0 *)v1->f0x160_64;
        if (v17 == NULL) {
            v18 = v1;
        } else {
            v18 = (struct s_14030e6e0_1 *)sub_1403089d0(v17);
        }
        v19 = v18->f0xe0_32;
        if (v19 < 1) {
            v20 = 0;
        } else {
            v21 = (void *)v18->f0xd8_64;
            v20 = 0;
            for (;;) {
                if (*(uint64_u *)(v21 + ((uint64_t)v20 << 3)) != 0) goto L_b30;
                v22 = v20 + 1;
                if (v22 < v19) {
                    v20 = v22;
                } else {
                    v20 = v22;
                    break;
                }
            }
        }
        if ((int32_t)v20 >= v19) goto L_b36;
        for (;;) {
        L_b30:
            v23 = *(ptr_u *)(v18->f0xd8_64 + ((int64_t)(int32_t)v20 << 3));
            v24 = sub_140306450((void *)a1 + 136, v23);
            if ((v24 == 0 ? 0 : v24 + 8) == 0) {
                sub_14030ccd0(a1, v23);
            }
            v25 = v18->f0xe0_32;
            v26 = v20 + 1;
            if (v26 >= v25) break;
            v27 = (void *)v18->f0xd8_64;
            v20 = v26;
            for (;;) {
                if (*(uint64_u *)(v27 + ((int64_t)(int32_t)v20 << 3)) != 0) break;
                v28 = v20 + 1;
                if (v28 >= v25) goto L_b36;
                v20 = v28;
            }
        }
    }
L_b36:
    if (a2 != NULL) {
        v29 = a1->f0x180_32;
        if (v29 >= 1) {
            v30 = (void *)a1->f0x178_64;
            v31 = 0;
            do {
                if (*(uint64_u *)v30 == (uint64_t)a2) goto L_b46;
                v32 = v31 + 1;
                v30 = v30 + 8;
                v31 = v32;
            } while (v31 < v29);
        }
        v33 = a1->f0x184_32;
        v34 = v29 + 1;
        a1->f0x180_32 = v34;
        if (v34 > v33) {
            v35 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v33, 8);
            a1->f0x184_32 = v35;
            v36 = a1->f0x178_64;
            if (v36 != 0 || (int32_t)v35 >= 1) {
                a1->f0x178_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x178_64 + ((int64_t)v29 << 3)) = a2;
    L_b46:
        v37 = (struct s_1403089d0_0 *)a2->f0x160_64;
        if (v37 == NULL) {
            v38 = a2;
        } else {
            v38 = (struct s_14030e6e0_1 *)sub_1403089d0(v37);
        }
        v39 = v38->f0xe0_32;
        if (v39 < 1) {
            v40 = 0;
        } else {
            v41 = (void *)v38->f0xd8_64;
            v40 = 0;
            for (;;) {
                if (*(uint64_u *)(v41 + ((uint64_t)v40 << 3)) != 0) goto L_b55;
                v42 = v40 + 1;
                if (v42 < v39) {
                    v40 = v42;
                } else {
                    v40 = v42;
                    break;
                }
            }
        }
        if ((int32_t)v40 < v39) {
            for (;;) {
            L_b55:
                v43 = *(ptr_u *)(v38->f0xd8_64 + ((int64_t)(int32_t)v40 << 3));
                v44 = sub_140306450((void *)a1 + 136, v43);
                if ((v44 == 0 ? 0 : v44 + 8) == 0) {
                    sub_14030ca40(a1, v43);
                }
                v45 = v38->f0xe0_32;
                v46 = v40 + 1;
                if (v46 >= v45) break;
                v47 = (void *)v38->f0xd8_64;
                v40 = v46;
                for (;;) {
                    if (*(uint64_u *)(v47 + ((int64_t)(int32_t)v40 << 3)) != 0) break;
                    v48 = v40 + 1;
                    if (v48 >= v45) goto break_b61;
                    v40 = v48;
                }
            }
        }
    break_b61:
        v49 = a1->f0xe0_32;
        if (v49 < 1) {
            v50 = 0;
        } else {
            v51 = (void *)a1->f0xd8_64;
            v50 = 0;
            for (;;) {
                if (*(uint64_u *)(v51 + ((uint64_t)v50 << 3)) != 0) goto L_b66;
                v52 = v50 + 1;
                if (v52 < v49) {
                    v50 = v52;
                } else {
                    v50 = v52;
                    break;
                }
            }
        }
        if ((int32_t)v50 < v49) {
            for (;;) {
            L_b66:
                sub_140301a50(a2, *(uint64_u *)(a1->f0xd8_64 + ((int64_t)(int32_t)v50 << 3)));
                v53 = a1->f0xe0_32;
                v54 = v50 + 1;
                if (v54 >= v53) break;
                v55 = (void *)a1->f0xd8_64;
                v50 = v54;
                for (;;) {
                    if (*(uint64_u *)(v55 + ((int64_t)(int32_t)v50 << 3)) != 0) break;
                    v56 = v50 + 1;
                    if (v56 >= v53) goto break_b70;
                    v50 = v56;
                }
            }
        }
    break_b70:
        a1->f0x160_64 = (uint64_t)a2;
        v57 = a2->f0x170_32;
        v58 = a2->f0x174_32;
        v59 = v57 + 1;
        a2->f0x170_32 = v59;
        if (v59 > v58) {
            v60 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v58, 8);
            a2->f0x174_32 = v60;
            v61 = a2->f0x168_64;
            if (v61 != 0 || (int32_t)v60 >= 1) {
                a2->f0x168_64 = sub_140324c10(v61, (uint32_t)(v60 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x168_64 + ((int64_t)v57 << 3)) = a1;
    }
    if (!v2) {
        v62 = (struct s_1403089d0_0 *)v1->f0x160_64;
        if (v62 != NULL) {
            v1 = (struct s_14030e6e0_1 *)sub_1403089d0(v62);
        }
        sub_14030faa0(v1);
    }
    v63 = (struct s_14030e6e0_1 *)a1->f0x160_64;
    if (v63 != NULL) {
        a1 = (struct s_14030e6e0_0 *)sub_1403089d0(v63);
    }
    sub_14030faa0(a1);
    return;
}
