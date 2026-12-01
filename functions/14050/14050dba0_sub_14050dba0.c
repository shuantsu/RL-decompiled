/* sub_14050dba0 @ 0x14050dba0
 * 1264 bytes, 66 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050dbca sub_140a94090
 *   0x14050dbd9 sub_140498d70
 *   0x14050dc70 sub_140498d70
 *   0x14050dce8 sub_140498d70
 *   0x14050dd6b sub_140a94090
 *   0x14050dd7a sub_140498d70
 *   0x14050de10 sub_140498d70
 *   0x14050de88 sub_140498d70
 *   0x14050df02 sub_140a94090
 *   0x14050df11 sub_140498d70
 *   0x14050df9c sub_140498d70
 *   0x14050e011 sub_140498d70
 * structure: 44 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c0d30 g_1422c0d30 addr
 *   0x1422c0e30 g_1422c0e30 addr
 *   0x1422c0f30 g_1422c0f30 addr
 *   0x1422c1030 g_1422c1030 addr
 *   0x1422c1130 g_1422c1130 addr
 *   0x1422c1230 g_1422c1230 addr
 *   0x1422c1330 g_1422c1330 addr
 *   0x1422c1430 g_1422c1430 addr
 *   0x1422c1530 g_1422c1530 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3ef0 g_1422c3ef0 read 4
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 * interface:
 *   signature: i64@rax sub_14050dba0(i8 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14050dba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_32) == 76, "");

struct s_14050dba0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_33) == 76, "");

struct s_14050dba0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_34) == 76, "");

struct s_14050dba0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_35) == 76, "");

struct s_14050dba0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_36) == 76, "");

struct s_14050dba0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_37) == 76, "");

struct s_14050dba0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_38) == 76, "");

struct s_14050dba0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_39) == 76, "");

struct s_14050dba0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050dba0_40) == 76, "");

// 0x14050dba0 sub_14050dba0 (1264 bytes)
// likely: the result (heuristic)
uint64_t sub_14050dba0(uint8_t a1)
{
    int32_t v1, v4, v9, v12, v16, v19, v23, v26, v30, v33, v37, v40, v44, v47, v51, v54, v58, v61, v65;
    uint8_t v2;
    struct s_14050dba0_40 *v3;
    void *v5, *v8, *v15, *v22, *v29, *v36, *v43, *v50, *v57, *v64;
    uint64_t v6, v13, v20, v27, v34, v41, v48, v55, v62;
    uint32_t v7, v10, v14, v17, v21, v24, v28, v31, v35, v38, v42, v45, v49, v52, v56, v59, v63, v66;
    struct s_14050dba0_39 *v11;
    struct s_14050dba0_38 *v18;
    struct s_14050dba0_37 *v25;
    struct s_14050dba0_36 *v32;
    struct s_14050dba0_35 *v39;
    struct s_14050dba0_34 *v46;
    struct s_14050dba0_33 *v53;
    struct s_14050dba0_32 *v60;

    v1 = a1 + *(uint32_u *)&g_1422c3ef0;
    v2 = v1 > -1 ? (uint32_t)(uint8_t)v1 : 0;
    if (v2 != 0) {
        if (v2 != 1) {
            if ((uint32_t)sub_140a94090() == 0) {
                if (*(uint32_u *)&g_1422c3f10 == 0 || *(uint32_u *)&g_1424f69c0 == 0) {
                    v3 = (struct s_14050dba0_40 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                    v4 = v3->f0x48_32;
                    if (v4 == 0) {
                        v5 = NULL;
                        return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v6 = v3->f0x40_64;
                    v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v3 + 56 : 0) | v6) + (((uint64_t)((int64_t)v4 - 1) & 0x422c1530) << 2));
                    v8 = (void *)v3->f0x0_64;
                    v9 = v7;
                    while (v9 != -1) {
                        v5 = v8 + (int64_t)v9 * 24;
                        if (*(uint64_u *)v5 == (uint64_t)&g_1422c1530) {
                            return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                        }
                        v10 = *(uint32_u *)(v5 + 16);
                        v9 = v10;
                    }
                } else {
                    v11 = (struct s_14050dba0_39 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                    v12 = v11->f0x48_32;
                    if (v12 == 0) {
                        v5 = NULL;
                        return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v13 = v11->f0x40_64;
                    v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v11 + 56 : 0) | v13) + (((uint64_t)((int64_t)v12 - 1) & 0x422c1230) << 2));
                    if (v14 == -1) {
                        v5 = NULL;
                        return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v15 = (void *)v11->f0x0_64;
                    v16 = v14;
                    do {
                        v5 = v15 + (int64_t)v16 * 24;
                        if (*(uint64_u *)v5 == (uint64_t)&g_1422c1230) {
                            return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                        }
                        v17 = *(uint32_u *)(v5 + 16);
                        v16 = v17;
                    } while (v16 != -1);
                }
            } else {
                v18 = (struct s_14050dba0_38 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v19 = v18->f0x48_32;
                if (v19 == 0) {
                    v5 = NULL;
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v20 = v18->f0x40_64;
                v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)v18 + 56 : 0) | v20) + (((uint64_t)((int64_t)v19 - 1) & 0x422c0f30) << 2));
                if (v21 == -1) {
                    v5 = NULL;
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v22 = (void *)v18->f0x0_64;
                v23 = v21;
                do {
                    v5 = v22 + (int64_t)v23 * 24;
                    if (*(uint64_u *)v5 == (uint64_t)&g_1422c0f30) {
                        return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v24 = *(uint32_u *)(v5 + 16);
                    v23 = v24;
                } while (v23 != -1);
            }
        } else if ((uint32_t)sub_140a94090() == 0) {
            if (*(uint32_u *)&g_1422c3f10 == 0 || *(uint32_u *)&g_1424f69c0 == 0) {
                v25 = (struct s_14050dba0_37 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v26 = v25->f0x48_32;
                if (v26 == 0) {
                    v5 = NULL;
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v27 = v25->f0x40_64;
                v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v25 + 56 : 0) | v27) + (((uint64_t)((int64_t)v26 - 1) & 0x422c1430) << 2));
                if (v28 == -1) {
                    v5 = NULL;
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v29 = (void *)v25->f0x0_64;
                v30 = v28;
                do {
                    v5 = v29 + (int64_t)v30 * 24;
                    if (*(uint64_u *)v5 == (uint64_t)&g_1422c1430) {
                        return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v31 = *(uint32_u *)(v5 + 16);
                    v30 = v31;
                } while (v30 != -1);
            } else {
                v32 = (struct s_14050dba0_36 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
                v33 = v32->f0x48_32;
                if (v33 == 0) {
                    v5 = NULL;
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v34 = v32->f0x40_64;
                v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v32 + 56 : 0) | v34) + (((uint64_t)((int64_t)v33 - 1) & 0x422c1130) << 2));
                if (v35 == -1) {
                    v5 = NULL;
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v36 = (void *)v32->f0x0_64;
                v37 = v35;
                do {
                    v5 = v36 + (int64_t)v37 * 24;
                    if (*(uint64_u *)v5 == (uint64_t)&g_1422c1130) {
                        return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                    }
                    v38 = *(uint32_u *)(v5 + 16);
                    v37 = v38;
                } while (v37 != -1);
            }
        } else {
            v39 = (struct s_14050dba0_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v40 = v39->f0x48_32;
            if (v40 == 0) {
                v5 = NULL;
                return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v41 = v39->f0x40_64;
            v42 = *(uint32_u *)(((v41 == 0 ? (uint64_t)v39 + 56 : 0) | v41) + (((uint64_t)((int64_t)v40 - 1) & 0x422c0e30) << 2));
            if (v42 == -1) {
                v5 = NULL;
                return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v43 = (void *)v39->f0x0_64;
            v44 = v42;
            do {
                v5 = v43 + (int64_t)v44 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422c0e30) {
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v45 = *(uint32_u *)(v5 + 16);
                v44 = v45;
            } while (v44 != -1);
        }
    } else if ((uint32_t)sub_140a94090() == 0) {
        if (*(uint32_u *)&g_1422c3f10 == 0 || *(uint32_u *)&g_1424f69c0 == 0) {
            v46 = (struct s_14050dba0_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v47 = v46->f0x48_32;
            if (v47 == 0) {
                v5 = NULL;
                return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v48 = v46->f0x40_64;
            v49 = *(uint32_u *)(((v48 == 0 ? (uint64_t)v46 + 56 : 0) | v48) + (((uint64_t)((int64_t)v47 - 1) & 0x422c1330) << 2));
            if (v49 == -1) {
                v5 = NULL;
                return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v50 = (void *)v46->f0x0_64;
            v51 = v49;
            do {
                v5 = v50 + (int64_t)v51 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422c1330) {
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v52 = *(uint32_u *)(v5 + 16);
                v51 = v52;
            } while (v51 != -1);
        } else {
            v53 = (struct s_14050dba0_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
            v54 = v53->f0x48_32;
            if (v54 == 0) {
                v5 = NULL;
                return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v55 = v53->f0x40_64;
            v56 = *(uint32_u *)(((v55 == 0 ? (uint64_t)v53 + 56 : 0) | v55) + (((uint64_t)((int64_t)v54 - 1) & 0x422c1030) << 2));
            if (v56 == -1) {
                v5 = NULL;
                return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v57 = (void *)v53->f0x0_64;
            v58 = v56;
            do {
                v5 = v57 + (int64_t)v58 * 24;
                if (*(uint64_u *)v5 == (uint64_t)&g_1422c1030) {
                    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
                }
                v59 = *(uint32_u *)(v5 + 16);
                v58 = v59;
            } while (v58 != -1);
        }
    } else {
        v60 = (struct s_14050dba0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
        v61 = v60->f0x48_32;
        if (v61 == 0) {
            v5 = NULL;
            return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
        }
        v62 = v60->f0x40_64;
        v63 = *(uint32_u *)(((v62 == 0 ? (uint64_t)v60 + 56 : 0) | v62) + (((uint64_t)((int64_t)v61 - 1) & 0x422c0d30) << 2));
        if (v63 == -1) {
            v5 = NULL;
            return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
        }
        v64 = (void *)v60->f0x0_64;
        v65 = v63;
        do {
            v5 = v64 + (int64_t)v65 * 24;
            if (*(uint64_u *)v5 == (uint64_t)&g_1422c0d30) {
                return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
            }
            v66 = *(uint32_u *)(v5 + 16);
            v65 = v66;
        } while (v65 != -1);
    }
    v5 = NULL;
    return *(uint64_u *)(v5 == NULL ? 0 : (uint64_t)v5 + 8);
}
