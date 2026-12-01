/* sub_1402cb5a0 @ 0x1402cb5a0
 * 964 bytes, 75 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * structure: 29 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i8@rax sub_1402cb5a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402cb5a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cb5a0_34 * */
    uint64_t f0x8_64; /* struct s_1402cb5a0_34 * */
    uint64_t f0x10_64; /* struct s_1402cb5a0_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb5a0_2) == 32, "");

struct s_1402cb5a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cb5a0_34 * */
    uint64_t f0x8_64; /* struct s_1402cb5a0_34 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1402cb5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb5a0_1) == 32, "");

struct s_1402cb5a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cb5a0_34 * */
    uint64_t f0x8_64; /* struct s_1402cb5a0_34 * */
    uint64_t f0x10_64; /* struct s_1402cb5a0_35 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb5a0_32) == 112, "");

struct s_1402cb5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb5a0_33) == 112, "");

struct s_1402cb5a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cb5a0_34 * */
    uint64_t f0x8_64; /* struct s_1402cb5a0_34 * */
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb5a0_34) == 112, "");

struct s_1402cb5a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402cb5a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cb5a0_35) == 32, "");

// 0x1402cb5a0 sub_1402cb5a0 (964 bytes)
// likely: the result (heuristic)
int8_t sub_1402cb5a0(uint64_t a1, struct s_1402cb5a0_1 *a2, struct s_1402cb5a0_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1402cb5a0_32 *v2;
    struct s_1402cb5a0_33 *v3;
    struct s_1402cb5a0_34 *v4, *v6, *v57, *v58;
    struct s_1402cb5a0_35 *v5;
    int32_t v7, v8, v9, v10, v18, v20, v23, v25, v27, v34, v35, v39, v40, v41, v48, v49, v53, v54, v55,
        v56;
    uint64_t v11, v12, v13, v16, v19, v22, v24, v26, v32, v36, v37, v38, v46, v50, v51;
    uint32_t v14, v15, v17, v28, v29, v30, v31, v33, v42, v43, v44, v45, v47, v52;
    bool v21;

    v1 = (void *)a5;
    v2 = (struct s_1402cb5a0_32 *)a3->f0x10_64;
    v3 = (struct s_1402cb5a0_33 *)a2->f0x18_64;
    if (v3->f0x68_32 == v2->f0x68_32) {
        if (v3->f0x6c_32 == v2->f0x6c_32) {
            v4 = (struct s_1402cb5a0_34 *)v2->f0x8_64;
            if ((void *)v4 == v2) {
                *(ptr_u *)a4 = v3;
                v5 = (struct s_1402cb5a0_35 *)v2->f0x10_64;
                if (v5 != NULL) {
                    v2 = (struct s_1402cb5a0_32 *)v5->f0x18_64;
                }
                *(ptr_u *)v1 = v2;
                return 0;
            }
            v6 = (struct s_1402cb5a0_34 *)v2->f0x0_64;
            v4->f0x0_64 = (uint64_t)v6;
            v6->f0x8_64 = (uint64_t)v4;
            if ((uint64_t)v2 == a3->f0x0_64) {
                v7 = v4->f0x68_32;
                v8 = v6->f0x68_32;
                if (v8 < v7 || (v8 == v7 && (int32_t)v6->f0x6c_32 < (int32_t)v4->f0x6c_32)) {
                    a3->f0x0_64 = (uint64_t)v6;
                } else {
                    a3->f0x0_64 = (uint64_t)v4;
                }
            }
            if ((uint64_t)v2 == a3->f0x8_64) {
                v9 = v4->f0x68_32;
                v10 = v6->f0x68_32;
                if (v10 > v9 || (v10 == v9 && (int32_t)v6->f0x6c_32 > (int32_t)v4->f0x6c_32)) {
                    a3->f0x8_64 = (uint64_t)v6;
                } else {
                    a3->f0x8_64 = (uint64_t)v4;
                }
            }
        }
    }
    v11 = 0;
    v12 = a3->f0x8_64;
    v13 = a2->f0x8_64;
    v14 = 1;
    v15 = 0;
    v16 = 0;
    for (;;) {
        for (;;) {
            v17 = *(uint32_u *)(v13 + 104);
            v18 = (*(uint32_u *)(v12 + 104) - v17) * v14;
            if (v18 < 1) {
                if (v18 > -1) {
                    v19 = v13;
                    v20 = *(uint32_u *)(v13 + 108);
                    for (;;) {
                        v21 = v15 == 0;
                        v22 = *(uint64_u *)(v21 ? v19 + 8 : v19);
                        if (v22 == v13 || *(uint32_u *)(v22 + 104) != v17) break;
                        v23 = *(uint32_u *)(v22 + 108);
                        if (v23 > v20) break;
                        v19 = v22;
                        v20 = v23;
                    }
                    v24 = v12;
                    v25 = *(uint32_u *)(v12 + 108);
                    for (;;) {
                        v26 = *(uint64_u *)(v21 ? v24 : v24 + 8);
                        if (v26 == v12 || *(uint32_u *)(v26 + 104) != v17) break;
                        v27 = *(uint32_u *)(v26 + 108);
                        if (v27 < v25) break;
                        v24 = v26;
                        v25 = v27;
                    }
                    v13 = v19;
                    v12 = v24;
                    goto L_b66;
                }
                v28 = v18;
                for (;;) {
                    v29 = *(uint32_u *)(v12 + 108);
                    v30 = *(uint32_u *)(v13 + 108);
                    v31 = v29 - v30;
                    v32 = *(uint64_u *)(v15 == 0 ? v12 : v12 + 8);
                    if (v32 != v12) {
                        v33 = *(uint32_u *)(v32 + 104);
                        v34 = (v33 - *(uint32_u *)(v12 + 104)) * v14;
                        v35 = *(uint32_u *)(v32 + 108) - v29;
                        if (v35 >= 0 && (v34 == 0 || (v34 <= -1 && (int32_t)(v35 * v28) <= (int32_t)(v34 * v31)))) {
                            v12 = v32;
                            v28 = (v33 - *(uint32_u *)(v13 + 104)) * v14;
                            continue;
                        }
                    }
                    if (v15 != 0) {
                        v36 = v13 + 8;
                    } else {
                        v36 = v13;
                    }
                    v37 = *(uint64_u *)v36;
                    if (v37 == v13) break;
                    v38 = v37 + 104;
                    v39 = (*(uint32_u *)(v12 + 104) - *(uint32_u *)v38) * v14;
                    v40 = *(uint32_u *)(v37 + 108) - v30;
                    v41 = (*(uint32_u *)v38 - *(uint32_u *)(v13 + 104)) * v14;
                    if (v39 > -1 || v40 < 1 || (v41 != 0 && (v41 > -1 || (int32_t)(v40 * v28) >= (int32_t)(v41 * v31)))) break;
                    v13 = v37;
                    v28 = v39;
                }
            } else {
                v42 = v18;
                for (;;) {
                    v43 = *(uint32_u *)(v12 + 108);
                    v44 = *(uint32_u *)(v13 + 108);
                    v45 = v43 - v44;
                    v46 = *(uint64_u *)(v15 == 0 ? v13 + 8 : v13);
                    if (v46 != v13) {
                        v47 = *(uint32_u *)(v46 + 104);
                        v48 = (v47 - *(uint32_u *)(v13 + 104)) * v14;
                        v49 = *(uint32_u *)(v46 + 108) - v44;
                        if (v49 <= 0 && (v48 == 0 || (v48 <= -1 && (int32_t)(v49 * v42) <= (int32_t)(v48 * v45)))) {
                            v13 = v46;
                            v42 = (*(uint32_u *)(v12 + 104) - v47) * v14;
                            continue;
                        }
                    }
                    if (v15 != 0) {
                        v50 = v12;
                    } else {
                        v50 = v12 + 8;
                    }
                    v51 = *(uint64_u *)v50;
                    if (v51 == v12) break;
                    v52 = *(uint32_u *)(v51 + 104);
                    v53 = (v52 - *(uint32_u *)(v13 + 104)) * v14;
                    v54 = *(uint32_u *)(v51 + 108) - v43;
                    v55 = (v52 - *(uint32_u *)(v12 + 104)) * v14;
                    if (v53 < 1) break;
                    if (v54 > -1 || (v55 != 0 && (v55 > -1 || (int32_t)(v54 * v42) >= (int32_t)(v55 * v45)))) break;
                    v12 = v51;
                    v42 = v53;
                }
            }
        L_b66:
            if (v15 == 0) break;
            v56 = v15 + 1;
            if (v56 >= 2) {
                *(uint64_u *)(v13 + 8) = v12;
                *(uint64_u *)v12 = v13;
                *(uint64_u *)v16 = v11;
                *(uint64_u *)(v11 + 8) = v16;
                v57 = (struct s_1402cb5a0_34 *)a3->f0x0_64;
                if ((int32_t)v57->f0x68_32 < *(int32_u *)(a2->f0x0_64 + 104)) {
                    a2->f0x0_64 = (uint64_t)v57;
                }
                v58 = (struct s_1402cb5a0_34 *)a3->f0x8_64;
                if ((int32_t)v58->f0x68_32 >= *(int32_u *)(a2->f0x8_64 + 104)) {
                    a2->f0x8_64 = (uint64_t)v58;
                }
                a2->f0x18_64 = a3->f0x18_64;
                *(uint64_u *)a4 = v16;
                *(uint64_u *)v1 = v11;
                return 1;
            }
            v15 = v56;
        }
        v11 = v12;
        v12 = a3->f0x0_64;
        v14 = 0xffffffff;
        v15 = v15 + 1;
        v16 = v13;
        v13 = a2->f0x0_64;
    }
}
