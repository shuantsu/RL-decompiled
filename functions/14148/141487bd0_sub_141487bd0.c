/* sub_141487bd0 @ 0x141487bd0
 * 769 bytes, 70 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487c41 sub_1413a7d30
 *   0x141487c64 sub_1413a7b40
 *   0x141487c76 sub_1413a7b60
 *   0x141487c8e sub_141488170
 *   0x141487ce3 sub_1413a7d30
 *   0x141487d00 sub_141488600
 *   0x141487d0a sub_141488780
 *   0x141487d1b sub_141488600
 *   0x141487d41 sub_1413a7b40
 *   0x141487d57 sub_1413a7b60
 *   0x141487dad sub_1413a7d30
 *   0x141487dd0 sub_1413a7b40
 *   0x141487de8 sub_1413a7b60
 *   0x141487e97 sub_141488330
 *   0x141487eaa sub_141488600
 *   0x141487eb7 sub_141488780
 *   0x141487eca sub_141488600
 * structure: 46 ifs, 0 switches, 4 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141487bd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141487bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[51];
    uint64_t f0x50_64; /* struct s_141487bd0_32 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487bd0_0) == 92, "");

struct s_141487bd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141487bd0_32 * */
            uint64_t f0x8_64; /* struct s_141487bd0_32 * */
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64; /* struct s_141487bd0_32 * */
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64; /* struct s_141487bd0_35 * */
            uint8_t _pad_0x40[4];
            uint16_t f0x44_16;
            uint8_t _pad_0x46[2];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint64_t f0x60_64; /* struct s_141487bd0_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint8_t f0xa_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487bd0_32) == 104, "");

struct s_141487bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141487bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487bd0_33) == 24, "");

struct s_141487bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487bd0_34) == 54, "");

struct s_141487bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487bd0_35) == 40, "");

// 0x141487bd0 sub_141487bd0 (769 bytes)
// likely: the result (heuristic)
uint64_t sub_141487bd0(struct s_141487bd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141487bd0_32 *v1, *v7, *v8, *v9, *v10, *v11, *v14, *v15, *v16, *v17, *v18, *v19, *v22, *v24,
        *v25, *v26, *v27, *v29, *v30;
    uint32_t v2, v4, v6, v23, v31, v32, v34, v35;
    bool v3;
    void *v5, *v21;
    uint64_t v12;
    struct s_141487bd0_33 *v13;
    struct s_141487bd0_35 *v20;
    uint8_t v28;
    uint16_t v33;

    v1 = (struct s_141487bd0_32 *)a1->f0x50_64;
    v2 = a1->f0x58_32;
    v3 = a4 != 0;
    if (v3) {
        v4 = v2;
    } else {
        v4 = v2 >> 1;
    }
    v5 = (void *)a1 + 72;
    v6 = 0;
    for (;;) {
        if (v1 != v5) {
            if (v1->f0x48_32 != 0) goto continue_b18;
            if (a1->f0x1c_8 != 0) {
                v7 = (struct s_141487bd0_32 *)v1->f0x60_64;
                if (v7 != NULL) {
                    if (v7->f0xa_8 == 0) goto L_b14;
                    v8 = (struct s_141487bd0_32 *)v7->f0x0_64;
                    if (v8 == NULL) goto L_b14;
                    sub_1413a7d30(v8, 1) /* likely */;
                    goto L_b14;
                }
            }
            v9 = (struct s_141487bd0_32 *)v1->f0x60_64;
            if (v9 != NULL && v9->f0xa_8 != 0) {
                v10 = (struct s_141487bd0_32 *)v9->f0x0_64;
                if (v10 != NULL) {
                    if ((uint8_t)sub_1413a7b40(v10) != 0) goto continue_b18;
                }
            }
        L_b14:
            v11 = (struct s_141487bd0_32 *)v1->f0x60_64;
            if (v11 != NULL) {
                sub_1413a7b60(v11);
            }
            v1->f0x60_64 = 0;
            if (v1->f0x44_16 >= a2) {
                sub_141488780(a1, v1);
                v12 = sub_141488600(a1, a2, a3, v1);
                break;
            }
            v13 = (struct s_141487bd0_33 *)sub_141488170(a1, v1);
            if (v13 == NULL) goto continue_b18;
            if (*(uint16_u *)(v13->f0x10_64 + 52) >= a2) {
                v12 = sub_141488600(a1, a2, a3, v13);
                break;
            }
        }
    L_b19:
        v14 = (struct s_141487bd0_32 *)a1->f0x50_64;
        if (v14 == v5) {
            return 0;
        }
        do {
            if (v14->f0x48_32 != 0) goto continue_b64;
            if (a1->f0x1c_8 != 0) {
                v15 = (struct s_141487bd0_32 *)v14->f0x60_64;
                if (v15 != NULL) {
                    if (v15->f0xa_8 == 0) goto L_b33;
                    v16 = (struct s_141487bd0_32 *)v15->f0x0_64;
                    if (v16 == NULL) goto L_b33;
                    sub_1413a7d30(v16, 1) /* likely */;
                    goto L_b33;
                }
            }
            v17 = (struct s_141487bd0_32 *)v14->f0x60_64;
            if (v17 != NULL && v17->f0xa_8 != 0) {
                v18 = (struct s_141487bd0_32 *)v17->f0x0_64;
                if (v18 != NULL) {
                    if ((uint8_t)sub_1413a7b40(v18) != 0) goto continue_b64;
                }
            }
        L_b33:
            v19 = (struct s_141487bd0_32 *)v14->f0x60_64;
            if (v19 != NULL) {
                sub_1413a7b60(v19);
            }
            v14->f0x60_64 = 0;
            v20 = (struct s_141487bd0_35 *)v14->f0x38_64;
            v21 = (void *)v20 + 8;
            if (v14 == v21) goto continue_b64;
            v22 = v14;
            v23 = 0;
            while (v22->f0x48_32 == 0) {
                if (a1->f0x1c_8 != 0) {
                    v24 = (struct s_141487bd0_32 *)v22->f0x60_64;
                    if (v24 != NULL) {
                        if (v24->f0xa_8 == 0) goto L_b48;
                        v25 = (struct s_141487bd0_32 *)v24->f0x0_64;
                        if (v25 == NULL) goto L_b48;
                        sub_1413a7d30(v25, 1, /*out rax*/ &v24) /* likely */;
                        goto L_b48;
                    }
                }
                v24 = (struct s_141487bd0_32 *)v22->f0x60_64;
                if (v24 != NULL && v24->f0xa_8 != 0) {
                    v26 = (struct s_141487bd0_32 *)v24->f0x0_64;
                    if (v26 != NULL) {
                        v24 = (struct s_141487bd0_32 *)sub_1413a7b40(v26);
                        if ((uint8_t)(uint64_t)v24 != 0) break;
                    }
                }
            L_b48:
                v27 = (struct s_141487bd0_32 *)v22->f0x60_64;
                if (v27 != NULL) {
                    sub_1413a7b60(v27, /*out rax*/ &v24);
                }
                v22->f0x60_64 = 0;
                if (v3) {
                    v28 = 1;
                } else if (v22 == v5) {
                    v28 = 1;
                } else {
                    v29 = v22;
                    v30 = v22;
                    while (v29 != v5) {
                        v30 = (struct s_141487bd0_32 *)v30->f0x0_64;
                        v29 = (struct s_141487bd0_32 *)v29->f0x8_64;
                        if (v30 == v5) {
                            v28 = 1;
                            goto L_b55;
                        }
                    }
                    v28 = 0;
                }
            L_b55:
                if (v22 != v14 && v28 == 0) break;
                v31 = v22->f0x44_16;
                if (v31 >= a2) {
                    sub_141488780(a1, v22);
                    v12 = sub_141488600(a1, a2, a3, v22);
                    return v12;
                }
                v32 = v23 + v31;
                v33 = v20->f0x6_16;
                if (v33 == 0 || (uint64_t)v22 != v20->f0x20_64) {
                    v23 = v32;
                } else {
                    v34 = v33 + v32;
                    if (v34 < a2) {
                        v23 = v32;
                    } else {
                        v20->f0x6_16 = 0;
                        v23 = v34;
                    }
                }
                if (v23 >= a2) {
                    sub_141488330(a1, v14, v22, (uint16_t)v23);
                    v12 = sub_141488600(a1, a2, a3, v14);
                    return v12;
                }
                v22 = (struct s_141487bd0_32 *)v22->f0x20_64;
                if (v22 == v21) break;
            }
        continue_b64:
            v14 = (struct s_141487bd0_32 *)v14->f0x8_64;
        } while (v14 != v5);
        return 0;
    continue_b18:
        v35 = v6 + 1;
        if (v35 > v4) goto L_b19;
        v1 = (struct s_141487bd0_32 *)v1->f0x8_64;
        v6 = v35;
    }
    return v12;
}
