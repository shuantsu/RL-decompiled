/* updateImageSubstitution @ 0x1414b5c20
 * name: updateImageSubstitution (registration table, likely)
 * registered (likely) as "updateImageSubstitution" in the table at 0x142017f40 (14 entries)
 * 1118 bytes, 60 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b5c34 sub_1414e77a0
 *   0x1414b5c50 (indirect)
 *   0x1414b5c73 (indirect)
 *   0x1414b5cf3 sub_141533860
 *   0x1414b5d1b sub_141374040
 *   0x1414b5d4f sub_141375120
 *   0x1414b5e22 (indirect)
 *   0x1414b5e43 sub_1414e0020
 *   0x1414b5e59 sub_1414e0020
 *   0x1414b5e7a sub_1414e0020
 *   0x1414b5e86 sub_141533150
 *   0x1414b5e9f (indirect)
 *   0x1414b5eb5 (indirect)
 *   0x1414b5ec6 sub_14135f680
 *   0x1414b5ed2 (indirect)
 *   0x1414b5eec (indirect)
 *   0x1414b5f09 (indirect)
 *   0x1414b5f1b sub_14135f700
 *   0x1414b5f47 sub_141466550
 *   0x1414b5f5b (indirect)
 *   0x1414b5f9a (indirect)
 *   0x1414b5faf (indirect)
 *   0x1414b5fb8 sub_14135f700
 *   0x1414b5fc8 (indirect)
 *   0x1414b5fd7 (indirect)
 *   0x1414b5fe1 sub_14146db00
 *   0x1414b5ff1 (indirect)
 *   0x1414b5ffc sub_14137b5a0
 *   0x1414b601f sub_1413c5580
 *   0x1414b603e sub_1414e5060
 *   0x1414b604e sub_141494040
 *   0x1414b606f sub_14146d1e0
 *   0x1414b6077 sub_14146db00
 * structure: 33 ifs, 0 switches, 2 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021a68 "ImageCreator is null in UpdateImageSubstitution"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void updateImageSubstitution(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b5c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b5c20_32 * */
    uint64_t f0x10_64; /* struct s_1414b5c20_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b5c20_35 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_0) == 64, "");

struct s_1414b5c20_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_32) == 9, "");

struct s_1414b5c20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b5c20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_33) == 32, "");

struct s_1414b5c20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* struct s_1414b5c20_44 * */
    uint8_t _pad_0xe8[56];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_34) == 296, "");

struct s_1414b5c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_35) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b5c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_36) == 16, "");

struct s_1414b5c20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_37) == 24, "");

struct s_1414b5c20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_38) == 24, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b5c20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_1414b5c20_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_39) == 112, "");

struct s_1414b5c20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_40) == 32, "");

struct s_1414b5c20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_41) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b5c20_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_42) == 8, "");

struct s_1414b5c20_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_43) == 28, "");

struct s_141494040_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b5c20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5c20_44) == 332, "");

// 0x1414b5c20 updateImageSubstitution (1118 bytes)
// likely: that there is no result (heuristic)
void updateImageSubstitution(struct s_1414b5c20_0 *a1)
{
    struct s_1414b5c20_32 *v1;
    struct s_1414b5c20_33 *v2, *v3;
    struct s_1414b5c20_34 *v4;
    struct s_1414b5c20_35 *v5;
    uint32_t v6, v26, v45;
    struct s_141533860_0 *v7;
    void *v8, *v15, *v20, *v24, *v25, *v27, *v35, *v37, *v38, *v40, *v42;
    struct s_1414b5c20_43 *v9;
    uint64_t v10, v11, v12, v13, v19, v23, v39, v44;
    struct s_1414b5c20_36 *v14;
    int64_t v16, v18;
    struct s_1414b5c20_37 *v17;
    uint8_t v21, v22, v29;
    struct s_1414b5c20_38 *v28;
    struct s_141533150_0 *v30;
    struct s_1414b5c20_39 *v31;
    struct s_1414b5c20_40 *v32;
    struct s_1414b5c20_41 *v33;
    bool v34;
    struct s_14135f700_0 *v36;
    struct s_1414b5c20_42 *v41;
    struct s_141494040_0 *v43;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint128_t local_60;
    uint128_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1414b5c20_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 2;
    v1->f0x8_8 = 0;
    v2 = (struct s_1414b5c20_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 4) {
        return;
    }
    v3 = (struct s_1414b5c20_33 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v3, 2)(v3) /* likely */ - 2 > 3) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414b5c20_34 *)v3->f0x18_64;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v5 = (struct s_1414b5c20_35 *)a1->f0x30_64;
    v6 = a1->f0x3c_32;
    if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
        v7 = NULL;
    } else {
        v7 = (struct s_141533860_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
    }
    sub_141533860(v7, &shadow_1, v5, 0xffffffff, 0);
    v8 = (void *)v4->f0x120_64;
    if (v8 == NULL) {
        v9 = (struct s_1414b5c20_43 *)shadow_1;
    } else {
        sub_141374040(&shadow_2, *(uint64_u *)shadow_1);
        if (*(uint64_u *)v8 == 0) {
            v10 = shadow_2;
            v11 = 0;
        } else {
            v12 = shadow_2 & 0xfffffffffffffffc;
            v13 = sub_141375120(v12 + 12, *(uint64_u *)v12 & 0x7fffffffffffffff, 5381);
            v14 = *(ptr_u *)v8;
            v15 = (void *)v14 + 16;
            v16 = v14->f0x8_64 & v13;
            v17 = v15 + (v16 << 5);
            if (v17->f0x0_64 == -2) {
                v10 = shadow_2;
                v11 = 0;
            } else if (v17->f0x8_64 != (uint64_t)v16) {
                v10 = shadow_2;
                v11 = 0;
            } else {
                v10 = shadow_2;
                v18 = v16;
                for (;;) {
                    if (v17->f0x8_64 == (uint64_t)v16) {
                        v19 = (v17->f0x10_64 & 0xfffffffffffffffc) + 12;
                        v20 = (void *)v19;
                        do {
                            v21 = *(uint8_t *)v20;
                            v22 = *(uint8_t *)(v20 + ((v10 & 0xfffffffffffffffc) + 12 - v19));
                            if (v21 != v22) break;
                            v20 = v20 + 1;
                        } while (v22 != 0);
                        if (v21 == v22) break;
                    }
                    v18 = v17->f0x0_64;
                    if (v18 == -1) {
                        v11 = 0;
                        goto L_b24;
                    }
                    v17 = v15 + (v18 << 5);
                }
                if (v18 < 0) {
                    v11 = 0;
                } else {
                    v11 = ((v18 + 1) << 5) + (uint64_t)v14;
                }
            }
        }
    L_b24:
        v23 = v11 == 0 ? 0 : v11 + 8;
        v24 = (void *)(v10 & 0xfffffffffffffffc);
        v25 = v24 + 8;
        v26 = *(uint32_u *)v25;
        *(uint32_u *)v25 = v26 - 1;
        if (v26 == 1) {
            v27 = *(ptr_u *)&g_14251f348;
            VCALL(v27, 12)(v27, v24) /* likely */;
        }
        if (v23 == 0) {
            v9 = (struct s_1414b5c20_43 *)shadow_1;
        } else {
            v28 = *(ptr_u *)v23;
            if ((int32_t)a1->f0x38_32 < 2) {
                v9 = (struct s_1414b5c20_43 *)shadow_1;
            } else {
                if (*(uint8_t *)sub_1414e0020(a1, 1) != 1) {
                    v29 = *(uint8_t *)sub_1414e0020(a1, 1);
                    if (v29 != 0 && v29 != 10) {
                        v30 = (struct s_141533150_0 *)sub_1414e0020(a1, 1);
                        v31 = (struct s_1414b5c20_39 *)sub_141533150(v30, a1->f0x30_64);
                        if (v31 == NULL) {
                            v9 = (struct s_1414b5c20_43 *)shadow_1;
                            goto L_b52;
                        }
                        if ((uint32_t)VCALL(&v31->f0x20_64, 2)((void *)v31 + 32) /* likely */ != 26) {
                            v9 = (struct s_1414b5c20_43 *)shadow_1;
                            goto L_b52;
                        }
                        v32 = (struct s_1414b5c20_40 *)v31->f0x68_64;
                        v33 = (struct s_1414b5c20_41 *)VCALL(v4, 67)(v4) /* likely */;
                        v34 = v33 == NULL;
                        if (!v34) {
                            sub_14135f680(v33);
                        }
                        v35 = (void *)v32->f0x18_64;
                        if ((uint32_t)VCALL(v35, 3)(v35) /* likely */ == 0) {
                            v36 = (struct s_14135f700_0 *)VCALL(&v33->f0x18_64, 3)((void *)v33 + 24, 11) /* likely */;
                            if (v36 != NULL) {
                                sub_14135f700(v36);
                            }
                            if (v36 == NULL) {
                                shadow_0 = 0x21000;
                                sub_141466550(&shadow_0, "ImageCreator is null in UpdateImageSubstitution") /* likely */;
                                v37 = NULL;
                                goto L_b45;
                            }
                            v38 = *(ptr_u *)&g_14251f348;
                            v39 = VCALL(v38, 15)(v38, v4) /* likely */;
                            local_78 = 3;
                            local_70 = v39;
                            v40 = (void *)v33->f0x18_64;
                            local_68 = 1;
                            local_64 = 1;
                            local_60 = 0;
                            local_50 = 0;
                            v41 = (struct s_1414b5c20_42 *)VTCALL(v40, 3)((void *)v33 + 24, 11) /* likely */;
                            v37 = (void *)VCALL(v41, 4)(v41, &local_78, v32->f0x18_64) /* likely */;
                            sub_14135f700(v41);
                        } else {
                            v37 = (void *)v32->f0x18_64;
                            if (v37 == NULL) goto L_b45;
                            VCALL(v37, 1)(v37) /* likely */;
                        }
                        if (v37 != NULL) {
                            VCALL(v37, 1)(v37) /* likely */;
                        }
                    L_b45:
                        v42 = (void *)v28->f0x10_64;
                        if (v42 != NULL) {
                            VCALL(v42, 2)(v42) /* likely */;
                        }
                        v28->f0x10_64 = (uint64_t)v37;
                        sub_14146db00(v4);
                        if (v37 != NULL) {
                            VCALL(v37, 2)(v37) /* likely */;
                        }
                        if (v34) {
                            v9 = (struct s_1414b5c20_43 *)shadow_1;
                            goto L_b52;
                        }
                        sub_14137b5a0(v33);
                        v9 = (struct s_1414b5c20_43 *)shadow_1;
                        goto L_b52;
                    }
                }
                v43 = (struct s_141494040_0 *)sub_1414e5060(v4);
                if (v43 == NULL) {
                    v9 = (struct s_1414b5c20_43 *)shadow_1;
                } else {
                    sub_141494040(v43, v28);
                    v9 = (struct s_1414b5c20_43 *)shadow_1;
                    v44 = v4->f0xe0_64 + 331;
                    *(uint8_t *)v44 = *(uint8_t *)v44 | 2;
                    sub_14146d1e0(v4, v9->f0x0_64);
                    sub_14146db00(v4);
                }
            }
        }
    }
L_b52:
    v45 = v9->f0x18_32;
    v9->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        sub_1413c5580(v9);
    }
    return;
}
