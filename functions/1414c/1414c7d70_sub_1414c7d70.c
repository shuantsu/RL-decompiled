/* sub_1414c7d70 @ 0x1414c7d70
 * 869 bytes, 56 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c7e1b sub_1414c79c0
 *   0x1414c7ee8 sub_1414c79c0
 *   0x1414c7f70 sub_1414c79c0
 *   0x1414c7f84 sub_1414c79c0
 * structure: 34 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1414c7d70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c7d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414c7d70_34 * */
    uint64_t f0x38_64; /* struct s_1414c7d70_32 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_0) == 96, "");

struct s_1414c7d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c7d70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_1) == 104, "");

struct s_1414c7d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_32) == 16, "");

struct s_1414c7d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_33) == 16, "");

struct s_1414c7d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7d70_35 * */
    uint64_t f0x10_64; /* struct s_1414c7d70_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_34) == 28, "");

struct s_1414c7d70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_35) == 24, "");

struct s_1414c7d70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c7d70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_36) == 16, "");

struct s_1414c7d70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_37) == 16, "");

struct s_1414c7d70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c7d70_38) == 16, "");

// 0x1414c7d70 sub_1414c7d70 (869 bytes)
// likely: the result (heuristic)
uint128_t sub_1414c7d70(struct s_1414c7d70_0 *a1, struct s_1414c7d70_1 *a2)
{
    struct s_1414c7d70_32 *v1;
    uint64_t v2, v4, v7, v15, v19, v21, v23, v31;
    void *v3, *v6, *v9, *v16, *v17, *v20, *v22, *v25, *v32;
    uint128_t v5;
    struct s_1414c7d70_33 *v8, *v14;
    uint8_t v10, v26;
    struct s_1414c7d70_34 *v11, *v27, *v33;
    uint32_t v12, v13, v28, v29, v34, v35;
    struct s_1414c7d70_37 *v18;
    struct s_1414c7d70_38 *v24, *v30;
    uint8_t local_18[16];

    v1 = (struct s_1414c7d70_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 48;
        }
        *(ptr_u *)local_18 = (void *)a1 + 56;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL || (int64_t)v7 > (int64_t)v8->f0x8_64) break;
        v9 = (void *)v8 + v7 * 48;
        v10 = *(uint8_t *)(v9 + 32);
        if (v10 != 8) {
            if (v10 == 6) {
                v11 = *(ptr_u *)(v9 + 40);
                if (v11 != NULL) goto L_b16;
            }
            if (v10 != 9) goto L_1414c7e9b;
            v11 = *(ptr_u *)(v9 + 40);
        L_b16:
            v11->f0x18_32 = v11->f0x18_32 + 1;
            v12 = v11->f0x18_32;
            if ((v12 & 0x70000000) != 0) {
                v13 = v12 & 0x8fffffff;
                v11->f0x18_32 = v13;
                if (((uint8_t)(v13 >> 27) & 1) != 0) {
                    *(uint64_u *)(v11->f0x10_64 + 8) = v11->f0x8_64;
                    *(uint64_u *)(v11->f0x8_64 + 16) = v11->f0x10_64;
                    v11->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                    v11->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                    *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v11;
                    *(ptr_u *)(a2->f0x60_64 + 8) = v11;
                }
            }
        } else {
            sub_1414c79c0(v9 + 40, a2);
        }
    L_1414c7e9b:
        v14 = *(ptr_u *)v6;
        v15 = v14->f0x8_64;
        if ((int64_t)v7 > (int64_t)v15) continue;
        v7 = v7 + 1;
        if (v7 > v15) continue;
        v16 = (void *)v14 + 16 + v7 * 48;
        while (*(uint64_u *)v16 == -2) {
            v7 = v7 + 1;
            if (v7 > v15) break;
            v16 = v16 + 48;
        }
    }
    sub_1414c79c0((void *)a1 + 64, a2);
    v17 = (void *)a1->f0x58_64;
    if (v17 != NULL) {
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            v19 = v18->f0x8_64;
            v20 = (void *)v18 + 16;
            v21 = 0;
            while (*(uint64_u *)v20 == -2) {
                v21 = v21 + 1;
                if (v21 > v19) break;
                v20 = v20 + 72;
            }
            *(ptr_u *)local_18 = v17;
            *(uint64_u *)&local_18[8] = v21;
            v5 = *(uint128_u *)local_18;
        } else {
            v5 = 0;
        }
        *(uint128_u *)local_18 = v5;
        v22 = *(ptr_u *)local_18;
        v23 = *(uint64_u *)&local_18[8];
        while (v22 != NULL) {
            v24 = *(ptr_u *)v22;
            if (v24 == NULL || (int64_t)v23 > (int64_t)v24->f0x8_64) break;
            v25 = (void *)v24 + v23 * 72;
            sub_1414c79c0(v25 + 32, a2);
            v26 = *(uint8_t *)(v25 + 56);
            if (v26 != 8) {
                if (v26 == 6) {
                    v27 = *(ptr_u *)(v25 + 64);
                    if (v27 != NULL) goto L_b42;
                }
                if (v26 != 9) goto L_b45;
                v27 = *(ptr_u *)(v25 + 64);
            L_b42:
                v27->f0x18_32 = v27->f0x18_32 + 1;
                v28 = v27->f0x18_32;
                if ((v28 & 0x70000000) != 0) {
                    v29 = v28 & 0x8fffffff;
                    v27->f0x18_32 = v29;
                    if (((uint8_t)(v29 >> 27) & 1) != 0) {
                        *(uint64_u *)(v27->f0x10_64 + 8) = v27->f0x8_64;
                        *(uint64_u *)(v27->f0x8_64 + 16) = v27->f0x10_64;
                        v27->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                        v27->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                        *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v27;
                        *(ptr_u *)(a2->f0x60_64 + 8) = v27;
                    }
                }
            } else {
                sub_1414c79c0(v25 + 64, a2);
            }
        L_b45:
            v30 = *(ptr_u *)v22;
            v31 = v30->f0x8_64;
            if ((int64_t)v23 > (int64_t)v31) continue;
            v23 = v23 + 1;
            if (v23 > v31) continue;
            v32 = (void *)v30 + (((v23 << 3) + 2 + v23) << 3);
            while (*(uint64_u *)v32 == -2) {
                v23 = v23 + 1;
                if (v23 > v31) break;
                v32 = v32 + 72;
            }
        }
    }
    v33 = (struct s_1414c7d70_34 *)a1->f0x30_64;
    if (v33 != NULL) {
        v34 = v33->f0x18_32 + 1;
        v33->f0x18_32 = v34;
        if ((v34 & 0x70000000) != 0) {
            v35 = v34 & 0x8fffffff;
            v33->f0x18_32 = v35;
            if (((uint8_t)(v35 >> 27) & 1) != 0) {
                *(uint64_u *)(v33->f0x10_64 + 8) = v33->f0x8_64;
                *(uint64_u *)(v33->f0x8_64 + 16) = v33->f0x10_64;
                v33->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v33->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v33;
                *(ptr_u *)(a2->f0x60_64 + 8) = v33;
            }
        }
    }
    return v5;
}
