/* class_14201c170::vf3 @ 0x1414e1a80
 * name: class_14201c170::vf3 (vtable); C name class_14201c170__vf3
 * 955 bytes, 61 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e1ae6 (indirect)
 *   0x1414e1b3f (indirect)
 *   0x1414e1b51 sub_141533150
 *   0x1414e1b88 (indirect)
 *   0x1414e1be2 sub_141521110
 *   0x1414e1c62 sub_141517940
 *   0x1414e1c93 sub_141517940
 *   0x1414e1cdf class_14201a6a0::class_14201a6a0
 *   0x1414e1cf3 (indirect)
 *   0x1414e1cfb class_14201a6a0::~class_14201a6a0
 *   0x1414e1d1f sub_1414e77a0
 *   0x1414e1d37 sub_1415147e0
 *   0x1414e1d49 sub_1414e77a0
 *   0x1414e1d5c sub_1414e77a0
 *   0x1414e1d70 sub_1414e77a0
 *   0x1414e1d92 sub_14151f780
 *   0x1414e1dc4 sub_14151f780
 *   0x1414e1dd3 sub_1414e77a0
 *   0x1414e1de2 sub_1414e77a0
 *   0x1414e1e20 (indirect)
 * structure: 33 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf3(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1414e1a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[448];
    uint64_t f0x228_64; /* pointer */
    uint8_t _pad_0x230[16656];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_32) == 17220, "");

struct s_1414e1a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_33) == 110, "");

struct s_1414e1a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414e1a80_41 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414e1a80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_34) == 240, "");

struct s_1414e1a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e1a80_37 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1414e1a80_36 * */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_35) == 105, "");

struct s_1414e1a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_36) == 40, "");

struct s_1414e1a80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_37) == 32, "");

struct s_1414e1a80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_38) == 40, "");

struct s_1414e1a80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_39) == 28, "");

struct s_1414e1a80_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_40) == 28, "");

struct s_1414e1a80_41 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1a80_41) == 16, "");

struct class_14201a6a0; /* likely: a class, its layout is in types.h */

// 0x1414e1a80 class_14201c170__vf3 (955 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf3(struct class_14201c170 *this, uint64_t a2, uint64_t a3)
{
    struct s_1414e1a80_32 *v1, *v10;
    int64_t v2;
    uint64_t v3, v4, v6, v20;
    void *v5, *v8, *v12, *v30;
    struct s_1414e1a80_33 *v7;
    struct s_1414e1a80_34 *v9;
    struct s_1414e1a80_35 *v11, *v14;
    struct s_1414e1a80_38 *v13;
    uint8_t v15, v18;
    struct s_1414e1a80_40 *v16;
    struct s_1414e1a80_39 *v17;
    bool v19;
    struct s_1414e1a80_41 *v21, *v22, *v24, *v25, *v27;
    struct class_14201a6a0 *v23;
    uint32_t v26, v28, v29;
    uint8_t local_d8[16];
    uint8_t local_c8;
    uint8_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint8_t local_98;
    uint8_t local_78[64];

    v1 = (struct s_1414e1a80_32 *)this->f0x10_64;
    v2 = (uint32_t)a2;
    v3 = v1->f0x60_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x58_64;
        v4 = 0;
        v6 = 0;
        do {
            if (*(uint32_u *)(v5 + (v4 << 4)) == 0) {
                v7 = *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v6 << 4) + 8);
                v4 = v6;
                goto L_b5;
            }
            v4 = (uint32_t)v6 + 1;
            v6 = v4;
        } while (v6 < v3);
    }
    v7 = NULL;
L_b5:
    v8 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
    v9 = (struct s_1414e1a80_34 *)VCALL(v8, 30)(v8, a2, a3, v4) /* likely */;
    v10 = (struct s_1414e1a80_32 *)this->f0x10_64;
    if (((uint8_t)(v10->f0x4340_32 >> 12) & 1) != 0) {
        v11 = (struct s_1414e1a80_35 *)v9->f0xe8_64;
        if (v11->f0x68_8 == 1) {
            local_98 = 0;
            v12 = (void *)(v11->f0x60_64 + 32);
            if ((uint8_t)VCALL(v12, 11)(v12, (void *)v9 + 232, *(uint64_u *)(v11->f0x28_64 + 24) + 528, &local_98) /* likely */ != 0) {
                v13 = (struct s_1414e1a80_38 *)sub_141533150(&local_98, v9);
                if (v13 != NULL) {
                    v14 = (struct s_1414e1a80_35 *)v9->f0xe8_64;
                    local_b8 = 0;
                    if ((uint8_t)VCALL(&v13->f0x20_64, 4)((void *)v13 + 32, v9, *(uint64_u *)(v14->f0x28_64 + 24) + 1400, &local_b8) /* likely */ != 0) {
                        v15 = local_b8;
                        if (v15 == 8) {
                            v16 = (struct s_1414e1a80_40 *)local_b0;
                            if (v16 != NULL) {
                                v16->f0x18_32 = v16->f0x18_32 + 1;
                                v16->f0x18_32 = v16->f0x18_32 & 0x8fffffff;
                            }
                            v17 = (struct s_1414e1a80_39 *)local_a8;
                            if (v17 == NULL) {
                                v18 = 0;
                            } else {
                                v19 = (local_a0 & 1) != 0;
                                v18 = v19;
                                if (!v19) {
                                    v17->f0x18_32 = v17->f0x18_32 + 1;
                                    v17->f0x18_32 = v17->f0x18_32 & 0x8fffffff;
                                }
                            }
                        } else {
                            if (v15 != 11) {
                                *(uint128_u *)local_d8 = 0;
                                v18 = 0;
                                v16 = *(ptr_u *)local_d8;
                                v17 = *(ptr_u *)&local_d8[8];
                                goto L_b43;
                            }
                            sub_141521110(&local_b8, local_d8, v9);
                            v16 = *(ptr_u *)local_d8;
                            v17 = *(ptr_u *)&local_d8[8];
                            v18 = local_c8;
                        }
                        if (v16 != NULL) {
                            v9->f0x8_64 = v9->f0x8_64 + 32;
                            v20 = v9->f0x8_64;
                            *(uint8_t *)local_d8 = 0;
                            if (v20 >= v9->f0x18_64) {
                                sub_141517940((void *)v9 + 8);
                            }
                            v21 = (struct s_1414e1a80_41 *)v9->f0x8_64;
                            if (v21 != NULL) {
                                v21->f0x8_f64 = (double)v2;
                                v21->f0x0_8 = 3;
                            }
                            v9->f0x8_64 = v9->f0x8_64 + 32;
                            if (v9->f0x8_64 >= v9->f0x18_64) {
                                sub_141517940((void *)v9 + 8);
                            }
                            v22 = (struct s_1414e1a80_41 *)v9->f0x8_64;
                            if (v22 != NULL) {
                                v22->f0x8_f64 = (double)(int64_t)(uint64_t)(uint32_t)a3;
                                v22->f0x0_8 = 3;
                            }
                            v23 = (struct class_14201a6a0 *)class_14201a6a0__ctor((struct class_14201a6a0 *)local_78, local_d8, &local_98, v9, 2, (v9->f0x30_32 << 5) + ((uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5) - 32));
                            VCALL(v16, 10)(v16, v23, v17, 0) /* likely */;
                            class_14201a6a0__dtor((struct class_14201a6a0 *)local_78);
                            v24 = (struct s_1414e1a80_41 *)v9->f0x8_64;
                            if ((uint64_t)v24 - 64 >= v9->f0x10_64) {
                                if (v24->f0x0_8 >= 5) {
                                    sub_1414e77a0(v24);
                                }
                                v9->f0x8_64 = v9->f0x8_64 - 32;
                                v25 = (struct s_1414e1a80_41 *)v9->f0x8_64;
                                if (v25->f0x0_8 >= 5) {
                                    sub_1414e77a0(v25);
                                }
                                v9->f0x8_64 = v9->f0x8_64 - 32;
                            } else {
                                v26 = 2;
                                do {
                                    v27 = (struct s_1414e1a80_41 *)v9->f0x8_64;
                                    if (v27->f0x0_8 >= 5) {
                                        sub_1414e77a0(v27);
                                    }
                                    v9->f0x8_64 = v9->f0x8_64 - 32;
                                    if (v9->f0x8_64 < v9->f0x10_64) {
                                        sub_1415147e0((void *)v9 + 8);
                                    }
                                    v26 = v26 - 1;
                                } while (v26 != 0);
                            }
                            if (*(uint8_t *)local_d8 >= 5) {
                                sub_1414e77a0(local_d8);
                            }
                        }
                    L_b43:
                        if ((v18 & 2) == 0 && v16 != NULL) {
                            v28 = v16->f0x18_32;
                            if ((v28 & 0x3ffffff) != 0) {
                                v16->f0x18_32 = v28 - 1;
                                sub_14151f780(v16);
                            }
                        }
                        if ((v18 & 1) == 0 && v17 != NULL) {
                            v29 = v17->f0x18_32;
                            if ((v29 & 0x3ffffff) != 0) {
                                v17->f0x18_32 = v29 - 1;
                                sub_14151f780(v17);
                            }
                        }
                    }
                    if (local_b8 >= 5) {
                        sub_1414e77a0(&local_b8);
                    }
                }
            }
            if (local_98 < 5) {
                return;
            }
            sub_1414e77a0(&local_98);
            return;
        }
    }
    if ((uint32_t)a3 == *(uint32_u *)((void *)v10 + v2 * 80 + 4780)) {
        return;
    }
    v30 = (void *)v10->f0x228_64;
    if (v30 == NULL) {
        return;
    }
    *(uint8_t *)&local_d8[4] = 0;
    *(uint32_u *)local_d8 = 23;
    *(uint32_u *)&local_d8[8] = a3;
    *(uint32_u *)&local_d8[12] = a2;
    VCALL(v30, 1)(v30, v10, local_d8) /* likely */;
    return;
}
