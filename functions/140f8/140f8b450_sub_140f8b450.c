/* sub_140f8b450 @ 0x140f8b450
 * 1014 bytes, 61 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8b4a2 sub_140f813f0
 *   0x140f8b4df sub_140f80370
 *   0x140f8b4e9 sub_140f80370
 *   0x140f8b504 sub_140f802d0
 *   0x140f8b5bb sub_140f8aeb0
 *   0x140f8b5f2 sub_140f8aeb0
 *   0x140f8b620 sub_140f813f0
 *   0x140f8b78b sub_140f80370
 *   0x140f8b795 sub_140f80370
 *   0x140f8b7c0 sub_140f802d0
 *   0x140f8b814 sub_140f813f0
 * structure: 34 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f165e8 "addEdge: Too many edges (%d/%d)."
 *   0x141f16610 "delaunayHull: Removing dangling face %d [%d,%d,%d]."
 * interface:
 *   signature: i32@rax sub_140f8b450(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8aeb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8b450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8b450_32) == 8, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8b450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8b450_33) == 12, "");

// 0x140f8b450 sub_140f8b450 (1014 bytes)
// likely: the result (heuristic)
int32_t sub_140f8b450(uint64_t a1, struct s_140f8aeb0_0 *a2, int32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140f8b450_32 *v1;
    uint32_t v2, v4, v5, v10, v11, v15, v25, v37, v38, v39, v42, v43, v44, v47;
    int32_t v3, v9, v14, v16, v20, v23, v26, v28, v29, v35, v40, v45, v50, v51;
    void *v6, *v12, *v13, *v17, *v21, *v22, *v27;
    uint64_t v7, v8, v18, v19, v30, v32, v33, v34, v36, v41, v46, v48;
    struct s_140f8b450_33 *v24;
    int64_t v31;
    struct s_140f802d0_0 *v49;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    v1 = (struct s_140f8b450_32 *)a6;
    v2 = (uint32_t)(a1 << 2) + (uint32_t)a1;
    local_58 = 0;
    v3 = v2 << 1;
    shadow_2 = 0;
    sub_140f813f0(v1, v2 << 3);
    if (a3 < 1) {
        v4 = 0;
        v5 = a1;
    } else {
        v6 = (void *)shadow_3;
        local_50 = (uint32_t)a3;
        v7 = 0;
        v8 = (int64_t)(a3 - 1) << 2;
        v4 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(v6 + v7);
            v11 = *(uint32_u *)(v6 + v8);
            v12 = (void *)v1->f0x0_64;
            if ((int32_t)v4 < v3) {
                if ((int32_t)v4 >= 1) {
                    v13 = v12;
                    v14 = 0;
                    do {
                        v15 = *(uint32_u *)v13;
                        if ((v15 == v11 && *(uint32_u *)(v13 + 4) == v10) || (v15 == v10 && *(uint32_u *)(v13 + 4) == v11)) {
                            if (v14 != -1) goto continue_b14;
                            break;
                        }
                        v16 = v14 + 1;
                        v13 = v13 + 16;
                        v14 = v16;
                    } while (v14 < (int32_t)v4);
                }
                v17 = v12 + ((int64_t)v9 << 2);
                *(uint32_u *)v17 = v11;
                *(uint32_u *)(v17 + 4) = v10;
                *(uint64_u *)(v17 + 8) = 0xfffffffffffffffe;
                v4 = v4 + 1;
                v9 = v9 + 4;
            } else if (sub_140f80370() != 0) {
                sub_140f802d0(sub_140f80370(), 3, "addEdge: Too many edges (%d/%d).", v4, v3) /* likely */;
            }
        continue_b14:
            v18 = local_50;
            local_50 = v18 - 1;
            v8 = v7;
            v7 = v7 + 4;
        } while (v18 != 1);
        v5 = shadow_0;
        a2 = (struct s_140f8aeb0_0 *)shadow_1;
        shadow_2 = v4;
    }
    if ((int32_t)v4 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            v21 = (void *)v1->f0x0_64;
            if (*(uint32_u *)(v21 + v19 + 8) == -1) {
                sub_140f8aeb0(a2, v5, v21, &shadow_2, v3, &local_58, v20);
                v4 = shadow_2;
            }
            v22 = (void *)v1->f0x0_64;
            if (*(uint32_u *)(v22 + v19 + 12) == -1) {
                sub_140f8aeb0(a2, v5, v22, &shadow_2, v3, &local_58, v20);
                v4 = shadow_2;
            }
            v23 = v20 + 1;
            v19 = v19 + 16;
            v20 = v23;
        } while (v20 < (int32_t)v4);
    }
    v24 = (struct s_140f8b450_33 *)a5;
    v25 = local_58 << 2;
    sub_140f813f0(v24, v25);
    if ((int32_t)v25 < 1) {
        v26 = 0;
    } else if (v25 < 4) {
        v26 = 0;
    } else {
        v27 = (void *)v24->f0x0_64;
        if ((uint64_t)v27 > (uint64_t)v24) {
            v28 = 0;
        } else {
            if ((uint64_t)v27 + ((int64_t)(int32_t)(v25 - 1) << 2) >= (uint64_t)v24) {
                v26 = 0;
                goto L_b30;
            }
            v28 = 0;
        }
        do {
            v29 = v28 + 4;
            v28 = v29;
        } while (v28 < (int32_t)v25);
        v30 = (uint64_t)((int64_t)((int32_t)(v25 + 3) / 4) << 4) >> 2;
        while (v30 != 0) {
            *(uint32_u *)v27 = 0xffffffff;
            v30 = v30 - 1;
            v27 = v27 + 4;
        }
        v26 = v29;
    }
L_b30:
    if (v26 < (int32_t)v25) {
        v31 = v26;
        do {
            *(uint32_u *)(v24->f0x0_64 + (v31 << 2)) = 0xffffffff;
            v31 = v31 + 1;
        } while (v31 < (int32_t)v25);
    }
    if ((int32_t)v4 >= 1) {
        v32 = 0;
        v33 = v4;
        do {
            v34 = v32 + v1->f0x0_64;
            v35 = *(uint32_u *)(v34 + 12);
            if (v35 >= 0) {
                v36 = v24->f0x0_64 + ((int64_t)(v35 << 2) << 2);
                v37 = *(uint32_u *)v36;
                if (v37 != -1) {
                    v38 = *(uint32_u *)(v34 + 4);
                    v39 = *(uint32_u *)v34;
                    if (v37 != v38) {
                        if (*(uint32_u *)(v36 + 4) == v39) {
                            *(uint32_u *)(v36 + 8) = v38;
                        }
                    } else {
                        *(uint32_u *)(v36 + 8) = v39;
                    }
                } else {
                    *(uint32_u *)v36 = *(uint32_u *)v34;
                    *(uint32_u *)(v36 + 4) = *(uint32_u *)(v34 + 4);
                }
            }
            v40 = *(uint32_u *)(v34 + 8);
            if (v40 < 0) goto continue_140f8b749;
            v41 = v24->f0x0_64 + ((int64_t)(v40 << 2) << 2);
            v42 = *(uint32_u *)v41;
            if (v42 != -1) {
                v43 = *(uint32_u *)v34;
                v44 = *(uint32_u *)(v34 + 4);
                if (v42 != v43) {
                    if (*(uint32_u *)(v41 + 4) == v44) {
                        *(uint32_u *)(v41 + 8) = v43;
                    }
                } else {
                    *(uint32_u *)(v41 + 8) = v44;
                }
            } else {
                *(uint32_u *)v41 = *(uint32_u *)(v34 + 4);
                *(uint32_u *)(v41 + 4) = *(uint32_u *)v34;
            }
        continue_140f8b749:
            v32 = v32 + 16;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    v45 = (int32_t)v24->f0x8_32 / 4;
    if (v45 < 1) {
        return v45;
    }
    v46 = 0;
    v47 = 0;
    do {
        v48 = v24->f0x0_64 + v46;
        if (*(uint32_u *)v48 != -1 && *(uint32_u *)(v48 + 4) != -1 && *(uint32_u *)(v48 + 8) != -1) goto continue_b58;
        if (sub_140f80370() != 0) {
            v49 = (struct s_140f802d0_0 *)sub_140f80370();
            sub_140f802d0(v49, 2, "delaunayHull: Removing dangling face %d [%d,%d,%d].", v47, *(uint32_u *)v48, *(uint32_u *)(v48 + 4), *(uint32_u *)(v48 + 8)) /* likely */;
        }
        *(uint32_u *)v48 = *(uint32_u *)(v24->f0x0_64 + ((int64_t)(int32_t)(v24->f0x8_32 - 4) << 2));
        *(uint32_u *)(v48 + 4) = *(uint32_u *)(v24->f0x0_64 + ((int64_t)(int32_t)(v24->f0x8_32 - 3) << 2));
        *(uint32_u *)(v48 + 8) = *(uint32_u *)(v24->f0x0_64 + ((int64_t)(int32_t)(v24->f0x8_32 - 2) << 2));
        *(uint32_u *)(v48 + 12) = *(uint32_u *)(v24->f0x0_64 + ((int64_t)(int32_t)(v24->f0x8_32 - 1) << 2));
        sub_140f813f0(v24, v24->f0x8_32 - 4);
    continue_b58:
        v50 = v47 + 1;
        v51 = (int32_t)v24->f0x8_32 / 4;
        v46 = v46 + 16;
        v47 = v50;
    } while ((int32_t)v47 < v51);
    return v51;
}
