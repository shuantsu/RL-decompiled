/* sub_1400af830 @ 0x1400af830
 * 796 bytes, 46 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400af85f class_141fff7e0::class_141fff7e0 (2)
 *   0x1400af90e class_141fff7e0::class_141fff7e0 (2)
 *   0x1400af91e class_141fff7e0::class_141fff7e0 (2)
 * structure: 26 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251de50 g_14251de50 arg
 * interface:
 *   signature: i64@rax sub_1400af830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32 */

struct s_1400af830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400af830_0) == 40, "");

struct s_1400af830_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400af830_2) == 40, "");

// 0x1400af830 sub_1400af830 (796 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400af830(struct s_1400af830_0 *a1, struct class_141fff7e0 *a2, struct s_1400af830_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v20, v25, v26, v27, v28, v30, v36, v37, v38, v39, v40,
        v41, v43, v44, v45, v55, v60, v61, v62, v63, v65;
    uint32_t v7, v42;
    void *v11, *v12, *v13, *v15, *v17, *v21, *v22, *v23, *v29, *v31, *v32, *v33, *v34, *v35, *v46, *v47,
        *v48, *v50, *v52, *v56, *v57, *v58, *v64, *v66, *v67, *v68, *v69, *v70;
    uint128_t v14, v16, v18, v19, v24, v49, v51, v53, v54, v59;

    if ((void *)a1 == a3) {
        class_141fff7e0__ctor_2(a2, &g_14251de50);
    } else {
        if (a1->f0x18_64 >= a3->f0x18_64) {
            class_141fff7e0__ctor_2(a2, a1);
            v1 = a3->f0x18_64;
            if (v1 == 0) {
                a2->f0x28_32 = 0;
                return a2;
            }
            v2 = a3->f0x20_64;
            v3 = a2->f0x20_64;
            if (v1 < 4) {
                v4 = 0;
            } else {
                v5 = v1 << 3;
                if (v3 >= v2 + v5 || v2 >= v3 + v5) {
                    v4 = v1 & 0xfffffffffffffffc;
                    v6 = (v4 - 4) >> 2;
                    v7 = (uint32_t)(v6 + 1) & 1;
                    if (v4 == 4) {
                        if (v7 == 0) goto L_b39;
                        v8 = 0;
                    } else {
                        v8 = 0;
                        v9 = (uint64_t)v7 - 1 - v6;
                        do {
                            v10 = v8 << 3;
                            v11 = (void *)(v2 + v10);
                            v12 = (void *)(v3 + v10);
                            v13 = v12 + 16;
                            v14 = *(uint128_u *)v13 ^ *(uint128_u *)(v11 + 16);
                            v15 = v12 + 32;
                            v16 = *(uint128_u *)v15;
                            v17 = v12 + 48;
                            v18 = *(uint128_u *)v17;
                            *(uint128_u *)v12 = *(uint128_u *)v12 ^ *(uint128_u *)v11;
                            *(uint128_u *)v13 = v14;
                            v19 = *(uint128_u *)(v11 + 48) ^ v18;
                            *(uint128_u *)v15 = *(uint128_u *)(v11 + 32) ^ v16;
                            *(uint128_u *)v17 = v19;
                            v8 = v8 + 8;
                            v9 = v9 + 2;
                        } while (v9 != 0);
                        if (v7 == 0) goto L_b39;
                    }
                    v20 = v8 << 3;
                    v21 = (void *)(v2 + v20);
                    v22 = (void *)(v3 + v20);
                    v23 = v22 + 16;
                    v24 = *(uint128_u *)v23 ^ *(uint128_u *)(v21 + 16);
                    *(uint128_u *)v22 = *(uint128_u *)v22 ^ *(uint128_u *)v21;
                    *(uint128_u *)v23 = v24;
                L_b39:
                    if (v1 == v4) {
                        a2->f0x28_32 = 0;
                        return a2;
                    }
                } else {
                    v4 = 0;
                }
            }
            v25 = v1 & 3;
            if (v25 == 0) {
                v26 = v4;
            } else {
                v26 = v4;
                v27 = -v25;
                do {
                    v28 = v26 << 3;
                    v29 = (void *)(v3 + v28);
                    *(uint64_u *)v29 = *(uint64_u *)v29 ^ *(uint64_u *)(v2 + v28);
                    v26 = v26 + 1;
                    v27 = v27 + 1;
                } while (v27 != 0);
            }
            if (v1 - 1 - v4 >= 3) {
                do {
                    v30 = v26 << 3;
                    v31 = (void *)(v2 + v30);
                    v32 = (void *)(v3 + v30);
                    *(uint64_u *)v32 = *(uint64_u *)v32 ^ *(uint64_u *)v31;
                    v33 = v32 + 8;
                    *(uint64_u *)v33 = *(uint64_u *)v33 ^ *(uint64_u *)(v31 + 8);
                    v34 = v32 + 16;
                    *(uint64_u *)v34 = *(uint64_u *)v34 ^ *(uint64_u *)(v31 + 16);
                    v35 = v32 + 24;
                    *(uint64_u *)v35 = *(uint64_u *)v35 ^ *(uint64_u *)(v31 + 24);
                    v26 = v26 + 4;
                } while (v1 != v26);
            }
        } else {
            class_141fff7e0__ctor_2(a2, a3);
            v36 = a1->f0x18_64;
            if (v36 == 0) {
                a2->f0x28_32 = 0;
                return a2;
            }
            v37 = a1->f0x20_64;
            v38 = a2->f0x20_64;
            if (v36 < 4) {
                v39 = 0;
            } else {
                v40 = v36 << 3;
                if (v38 >= v37 + v40 || v37 >= v38 + v40) {
                    v39 = v36 & 0xfffffffffffffffc;
                    v41 = (v39 - 4) >> 2;
                    v42 = (uint32_t)(v41 + 1) & 1;
                    if (v39 == 4) {
                        if (v42 == 0) goto L_b32;
                        v43 = 0;
                    } else {
                        v43 = 0;
                        v44 = (uint64_t)v42 - 1 - v41;
                        do {
                            v45 = v43 << 3;
                            v46 = (void *)(v37 + v45);
                            v47 = (void *)(v38 + v45);
                            v48 = v47 + 16;
                            v49 = *(uint128_u *)v48 ^ *(uint128_u *)(v46 + 16);
                            v50 = v47 + 32;
                            v51 = *(uint128_u *)v50;
                            v52 = v47 + 48;
                            v53 = *(uint128_u *)v52;
                            *(uint128_u *)v47 = *(uint128_u *)v47 ^ *(uint128_u *)v46;
                            *(uint128_u *)v48 = v49;
                            v54 = *(uint128_u *)(v46 + 48) ^ v53;
                            *(uint128_u *)v50 = *(uint128_u *)(v46 + 32) ^ v51;
                            *(uint128_u *)v52 = v54;
                            v43 = v43 + 8;
                            v44 = v44 + 2;
                        } while (v44 != 0);
                        if (v42 == 0) goto L_b32;
                    }
                    v55 = v43 << 3;
                    v56 = (void *)(v37 + v55);
                    v57 = (void *)(v38 + v55);
                    v58 = v57 + 16;
                    v59 = *(uint128_u *)v58 ^ *(uint128_u *)(v56 + 16);
                    *(uint128_u *)v57 = *(uint128_u *)v57 ^ *(uint128_u *)v56;
                    *(uint128_u *)v58 = v59;
                L_b32:
                    if (v36 == v39) {
                        a2->f0x28_32 = 0;
                        return a2;
                    }
                } else {
                    v39 = 0;
                }
            }
            v60 = v36 & 3;
            if (v60 == 0) {
                v61 = v39;
            } else {
                v61 = v39;
                v62 = -v60;
                do {
                    v63 = v61 << 3;
                    v64 = (void *)(v38 + v63);
                    *(uint64_u *)v64 = *(uint64_u *)v64 ^ *(uint64_u *)(v37 + v63);
                    v61 = v61 + 1;
                    v62 = v62 + 1;
                } while (v62 != 0);
            }
            if (v36 - 1 - v39 >= 3) {
                do {
                    v65 = v61 << 3;
                    v66 = (void *)(v37 + v65);
                    v67 = (void *)(v38 + v65);
                    *(uint64_u *)v67 = *(uint64_u *)v67 ^ *(uint64_u *)v66;
                    v68 = v67 + 8;
                    *(uint64_u *)v68 = *(uint64_u *)v68 ^ *(uint64_u *)(v66 + 8);
                    v69 = v67 + 16;
                    *(uint64_u *)v69 = *(uint64_u *)v69 ^ *(uint64_u *)(v66 + 16);
                    v70 = v67 + 24;
                    *(uint64_u *)v70 = *(uint64_u *)v70 ^ *(uint64_u *)(v66 + 24);
                    v61 = v61 + 4;
                } while (v36 != v61);
            }
        }
        a2->f0x28_32 = 0;
    }
    return a2;
}
