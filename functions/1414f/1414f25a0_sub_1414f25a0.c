/* sub_1414f25a0 @ 0x1414f25a0
 * 1298 bytes, 79 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f265c sub_141517940
 *   0x1414f2694 sub_141517940
 *   0x1414f26aa sub_1414d64f0
 *   0x1414f26bf sub_1414e77a0
 *   0x1414f26dd sub_141517940
 *   0x1414f2715 sub_141517940
 *   0x1414f274f sub_141517940
 *   0x1414f2795 sub_141517940
 *   0x1414f27ca sub_14150d4a0
 *   0x1414f27f6 sub_1413c4da0
 *   0x1414f2811 sub_141517940
 *   0x1414f2831 sub_1413c5580
 *   0x1414f2924 sub_1414d64f0
 *   0x1414f292f sub_1414d8df0
 *   0x1414f293c sub_1414d8df0
 *   0x1414f294d sub_1414e77a0
 *   0x1414f29c2 sub_1414f2130
 *   0x1414f29e8 sub_1414e77a0
 *   0x1414f29fd sub_1415147e0
 *   0x1414f2a45 sub_1413c50e0
 *   0x1414f2a66 sub_14150d4a0
 *   0x1414f2a87 sub_14150d4a0
 *   0x1414f2aa8 sub_14150d4a0
 * structure: 42 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142020c20 "InvokeParsed('%s','%s') - invalid format '%%h%c'"
 *   0x142020c58 "InvokeParsed('%s','%s') - invalid format '%%l%c'"
 *   0x142020c90 "InvokeParsed('%s','%s') - invalid format '%%%c'"
 *   0x142020cc0 "InvokeParsed('%s','%s') - invalid char '%c'"
 * interface:
 *   signature: i8@rax sub_1414f25a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1414f25a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f25a0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414f25a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f25a0_3) == 240, "");

struct s_1414f25a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f25a0_32) == 16, "");

struct s_1414f25a0_33 { /* likely: the fields this function accesses */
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
            uint64_t f0x8_64; /* struct s_1414f25a0_37 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f25a0_33) == 16, "");

struct s_1414f25a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f25a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f25a0_34) == 48, "");

struct s_1414f25a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f25a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f25a0_35) == 32, "");

struct s_1414f25a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f25a0_36) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f25a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f25a0_37) == 28, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f2130_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f2130_0; /* likely: accessed elsewhere (types.h) */

// 0x1414f25a0 sub_1414f25a0 (1298 bytes)
// likely: the result (heuristic)
int8_t sub_1414f25a0(uint64_t a1, uint64_t a2, void *a3, struct s_1414f25a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v9;
    uint32_t v2, v4, v14, v26, v33, v34;
    uint8_t v3, v27, v28, v29, v30;
    uint64_t v5, v16, v18, v23, v35, v38;
    int8_t v6, v10, v11, v15;
    struct s_1414f25a0_32 *v8;
    struct s_1414f25a0_37 *v12;
    struct s_1414f25a0_33 *v13, *v17, *v19, *v21, *v22, *v24, *v25, *v39;
    bool v20;
    int32_t v31, v32;
    struct s_1414d8df0_0 *v36;
    struct s_1414d64f0_1 *v37;
    uint8_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)v1;
        v4 = (a4->f0x30_32 << 5) - 32 + (uint32_t)((a4->f0x8_64 - a4->f0x10_64) >> 5);
        v5 = a7;
        v6 = v3;
        v7 = v1 + 1;
        v8 = (struct s_1414f25a0_32 *)(a6 - 8);
        while (v6 != 0) {
            if (v6 != 37) {
                sub_14150d4a0(a4, "InvokeParsed('%s','%s') - invalid char '%c'", v5, v1, (int32_t)v6) /* likely */;
                v9 = v7;
            } else {
                v10 = *(uint8_t *)v7;
                v9 = v7 + 1;
                if (v10 != 100) {
                    if (v10 != 117) {
                        if (v10 != 110) {
                            if (v10 != 98) {
                                if (v10 != 102) {
                                    if (v10 != 104) {
                                        if (v10 != 115) {
                                            if (v10 != 108) {
                                                sub_14150d4a0(a4, "InvokeParsed('%s','%s') - invalid format '%%%c'", v5, v1, (int32_t)v10) /* likely */;
                                                goto L_b46;
                                            }
                                            v11 = *(uint8_t *)v9;
                                            v9 = v7 + 2;
                                            if (v11 != 115) {
                                                sub_14150d4a0(a4, "InvokeParsed('%s','%s') - invalid format '%%l%c'", v5, v1, (int32_t)v11) /* likely */;
                                                goto L_b46;
                                            }
                                            v12 = (struct s_1414f25a0_37 *)sub_1413c50e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a4->f0xe8_64 + 40) + 24) + 1560), v8->f0x8_64, 0xffffffffffffffff);
                                            v8 = (void *)v8 + 8;
                                        } else {
                                            v12 = (struct s_1414f25a0_37 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a4->f0xe8_64 + 40) + 24) + 1560), v8->f0x8_64);
                                            v8 = (void *)v8 + 8;
                                        }
                                        v12->f0x18_32 = v12->f0x18_32 + 1;
                                        a4->f0x8_64 = a4->f0x8_64 + 32;
                                        if (a4->f0x8_64 >= a4->f0x18_64) {
                                            sub_141517940((void *)a4 + 8);
                                        }
                                        v13 = (struct s_1414f25a0_33 *)a4->f0x8_64;
                                        if (v13 != NULL) {
                                            v13->f0x0_8 = 5;
                                            v13->f0x8_64 = (uint64_t)v12;
                                            v12->f0x18_32 = v12->f0x18_32 + 1;
                                        }
                                        v14 = v12->f0x18_32;
                                        v12->f0x18_32 = v14 - 1;
                                        if (v14 == 1) {
                                            sub_1413c5580(v12);
                                        }
                                    } else {
                                        v15 = *(uint8_t *)v9;
                                        v9 = v7 + 2;
                                        if (v15 != 102) {
                                            sub_14150d4a0(a4, "InvokeParsed('%s','%s') - invalid format '%%h%c'", v5, v1, (int32_t)v15) /* likely */;
                                        } else {
                                            v16 = v8->f0x8_64;
                                            a4->f0x8_64 = a4->f0x8_64 + 32;
                                            if (a4->f0x8_64 >= a4->f0x18_64) {
                                                sub_141517940((void *)a4 + 8);
                                            }
                                            v17 = (struct s_1414f25a0_33 *)a4->f0x8_64;
                                            if (v17 == NULL) {
                                                v8 = (void *)v8 + 8;
                                            } else {
                                                v17->f0x8_64 = v16;
                                                v17->f0x0_8 = 3;
                                                v8 = (void *)v8 + 8;
                                            }
                                        }
                                    }
                                } else {
                                    v18 = v8->f0x8_64;
                                    a4->f0x8_64 = a4->f0x8_64 + 32;
                                    if (a4->f0x8_64 >= a4->f0x18_64) {
                                        sub_141517940((void *)a4 + 8);
                                    }
                                    v19 = (struct s_1414f25a0_33 *)a4->f0x8_64;
                                    if (v19 == NULL) {
                                        v8 = (void *)v8 + 8;
                                    } else {
                                        v19->f0x8_64 = v18;
                                        v19->f0x0_8 = 3;
                                        v8 = (void *)v8 + 8;
                                    }
                                }
                            } else {
                                v20 = v8->f0x8_32 != 0;
                                a4->f0x8_64 = a4->f0x8_64 + 32;
                                if (a4->f0x8_64 >= a4->f0x18_64) {
                                    sub_141517940((void *)a4 + 8);
                                }
                                v21 = (struct s_1414f25a0_33 *)a4->f0x8_64;
                                if (v21 == NULL) {
                                    v8 = (void *)v8 + 8;
                                } else {
                                    v21->f0x0_8 = 2;
                                    v21->f0x8_8 = v20;
                                    v8 = (void *)v8 + 8;
                                }
                            }
                        } else {
                            a4->f0x8_64 = a4->f0x8_64 + 32;
                            if (a4->f0x8_64 >= a4->f0x18_64) {
                                sub_141517940((void *)a4 + 8);
                            }
                            v22 = (struct s_1414f25a0_33 *)a4->f0x8_64;
                            if (v22 != NULL) {
                                v22->f0x0_8 = 1;
                            }
                        }
                    } else {
                        a4->f0x8_64 = a4->f0x8_64 + 32;
                        v23 = a4->f0x8_64;
                        local_68 = 0;
                        if (v23 >= a4->f0x18_64) {
                            sub_141517940((void *)a4 + 8);
                        }
                        v24 = (struct s_1414f25a0_33 *)a4->f0x8_64;
                        if (v24 != NULL) {
                            sub_1414d64f0(v24, &local_68);
                            if (local_68 >= 5) {
                                sub_1414e77a0(&local_68);
                            }
                        }
                    }
                } else {
                    a4->f0x8_64 = a4->f0x8_64 + 32;
                    if (a4->f0x8_64 >= a4->f0x18_64) {
                        sub_141517940((void *)a4 + 8);
                    }
                    v25 = (struct s_1414f25a0_33 *)a4->f0x8_64;
                    if (v25 == NULL) {
                        v8 = (void *)v8 + 8;
                    } else {
                        v26 = v8->f0x8_32;
                        v25->f0x0_8 = 4;
                        v25->f0x8_32 = v26;
                        v8 = (void *)v8 + 8;
                    }
                }
            }
        L_b46:
            v27 = *(uint8_t *)v9;
            if (v27 == 0) goto continue_b50;
            v28 = v27;
            do {
                if (v28 > 44 || !(((uint64_t)0x100100000200 >> ((uint64_t)v28 & 0x3f)) & 1)) break;
                v9 = v9 + 1;
                v29 = *(uint8_t *)v9;
                v28 = v29;
            } while (v28 != 0);
        continue_b50:
            v30 = *(uint8_t *)v9;
            v6 = v30;
            v7 = v9 + 1;
        }
        v31 = (uint32_t)((a4->f0x8_64 - a4->f0x10_64) >> 5) + (a4->f0x30_32 << 5) - v4 - 32;
        v32 = v31 >> 1;
        if (v32 >= 1) {
            v33 = v4 + v31;
            v34 = v4 + 1;
            v35 = (uint32_t)v32;
            do {
                if (v33 > (a4->f0x30_32 << 5) - 32 + (uint32_t)((a4->f0x8_64 - a4->f0x10_64) >> 5)) {
                    v36 = NULL;
                } else {
                    v36 = (struct s_1414d8df0_0 *)(((uint64_t)(v33 & 0x1f) << 5) + *(uint64_u *)(a4->f0x28_64 + ((uint64_t)v33 >> 5 << 3)));
                }
                if (v34 > (a4->f0x30_32 << 5) - 32 + (uint32_t)((a4->f0x8_64 - a4->f0x10_64) >> 5)) {
                    v37 = NULL;
                } else {
                    v37 = (struct s_1414d64f0_1 *)(((uint64_t)(v34 & 0x1f) << 5) + *(uint64_u *)(a4->f0x28_64 + ((uint64_t)v34 >> 5 << 3)));
                }
                sub_1414d64f0(&local_68, v37);
                sub_1414d8df0(v37, v36);
                sub_1414d8df0(v36, &local_68);
                if (local_68 >= 5) {
                    sub_1414e77a0(&local_68);
                }
                v33 = v33 - 1;
                v34 = v34 + 1;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
        v2 = v31;
    }
    v38 = sub_1414f2130(shadow_0, shadow_1, shadow_2, a4, v2, (uint32_t)((a4->f0x8_64 - a4->f0x10_64) >> 5) + ((a4->f0x30_32 << 5) - 32), a7);
    if (v2 == 0) {
        return v38;
    }
    do {
        v39 = (struct s_1414f25a0_33 *)a4->f0x8_64;
        if (v39->f0x0_8 >= 5) {
            sub_1414e77a0(v39);
        }
        a4->f0x8_64 = a4->f0x8_64 - 32;
        if (a4->f0x8_64 < a4->f0x10_64) {
            sub_1415147e0((void *)a4 + 8);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    return v38;
}
