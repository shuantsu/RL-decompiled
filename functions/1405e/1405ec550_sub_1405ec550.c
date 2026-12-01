/* sub_1405ec550 @ 0x1405ec550
 * 1387 bytes, 115 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ec65b sub_140906ef0
 *   0x1405ec6a2 sub_1402d7bd0
 *   0x1405ec6c4 sub_140324c10
 *   0x1405ec6fb memmove (import)
 *   0x1405ec70f memset (import)
 *   0x1405eca8d sub_140605830
 * structure: 60 ifs, 0 switches, 1 loops, 16 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 16
 * interface:
 *   signature: i32@rax sub_1405ec550(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x178_64, f0x180_32, f0x188_64, f0x190_64, f0x198_32, f0x1a0_32 */

struct s_1405ec550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_32) == 412, "");

struct s_1405ec550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_33) == 40, "");

struct s_1405ec550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405ec550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_34) == 648, "");

struct s_1405ec550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_35) == 208, "");

struct s_1405ec550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_36) == 36, "");

struct s_1405ec550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_37) == 36, "");

struct s_1405ec550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_38) == 36, "");

struct s_1405ec550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_39) == 36, "");

struct s_1405ec550_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_40) == 36, "");

struct s_1405ec550_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_41) == 36, "");

struct s_1405ec550_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_42) == 36, "");

struct s_1405ec550_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_43) == 36, "");

struct s_1405ec550_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec550_44) == 36, "");

// 0x1405ec550 sub_1405ec550 (1387 bytes)
// likely: the result (heuristic)
int32_t sub_1405ec550(struct class_141c34d00 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v10, v20, v21, v22, v26, v30, v34, v38, v42, v46, v50, v54, v58;
    struct s_1405ec550_32 *v2, *v23, *v27, *v31, *v35, *v39, *v43, *v47, *v51, *v55;
    int32_t v3, v7, v12, v13, v14, v15, v16, v18, v19, v24, v28, v32, v36, v40, v44, v48, v52, v56;
    struct s_1405ec550_33 *v4;
    uint8_t v5;
    uint32_t v8, v9, v11, v17;
    struct s_1405ec550_36 *v25;
    struct s_1405ec550_37 *v29;
    struct s_1405ec550_38 *v33;
    struct s_1405ec550_39 *v37;
    struct s_1405ec550_40 *v41;
    struct s_1405ec550_41 *v45;
    struct s_1405ec550_42 *v49;
    struct s_1405ec550_43 *v53;
    struct s_1405ec550_44 *v57;

    v1 = a2;
    if (a2 == -1) {
        return 0xffffffff;
    }
    v2 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v3 = a1->f0x1a0_32;
    if (v2 == NULL) {
        if (v3 >= (int32_t)a1->f0x198_32) {
            return 0xffffffff;
        }
        v4 = (struct s_1405ec550_33 *)((int64_t)v3 * 112 + a1->f0x190_64);
    } else {
        if (v3 >= (int32_t)v2->f0x198_32) {
            return 0xffffffff;
        }
        v4 = (struct s_1405ec550_33 *)((int64_t)v3 * 112 + v2->f0x190_64);
    }
    if (v4 == NULL) {
        return 0xffffffff;
    }
    if ((int32_t)a1->f0x180_32 > a2) {
        v5 = *(uint8_t *)(v1 + a1->f0x178_64);
        if (v5 != 255) {
            return v5;
        }
    }
    if (a3 == 0) {
        return 0xffffffff;
    }
    v6 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 640) + 200) + v1 * 80);
    if (v6 == 0) {
        return 0xffffffff;
    }
    v7 = v4->f0x20_32;
    if (v7 < 1) {
        v8 = 0xffffffff;
        v9 = v7;
    } else {
        v8 = 0xffffffff;
        v10 = 0;
        v11 = 0;
        v9 = v7;
        for (;;) {
            if (v8 != -1) break;
            v12 = (uint32_t)sub_140906ef0(*(uint64_u *)(a1->f0x88_64 + 640), *(uint64_u *)(v10 + v4->f0x18_64));
            if ((uint32_t)v12 != v8) {
                v8 = v12 > a2 ? v11 : v8;
            }
            v13 = v4->f0x20_32;
            v14 = v11 + 1;
            if (v14 >= v13) {
                v9 = v13;
                break;
            }
            v10 = v10 + 304;
            v11 = v14;
            v9 = v13;
        }
    }
    v15 = v4->f0x24_32;
    v16 = v8 != -1 ? v8 : v9;
    v17 = v4->f0x20_32;
    v18 = v17 + 1;
    v4->f0x20_32 = v18;
    if (v18 > v15) {
        v19 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v15, 304);
        v4->f0x24_32 = v19;
        v20 = v4->f0x18_64;
        if (v20 != 0 || v19 >= 1) {
            v4->f0x18_64 = sub_140324c10(v20, (uint32_t)(v19 * 304), 8) /* likely */;
        }
    }
    v21 = v4->f0x18_64;
    v22 = (int64_t)v16 * 304;
    memmove((int64_t)(v16 + 1) * 304 + v21, v21 + v22, (int64_t)(int32_t)(v17 - v16) * 304, v21) /* likely */;
    memset(v4->f0x18_64 + v22, 0, 304) /* likely */;
    *(uint64_u *)(v22 + v4->f0x18_64) = v6;
    v23 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v24 = a1->f0x1a0_32;
    if (v23 == NULL) {
        if (v24 >= (int32_t)a1->f0x198_32) goto L_b33;
        v25 = (struct s_1405ec550_36 *)((int64_t)v24 * 112 + a1->f0x190_64);
    } else {
        if (v24 >= (int32_t)v23->f0x198_32) goto L_b33;
        v25 = (struct s_1405ec550_36 *)((int64_t)v24 * 112 + v23->f0x190_64);
    }
    if (v25 != NULL && v16 >= 0 && v16 < (int32_t)v25->f0x20_32) {
        v26 = v25->f0x18_64 + 16 + v22;
        if (v26 != 0) {
            *(uint128_u *)v26 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b33:
    v27 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v28 = a1->f0x1a0_32;
    if (v27 == NULL) {
        if (v28 >= (int32_t)a1->f0x198_32) goto L_b43;
        v29 = (struct s_1405ec550_37 *)((int64_t)v28 * 112 + a1->f0x190_64);
    } else {
        if (v28 >= (int32_t)v27->f0x198_32) goto L_b43;
        v29 = (struct s_1405ec550_37 *)((int64_t)v28 * 112 + v27->f0x190_64);
    }
    if (v29 != NULL && v16 >= 0 && v16 < (int32_t)v29->f0x20_32) {
        v30 = v29->f0x18_64 + 112 + v22;
        if (v30 != 0) {
            *(uint128_u *)v30 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b43:
    v31 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v32 = a1->f0x1a0_32;
    if (v31 == NULL) {
        if (v32 >= (int32_t)a1->f0x198_32) goto L_b53;
        v33 = (struct s_1405ec550_38 *)((int64_t)v32 * 112 + a1->f0x190_64);
    } else {
        if (v32 >= (int32_t)v31->f0x198_32) goto L_b53;
        v33 = (struct s_1405ec550_38 *)((int64_t)v32 * 112 + v31->f0x190_64);
    }
    if (v33 != NULL && v16 >= 0 && v16 < (int32_t)v33->f0x20_32) {
        v34 = v33->f0x18_64 + 208 + v22;
        if (v34 != 0) {
            *(uint128_u *)v34 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b53:
    v35 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v36 = a1->f0x1a0_32;
    if (v35 == NULL) {
        if (v36 >= (int32_t)a1->f0x198_32) goto L_b63;
        v37 = (struct s_1405ec550_39 *)((int64_t)v36 * 112 + a1->f0x190_64);
    } else {
        if (v36 >= (int32_t)v35->f0x198_32) goto L_b63;
        v37 = (struct s_1405ec550_39 *)((int64_t)v36 * 112 + v35->f0x190_64);
    }
    if (v37 != NULL && v16 >= 0 && v16 < (int32_t)v37->f0x20_32) {
        v38 = v37->f0x18_64 + 48 + v22;
        if (v38 != 0) {
            *(uint128_u *)v38 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b63:
    v39 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v40 = a1->f0x1a0_32;
    if (v39 == NULL) {
        if (v40 >= (int32_t)a1->f0x198_32) goto L_b73;
        v41 = (struct s_1405ec550_40 *)((int64_t)v40 * 112 + a1->f0x190_64);
    } else {
        if (v40 >= (int32_t)v39->f0x198_32) goto L_b73;
        v41 = (struct s_1405ec550_40 *)((int64_t)v40 * 112 + v39->f0x190_64);
    }
    if (v41 != NULL && v16 >= 0 && v16 < (int32_t)v41->f0x20_32) {
        v42 = v41->f0x18_64 + 144 + v22;
        if (v42 != 0) {
            *(uint128_u *)v42 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b73:
    v43 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v44 = a1->f0x1a0_32;
    if (v43 == NULL) {
        if (v44 >= (int32_t)a1->f0x198_32) goto L_b83;
        v45 = (struct s_1405ec550_41 *)((int64_t)v44 * 112 + a1->f0x190_64);
    } else {
        if (v44 >= (int32_t)v43->f0x198_32) goto L_b83;
        v45 = (struct s_1405ec550_41 *)((int64_t)v44 * 112 + v43->f0x190_64);
    }
    if (v45 != NULL && v16 >= 0 && v16 < (int32_t)v45->f0x20_32) {
        v46 = v45->f0x18_64 + 240 + v22;
        if (v46 != 0) {
            *(uint128_u *)v46 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b83:
    v47 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v48 = a1->f0x1a0_32;
    if (v47 == NULL) {
        if (v48 >= (int32_t)a1->f0x198_32) goto L_b93;
        v49 = (struct s_1405ec550_42 *)((int64_t)v48 * 112 + a1->f0x190_64);
    } else {
        if (v48 >= (int32_t)v47->f0x198_32) goto L_b93;
        v49 = (struct s_1405ec550_42 *)((int64_t)v48 * 112 + v47->f0x190_64);
    }
    if (v49 != NULL && v16 >= 0 && v16 < (int32_t)v49->f0x20_32) {
        v50 = v49->f0x18_64 + 80 + v22;
        if (v50 != 0) {
            *(uint128_u *)v50 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b93:
    v51 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v52 = a1->f0x1a0_32;
    if (v51 == NULL) {
        if (v52 >= (int32_t)a1->f0x198_32) goto L_b103;
        v53 = (struct s_1405ec550_43 *)((int64_t)v52 * 112 + a1->f0x190_64);
    } else {
        if (v52 >= (int32_t)v51->f0x198_32) goto L_b103;
        v53 = (struct s_1405ec550_43 *)((int64_t)v52 * 112 + v51->f0x190_64);
    }
    if (v53 != NULL && v16 >= 0 && v16 < (int32_t)v53->f0x20_32) {
        v54 = v53->f0x18_64 + 176 + v22;
        if (v54 != 0) {
            *(uint128_u *)v54 = *(uint128_u *)&g_1422b4be0;
        }
    }
L_b103:
    v55 = (struct s_1405ec550_32 *)a1->f0x188_64;
    v56 = a1->f0x1a0_32;
    if (v55 == NULL) {
        if (v56 >= (int32_t)a1->f0x198_32) {
            sub_140605830(a1);
            return v16;
        }
        v57 = (struct s_1405ec550_44 *)((int64_t)v56 * 112 + a1->f0x190_64);
    } else {
        if (v56 >= (int32_t)v55->f0x198_32) {
            sub_140605830(a1);
            return v16;
        }
        v57 = (struct s_1405ec550_44 *)((int64_t)v56 * 112 + v55->f0x190_64);
    }
    if (v57 == NULL || v16 < 0 || v16 >= (int32_t)v57->f0x20_32) {
        sub_140605830(a1);
        return v16;
    }
    v58 = v57->f0x18_64 + 272 + v22;
    if (v58 == 0) {
        sub_140605830(a1);
        return v16;
    }
    *(uint128_u *)v58 = *(uint128_u *)&g_1422b4be0;
    sub_140605830(a1);
    return v16;
}
