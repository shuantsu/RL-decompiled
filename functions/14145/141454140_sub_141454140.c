/* sub_141454140 @ 0x141454140
 * 1412 bytes, 120 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141454162 sub_141452550
 *   0x1414541b7 (indirect)
 *   0x141454260 sub_14144edb0
 *   0x141454310 sub_14144f8e0
 *   0x141454325 sub_1414556f0
 *   0x141454358 sub_141453710
 *   0x141454380 sub_14144f8e0
 *   0x1414543da sub_14144f8e0
 *   0x141454424 sub_1414556f0
 *   0x14145444a sub_1414546f0
 *   0x141454535 sub_1414535c0
 *   0x141454587 sub_14144f8e0
 *   0x141454597 sub_1414556f0
 *   0x141454645 sub_14144edb0
 *   0x141454689 sub_14144f660
 * structure: 56 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * interface:
 *   signature: i64@rax sub_141454140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141454140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_1) == 40, "");

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x38_64, f0x40_8 */

struct s_141454140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_32) == 64, "");

struct s_141454140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_33) == 64, "");

struct s_141454140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_34) == 64, "");

struct s_141454140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_35) == 16, "");

struct s_141454140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_36) == 32, "");

struct s_141454140_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_37) == 32, "");

struct class_14200f868; /* likely: a class, its layout is in types.h */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_141454140_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_38) == 32, "");

struct s_14144f8e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141454140_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_39) == 32, "");

struct s_141454140_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_40) == 40, "");

struct s_141454140_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_41) == 32, "");

struct s_141454140_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_42) == 64, "");

struct s_141454140_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_43) == 64, "");

struct s_141454140_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_44) == 16, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_141454140_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454140_45) == 65, "");

// 0x141454140 sub_141454140 (1412 bytes)
// likely: the result (heuristic)
uint64_t sub_141454140(struct class_142016550 *a1, struct s_141454140_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v7, v9, v11, v16, v19, v22, v24, v26, v28, v30, v32, v33, v34, v35, v37, v41,
        v44, v46, v50, v53, v55, v57, v60, v62, v64, v68, v70;
    int64_t v3, v6, v14, v15, v40, v66;
    void *v5, *v10, *v17, *v25, *v27, *v29, *v31, *v36, *v38, *v47, *v48, *v49, *v51, *v54, *v56, *v61,
        *v63, *v69, *v71;
    struct s_141454140_32 *v8;
    uint128_t v12;
    struct s_141454140_33 *v13;
    struct s_141454140_38 *v18;
    struct s_14144f8e0_0 *v20;
    struct class_14200f868 *v21;
    struct s_141454140_39 *v23;
    struct s_141454140_40 *v39;
    struct s_141454140_42 *v42;
    struct s_141454140_41 *v43;
    bool v45;
    uint16_t v52, v72;
    struct s_141454140_35 *v58;
    struct s_141454140_37 *v59;
    struct s_141454140_43 *v65;
    struct s_141454140_44 *v67;
    uint64_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = sub_141452550(a2);
    if (a4 == -1 || a4 > v1) {
        shadow_3 = v1;
        a4 = v1;
    }
    if (a4 == 0) {
        return 0;
    }
    if (a2->f0x20_64 == 0) {
        return 0;
    }
    a1->vt->vf1_DumpTempAllocsToFile(a1, a3, a4, &g_141f45ceb) /* likely */;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        v3 = a1->f0x20_64;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v5 = (void *)a1->f0x18_64;
            v4 = 0;
            do {
                v6 = v3 >> 1;
                v7 = v6 + v4;
                v8 = *(ptr_u *)(v5 + (v7 << 3));
                v9 = v8->f0x38_64;
                if ((a3 < v9 || a3 >= v8->f0x8_64 + v9) && (int32_t)((uint32_t)v9 - (uint32_t)a3) <= -1) {
                    v3 = v3 + (-1 - v6);
                    v4 = v7 + 1;
                } else {
                    v3 = v6;
                }
            } while (v3 > 0);
        }
        if (v4 == v2) {
            v4 = v4 - 1;
        }
        v10 = (void *)a1->f0x18_64;
        v11 = (int32_t)v4;
        *(ptr_u *)local_48 = (void *)a1 + 24;
        *(uint64_u *)&local_48[8] = v11;
        v12 = *(uint128_u *)local_48;
        v13 = *(ptr_u *)(v10 + (v11 << 3));
        *(uint128_u *)local_48 = v12;
        v14 = a3 - v13->f0x38_64;
        if ((int32_t)v4 >= 0 && (int32_t)v4 < (int32_t)a1->f0x20_32) goto L_b20;
    }
    sub_14144edb0(a1, 0);
    *(uint64_u *)&local_48[8] = 0;
    *(ptr_u *)local_48 = (void *)a1 + 24;
    v12 = *(uint128_u *)local_48;
    *(uint128_u *)local_48 = v12;
    v14 = 0;
L_b20:
    v15 = *(uint64_u *)&local_48[8];
    if ((uint64_t)v12 == 0 || v15 < 0 || v15 >= *(int32_u *)((uint64_t)v12 + 8)) {
        v16 = 0;
    } else {
        v16 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(uint64_t)v12 + (v15 << 3)) + 56);
    }
    v17 = *(ptr_u *)(uint64_t)v12;
    if (a2->f0x20_64 != 1) {
        v18 = *(ptr_u *)(v17 + (v15 << 3));
        *(uint128_u *)local_58 = v12;
        v19 = (uint64_t)v12 + 8;
        if (v15 < *(int64_u *)v19) {
            *(uint64_u *)&local_58[8] = v15 + 1;
        }
        v20 = (struct s_14144f8e0_0 *)sub_141453710(a1, local_58, v18->f0x18_64);
        v21 = (struct class_14200f868 *)a1->f0x10_64;
        v22 = v18->f0x8_64 - v14;
        local_68 = (uint64_t)v20;
        sub_14144f8e0(v20, v21, v18, v14, 0, v22);
        *(uint64_u *)local_58 = v18->f0x8_64 - v14;
        v23 = *(ptr_u *)a2->f0x18_64;
        v24 = v23->f0x8_64;
        if (v24 != 0) {
            v25 = (void *)v23->f0x0_64;
            v26 = v24 - 1;
            if (v25 == NULL) {
                v27 = NULL;
            } else if (v26 < v24) {
                v27 = v25 + (v26 << 1);
            } else {
                v27 = NULL;
            }
            if (*(uint16_u *)v27 == 0) {
                v24 = v26;
            }
        }
        sub_14144f8e0(v18, a1->f0x10_64, v23, 0, v14, v24);
        v28 = v23->f0x8_64;
        if (v28 != 0) {
            v29 = (void *)v23->f0x0_64;
            v30 = v28 - 1;
            if (v29 == NULL || v30 >= v28) {
                v31 = NULL;
            } else {
                v31 = v29 + (v30 << 1);
            }
            if (*(uint16_u *)v31 == 0) {
                v28 = v30;
            }
        }
        v32 = shadow_3 - v28;
        if (v14 == 0) {
            sub_1414556f0(v18, a1->f0x10_64, v23->f0x18_64);
        }
        v33 = *(uint64_u *)local_58;
        if (v33 != 0) {
            v34 = v18->f0x8_64;
            sub_1414546f0(v18, v34 - (v33 < v34 ? v33 : v34), v34);
        }
        v35 = v18->f0x8_64;
        if (v35 != 0) {
            v36 = (void *)v18->f0x0_64;
            v37 = v35 - 1;
            if (v36 == NULL || v37 >= v35) {
                v38 = NULL;
            } else {
                v38 = v36 + (v37 << 1);
            }
            if (*(uint16_u *)v38 == 0) {
                v35 = v37;
            }
        }
        if (v15 < *(int64_u *)v19) {
            v15 = v15 + 1;
            *(uint64_u *)&local_48[8] = v15;
        }
        v39 = (struct s_141454140_40 *)shadow_1;
        v40 = (int64_t)v39->f0x20_64 > 0;
        v41 = v16 + v35;
        for (;;) {
            if (v40 < 0 || v40 >= (int32_t)v39->f0x20_32 || v32 == 0) {
                v42 = (struct s_141454140_42 *)local_68;
                break;
            }
            v43 = *(ptr_u *)(v39->f0x18_64 + (v40 << 3));
            v44 = v43->f0x8_64;
            v45 = v44 == 0;
            if (v45) {
                v46 = v44;
            } else {
                v47 = (void *)v43->f0x0_64;
                v46 = v44 - 1;
                if (v47 == NULL || v46 >= v44) {
                    v48 = NULL;
                } else {
                    v48 = v47 + (v46 << 1);
                }
                if (*(uint16_u *)v48 != 0) {
                    v46 = v44;
                }
            }
            if (v46 <= v32) {
                if (v46 == v32) {
                    if (v45) goto L_141454568;
                    v49 = (void *)v43->f0x0_64;
                    v50 = v44 - 1;
                    if (v49 == NULL || v50 >= v44) {
                        v51 = NULL;
                    } else {
                        v51 = v49 + (v50 << 1);
                    }
                    v52 = *(uint16_u *)v51;
                    if (v52 != 13 && v52 != 10) goto L_141454568;
                }
                sub_1414535c0(a1, local_48, v43);
                v39 = (struct s_141454140_40 *)shadow_1;
                v32 = v32 - v46;
                v41 = v41 + v46;
                if (v40 < (int64_t)v39->f0x20_64) {
                    v40 = v40 + 1;
                }
                if (v15 >= *(int64_u *)v19) continue;
                v15 = v15 + 1;
                *(uint64_u *)&local_48[8] = v15;
                continue;
            }
        L_141454568:
            v42 = (struct s_141454140_42 *)local_68;
            sub_14144f8e0(v42, a1->f0x10_64, v43, 0, 0, v46);
            sub_1414556f0(v42, a1->f0x10_64, v43->f0x18_64);
            break;
        }
        v53 = v42->f0x8_64;
        v42->f0x38_64 = v41;
        if (v53 != 0) {
            v54 = (void *)v42->f0x0_64;
            v55 = v53 - 1;
            if (v54 == NULL) {
                v56 = NULL;
            } else if (v55 < v53) {
                v56 = v54 + (v55 << 1);
            } else {
                v56 = NULL;
            }
            if (*(uint16_u *)v56 == 0) {
                v53 = v55;
            }
        }
        v57 = v41 + v53;
    } else {
        v58 = *(ptr_u *)(v17 + (v15 << 3));
        v59 = *(ptr_u *)*(uint64_u *)(shadow_1 + 24);
        v60 = v59->f0x8_64;
        if (v60 != 0) {
            v61 = (void *)v59->f0x0_64;
            v62 = v60 - 1;
            if (v61 == NULL) {
                v63 = NULL;
            } else if (v62 < v60) {
                v63 = v61 + (v62 << 1);
            } else {
                v63 = NULL;
            }
            if (*(uint16_u *)v63 == 0) {
                v60 = v62;
            }
        }
        sub_14144f8e0(v58, a1->f0x10_64, v59, 0, v14, v60);
        if (v14 == 0) {
            sub_1414556f0(v58, a1->f0x10_64, v59->f0x18_64);
        }
        v57 = v16 + v58->f0x8_64;
    }
    v64 = (uint64_t)v12 + 8;
    if (v15 < *(int64_u *)v64) {
        v15 = v15 + 1;
    }
    while (v15 >= 0 && v15 < *(int32_u *)v64) {
        v65 = *(ptr_u *)(*(uint64_u *)(uint64_t)v12 + (v15 << 3));
        if (v65->f0x38_64 == v57) break;
        v65->f0x38_64 = v57;
        v57 = v57 + v65->f0x8_64;
        if (v15 < *(int64_u *)v64) {
            v15 = v15 + 1;
        }
    }
    v66 = a1->f0x20_64 - 1;
    if (v66 >= 0 && v66 < (int32_t)a1->f0x20_32) {
        v67 = *(ptr_u *)(a1->f0x18_64 + (v66 << 3));
        if (v67 != NULL) goto L_b107;
    }
    v67 = (struct s_141454140_44 *)sub_14144edb0(a1, 0);
    if (v67 != NULL) {
    L_b107:
        v68 = v67->f0x8_64;
        if (v68 == 0) {
            sub_14144f660(v67, a1->f0x10_64, a1->f0x38_64);
        } else {
            v69 = (void *)v67->f0x0_64;
            v70 = v68 - 1;
            if (v69 == NULL || v70 >= v68) {
                v71 = NULL;
            } else {
                v71 = v69 + (v70 << 1);
            }
            v72 = *(uint16_u *)v71;
            if (v72 != 10 && v72 != 13) {
                sub_14144f660(v67, a1->f0x10_64, a1->f0x38_64);
            }
        }
    }
    if ((*(uint8_t *)(shadow_1 + 64) & 1) != 0) {
        a1->f0x40_8 = a1->f0x40_8 | 1;
    }
    return shadow_3;
}
