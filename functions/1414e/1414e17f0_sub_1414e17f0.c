/* sub_1414e17f0 @ 0x1414e17f0
 * 645 bytes, 53 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e186c sub_141521110
 *   0x1414e18da sub_141533300
 *   0x1414e1914 (indirect)
 *   0x1414e1924 sub_141533150
 *   0x1414e1938 (indirect)
 *   0x1414e194b sub_141522140
 *   0x1414e195c sub_1414e77a0
 *   0x1414e1983 sub_14151f780
 *   0x1414e19ad sub_14151f780
 *   0x1414e19d9 sub_1414e77a0
 *   0x1414e19f1 sub_1415147e0
 *   0x1414e1a02 sub_1414e77a0
 *   0x1414e1a15 sub_1414e77a0
 *   0x1414e1a3f sub_141517940
 *   0x1414e1a5a sub_1414d64f0
 *   0x1414e1a6b sub_1414e77a0
 * structure: 25 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e17f0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e17f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414e17f0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1414e17f0_34 * */
    uint8_t _pad_0x28[192];
    uint64_t f0xe8_64; /* struct s_1414e17f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_32) == 240, "");

struct s_1414e17f0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_33) == 1, "");

struct s_1414e17f0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414e17f0_36 * */
    uint64_t f0x10_64; /* struct s_1414e17f0_35 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_34) == 25, "");

struct s_1414e17f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_35) == 28, "");

struct s_1414e17f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_36) == 40, "");

struct s_1414e17f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_37) == 8, "");

struct s_1414e17f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e17f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_38) == 48, "");

struct s_1414e17f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e17f0_39) == 32, "");

// 0x1414e17f0 sub_1414e17f0 (645 bytes)
// likely: that there is no result (heuristic)
void sub_1414e17f0(void *a1)
{
    struct s_1414e17f0_32 *v1, *v11, *v15, *v20;
    struct s_1414e17f0_33 *v2, *v16, *v17, *v19, *v21;
    struct s_1414e17f0_34 *v3;
    uint8_t v4, v8;
    bool v5, v9;
    struct s_1414e17f0_36 *v6;
    struct s_1414e17f0_35 *v7;
    struct s_1414e17f0_37 *v10;
    uint64_t v12;
    uint32_t v13, v14, v18;
    uint8_t local_58[16];
    uint8_t local_48;
    uint8_t local_38;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1414e17f0_33 *)v1->f0x8_64;
    if ((uint64_t)v2 <= v1->f0x10_64) {
        v3 = (struct s_1414e17f0_34 *)v1->f0x20_64;
    } else {
        v3 = (void *)v2 - 32;
    }
    v4 = v3->f0x0_8;
    local_38 = 1;
    v5 = v4 == 8;
    if (v5 || v4 == 11) {
        if (v5) {
            v6 = (struct s_1414e17f0_36 *)v3->f0x8_64;
            if (v6 != NULL) {
                v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
            }
            v7 = (struct s_1414e17f0_35 *)v3->f0x10_64;
            if (v7 == NULL) {
                v8 = 0;
                v7 = NULL;
            } else {
                v9 = (v3->f0x18_8 & 1) != 0;
                v8 = v9;
                if (!v9) {
                    v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
                }
            }
        } else {
            if (v4 != 11) {
                *(uint128_u *)local_58 = 0;
                v8 = 0;
                v6 = *(ptr_u *)local_58;
                v7 = *(ptr_u *)&local_58[8];
                goto L_b22;
            }
            sub_141521110(v3, local_58, v1);
            v6 = *(ptr_u *)local_58;
            v8 = local_48;
            v7 = *(ptr_u *)&local_58[8];
        }
        if (v6 != NULL) {
            v10 = (struct s_1414e17f0_37 *)sub_141533300(v2, *(uint64_u *)a1);
            if (v10 != NULL) {
                v11 = *(ptr_u *)a1;
                *(uint8_t *)local_58 = 0;
                if ((uint8_t)VCALL(&v6->f0x20_64, 11)((void *)v6 + 32, (void *)v11 + 232, *(uint64_u *)(*(uint64_u *)(v11->f0xe8_64 + 40) + 24) + 928, local_58) /* likely */ != 0) {
                    v12 = sub_141533150(local_58, *(uint64_u *)a1);
                    if ((uint8_t)VCALL(v10, 18)(v10, *(uint64_u *)a1, v12, 1) /* likely */ != 0) {
                        sub_141522140(&local_38, v10);
                    }
                }
                if (*(uint8_t *)local_58 >= 5) {
                    sub_1414e77a0(local_58);
                }
            }
        }
    L_b22:
        if ((v8 & 2) == 0 && v6 != NULL) {
            v13 = v6->f0x18_32;
            if ((v13 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v13 - 1;
                sub_14151f780(v6);
            }
        }
        if ((v8 & 1) == 0 && v7 != NULL) {
            v14 = v7->f0x18_32;
            if ((v14 & 0x3ffffff) != 0) {
                v7->f0x18_32 = v14 - 1;
                sub_14151f780(v7);
            }
        }
    }
    v15 = *(ptr_u *)a1;
    v16 = (struct s_1414e17f0_33 *)v15->f0x8_64;
    if ((uint64_t)v16 - 64 >= v15->f0x10_64) {
        if (v16->f0x0_8 >= 5) {
            sub_1414e77a0(v16);
        }
        v15->f0x8_64 = v15->f0x8_64 - 32;
        v17 = (struct s_1414e17f0_33 *)v15->f0x8_64;
        if (v17->f0x0_8 >= 5) {
            sub_1414e77a0(v17);
        }
        v15->f0x8_64 = v15->f0x8_64 - 32;
    } else {
        v18 = 2;
        do {
            v19 = (struct s_1414e17f0_33 *)v15->f0x8_64;
            if (v19->f0x0_8 >= 5) {
                sub_1414e77a0(v19);
            }
            v15->f0x8_64 = v15->f0x8_64 - 32;
            if (v15->f0x8_64 < v15->f0x10_64) {
                sub_1415147e0((void *)v15 + 8);
            }
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v20 = *(ptr_u *)a1;
    v20->f0x8_64 = v20->f0x8_64 + 32;
    if (v20->f0x8_64 >= v20->f0x18_64) {
        sub_141517940((void *)v20 + 8);
    }
    v21 = (struct s_1414e17f0_33 *)v20->f0x8_64;
    if (v21 != NULL) {
        sub_1414d64f0(v21, &local_38);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
