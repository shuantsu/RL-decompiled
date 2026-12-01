/* sub_141532de0 @ 0x141532de0
 * 874 bytes, 63 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141532e34 sub_1415327a0
 *   0x141532eb3 sub_141533300
 *   0x141532eeb (indirect)
 *   0x141532f4b NaN
 *   0x141532f74 sub_14151f780
 *   0x141532f98 sub_14151f780
 *   0x141532fb3 sub_1414e77a0
 *   0x141532fd4 sub_141521110
 *   0x141533073 (indirect)
 *   0x14153307a class_14201a6a0::~class_14201a6a0
 *   0x1415330a4 sub_141532de0
 *   0x1415330ae NaN
 *   0x1415330cd NaN
 *   0x1415330e0 (indirect)
 *   0x1415330eb atof (import)
 *   0x141533102 sub_1414e77a0
 * tail calls:
 *   NaN
 * structure: 29 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i64@rax sub_141532de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141532de0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141532de0_0 { /* likely: the fields this function accesses */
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
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532de0_0) == 16, "");

struct s_141532de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141532de0_32 * */
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[139];
    uint16_t f0x17c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532de0_1) == 382, "");

struct s_141532de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141532de0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532de0_32) == 48, "");

struct s_141532de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532de0_33) == 32, "");

struct s_141532de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532de0_34) == 28, "");

struct s_141532de0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532de0_35) == 28, "");

// 0x141532de0 sub_141532de0 (874 bytes)
// likely: the result (heuristic)
uint64_t sub_141532de0(struct s_141532de0_0 *a1, struct s_141532de0_1 *a2)
{
    uint8_t v1, v4, v8, v9, v10, v14;
    void *v2;
    uint16_t v3;
    struct s_141532de0_35 *v5;
    struct s_141532de0_34 *v6;
    bool v7, v17;
    uint32_t v11, v12, v15;
    uint64_t v13, v16, v18;
    uint8_t local_c8[16];
    uint8_t local_b8;
    uint8_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x0_8;
    if (v1 == 3) {
        return v1;
    }
    if (v1 == 4) {
        return v1;
    }
    if (v1 != 5) {
        if (v1 != 1) {
            if (v1 == 2) {
                if (a1->f0x8_8 == 0) {
                    return v1;
                }
                return v1;
            }
            if (v1 == 7) {
                return NaN();
            }
            if ((v1 == 6 && a1->f0x8_64 != 0) || v1 == 8) {
                local_b0 = 0;
                v2 = (void *)sub_141533300(a1, a2);
                shadow_2 = (uint64_t)v2;
                if (a2 != NULL) {
                    if ((uint8_t)VCALL(v2, 11)(v2, (void *)a2 + 232, *(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1008, &local_b0) /* likely */ != 0) {
                        v3 = a2->f0x17c_16;
                        a2->f0x17c_16 = v3 + 1;
                        if (v3 > 254) {
                            NaN();
                        } else {
                            v4 = local_b0;
                            local_90 = 0;
                            if (v4 == 8) {
                                v5 = (struct s_141532de0_35 *)local_a8;
                                shadow_0 = 0;
                                if (v5 != NULL) {
                                    v5->f0x18_32 = v5->f0x18_32 + 1;
                                    v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
                                }
                                v6 = (struct s_141532de0_34 *)local_a0;
                                if (v6 != NULL) {
                                    v7 = (local_98 & 1) != 0;
                                    shadow_0 = v7;
                                    if (!v7) {
                                        v6->f0x18_32 = v6->f0x18_32 + 1;
                                        v6->f0x18_32 = v6->f0x18_32 & 0x8fffffff;
                                    }
                                }
                            } else {
                                if (v4 != 11) {
                                    shadow_0 = 0;
                                    *(uint128_u *)local_c8 = 0;
                                    v5 = *(ptr_u *)local_c8;
                                    v6 = *(ptr_u *)&local_c8[8];
                                    NaN();
                                    goto L_b24;
                                }
                                sub_141521110(&local_b0, local_c8, a2);
                                v6 = *(ptr_u *)&local_c8[8];
                                v5 = *(ptr_u *)local_c8;
                                shadow_0 = local_b8;
                            }
                            if (v5 != NULL) {
                                local_50 = 0;
                                local_68 = (uint64_t)&g_14201a6a0;
                                local_48 = 0;
                                local_60 = (uint64_t)&local_90;
                                local_58 = shadow_2;
                                local_40 = 0;
                                local_38 = (uint64_t)a2;
                                local_30 = 0;
                                VCALL(v5, 10)(v5, &local_68, v6, 0) /* likely */;
                                class_14201a6a0__dtor((struct class_14201a6a0 *)&local_68);
                            }
                            v8 = local_90;
                            if ((((v8 - 1) & 0xfa) != 0 || v8 == 6) && (uint8_t)(local_90 - 3) > 1) {
                                NaN();
                            } else {
                                sub_141532de0(&local_90, a2) /* likely */;
                            }
                        L_b24:
                            v9 = shadow_0;
                            if ((v9 & 2) != 0 || v5 == NULL) {
                                v10 = v9;
                            } else {
                                v11 = v5->f0x18_32;
                                if ((v11 & 0x3ffffff) == 0) {
                                    v10 = v9;
                                } else {
                                    v5->f0x18_32 = v11 - 1;
                                    sub_14151f780(v5);
                                    v10 = shadow_0;
                                }
                            }
                            if ((v10 & 1) == 0 && v6 != NULL) {
                                v12 = v6->f0x18_32;
                                if ((v12 & 0x3ffffff) != 0) {
                                    v6->f0x18_32 = v12 - 1;
                                    sub_14151f780(v6);
                                }
                            }
                            if (local_90 >= 5) {
                                sub_1414e77a0(&local_90);
                                a2->f0x17c_16 = a2->f0x17c_16 - 1;
                                v13 = 0xffff;
                                goto L_b54;
                            }
                        }
                        a2->f0x17c_16 = a2->f0x17c_16 - 1;
                        v13 = 0xffff;
                        goto L_b54;
                    }
                    v2 = (void *)shadow_2;
                }
                if (a1->f0x0_8 != 7) {
                    v13 = VCALL(v2, 1)(v2, a2) /* likely */;
                    if (v13 != 0) {
                        v13 = atof(v13) /* likely */;
                    }
                } else {
                    v13 = NaN();
                }
            L_b54:
                if (local_b0 >= 5) {
                    v13 = sub_1414e77a0(&local_b0);
                }
                return v13;
            }
            if (v1 != 0 && v1 != 10) {
                return v1;
            }
            v14 = a2->f0xf0_8;
            v15 = (uint32_t)v14 - 1;
            v16 = v15;
            v17 = (v15 < 5) | (v14 == 6);
        } else {
            v16 = v1;
            v17 = a2->f0xf0_8 < 7;
        }
        if (v17) {
            return v16;
        }
    } else {
        v18 = sub_1415327a0(&shadow_0, *(uint64_u *)a1->f0x8_64);
        if ((uint8_t)v18 != 0) {
            return v18;
        }
    }
    return NaN();
}
