/* sub_1410aca50 @ 0x1410aca50
 * 741 bytes, 59 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410acb8d memmove (import)
 *   0x1410acc0a sub_1410ac420
 * structure: 31 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410aca50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ac010_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410aca50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[800];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aca50_0) == 857, "");

struct s_1410aca50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aca50_1) == 36, "");

struct s_1410aca50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aca50_32) == 36, "");

struct s_1410aca50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aca50_33) == 36, "");

// 0x1410aca50 sub_1410aca50 (741 bytes)
// likely: the result (heuristic)
int32_t sub_1410aca50(struct s_1410aca50_0 *a1, struct s_1410aca50_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v7, v8, v12, v14, v23, v24, v25, v26, v30, v34, v36, v45, v48, v49, v53, v57, v58;
    uint64_t v2, v5, v9, v15, v16, v18, v19, v27, v29, v31, v37, v39, v46, v47, v50, v51, v54, v55, v59;
    uint8_t v4;
    void *v6, *v28, *v52, *v56;
    int32_t v10, v11, v17, v21, v22, v32, v33, v38, v40, v41, v43, v44;
    struct s_1410aca50_32 *v13;
    bool v20, v42;
    struct s_1410aca50_33 *v35;

    v1 = a6;
    v2 = a5;
    if (a1->f0x358_8 == 0) {
        a2->f0x0_64 = v2;
        a2->f0x18_32 = v1;
        a2->f0x10_64 = a3;
        return 1;
    }
    v3 = a1->f0x30_32;
    v4 = 0;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)a1->f0x28_64;
        v7 = a2->f0x20_32;
        v8 = v3 - 1;
        v9 = 0;
        for (;;) {
            v10 = v8 - (uint32_t)v9;
            if (v10 > -1) {
                v11 = v10;
            } else {
                v11 = v10 + 1;
            }
            v12 = (uint32_t)(v11 >> 1) + v9;
            v13 = *(ptr_u *)(v6 + ((uint64_t)v12 << 3));
            v14 = v13->f0x20_32;
            if (v7 >= v14) {
                if (v7 <= v14) {
                    v15 = v13->f0x0_64;
                    v16 = a2->f0x0_64;
                    if (v16 > v15) {
                        v17 = 0xffffffff;
                        goto continue_b16;
                    }
                    if (v16 >= v15) {
                        v18 = v13->f0x8_64;
                        v19 = a2->f0x8_64;
                        if (v19 < v18) {
                            v17 = 0xffffffff;
                            goto continue_b16;
                        }
                        if (v19 <= v18) {
                            v4 = 1;
                            v5 = v12;
                            break;
                        }
                    }
                }
                v17 = 1;
            } else {
                v17 = 0xffffffff;
            }
        continue_b16:
            v20 = v17 > -1;
            v21 = v20 ? v8 : v12 - 1;
            v22 = v20 ? v12 + 1 : (uint32_t)v9;
            if (v22 > v21) {
                v5 = v3;
                break;
            }
            v8 = v21;
            v9 = (uint32_t)v22;
        }
    }
    if (a4 != -1) {
        if (v4 == 0) {
            v23 = a1->f0x30_32;
            v24 = a1->f0x34_32;
            if (v23 >= v24) {
                if ((uint8_t)sub_1410ac420((void *)a1 + 40, v24 == 0 ? 1 : (v24 >> 1) + v24) == 0) {
                    v25 = 2;
                    goto L_b26;
                }
            }
            if (v23 >= a1->f0x34_32) {
                v25 = 2;
                goto L_b26;
            }
            v26 = a1->f0x30_32;
            a1->f0x30_32 = v26 + 1;
            v27 = a1->f0x28_64 + ((uint64_t)v26 << 3);
            if (v27 == 0) {
                v25 = 2;
                goto L_b26;
            }
            *(ptr_u *)v27 = a2;
        }
        v28 = (void *)a1->f0x28_64;
        v29 = (uint64_t)(*(uint128_u *)a2 >> 64);
        v30 = a1->f0x30_32 - 1;
        v31 = 0;
        for (;;) {
            v32 = v30 - (uint32_t)v31;
            if (v32 > -1) {
                v33 = v32;
            } else {
                v33 = v32 + 1;
            }
            v34 = (uint32_t)(v33 >> 1) + v31;
            v35 = *(ptr_u *)(v28 + ((uint64_t)v34 << 3));
            v36 = v35->f0x20_32;
            if (a4 >= v36) {
                if (a4 <= v36) {
                    v37 = v35->f0x0_64;
                    if (v2 > v37) {
                        v38 = 0xffffffff;
                        goto continue_b47;
                    }
                    if (v2 >= v37) {
                        v39 = v35->f0x8_64;
                        if (v29 < v39) {
                            v38 = 0xffffffff;
                            goto continue_b47;
                        }
                        if (v29 <= v39) {
                            v40 = v34;
                            v41 = v34;
                            break;
                        }
                    }
                }
                v38 = 1;
            } else {
                v38 = 0xffffffff;
            }
        continue_b47:
            v42 = v38 > -1;
            v43 = v42 ? v30 : v34 - 1;
            v44 = v42 ? v34 + 1 : (uint32_t)v31;
            if (v44 > v43) {
                v40 = v43;
                v41 = v44;
                break;
            }
            v30 = v43;
            v31 = (uint32_t)v44;
        }
        v45 = v40 > v41 ? v40 : v41;
        v46 = (uint64_t)(uint32_t)v5 << 3;
        v47 = *(uint64_u *)(v46 + a1->f0x28_64);
        if ((uint32_t)v5 < v45) {
            v48 = v45 - 1;
            v49 = v5 + 1;
            if (v49 > v48) {
                v50 = v48;
                *(uint64_u *)(a1->f0x28_64 + (v50 << 3)) = v47;
                v25 = 1;
            } else {
                v51 = v49;
                do {
                    v52 = (void *)a1->f0x28_64;
                    v53 = (uint32_t)v51 + 1;
                    *(uint64_u *)(v52 + ((uint64_t)(uint32_t)(v51 - 1) << 3)) = *(uint64_u *)(v52 + (v51 << 3));
                    v51 = v53;
                } while (v53 <= v48);
                v54 = v48;
                *(uint64_u *)(a1->f0x28_64 + (v54 << 3)) = v47;
                v25 = 1;
            }
        } else if ((uint32_t)v5 <= v45) {
            v55 = v45;
            *(uint64_u *)(a1->f0x28_64 + (v55 << 3)) = v47;
            v25 = 1;
        } else {
            do {
                v56 = (void *)a1->f0x28_64;
                v46 = v46 - 8;
                v57 = (uint32_t)v5 - 1;
                *(uint64_u *)(v56 + v46 + 8) = *(uint64_u *)(v56 + ((uint64_t)v57 << 3));
                v5 = v57;
            } while (v57 > v45);
            *(uint64_u *)(a1->f0x28_64 + ((uint64_t)v45 << 3)) = v47;
            v25 = 1;
        }
    } else if (v4 == 0) {
        v25 = 2;
    } else {
        v58 = a1->f0x30_32;
        v59 = a1->f0x28_64 + ((uint64_t)(uint32_t)v5 << 3);
        if ((uint32_t)(v5 + 1) >= v58) {
            a1->f0x30_32 = a1->f0x30_32 - 1;
            v25 = 2;
        } else {
            memmove(v59, v59 + 8, (uint32_t)(((uint64_t)(v58 - (uint32_t)v5) << 3) - 8)) /* likely */;
            a1->f0x30_32 = a1->f0x30_32 - 1;
            v25 = 2;
        }
    }
L_b26:
    a2->f0x20_32 = a4;
    a2->f0x10_64 = a3;
    a2->f0x0_64 = v2;
    a2->f0x18_32 = v1;
    return v25;
}
