/* sub_140a8f910 @ 0x140a8f910
 * 928 bytes, 52 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8f950 sub_140498d70
 *   0x140a8f9cc sub_140498d70
 *   0x140a8fa42 sub_140498d70
 *   0x140a8face sub_140498d70
 *   0x140a8fb54 sub_140498d70
 *   0x140a8fbcc sub_140498d70
 *   0x140a8fc3b sub_140498d70
 * structure: 35 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3ef0 g_1422c3ef0 read 4
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1422fab90 g_1422fab90 addr
 *   0x1422fac90 g_1422fac90 addr
 *   0x1422fad90 g_1422fad90 addr
 *   0x1422fae90 g_1422fae90 addr
 *   0x1422faf90 g_1422faf90 addr
 *   0x1422fb090 g_1422fb090 addr
 *   0x1422fb190 g_1422fb190 addr
 *   0x1424f69b8 g_1424f69b8 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 * interface:
 *   signature: i64@rax sub_140a8f910(i8 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8f910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f910_32) == 76, "");

struct s_140a8f910_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f910_33) == 76, "");

struct s_140a8f910_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f910_34) == 76, "");

struct s_140a8f910_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f910_35) == 76, "");

struct s_140a8f910_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f910_36) == 76, "");

struct s_140a8f910_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f910_37) == 76, "");

struct s_140a8f910_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8f910_38) == 76, "");

// 0x140a8f910 sub_140a8f910 (928 bytes)
// likely: the result (heuristic)
void *sub_140a8f910(uint8_t a1, uint32_t a2)
{
    int32_t v1, v4, v9, v12, v16, v20, v24, v27, v31, v35, v39, v42, v46, v49, v53;
    bool v2;
    struct s_140a8f910_35 *v3;
    void *v5, *v8, *v15, *v23, *v30, *v38, *v45, *v52;
    uint64_t v6, v13, v21, v28, v36, v43, v50;
    uint32_t v7, v10, v14, v17, v18, v22, v25, v29, v32, v33, v37, v40, v44, v47, v51, v54;
    struct s_140a8f910_36 *v11;
    struct s_140a8f910_38 *v19;
    struct s_140a8f910_37 *v26;
    struct s_140a8f910_34 *v34;
    struct s_140a8f910_33 *v41;
    struct s_140a8f910_32 *v48;

    v1 = a1 + *(uint32_u *)&g_1422c3ef0;
    if ((uint8_t)(v1 > -1 ? (uint32_t)(uint8_t)v1 : 0) != 0) {
        v2 = *(uint32_u *)&g_1422c3f10 == 0;
        if (!v2) {
            if (*(uint32_u *)&g_1424f69b8 != 0) {
                v3 = (struct s_140a8f910_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v4 = v3->f0x48_32;
                if (v4 == 0) {
                    v5 = NULL;
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v6 = v3->f0x40_64;
                v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v3 + 56 : 0) | v6) + (((uint64_t)((int64_t)v4 - 1) & 0x422fae90) << 2));
                if (v7 == -1) {
                    v5 = NULL;
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v8 = (void *)v3->f0x0_64;
                v9 = v7;
                do {
                    v5 = v8 + (int64_t)v9 * 24;
                    if (*(uint64_u *)v5 == (uint64_t)&g_1422fae90) {
                        return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v10 = *(uint32_u *)(v5 + 16);
                    v9 = v10;
                } while (v9 != -1);
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            if (!v2 && *(uint32_u *)&g_1424f69c0 != 0) {
                v11 = (struct s_140a8f910_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v12 = v11->f0x48_32;
                if (v12 == 0) {
                    v5 = NULL;
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v13 = v11->f0x40_64;
                v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v11 + 56 : 0) | v13) + (((uint64_t)((int64_t)v12 - 1) & 0x422faf90) << 2));
                if (v14 == -1) {
                    v5 = NULL;
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v15 = (void *)v11->f0x0_64;
                v16 = v14;
                do {
                    v5 = v15 + (int64_t)v16 * 24;
                    if (*(uint64_u *)v5 == (uint64_t)&g_1422faf90) {
                        return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v17 = *(uint32_u *)(v5 + 16);
                    v16 = v17;
                } while (v16 != -1);
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
        }
        v18 = *(uint32_u *)&g_1422c2a40;
        if (a2 == 0) {
            v19 = (struct s_140a8f910_38 *)sub_140498d70(v18);
            v20 = v19->f0x48_32;
            if (v20 == 0) {
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v21 = v19->f0x40_64;
            v22 = *(uint32_u *)(((v21 == 0 ? (uint64_t)v19 + 56 : 0) | v21) + (((uint64_t)((int64_t)v20 - 1) & 0x422fb090) << 2));
            v23 = (void *)v19->f0x0_64;
            v24 = v22;
            while (v24 != -1) {
                v5 = v23 + (int64_t)v24 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422fb090) {
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v25 = *(uint32_u *)(v5 + 16);
                v24 = v25;
            }
        } else {
            v26 = (struct s_140a8f910_37 *)sub_140498d70(v18);
            v27 = v26->f0x48_32;
            if (v27 == 0) {
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v28 = v26->f0x40_64;
            v29 = *(uint32_u *)(((v28 == 0 ? (uint64_t)v26 + 56 : 0) | v28) + (((uint64_t)((int64_t)v27 - 1) & 0x422fb190) << 2));
            if (v29 == -1) {
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v30 = (void *)v26->f0x0_64;
            v31 = v29;
            do {
                v5 = v30 + (int64_t)v31 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422fb190) {
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v32 = *(uint32_u *)(v5 + 16);
                v31 = v32;
            } while (v31 != -1);
        }
    } else if (*(uint32_u *)&g_1422c3f10 == 0 || *(uint32_u *)&g_1424f69b8 == 0) {
        v33 = *(uint32_u *)&g_1422c2a40;
        if (a2 == 0) {
            v34 = (struct s_140a8f910_34 *)sub_140498d70(v33);
            v35 = v34->f0x48_32;
            if (v35 == 0) {
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v36 = v34->f0x40_64;
            v37 = *(uint32_u *)(((v36 == 0 ? (uint64_t)v34 + 56 : 0) | v36) + (((uint64_t)((int64_t)v35 - 1) & 0x422fac90) << 2));
            if (v37 == -1) {
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v38 = (void *)v34->f0x0_64;
            v39 = v37;
            do {
                v5 = v38 + (int64_t)v39 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422fac90) {
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v40 = *(uint32_u *)(v5 + 16);
                v39 = v40;
            } while (v39 != -1);
        } else {
            v41 = (struct s_140a8f910_33 *)sub_140498d70(v33);
            v42 = v41->f0x48_32;
            if (v42 == 0) {
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v43 = v41->f0x40_64;
            v44 = *(uint32_u *)(((v43 == 0 ? (uint64_t)v41 + 56 : 0) | v43) + (((uint64_t)((int64_t)v42 - 1) & 0x422fad90) << 2));
            if (v44 == -1) {
                v5 = NULL;
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v45 = (void *)v41->f0x0_64;
            v46 = v44;
            do {
                v5 = v45 + (int64_t)v46 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422fad90) {
                    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v47 = *(uint32_u *)(v5 + 16);
                v46 = v47;
            } while (v46 != -1);
        }
    } else {
        v48 = (struct s_140a8f910_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v49 = v48->f0x48_32;
        if (v49 == 0) {
            v5 = NULL;
            return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
        }
        v50 = v48->f0x40_64;
        v51 = *(uint32_u *)(((v50 == 0 ? (uint64_t)v48 + 56 : 0) | v50) + (((uint64_t)((int64_t)v49 - 1) & 0x422fab90) << 2));
        if (v51 == -1) {
            v5 = NULL;
            return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
        }
        v52 = (void *)v48->f0x0_64;
        v53 = v51;
        do {
            v5 = v52 + (int64_t)v53 * 24;
            if (*(uint64_u *)v5 == (uint64_t)&g_1422fab90) {
                return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v54 = *(uint32_u *)(v5 + 16);
            v53 = v54;
        } while (v53 != -1);
    }
    v5 = NULL;
    return *(ptr_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
}
