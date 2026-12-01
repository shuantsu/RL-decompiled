/* sub_1414ed8e0 @ 0x1414ed8e0
 * 1044 bytes, 73 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ed90d sub_1414d64f0
 *   0x1414ed938 sub_1414d64f0
 *   0x1414ed970 sub_141521110
 *   0x1414eda16 sub_141521110
 *   0x1414edac0 (indirect)
 *   0x1414edadc sub_141533150
 *   0x1414edb10 (indirect)
 *   0x1414edb28 class_14201b090::class_14201b090 (2)
 *   0x1414edb40 sub_14152c5c0
 *   0x1414edb57 sub_14152f720
 *   0x1414edb75 sub_14151f780
 *   0x1414edb91 sub_14151f780
 *   0x1414edba0 sub_1414e77a0
 *   0x1414edbce sub_1414e77a0
 *   0x1414edbe3 sub_1415147e0
 *   0x1414edbf4 sub_1414e77a0
 *   0x1414edc05 sub_1414e77a0
 *   0x1414edc38 sub_14151f780
 *   0x1414edc6a sub_14151f780
 *   0x1414edc8c sub_14151f780
 *   0x1414edcc0 sub_14151f780
 *   0x1414edcd7 sub_1414e77a0
 *   0x1414edce6 sub_1414e77a0
 * structure: 37 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ed8e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ed8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ed8e0_33 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1414d64f0_1 * */
    uint8_t _pad_0x28[192];
    uint64_t f0xe8_64; /* struct s_1414ed8e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_32) == 240, "");

struct s_1414ed8e0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_33) == 1, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ed8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_34) == 28, "");

struct s_1414ed8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_35) == 40, "");

struct s_1414ed8e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_36) == 28, "");

struct s_1414ed8e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_37) == 28, "");

struct s_1414ed8e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ed8e0_39 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_38) == 56, "");

struct s_1414ed8e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_39) == 32, "");

struct s_1414ed8e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_40) == 28, "");

struct class_14201b090; /* likely: a class, its layout is in types.h */

struct s_1414ed8e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_41) == 28, "");

struct s_1414ed8e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed8e0_42) == 28, "");

// 0x1414ed8e0 sub_1414ed8e0 (1044 bytes)
// likely: that there is no result (heuristic)
void sub_1414ed8e0(void *a1)
{
    struct s_1414ed8e0_32 *v1, *v17, *v25;
    struct s_1414ed8e0_33 *v2, *v26, *v27, *v29;
    struct s_1414d64f0_1 *v3;
    uint8_t v4, v7, v8, v10, v13, v30;
    struct s_1414ed8e0_35 *v5;
    struct s_1414ed8e0_34 *v6;
    bool v9, v14, v16, v19;
    struct s_1414ed8e0_36 *v11;
    struct s_1414ed8e0_37 *v12;
    uint64_t v15;
    struct s_1414ed8e0_40 *v18;
    void *v20;
    struct class_14201b090 *v21;
    struct s_1414ed8e0_41 *v22;
    uint32_t v23, v24, v28, v31, v33, v34, v35;
    struct s_1414ed8e0_42 *v32;
    uint8_t local_b8[16];
    uint8_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1414d64f0(&local_60, *(uint64_u *)(*(uint64_u *)a1 + 8));
    v1 = *(ptr_u *)a1;
    v2 = (struct s_1414ed8e0_33 *)v1->f0x8_64;
    if ((uint64_t)v2 <= v1->f0x10_64) {
        v3 = (struct s_1414d64f0_1 *)v1->f0x20_64;
    } else {
        v3 = (void *)v2 - 32;
    }
    sub_1414d64f0(&local_80, v3);
    v4 = local_60;
    if (v4 == 8) {
        v5 = (struct s_1414ed8e0_35 *)local_58;
        local_a8 = 0;
        *(ptr_u *)local_b8 = v5;
        if (v5 != NULL) {
            v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
        }
        v6 = (struct s_1414ed8e0_34 *)local_50;
        *(uint64_u *)&local_b8[8] = 0;
        if (v6 == NULL) {
            v7 = 0;
            v6 = NULL;
        } else {
            v8 = local_48 & 1;
            *(ptr_u *)&local_b8[8] = v6;
            v9 = v8 != 0;
            v7 = v9;
            local_a8 = v9;
            if (!v9) {
                v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
            }
        }
    } else if (v4 == 11) {
        sub_141521110(&local_60, local_b8, *(uint64_u *)a1);
        v5 = *(ptr_u *)local_b8;
        v7 = local_a8;
        v6 = *(ptr_u *)&local_b8[8];
    } else {
        *(uint128_u *)local_b8 = 0;
        v6 = *(ptr_u *)&local_b8[8];
        v5 = *(ptr_u *)local_b8;
        local_a8 = 0;
        v7 = 0;
    }
    v10 = local_80;
    if (v10 == 8) {
        v11 = (struct s_1414ed8e0_36 *)local_78;
        shadow_0 = 0;
        if (v11 != NULL) {
            v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
        }
        v12 = (struct s_1414ed8e0_37 *)local_70;
        shadow_1 = 0;
        if (v12 != NULL) {
            v13 = local_68 & 1;
            shadow_1 = (uint64_t)v12;
            v14 = v13 != 0;
            shadow_0 = v14;
            if (!v14) {
                v12->f0x18_32 = (v12->f0x18_32 + 1) & 0x8fffffff;
            }
        }
    } else if (v10 == 11) {
        sub_141521110(&local_80, local_a0, *(uint64_u *)a1);
        v15 = *(uint64_u *)&local_a0[8];
        v11 = *(ptr_u *)local_a0;
        shadow_0 = local_90;
        shadow_1 = v15;
    } else {
        shadow_0 = 0;
        *(uint128_u *)local_a0 = 0;
        v11 = *(ptr_u *)local_a0;
        shadow_1 = *(uint64_u *)&local_a0[8];
    }
    v16 = v5 == NULL;
    if (!v16 && v11 != NULL) {
        v17 = *(ptr_u *)a1;
        *(uint8_t *)local_a0 = 0;
        if ((uint8_t)VCALL(&v5->f0x20_64, 11)((void *)v5 + 32, (void *)v17 + 232, *(uint64_u *)(*(uint64_u *)(v17->f0xe8_64 + 40) + 24) + 928, local_a0) /* likely */ != 0 && *(uint8_t *)local_a0 == 6) {
            v18 = (struct s_1414ed8e0_40 *)sub_141533150(local_a0, *(uint64_u *)a1);
            v19 = v18 == NULL;
            if (!v19) {
                v18->f0x18_32 = (v18->f0x18_32 + 1) & 0x8fffffff;
            }
            v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 232) + 48);
            v21 = (struct class_14201b090 *)VCALL(v20, 10)(v20, 168, 0) /* likely */;
            if (v21 == NULL) {
                v22 = NULL;
            } else {
                v22 = (struct s_1414ed8e0_41 *)class_14201b090__ctor_2(v21, *(uint64_u *)a1 + 232, v18);
            }
            sub_14152c5c0(v11, *(uint64_u *)a1 + 232, v22);
            sub_14152f720((void *)v22 + 32, *(uint64_u *)a1 + 232, local_b8);
            if (v22 != NULL) {
                v23 = v22->f0x18_32;
                if ((v23 & 0x3ffffff) != 0) {
                    v22->f0x18_32 = v23 - 1;
                    sub_14151f780(v22);
                }
            }
            if (!v19) {
                v24 = v18->f0x18_32;
                if ((v24 & 0x3ffffff) != 0) {
                    v18->f0x18_32 = v24 - 1;
                    sub_14151f780(v18);
                }
            }
        }
        if (*(uint8_t *)local_a0 >= 5) {
            sub_1414e77a0(local_a0);
        }
    }
    v25 = *(ptr_u *)a1;
    v26 = (struct s_1414ed8e0_33 *)v25->f0x8_64;
    if ((uint64_t)v26 - 64 >= v25->f0x10_64) {
        if (v26->f0x0_8 >= 5) {
            sub_1414e77a0(v26);
        }
        v25->f0x8_64 = v25->f0x8_64 - 32;
        v27 = (struct s_1414ed8e0_33 *)v25->f0x8_64;
        if (v27->f0x0_8 >= 5) {
            sub_1414e77a0(v27);
        }
        v25->f0x8_64 = v25->f0x8_64 - 32;
    } else {
        v28 = 2;
        do {
            v29 = (struct s_1414ed8e0_33 *)v25->f0x8_64;
            if (v29->f0x0_8 >= 5) {
                sub_1414e77a0(v29);
            }
            v25->f0x8_64 = v25->f0x8_64 - 32;
            if (v25->f0x8_64 < v25->f0x10_64) {
                sub_1415147e0((void *)v25 + 8);
            }
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    v30 = shadow_0;
    if ((v30 & 2) == 0 && v11 != NULL) {
        v31 = v11->f0x18_32;
        if ((v31 & 0x3ffffff) != 0) {
            v11->f0x18_32 = v31 - 1;
            sub_14151f780(v11);
        }
    }
    if ((v30 & 1) == 0) {
        v32 = (struct s_1414ed8e0_42 *)shadow_1;
        if (v32 != NULL) {
            v33 = v32->f0x18_32;
            if ((v33 & 0x3ffffff) != 0) {
                v32->f0x18_32 = v33 - 1;
                sub_14151f780(v32);
            }
        }
    }
    if ((v7 & 2) == 0 && !v16) {
        v34 = v5->f0x18_32;
        if ((v34 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v34 - 1;
            sub_14151f780(v5);
        }
    }
    if ((v7 & 1) == 0 && v6 != NULL) {
        v35 = v6->f0x18_32;
        if ((v35 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v35 - 1;
            sub_14151f780(v6);
        }
    }
    if (local_80 >= 5) {
        sub_1414e77a0(&local_80);
    }
    if (local_60 >= 5) {
        sub_1414e77a0(&local_60);
    }
    return;
}
