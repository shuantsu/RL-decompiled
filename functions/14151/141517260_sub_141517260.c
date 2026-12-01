/* sub_141517260 @ 0x141517260
 * 1083 bytes, 93 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415172fd sub_14151f780
 *   0x14151731f sub_14151f780
 *   0x141517337 sub_141521110
 *   0x1415173a2 (indirect)
 *   0x1415173d1 sub_14151f780
 *   0x1415173f3 sub_14151f780
 *   0x14151744d sub_141517940
 *   0x1415174a5 floor (import)
 *   0x1415174c8 sub_141517940
 *   0x1415174ea floor (import)
 *   0x141517513 sub_141517940
 *   0x14151753c sub_141517940
 *   0x141517584 sub_141517940
 *   0x1415175b8 sub_141517940
 *   0x1415175f8 sub_141517940
 *   0x14151763a sub_141517940
 *   0x141517669 sub_141517940
 * structure: 50 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141517260(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_141517260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141517260_35 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint64_t f0xe0_64; /* struct s_141517260_36 * */
    uint64_t f0xe8_64; /* struct s_141517260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_0) == 240, "");

struct s_141517260_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141517260_34 * */
    uint64_t f0x10_64; /* struct s_141517260_33 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_3) == 25, "");

struct s_141517260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_32) == 105, "");

struct s_141517260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_33) == 28, "");

struct s_141517260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_34) == 28, "");

struct s_141517260_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_141517260_39 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_35) == 16, "");

struct s_141517260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141517260_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_36) == 40, "");

struct s_141517260_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_37) == 24, "");

struct s_141517260_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_38) == 64, "");

struct s_141517260_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517260_39) == 28, "");

// 0x141517260 sub_141517260 (1083 bytes)
// likely: the result (heuristic)
int32_t sub_141517260(struct s_141517260_0 *a1, uint32_t a2, uint64_t a3, struct s_141517260_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v10, v11, v12, v13, v14, v15, v19;
    uint64_t v3;
    uint8_t v4, v5, v8, v16;
    struct s_141517260_34 *v6;
    struct s_141517260_33 *v7;
    bool v9;
    struct s_141517260_35 *v17, *v22, *v25, *v26, *v28, *v29, *v31, *v32, *v33;
    struct s_141517260_38 *v18;
    uint128_t v20, v21, v23, v24;
    void *v27;
    struct s_141517260_39 *v30;
    uint8_t local_78[16];
    uint8_t local_68;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a6;
    v2 = a2;
    v3 = a1->f0xe8_64 + 104;
    v4 = *(uint8_t *)v3 != 1;
    if (*(uint8_t *)v3 == 1) {
        if (v1 != 0) {
            if ((uint32_t)(a3 - 103) <= 1) {
                v5 = a4->f0x0_8;
                if (v5 == 8) {
                    v6 = (struct s_141517260_34 *)a4->f0x8_64;
                    if (v6 != NULL) {
                        v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v7 = (struct s_141517260_33 *)a4->f0x10_64;
                    if (v7 == NULL) {
                        v8 = 0;
                        v7 = NULL;
                    } else {
                        v9 = (a4->f0x18_8 & 1) != 0;
                        v8 = v9;
                        if (!v9) {
                            v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
                        }
                    }
                } else {
                    if (v5 != 11) {
                        *(uint128_u *)local_78 = 0;
                        v8 = 0;
                        v6 = *(ptr_u *)local_78;
                        v7 = *(ptr_u *)&local_78[8];
                        goto L_b6;
                    }
                    sub_141521110(a4, local_78, a1);
                    v6 = *(ptr_u *)local_78;
                    v8 = local_68;
                    v7 = *(ptr_u *)&local_78[8];
                }
                if (v6 != NULL) {
                    if ((int32_t)VCALL(v6, 16)(v6) /* likely */ <= 0) {
                        if (v1 > 1) goto L_b6;
                        v4 = 1;
                    }
                    if ((v8 & 2) == 0) {
                        v10 = v6->f0x18_32;
                        if ((v10 & 0x3ffffff) != 0) {
                            v6->f0x18_32 = v10 - 1;
                            sub_14151f780(v6);
                        }
                    }
                    if ((v8 & 1) == 0 && v7 != NULL) {
                        v11 = v7->f0x18_32;
                        if ((v11 & 0x3ffffff) != 0) {
                            v7->f0x18_32 = v11 - 1;
                            sub_14151f780(v7);
                        }
                    }
                    v2 = shadow_1;
                    goto L_b33;
                }
            L_b6:
                if ((v8 & 2) == 0 && v6 != NULL) {
                    v12 = v6->f0x18_32;
                    if ((v12 & 0x3ffffff) != 0) {
                        v6->f0x18_32 = v12 - 1;
                        sub_14151f780(v6);
                    }
                }
                if ((v8 & 1) == 0 && v7 != NULL) {
                    v13 = v7->f0x18_32;
                    if ((v13 & 0x3ffffff) != 0) {
                        v7->f0x18_32 = v13 - 1;
                        sub_14151f780(v7);
                    }
                }
                return 0xffffffff;
            }
        }
    }
L_b33:
    if (*(uint8_t *)(a1->f0xe8_64 + 104) != 1) {
        v14 = 0;
    } else if (v4 != 0) {
        v14 = 0;
    } else {
        if ((uint32_t)a3 != 103) {
            v15 = 0;
        } else {
            v16 = a8;
            if (v16 == 0) {
                v15 = 0;
            } else {
                a1->f0x8_64 = a1->f0x8_64 + 32;
                if (a1->f0x8_64 >= a1->f0x18_64) {
                    sub_141517940((void *)a1 + 8);
                }
                v17 = (struct s_141517260_35 *)a1->f0x8_64;
                if (v17 != NULL) {
                    v17->f0x0_8 = 2;
                    v17->f0x8_8 = v16;
                }
                v15 = 1;
            }
        }
        if (v2 > 5) {
            v18 = NULL;
        } else {
            v18 = (struct s_141517260_38 *)((uint64_t)v2 * 80 + (*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 32) + 16) + 4712));
        }
        v19 = v18->f0x38_32;
        v20 = v_fconvert32to64x2((uint64_t)v18->f0x3c_32);
        v21 = floor(insert128(v20, as_u64(as_f64((uint64_t)v20) + 0.5), 0, 64)) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 + 32;
        if (a1->f0x8_64 >= a1->f0x18_64) {
            sub_141517940((void *)a1 + 8);
        }
        v22 = (struct s_141517260_35 *)a1->f0x8_64;
        if (v22 != NULL) {
            v22->f0x8_64 = as_u64(as_f64((uint64_t)v21) * 0.05);
            v22->f0x0_8 = 3;
        }
        v23 = v_fconvert32to64x2((uint64_t)v19);
        v24 = floor(insert128(v23, as_u64(as_f64((uint64_t)v23) + 0.5), 0, 64)) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 + 32;
        if (a1->f0x8_64 >= a1->f0x18_64) {
            sub_141517940((void *)a1 + 8);
        }
        v25 = (struct s_141517260_35 *)a1->f0x8_64;
        if (v25 != NULL) {
            v25->f0x8_64 = as_u64(as_f64((uint64_t)v24) * 0.05);
            v25->f0x0_8 = 3;
        }
        a1->f0x8_64 = a1->f0x8_64 + 32;
        if (a1->f0x8_64 >= a1->f0x18_64) {
            sub_141517940((void *)a1 + 8);
        }
        v26 = (struct s_141517260_35 *)a1->f0x8_64;
        if (v26 != NULL) {
            v26->f0x0_8 = 4;
            v26->f0x8_32 = v2;
        }
        v14 = v15 + 3;
    }
    if ((uint32_t)a3 != 105) {
        v27 = (void *)a5;
        if (v27 == NULL || ((uint32_t)a3 != 106 && v4 != 0)) {
            if (v14 != 0) {
                a1->f0x8_64 = a1->f0x8_64 + 32;
                if (a1->f0x8_64 >= a1->f0x18_64) {
                    sub_141517940((void *)a1 + 8);
                }
                v28 = (struct s_141517260_35 *)a1->f0x8_64;
                if (v28 == NULL) {
                    v14 = v14 + 1;
                } else {
                    v28->f0x0_8 = 1;
                    v14 = v14 + 1;
                }
            }
        } else {
            a1->f0x8_64 = a1->f0x8_64 + 32;
            if (a1->f0x8_64 >= a1->f0x18_64) {
                sub_141517940((void *)a1 + 8);
            }
            v29 = (struct s_141517260_35 *)a1->f0x8_64;
            if (v29 == NULL) {
                v14 = v14 + 1;
            } else {
                v29->f0x0_8 = 5;
                v30 = *(ptr_u *)v27;
                v29->f0x8_64 = (uint64_t)v30;
                v30->f0x18_32 = v30->f0x18_32 + 1;
                v14 = v14 + 1;
            }
        }
    }
    if ((int32_t)a3 < 103) {
        return v14;
    }
    if ((int32_t)a3 < 105) {
        if (v1 == 0 || v4 != 0) {
            if (v14 == 0) {
                return v14;
            }
            a1->f0x8_64 = a1->f0x8_64 + 32;
            if (a1->f0x8_64 >= a1->f0x18_64) {
                sub_141517940((void *)a1 + 8);
            }
            v31 = (struct s_141517260_35 *)a1->f0x8_64;
            if (v31 != NULL) {
                v31->f0x0_8 = 1;
            }
        } else {
            a1->f0x8_64 = a1->f0x8_64 + 32;
            if (a1->f0x8_64 >= a1->f0x18_64) {
                sub_141517940((void *)a1 + 8);
            }
            v32 = (struct s_141517260_35 *)a1->f0x8_64;
            if (v32 != NULL) {
                v32->f0x8_64 = as_u64((double)(int64_t)(uint64_t)v1);
                v32->f0x0_8 = 3;
            }
        }
    } else {
        if ((uint32_t)a3 != 106) {
            return v14;
        }
        a1->f0x8_64 = a1->f0x8_64 + 32;
        if (a1->f0x8_64 >= a1->f0x18_64) {
            sub_141517940((void *)a1 + 8);
        }
        v33 = (struct s_141517260_35 *)a1->f0x8_64;
        if (v33 != NULL) {
            v33->f0x8_32 = a7;
            v33->f0x0_8 = 4;
        }
    }
    v14 = v14 + 1;
    return v14;
}
