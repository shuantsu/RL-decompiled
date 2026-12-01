/* sub_1408b9180 @ 0x1408b9180
 * 1477 bytes, 84 blocks, 366 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b9282 memmove (import)
 *   0x1408b92c8 (indirect)
 *   0x1408b932d sub_140324c10
 *   0x1408b9402 memmove (import)
 *   0x1408b9448 (indirect)
 *   0x1408b94a9 sub_140324c10
 *   0x1408b9582 memmove (import)
 *   0x1408b95bc (indirect)
 *   0x1408b9652 memmove (import)
 *   0x1408b968c (indirect)
 *   0x1408b9710 sub_140324c10
 * tail calls:
 *   (through a pointer)
 * structure: 52 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_1408b9180(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x16c_32, f0x170_64, f0x178_32, f0x17c_32, f0x180_64, f0x188_32, f0x18c_32 */

struct s_1408b9180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[376];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9180_32) == 396, "");

struct s_1408b9180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[376];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9180_33) == 396, "");

struct s_1408b9180_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9180_34) == 380, "");

// 0x1408b9180 sub_1408b9180 (1477 bytes)
// likely: that there is no result (heuristic)
void sub_1408b9180(struct class_141cd7c90 *a1)
{
    uint64_t v1, v12, v15, v16, v17, v28, v31, v33, v43, v52, v55;
    int32_t v2, v4, v5, v8, v11, v13, v18, v20, v21, v24, v27, v29, v32, v35, v36, v39, v42, v44, v45,
        v48, v51, v53;
    struct s_1408b9180_32 *v3;
    int64_t v6, v22, v37, v46;
    uint32_t v7, v9, v14, v23, v25, v30, v38, v40, v47, v49, v54;
    void *v10, *v26, *v41, *v50;
    struct s_1408b9180_33 *v19;
    struct s_1408b9180_34 *v34;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    shadow_3 = (uint64_t)&a1->f0x160_64;
    if ((int32_t)a1->f0x168_32 < 1) {
        shadow_3 = (uint64_t)&a1->f0x160_64;
    } else {
        shadow_2 = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x160_64);
            if (v3 == NULL) goto continue_b18;
            v4 = v3->f0x188_32;
            if (v4 != 0) {
                v5 = 0;
                v6 = 0;
                v7 = *(uint64_u *)v3->f0x180_64 != (uint64_t)a1;
                v8 = 0;
                do {
                    v6 = v6 + 1;
                    v9 = v5 + 1;
                    if (v6 < v4) {
                        v10 = (void *)(v3->f0x180_64 + (v6 << 3));
                        while (v7 == (*(uint64_u *)v10 != (uint64_t)a1)) {
                            v9 = v9 + 1;
                            v6 = v6 + 1;
                            if (v6 >= v4) break;
                            v10 = v10 + 8;
                        }
                    }
                    v11 = v9 - v5;
                    if (v7 == 0) goto continue_b13;
                    if (v8 != v5) {
                        v12 = v3->f0x180_64;
                        memmove(v12 + ((int64_t)v8 << 3), v12 + ((int64_t)v5 << 3), (int64_t)v11 << 3) /* likely */;
                    }
                    v8 = v8 + v11;
                continue_b13:
                    v5 = v9;
                    v7 = v7 ^ 1;
                } while (v6 < v4);
                v2 = shadow_0;
                v1 = shadow_2;
                v3->f0x188_32 = v8;
                if (v4 - v8 == -1) goto continue_b18;
            }
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v3, 58)(v3, 1, 0) /* likely */;
                v2 = shadow_0;
                v1 = shadow_2;
            }
        continue_b18:
            v13 = v2 + 1;
            v1 = v1 + 8;
            shadow_0 = v13;
            shadow_2 = v1;
            v2 = v13;
        } while (v2 < (int32_t)a1->f0x168_32);
    }
    v14 = a1->f0x16c_32;
    a1->f0x168_32 = 0;
    if (v14 != 0) {
        a1->f0x16c_32 = 0;
        v15 = a1->f0x160_64;
        if (v15 != 0) {
            v16 = sub_140324c10(v15, 0, 8) /* likely */;
            *(uint64_u *)shadow_3 = v16;
        }
    }
    shadow_0 = 0;
    if ((int32_t)a1->f0x178_32 >= 1) {
        shadow_2 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + a1->f0x170_64);
            if (v19 == NULL) goto continue_b41;
            v20 = v19->f0x188_32;
            if (v20 != 0) {
                v21 = 0;
                v22 = 0;
                v23 = *(uint64_u *)v19->f0x180_64 != (uint64_t)a1;
                v24 = 0;
                do {
                    v22 = v22 + 1;
                    v25 = v21 + 1;
                    if (v22 < v20) {
                        v26 = (void *)(v19->f0x180_64 + (v22 << 3));
                        while (v23 == (*(uint64_u *)v26 != (uint64_t)a1)) {
                            v25 = v25 + 1;
                            v22 = v22 + 1;
                            if (v22 >= v20) break;
                            v26 = v26 + 8;
                        }
                    }
                    v27 = v25 - v21;
                    if (v23 == 0) goto continue_b37;
                    if (v24 != v21) {
                        v28 = v19->f0x180_64;
                        memmove(v28 + ((int64_t)v24 << 3), v28 + ((int64_t)v21 << 3), (int64_t)v27 << 3) /* likely */;
                    }
                    v24 = v24 + v27;
                continue_b37:
                    v21 = v25;
                    v23 = v23 ^ 1;
                } while (v22 < v20);
                v18 = shadow_0;
                v17 = shadow_2;
                v19->f0x188_32 = v24;
                if (v20 - v24 == -1) goto continue_b41;
            }
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v19, 58)(v19, 1, 0) /* likely */;
                v18 = shadow_0;
                v17 = shadow_2;
            }
        continue_b41:
            v29 = v18 + 1;
            v17 = v17 + 8;
            shadow_0 = v29;
            shadow_2 = v17;
            v18 = v29;
        } while (v18 < (int32_t)a1->f0x178_32);
    }
    v30 = a1->f0x17c_32;
    a1->f0x178_32 = 0;
    if (v30 != 0) {
        a1->f0x17c_32 = 0;
        v31 = a1->f0x170_64;
        if (v31 != 0) {
            a1->f0x170_64 = sub_140324c10(v31, 0, 8) /* likely */;
        }
    }
    v32 = a1->f0x188_32;
    shadow_0 = 0;
    if (v32 >= 1) {
        shadow_2 = 0;
        v33 = 0;
        do {
            v34 = *(ptr_u *)(a1->f0x180_64 + v33);
            if (v34 == NULL) goto continue_b76;
            v35 = v34->f0x168_32;
            if (v35 != 0) {
                v36 = 0;
                v37 = 0;
                v38 = *(uint64_u *)v34->f0x160_64 != (uint64_t)a1;
                v39 = 0;
                do {
                    v37 = v37 + 1;
                    v40 = v36 + 1;
                    if (v37 < v35) {
                        v41 = (void *)(v34->f0x160_64 + (v37 << 3));
                        while (v38 == (*(uint64_u *)v41 != (uint64_t)a1)) {
                            v40 = v40 + 1;
                            v37 = v37 + 1;
                            if (v37 >= v35) break;
                            v41 = v41 + 8;
                        }
                    }
                    v42 = v40 - v36;
                    if (v38 == 0) goto continue_b58;
                    if (v39 != v36) {
                        v43 = v34->f0x160_64;
                        memmove(v43 + ((int64_t)v39 << 3), v43 + ((int64_t)v36 << 3), (int64_t)v42 << 3) /* likely */;
                    }
                    v39 = v39 + v42;
                continue_b58:
                    v36 = v40;
                    v38 = v38 ^ 1;
                } while (v37 < v35);
                v34->f0x168_32 = v39;
                if (v35 - v39 == -1) goto L_b62;
            }
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v34, 58)(v34, 1, 0) /* likely */;
            }
        L_b62:
            v44 = v34->f0x178_32;
            if (v44 != 0) {
                v45 = 0;
                v46 = 0;
                v47 = *(uint64_u *)v34->f0x170_64 != (uint64_t)a1;
                v48 = 0;
                do {
                    v46 = v46 + 1;
                    v49 = v45 + 1;
                    if (v46 < v44) {
                        v50 = (void *)(v34->f0x170_64 + (v46 << 3));
                        while (v47 == (*(uint64_u *)v50 != (uint64_t)a1)) {
                            v49 = v49 + 1;
                            v46 = v46 + 1;
                            if (v46 >= v44) break;
                            v50 = v50 + 8;
                        }
                    }
                    v51 = v49 - v45;
                    if (v47 == 0) goto continue_b72;
                    if (v48 != v45) {
                        v52 = v34->f0x170_64;
                        memmove(v52 + ((int64_t)v48 << 3), v52 + ((int64_t)v45 << 3), (int64_t)v51 << 3) /* likely */;
                    }
                    v48 = v48 + v51;
                continue_b72:
                    v45 = v49;
                    v47 = v47 ^ 1;
                } while (v46 < v44);
                v34->f0x178_32 = v48;
                if (v44 - v48 == -1) goto continue_b76;
            }
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v34, 58)(v34, 1, 0) /* likely */;
            }
        continue_b76:
            v53 = shadow_0 + 1;
            v33 = shadow_2 + 8;
            shadow_0 = v53;
            shadow_2 = v33;
        } while (v53 < (int32_t)a1->f0x188_32);
    }
    v54 = a1->f0x18c_32;
    a1->f0x188_32 = 0;
    if (v54 != 0) {
        a1->f0x18c_32 = 0;
        v55 = a1->f0x180_64;
        if (v55 != 0) {
            a1->f0x180_64 = sub_140324c10(v55, 0, 8) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    a1->vt->vf58(a1, 1, 0) /* likely */; return;
}
