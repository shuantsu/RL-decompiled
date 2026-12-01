/* sub_1409f86c0 @ 0x1409f86c0
 * 1049 bytes, 45 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f870c sub_140498d70
 *   0x1409f8780 sub_140498d70
 *   0x1409f8820 sub_14057d9c0
 *   0x1409f882b sub_140a41290
 *   0x1409f8836 sub_140a40cf0
 *   0x1409f8840 sub_140498d70
 *   0x1409f88c0 sub_140498d70
 *   0x1409f8960 sub_14057d9c0
 *   0x1409f896b sub_140a41290
 *   0x1409f897c sub_140a40fc0
 *   0x1409f8a00 sub_140498d70
 *   0x1409f8aa0 sub_14057d9c0
 *   0x1409f8aab sub_140a41290
 *   0x1409f8ab9 sub_140a40fc0
 * structure: 27 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422dfe90 g_1422dfe90 read 8
 *   0x1422f2ea0 g_1422f2ea0 addr
 *   0x1422f2fa0 g_1422f2fa0 addr
 *   0x1422f32a0 g_1422f32a0 addr
 *   0x1422f38a0 g_1422f38a0 addr
 *   0x1422f39a0 g_1422f39a0 addr
 *   0x142501048 g_142501048 arg
 *   0x142501128 g_142501128 arg
 *   0x142501208 g_142501208 arg
 * interface:
 *   signature: void sub_1409f86c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409f86c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24168];
    uint32_t f0x5e68_32;
    uint8_t _pad_0x5e6c[12];
    uint32_t f0x5e78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f86c0_0) == 24188, "");

struct s_140a40cf0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409f86c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f86c0_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1409f86c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f86c0_33) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

struct s_1409f86c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f86c0_34) == 76, "");

struct s_1409f86c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f86c0_35) == 76, "");

struct s_1409f86c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f86c0_36) == 76, "");

// 0x1409f86c0 sub_1409f86c0 (1049 bytes)
// likely: that there is no result (heuristic)
void sub_1409f86c0(struct s_1409f86c0_0 *a1, struct s_140a40cf0_1 *a2)
{
    int32_t v1, v5, v10, v14, v19, v22, v27, v31, v36, v40, v45, v49, v54;
    uint32_t v2, v3, v8, v11, v17, v20, v25, v28, v34, v37, v43, v46, v52, v55;
    struct s_1409f86c0_34 *v4;
    void *v6, *v9, *v15, *v18, *v23, *v26, *v32, *v35, *v41, *v44, *v50, *v53;
    uint64_t v7, v16, v24, v33, v42, v51;
    struct s_14057d9c0_2 *v12;
    struct s_1409f86c0_36 *v13;
    struct s_14057d9c0_3 *v21;
    struct s_14057d9c0_2 *v29;
    struct s_1409f86c0_35 *v30;
    struct s_14057d9c0_3 *v38;
    struct s_1409f86c0_32 *v39;
    struct s_14057d9c0_2 *v47;
    struct s_1409f86c0_33 *v48;
    struct s_14057d9c0_3 *v56;

    v1 = a1->f0x5e68_32;
    if (v1 > -1) {
        v2 = v1 < 4 ? v1 : 4;
    } else {
        v2 = 0;
    }
    v3 = *(uint32_u *)&g_1422c2a40;
    if ((int32_t)a1->f0x5e78_32 < 1) {
        v4 = (struct s_1409f86c0_34 *)sub_140498d70(v3);
        if (v2 != 1) {
            v5 = v4->f0x48_32;
            if (v5 == 0) {
                v6 = NULL;
            } else {
                v7 = v4->f0x40_64;
                v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)v4 + 56 : 0) | v7) + (((uint64_t)((int64_t)v5 - 1) & 0x422f2fa0) << 2));
                if (v8 == -1) {
                    v6 = NULL;
                } else {
                    v9 = (void *)v4->f0x0_64;
                    v10 = v8;
                    for (;;) {
                        v6 = v9 + (int64_t)v10 * 24;
                        if (*(uint64_u *)v6 == (uint64_t)&g_1422f2fa0) break;
                        v11 = *(uint32_u *)(v6 + 16);
                        if (v11 == -1) {
                            v6 = NULL;
                            break;
                        }
                        v10 = v11;
                    }
                }
            }
            v12 = *(ptr_u *)(v6 == NULL ? 0 : (uint64_t)v6 + 8);
            v13 = (struct s_1409f86c0_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v14 = v13->f0x48_32;
            if (v14 == 0) {
                v15 = NULL;
            } else {
                v16 = v13->f0x40_64;
                v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)v13 + 56 : 0) | v16) + (((uint64_t)((int64_t)v14 - 1) & 0x422f39a0) << 2));
                if (v17 == -1) {
                    v15 = NULL;
                } else {
                    v18 = (void *)v13->f0x0_64;
                    v19 = v17;
                    for (;;) {
                        v15 = v18 + (int64_t)v19 * 24;
                        if (*(uint64_u *)v15 == (uint64_t)&g_1422f39a0) break;
                        v20 = *(uint32_u *)(v15 + 16);
                        if (v20 == -1) {
                            v15 = NULL;
                            break;
                        }
                        v19 = v20;
                    }
                }
            }
            v21 = *(ptr_u *)(v15 == NULL ? 0 : (uint64_t)v15 + 8);
            sub_14057d9c0(&g_142501208, *(uint64_u *)&g_1422dfe90, v12, v21, 8, 0, 0);
            sub_140a41290(v12, a2);
            sub_140a40fc0(v21, a2, v2);
        } else {
            v22 = v4->f0x48_32;
            if (v22 == 0) {
                v23 = NULL;
            } else {
                v24 = v4->f0x40_64;
                v25 = *(uint32_u *)(((v24 == 0 ? (uint64_t)v4 + 56 : 0) | v24) + (((uint64_t)((int64_t)v22 - 1) & 0x422f2ea0) << 2));
                if (v25 == -1) {
                    v23 = NULL;
                } else {
                    v26 = (void *)v4->f0x0_64;
                    v27 = v25;
                    for (;;) {
                        v23 = v26 + (int64_t)v27 * 24;
                        if (*(uint64_u *)v23 == (uint64_t)&g_1422f2ea0) break;
                        v28 = *(uint32_u *)(v23 + 16);
                        if (v28 == -1) {
                            v23 = NULL;
                            break;
                        }
                        v27 = v28;
                    }
                }
            }
            v29 = *(ptr_u *)(v23 == NULL ? 0 : (uint64_t)v23 + 8);
            v30 = (struct s_1409f86c0_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v31 = v30->f0x48_32;
            if (v31 == 0) {
                v32 = NULL;
            } else {
                v33 = v30->f0x40_64;
                v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)v30 + 56 : 0) | v33) + (((uint64_t)((int64_t)v31 - 1) & 0x422f38a0) << 2));
                if (v34 == -1) {
                    v32 = NULL;
                } else {
                    v35 = (void *)v30->f0x0_64;
                    v36 = v34;
                    for (;;) {
                        v32 = v35 + (int64_t)v36 * 24;
                        if (*(uint64_u *)v32 == (uint64_t)&g_1422f38a0) break;
                        v37 = *(uint32_u *)(v32 + 16);
                        if (v37 == -1) {
                            v32 = NULL;
                            break;
                        }
                        v36 = v37;
                    }
                }
            }
            v38 = *(ptr_u *)(v32 == NULL ? 0 : (uint64_t)v32 + 8);
            sub_14057d9c0(&g_142501128, *(uint64_u *)&g_1422dfe90, v29, v38, 8, 0, 0);
            sub_140a41290(v29, a2);
            sub_140a40fc0(v38, a2, 1);
        }
    } else {
        v39 = (struct s_1409f86c0_32 *)sub_140498d70(v3);
        v40 = v39->f0x48_32;
        if (v40 == 0) {
            v41 = NULL;
        } else {
            v42 = v39->f0x40_64;
            v43 = *(uint32_u *)(((v42 == 0 ? (uint64_t)v39 + 56 : 0) | v42) + (((uint64_t)((int64_t)v40 - 1) & 0x422f2ea0) << 2));
            if (v43 == -1) {
                v41 = NULL;
            } else {
                v44 = (void *)v39->f0x0_64;
                v45 = v43;
                for (;;) {
                    v41 = v44 + (int64_t)v45 * 24;
                    if (*(uint64_u *)v41 == (uint64_t)&g_1422f2ea0) break;
                    v46 = *(uint32_u *)(v41 + 16);
                    if (v46 == -1) {
                        v41 = NULL;
                        break;
                    }
                    v45 = v46;
                }
            }
        }
        v47 = *(ptr_u *)(v41 == NULL ? 0 : (uint64_t)v41 + 8);
        v48 = (struct s_1409f86c0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v49 = v48->f0x48_32;
        if (v49 == 0) {
            v50 = NULL;
        } else {
            v51 = v48->f0x40_64;
            v52 = *(uint32_u *)(((v51 == 0 ? (uint64_t)v48 + 56 : 0) | v51) + (((uint64_t)((int64_t)v49 - 1) & 0x422f32a0) << 2));
            if (v52 == -1) {
                v50 = NULL;
            } else {
                v53 = (void *)v48->f0x0_64;
                v54 = v52;
                for (;;) {
                    v50 = v53 + (int64_t)v54 * 24;
                    if (*(uint64_u *)v50 == (uint64_t)&g_1422f32a0) break;
                    v55 = *(uint32_u *)(v50 + 16);
                    if (v55 == -1) {
                        v50 = NULL;
                        break;
                    }
                    v54 = v55;
                }
            }
        }
        v56 = *(ptr_u *)(v50 == NULL ? 0 : (uint64_t)v50 + 8);
        sub_14057d9c0(&g_142501048, *(uint64_u *)&g_1422dfe90, v47, v56, 8, 0, 0);
        sub_140a41290(v47, a2);
        sub_140a40cf0(v56, a2);
    }
    return;
}
