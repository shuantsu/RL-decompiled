/* sub_141508ee0 @ 0x141508ee0
 * 608 bytes, 49 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141508f5a sub_141521110
 *   0x141508fc8 sub_141533300
 *   0x141509002 (indirect)
 *   0x141509011 sub_141533150
 *   0x141509025 (indirect)
 *   0x14150903c sub_1414e77a0
 *   0x141509063 sub_14151f780
 *   0x14150908a sub_14151f780
 *   0x1415090b9 sub_1414e77a0
 *   0x1415090d1 sub_1415147e0
 *   0x1415090e2 sub_1414e77a0
 *   0x1415090f5 sub_1414e77a0
 *   0x14150911f sub_141517940
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141508ee0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141508ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141508ee0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141533300_0 * */
    uint8_t _pad_0x28[192];
    uint64_t f0xe8_64; /* struct s_141508ee0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508ee0_32) == 240, "");

struct s_141508ee0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141508ee0_34 * */
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_141508ee0_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508ee0_33) == 25, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_141508ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508ee0_34) == 28, "");

struct s_141508ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508ee0_35) == 40, "");

struct s_141508ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141508ee0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508ee0_36) == 48, "");

struct s_141508ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508ee0_37) == 32, "");

// 0x141508ee0 sub_141508ee0 (608 bytes)
// likely: that there is no result (heuristic)
void sub_141508ee0(void *a1)
{
    struct s_141508ee0_32 *v1, *v12, *v16, *v21;
    struct s_141508ee0_33 *v2, *v17, *v18, *v20, *v22;
    struct s_141533300_0 *v3;
    uint8_t v4, v5, v9;
    bool v6, v10;
    struct s_141508ee0_35 *v7;
    struct s_141508ee0_34 *v8;
    void *v11;
    uint64_t v13;
    uint32_t v14, v15, v19;
    uint8_t local_48[16];
    uint8_t local_38;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_141508ee0_33 *)v1->f0x8_64;
    if ((uint64_t)v2 > v1->f0x10_64) {
        v3 = (void *)v2 - 32;
    } else {
        v3 = (struct s_141533300_0 *)v1->f0x20_64;
    }
    v4 = v2->f0x0_8;
    v5 = 0;
    v6 = v4 == 8;
    if (v6 || v4 == 11) {
        if (v6) {
            v7 = (struct s_141508ee0_35 *)v2->f0x8_64;
            if (v7 != NULL) {
                v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
            }
            v8 = (struct s_141508ee0_34 *)v2->f0x10_64;
            if (v8 == NULL) {
                v9 = 0;
                v8 = NULL;
            } else {
                v10 = (v2->f0x18_8 & 1) != 0;
                v9 = v10;
                if (!v10) {
                    v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
                }
            }
        } else {
            if (v4 != 11) {
                *(uint128_u *)local_48 = 0;
                v9 = 0;
                v7 = *(ptr_u *)local_48;
                v8 = *(ptr_u *)&local_48[8];
                goto L_b20;
            }
            sub_141521110(v2, local_48, v1);
            v7 = *(ptr_u *)local_48;
            v9 = local_38;
            v8 = *(ptr_u *)&local_48[8];
        }
        if (v7 != NULL) {
            v11 = (void *)sub_141533300(v3, *(uint64_u *)a1);
            if (v11 != NULL) {
                v12 = *(ptr_u *)a1;
                *(uint8_t *)local_48 = 0;
                if ((uint8_t)VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, (void *)v12 + 232, *(uint64_u *)(*(uint64_u *)(v12->f0xe8_64 + 40) + 24) + 928, local_48) /* likely */ != 0) {
                    v13 = sub_141533150(local_48, *(uint64_u *)a1);
                    v5 = (uint8_t)VCALL(v11, 18)(v11, *(uint64_u *)a1, v13, 1) /* likely */;
                }
                if (*(uint8_t *)local_48 >= 5) {
                    sub_1414e77a0(local_48);
                }
            }
        }
    L_b20:
        if ((v9 & 2) == 0 && v7 != NULL) {
            v14 = v7->f0x18_32;
            if ((v14 & 0x3ffffff) != 0) {
                v7->f0x18_32 = v14 - 1;
                sub_14151f780(v7);
            }
        }
        if ((v9 & 1) == 0 && v8 != NULL) {
            v15 = v8->f0x18_32;
            if ((v15 & 0x3ffffff) != 0) {
                v8->f0x18_32 = v15 - 1;
                sub_14151f780(v8);
            }
        }
    }
    v16 = *(ptr_u *)a1;
    v17 = (struct s_141508ee0_33 *)v16->f0x8_64;
    if ((uint64_t)v17 - 64 >= v16->f0x10_64) {
        if (v17->f0x0_8 >= 5) {
            sub_1414e77a0(v17);
        }
        v16->f0x8_64 = v16->f0x8_64 - 32;
        v18 = (struct s_141508ee0_33 *)v16->f0x8_64;
        if (v18->f0x0_8 >= 5) {
            sub_1414e77a0(v18);
        }
        v16->f0x8_64 = v16->f0x8_64 - 32;
    } else {
        v19 = 2;
        do {
            v20 = (struct s_141508ee0_33 *)v16->f0x8_64;
            if (v20->f0x0_8 >= 5) {
                sub_1414e77a0(v20);
            }
            v16->f0x8_64 = v16->f0x8_64 - 32;
            if (v16->f0x8_64 < v16->f0x10_64) {
                sub_1415147e0((void *)v16 + 8);
            }
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    v21 = *(ptr_u *)a1;
    v21->f0x8_64 = v21->f0x8_64 + 32;
    if (v21->f0x8_64 >= v21->f0x18_64) {
        sub_141517940((void *)v21 + 8);
    }
    v22 = (struct s_141508ee0_33 *)v21->f0x8_64;
    if (v22 != NULL) {
        v22->f0x0_8 = 2;
        v22->f0x8_8 = v5;
    }
    return;
}
