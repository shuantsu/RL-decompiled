/* sub_141803ab0 @ 0x141803ab0
 * 1017 bytes, 71 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141803b2b sub_1418741a0
 *   0x141803b3a (indirect)
 *   0x141803b47 sub_141802690
 *   0x141803b91 sub_1418737a0
 *   0x141803bb6 sub_1418737a0
 *   0x141803bd9 sub_1418730b0
 *   0x141803bf8 sub_141873390
 *   0x141803c1a sub_1418737a0
 *   0x141803c34 sub_1418737a0
 *   0x141803c5b sub_1418737a0
 *   0x141803c83 sub_1418737a0
 *   0x141803cab sub_1418737a0
 *   0x141803ce7 sub_141803eb0
 *   0x141803cfd sub_1418737a0
 *   0x141803d14 sub_1418737a0
 *   0x141803d20 sub_141806440
 *   0x141803d2f sub_1418737a0
 *   0x141803d40 sub_1418737a0
 *   0x141803d60 sub_1418737a0
 *   0x141803d8c sub_1418737d0
 *   0x141803dbe sub_1418737a0
 *   0x141803de3 sub_1418737a0
 *   0x141803e31 sub_1418737a0
 *   0x141803e56 sub_1418737a0
 * structure: 40 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ac24 g_14255ac24 read 4
 * interface:
 *   signature: i64@rax sub_141803ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141803ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803ab0_32) == 28, "");

struct s_141803eb0_2; /* likely: accessed elsewhere (types.h) */

struct s_141803ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141803ab0_33 * */
    uint8_t _pad_0x18[112];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* struct s_141803ab0_35 * */
    uint64_t f0xa0_64; /* struct s_141803ab0_35 * */
    uint64_t f0xa8_64; /* struct s_141803ab0_37 * */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803ab0_0) == 192, "");

struct s_141803ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803ab0_33) == 688, "");

struct s_141803ab0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* struct s_141803ab0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803ab0_34) == 96, "");

struct s_141803ab0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_141803ab0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803ab0_35) == 40, "");

struct s_141803ab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[47];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803ab0_36) == 130, "");

struct s_141803ab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141803ab0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803ab0_37) == 32, "");

// 0x141803ab0 sub_141803ab0 (1017 bytes)
// likely: the result (heuristic)
uint64_t sub_141803ab0(struct s_141803ab0_0 *a1, void *a2, struct s_141803eb0_2 *a3)
{
    struct s_141803ab0_32 *rbp; // = rbp at entry
    struct s_141803ab0_33 *v1;
    uint64_t v2, v4;
    int64_t v3, v7;
    struct s_141803ab0_34 *v5;
    uint32_t v6, v11, v13, v15;
    struct s_141803ab0_35 *v8, *v9, *v10, *v20, *v21, *v22, *v23;
    uint8_t v12;
    struct s_141803ab0_36 *v14, *v16, *v17;
    uint16_t v18;
    struct s_141803ab0_37 *v19;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_141803ab0_33 *)a1->f0x10_64;
    if (v1->f0x2a8_64 == 0) {
        if (!f32_lessgreater(*(float_u *)&g_14255ac24, 0.0f)) goto L_b64;
    }
    v2 = a1->f0xb0_64;
    v3 = a1->f0xb8_64 - v2;
    if ((uint32_t)((uint64_t)v3 >> 3) == 0) {
        v1 = (struct s_141803ab0_33 *)(uint64_t)(v3 >> 3);
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + (v4 << 3));
            rbp = (struct s_141803ab0_32 *)v5->f0x58_64;
            if ((uint8_t)sub_1418741a0(v5) != 0) {
                VCALL(v5, 3)(v5) /* likely */;
            }
            if ((uint8_t)sub_141802690((void *)a1 + 136, rbp) != 0) {
                rbp->f0x1a_16 = rbp->f0x1a_16 + 1;
            }
            v6 = (uint32_t)v4 + 1;
            v7 = a1->f0xb8_64 - a1->f0xb0_64;
            v4 = v6;
        } while (v6 < (uint32_t)((uint64_t)v7 >> 3));
        v1 = (struct s_141803ab0_33 *)(uint64_t)(v7 >> 3);
    }
    v8 = (struct s_141803ab0_35 *)a1->f0x98_64;
    if (a1->f0xa0_64 != (uint64_t)v8) {
        a1->f0xa0_64 = (uint64_t)v8;
        if (v8->f0x20_64 == 0) {
            sub_1418737a0(v8);
        }
        a1->f0x98_64 = *(uint64_u *)(v8->f0x20_64 + 120);
        v9 = (struct s_141803ab0_35 *)a1->f0xa0_64;
        if (v9->f0x20_64 == 0) {
            sub_1418737a0(v9);
        }
        v1 = (struct s_141803ab0_33 *)v9->f0x20_64;
        *(uint64_u *)((void *)v1 + 120) = 0;
        v10 = (struct s_141803ab0_35 *)a1->f0xa0_64;
        if (v10 != NULL) {
            for (;;) {
                v11 = (uint32_t)sub_1418730b0(v10);
                v12 = 0;
                if ((v11 & 0x7fe) == 0) {
                    v13 = 0;
                    rbp = (struct s_141803ab0_32 *)(uint64_t)v12;
                } else {
                    rbp = (struct s_141803ab0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                    if ((uint8_t)sub_141873390(v10) == 0) {
                        if (v10->f0x18_16 == 0) {
                            v13 = 0;
                            rbp = (struct s_141803ab0_32 *)(uint64_t)v12;
                        } else {
                            if (v10->f0x20_64 == 0) {
                                sub_1418737a0(v10);
                            }
                            v13 = *(uint8_t *)(v10->f0x20_64 + 128) == 0 ? (uint32_t)2 : 258;
                        }
                    } else if (v10->f0x18_16 == 0) {
                        if (v10->f0x20_64 == 0) {
                            sub_1418737a0(v10);
                        }
                        if (*(uint8_t *)(v10->f0x20_64 + 129) == 0) {
                            v13 = 4;
                        } else {
                            v13 = 516;
                        }
                    } else {
                        if (v10->f0x20_64 == 0) {
                            sub_1418737a0(v10);
                        }
                        v14 = (struct s_141803ab0_36 *)v10->f0x20_64;
                        if (v14->f0x81_8 == 0) {
                            if (v14 == NULL) {
                                sub_1418737a0(v10);
                            }
                            if (*(uint8_t *)(v10->f0x20_64 + 128) == 0) {
                                v13 = 8;
                            } else {
                                v13 = 264;
                            }
                        } else {
                            if (v14 == NULL) {
                                sub_1418737a0(v10);
                            }
                            v13 = *(uint8_t *)(v10->f0x20_64 + 128) == 0 ? (uint32_t)520 : 1032;
                        }
                    }
                }
                v15 = v13 & v11;
                if (v15 == 0) {
                    if ((uint8_t)(uint64_t)rbp != 0) {
                        if (v10->f0x20_64 == 0) {
                            sub_1418737a0(v10);
                        }
                        v16 = (struct s_141803ab0_36 *)v10->f0x20_64;
                        if (v16->f0x48_8 != 0) {
                            if (v16 == NULL) {
                                sub_1418737a0(v10);
                            }
                            sub_141806440(a1, v10->f0x20_64);
                        }
                    }
                } else {
                    sub_141803eb0(a1, a2, a3, v10, v15, (uint8_t)(uint64_t)rbp);
                }
                if (v10->f0x20_64 == 0) {
                    sub_1418737a0(v10);
                }
                v17 = (struct s_141803ab0_36 *)v10->f0x20_64;
                if (v17 == NULL) {
                    sub_1418737a0(v10);
                }
                *(uint8_t *)(v10->f0x20_64 + 129) = v17->f0x80_8;
                if (v10->f0x20_64 == 0) {
                    sub_1418737a0(v10);
                }
                *(uint8_t *)(v10->f0x20_64 + 128) = 0;
                v18 = v10->f0x1a_16;
                v10->f0x1a_16 = v18 - 1;
                if (v18 != 1) {
                    v1 = (struct s_141803ab0_33 *)0xffff;
                } else {
                    v19 = (struct s_141803ab0_37 *)a1->f0xa8_64;
                    if (v10->f0x20_64 != 0) {
                        sub_1418737d0(v10);
                    }
                    v1 = (struct s_141803ab0_33 *)v19->f0x18_64;
                    v10->f0x0_64 = (uint64_t)v1;
                    v19->f0x18_64 = (uint64_t)v10;
                }
                v20 = (struct s_141803ab0_35 *)a1->f0x98_64;
                if (a1->f0xa0_64 == (uint64_t)v20) break;
                a1->f0xa0_64 = (uint64_t)v20;
                if (v20->f0x20_64 == 0) {
                    sub_1418737a0(v20);
                }
                a1->f0x98_64 = *(uint64_u *)(v20->f0x20_64 + 120);
                v21 = (struct s_141803ab0_35 *)a1->f0xa0_64;
                if (v21->f0x20_64 == 0) {
                    sub_1418737a0(v21);
                }
                v1 = (struct s_141803ab0_33 *)v21->f0x20_64;
                *(uint64_u *)((void *)v1 + 120) = 0;
                v10 = (struct s_141803ab0_35 *)a1->f0xa0_64;
                if (v10 == NULL) break;
            }
        }
    }
    do {
    L_b64:
        v22 = (struct s_141803ab0_35 *)a1->f0x98_64;
        if (a1->f0xa0_64 == (uint64_t)v22) break;
        a1->f0xa0_64 = (uint64_t)v22;
        if (v22->f0x20_64 == 0) {
            sub_1418737a0(v22);
        }
        a1->f0x98_64 = *(uint64_u *)(v22->f0x20_64 + 120);
        v23 = (struct s_141803ab0_35 *)a1->f0xa0_64;
        if (v23->f0x20_64 == 0) {
            sub_1418737a0(v23);
        }
        v1 = (struct s_141803ab0_33 *)v23->f0x20_64;
        *(uint64_u *)((void *)v1 + 120) = 0;
    } while (a1->f0xa0_64 != 0);
    a1->f0xa0_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x88_64 = 0;
    return (uint64_t)v1;
}
