/* sub_14050e090 @ 0x14050e090
 * 688 bytes, 36 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050e0ba sub_140a94090
 *   0x14050e0c9 sub_140498d70
 *   0x14050e142 sub_140498d70
 *   0x14050e1b2 sub_140a94090
 *   0x14050e1c1 sub_140498d70
 *   0x14050e24c sub_140498d70
 *   0x14050e2c1 sub_140498d70
 * structure: 24 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c0830 g_1422c0830 addr
 *   0x1422c0930 g_1422c0930 addr
 *   0x1422c0a30 g_1422c0a30 addr
 *   0x1422c0b30 g_1422c0b30 addr
 *   0x1422c0c30 g_1422c0c30 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3ef0 g_1422c3ef0 read 4
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 * interface:
 *   signature: i64@rax sub_14050e090(i8 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14050e090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e090_32) == 76, "");

struct s_14050e090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e090_33) == 76, "");

struct s_14050e090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e090_34) == 76, "");

struct s_14050e090_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e090_35) == 76, "");

struct s_14050e090_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e090_36) == 76, "");

// 0x14050e090 sub_14050e090 (688 bytes)
// likely: the result (heuristic)
uint64_t sub_14050e090(uint8_t a1)
{
    int32_t v1, v3, v8, v11, v15, v18, v22, v27, v31, v34, v38;
    struct s_14050e090_36 *v2;
    void *v4, *v7, *v14, *v21, *v30, *v37;
    uint64_t v5, v12, v19, v24, v28, v35;
    uint32_t v6, v9, v13, v16, v20, v23, v25, v29, v32, v36, v39;
    struct s_14050e090_35 *v10;
    struct s_14050e090_34 *v17;
    struct s_14050e090_33 *v26;
    struct s_14050e090_32 *v33;

    v1 = a1 + *(uint32_u *)&g_1422c3ef0;
    if ((uint8_t)(v1 > -1 ? (uint32_t)(uint8_t)v1 : 0) != 0) {
        if ((uint32_t)sub_140a94090() == 0) {
            if (*(uint32_u *)&g_1422c3f10 == 0 || *(uint32_u *)&g_1424f69c0 == 0) {
                v2 = (struct s_14050e090_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v3 = v2->f0x48_32;
                if (v3 == 0) {
                    v4 = NULL;
                    return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                }
                v5 = v2->f0x40_64;
                v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 56 : 0) | v5) + (((uint64_t)((int64_t)v3 - 1) & 0x422c0c30) << 2));
                v7 = (void *)v2->f0x0_64;
                v8 = v6;
                while (v8 != -1) {
                    v4 = v7 + (int64_t)v8 * 24;
                    if (*(uint64_u *)v4 == (uint64_t)&g_1422c0c30) {
                        return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                    }
                    v9 = *(uint32_u *)(v4 + 16);
                    v8 = v9;
                }
            } else {
                v10 = (struct s_14050e090_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v11 = v10->f0x48_32;
                if (v11 == 0) {
                    v4 = NULL;
                    return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                }
                v12 = v10->f0x40_64;
                v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v10 + 56 : 0) | v12) + (((uint64_t)((int64_t)v11 - 1) & 0x422c0b30) << 2));
                if (v13 == -1) {
                    v4 = NULL;
                    return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                }
                v14 = (void *)v10->f0x0_64;
                v15 = v13;
                do {
                    v4 = v14 + (int64_t)v15 * 24;
                    if (*(uint64_u *)v4 == (uint64_t)&g_1422c0b30) {
                        return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                    }
                    v16 = *(uint32_u *)(v4 + 16);
                    v15 = v16;
                } while (v15 != -1);
            }
        } else {
            v17 = (struct s_14050e090_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v18 = v17->f0x48_32;
            if (v18 == 0) {
                v4 = NULL;
                return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
            }
            v19 = v17->f0x40_64;
            v20 = *(uint32_u *)(((v19 == 0 ? (uint64_t)v17 + 56 : 0) | v19) + (((uint64_t)((int64_t)v18 - 1) & 0x422c0a30) << 2));
            if (v20 == -1) {
                v4 = NULL;
                return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
            }
            v21 = (void *)v17->f0x0_64;
            v22 = v20;
            do {
                v4 = v21 + (int64_t)v22 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422c0a30) {
                    return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                }
                v23 = *(uint32_u *)(v4 + 16);
                v22 = v23;
            } while (v22 != -1);
        }
    } else {
        v24 = sub_140a94090();
        v25 = *(uint32_u *)&g_1422c2a40;
        if ((uint32_t)v24 == 0) {
            v26 = (struct s_14050e090_33 *)sub_140498d70(v25);
            v27 = v26->f0x48_32;
            if (v27 == 0) {
                v4 = NULL;
                return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
            }
            v28 = v26->f0x40_64;
            v29 = *(uint32_u *)(((v28 == 0 ? (uint64_t)v26 + 56 : 0) | v28) + (((uint64_t)((int64_t)v27 - 1) & 0x422c0930) << 2));
            if (v29 == -1) {
                v4 = NULL;
                return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
            }
            v30 = (void *)v26->f0x0_64;
            v31 = v29;
            do {
                v4 = v30 + (int64_t)v31 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422c0930) {
                    return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                }
                v32 = *(uint32_u *)(v4 + 16);
                v31 = v32;
            } while (v31 != -1);
        } else {
            v33 = (struct s_14050e090_32 *)sub_140498d70(v25);
            v34 = v33->f0x48_32;
            if (v34 == 0) {
                v4 = NULL;
                return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
            }
            v35 = v33->f0x40_64;
            v36 = *(uint32_u *)(((v35 == 0 ? (uint64_t)v33 + 56 : 0) | v35) + (((uint64_t)((int64_t)v34 - 1) & 0x422c0830) << 2));
            if (v36 == -1) {
                v4 = NULL;
                return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
            }
            v37 = (void *)v33->f0x0_64;
            v38 = v36;
            do {
                v4 = v37 + (int64_t)v38 * 24;
                if (*(uint64_u *)v4 == (uint64_t)&g_1422c0830) {
                    return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
                }
                v39 = *(uint32_u *)(v4 + 16);
                v38 = v39;
            } while (v38 != -1);
        }
    }
    v4 = NULL;
    return *(uint64_u *)(v4 == NULL ? 0 : (uint64_t)v4 + 8);
}
