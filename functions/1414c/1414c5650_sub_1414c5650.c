/* sub_1414c5650 @ 0x1414c5650
 * 793 bytes, 53 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c56fd sub_1414c5340
 *   0x1414c57b2 sub_1414c5340
 *   0x1414c5840 sub_1414c5340
 *   0x1414c5854 sub_1414c5340
 * structure: 31 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1414c5650(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c5650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414c5650_34 * */
    uint64_t f0x38_64; /* struct s_1414c5650_32 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5650_0) == 96, "");

struct s_1414c5650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c5650_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5650_1) == 104, "");

struct s_1414c5650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5650_32) == 16, "");

struct s_1414c5650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5650_33) == 16, "");

struct s_1414c5650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c5650_34 * */
    uint64_t f0x10_64; /* struct s_1414c5650_34 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5650_34) == 28, "");

struct s_1414c5650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5650_35) == 16, "");

struct s_1414c5650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5650_36) == 16, "");

// 0x1414c5650 sub_1414c5650 (793 bytes)
// likely: the result (heuristic)
uint128_t sub_1414c5650(struct s_1414c5650_0 *a1, struct s_1414c5650_1 *a2)
{
    struct s_1414c5650_32 *v1;
    uint64_t v2, v4, v7, v9, v13, v17, v19, v21, v27;
    void *v3, *v6, *v14, *v15, *v18, *v20, *v23, *v28;
    uint128_t v5;
    struct s_1414c5650_33 *v8, *v12;
    uint8_t v10, v24;
    struct s_1414c5650_34 *v11, *v25, *v29;
    struct s_1414c5650_35 *v16;
    struct s_1414c5650_36 *v22, *v26;
    uint32_t v30;
    uint8_t local_18[16];

    v1 = (struct s_1414c5650_32 *)a1->f0x38_64;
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
        v9 = v7 * 48 + (uint64_t)v8;
        v10 = *(uint8_t *)(v9 + 32);
        if (v10 != 8) {
            if (v10 == 6) {
                v11 = *(ptr_u *)(v9 + 40);
                if (v11 != NULL) goto L_b16;
            }
            if (v10 != 9) goto L_1414c5761;
            v11 = *(ptr_u *)(v9 + 40);
        L_b16:
            v11->f0x18_32 = v11->f0x18_32 - 1;
            if (((uint8_t)(v11->f0x18_32 >> 27) & 1) == 0) {
                v11->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v11->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v11;
                *(ptr_u *)(a2->f0x60_64 + 8) = v11;
                a2->f0x60_64 = (uint64_t)v11;
                v11->f0x18_32 = v11->f0x18_32 | 0x8000000;
            }
        } else {
            sub_1414c5340(v9 + 40, a2);
        }
    L_1414c5761:
        v12 = *(ptr_u *)v6;
        v13 = v12->f0x8_64;
        if ((int64_t)v7 > (int64_t)v13) continue;
        v7 = v7 + 1;
        if (v7 > v13) continue;
        v14 = (void *)v12 + 16 + v7 * 48;
        while (*(uint64_u *)v14 == -2) {
            v7 = v7 + 1;
            if (v7 > v13) break;
            v14 = v14 + 48;
        }
    }
    sub_1414c5340((void *)a1 + 64, a2);
    v15 = (void *)a1->f0x58_64;
    if (v15 != NULL) {
        v16 = *(ptr_u *)v15;
        if (v16 != NULL) {
            v17 = v16->f0x8_64;
            v18 = (void *)v16 + 16;
            v19 = 0;
            while (*(uint64_u *)v18 == -2) {
                v19 = v19 + 1;
                if (v19 > v17) break;
                v18 = v18 + 72;
            }
            *(ptr_u *)local_18 = v15;
            *(uint64_u *)&local_18[8] = v19;
            v5 = *(uint128_u *)local_18;
        } else {
            v5 = 0;
        }
        *(uint128_u *)local_18 = v5;
        v20 = *(ptr_u *)local_18;
        v21 = *(uint64_u *)&local_18[8];
        while (v20 != NULL) {
            v22 = *(ptr_u *)v20;
            if (v22 == NULL || (int64_t)v21 > (int64_t)v22->f0x8_64) break;
            v23 = (void *)v22 + v21 * 72;
            sub_1414c5340(v23 + 32, a2);
            v24 = *(uint8_t *)(v23 + 56);
            if (v24 != 8) {
                if (v24 == 6) {
                    v25 = *(ptr_u *)(v23 + 64);
                    if (v25 != NULL) goto L_b41;
                }
                if (v24 != 9) goto L_b43;
                v25 = *(ptr_u *)(v23 + 64);
            L_b41:
                v25->f0x18_32 = v25->f0x18_32 - 1;
                if (((uint8_t)(v25->f0x18_32 >> 27) & 1) == 0) {
                    v25->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                    v25->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                    *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v25;
                    *(ptr_u *)(a2->f0x60_64 + 8) = v25;
                    a2->f0x60_64 = (uint64_t)v25;
                    v25->f0x18_32 = v25->f0x18_32 | 0x8000000;
                }
            } else {
                sub_1414c5340(v23 + 64, a2);
            }
        L_b43:
            v26 = *(ptr_u *)v20;
            v27 = v26->f0x8_64;
            if ((int64_t)v21 > (int64_t)v27) continue;
            v21 = v21 + 1;
            if (v21 > v27) continue;
            v28 = (void *)v26 + v21 * 72 + 16;
            while (*(uint64_u *)v28 == -2) {
                v21 = v21 + 1;
                if (v21 > v27) break;
                v28 = v28 + 72;
            }
        }
    }
    v29 = (struct s_1414c5650_34 *)a1->f0x30_64;
    if (v29 != NULL) {
        v30 = v29->f0x18_32 - 1;
        v29->f0x18_32 = v30;
        if (((uint8_t)(v30 >> 27) & 1) == 0) {
            v29->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v29->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v29;
            *(ptr_u *)(a2->f0x60_64 + 8) = v29;
            a2->f0x60_64 = (uint64_t)v29;
            v29->f0x18_32 = v29->f0x18_32 | 0x8000000;
        }
    }
    return v5;
}
