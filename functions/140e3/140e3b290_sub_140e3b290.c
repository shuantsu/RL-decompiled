/* sub_140e3b290 @ 0x140e3b290
 * 635 bytes, 70 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3b2f7 sub_1402d4070
 *   0x140e3b37a sub_1402d4070
 *   0x140e3b401 sub_1402d4070
 *   0x140e3b484 sub_1402d4070
 * structure: 36 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e3b290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1ab70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3b290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b290_2) == 66, "");

struct s_140e3b290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b290_1) == 66, "");

struct s_140e3b290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b290_0) == 12, "");

// 0x140e3b290 sub_140e3b290 (635 bytes)
// likely: the result (heuristic)
int32_t sub_140e3b290(struct s_140e3b290_0 *a1, struct s_140e3b290_1 *a2, struct s_140e3b290_2 *a3)
{
    uint64_t v1, v3, v6, v8, v10, v12, v14, v16, v18, v20;
    uint32_t v2, v7, v11, v15, v19;
    void *v4;
    uint8_t v5, v9, v13, v17;
    int32_t v21;

    if ((int32_t)a1->f0x8_32 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = a1->f0x0_64 + v1;
        v4 = (void *)(v3 + 64);
        v5 = *(uint8_t *)v4;
        if (v5 == a2->f0x40_8) {
            if (*(uint8_t *)(v3 + 65) == a2->f0x41_8) {
                if (v5 == 2 || v5 == 3) {
                    if (*(uint64_u *)v3 == 0 || a2->f0x0_64 == 0) {
                        v6 = *(uint64_u *)(v3 + 8);
                        if (v6 == 0) {
                            v7 = *(uint64_u *)v3 == a2->f0x0_64;
                        } else {
                            v8 = a2->f0x8_64;
                            if (v8 == 0) {
                                v7 = *(uint64_u *)v3 == a2->f0x0_64;
                            } else if (v6 != v8 || *(uint64_u *)(v3 + 16) != a2->f0x10_64) {
                                v7 = 0;
                            } else {
                                v7 = 1;
                            }
                        }
                    } else {
                        v7 = *(uint64_u *)v3 == a2->f0x0_64;
                    }
                } else if (v5 != 11) {
                    v7 = *(uint64_u *)v3 == a2->f0x0_64;
                } else {
                    v7 = (uint32_t)sub_1402d4070(v3 + 48, (void *)a2 + 48);
                }
                if (v7 != 0) {
                    v9 = *(uint8_t *)(v3 + 136);
                    if (v9 == a3->f0x40_8 && *(uint8_t *)(v3 + 137) == a3->f0x41_8) {
                        if (v9 == 2 || v9 == 3) {
                            if (*(uint64_u *)(v3 + 72) == 0 || a3->f0x0_64 == 0) {
                                v10 = *(uint64_u *)(v3 + 80);
                                if (v10 == 0) {
                                    v11 = *(uint64_u *)(v3 + 72) == a3->f0x0_64;
                                } else {
                                    v12 = a3->f0x8_64;
                                    if (v12 == 0) {
                                        v11 = *(uint64_u *)(v3 + 72) == a3->f0x0_64;
                                    } else if (v10 != v12 || *(uint64_u *)(v3 + 88) != a3->f0x10_64) {
                                        v11 = 0;
                                    } else {
                                        v11 = 1;
                                    }
                                }
                            } else {
                                v11 = *(uint64_u *)(v3 + 72) == a3->f0x0_64;
                            }
                        } else if (v9 != 11) {
                            v11 = *(uint64_u *)(v3 + 72) == a3->f0x0_64;
                        } else {
                            v11 = (uint32_t)sub_1402d4070(v3 + 120, (void *)a3 + 48);
                        }
                        if (v11 != 0) break;
                    }
                }
            }
        }
        v13 = *(uint8_t *)v4;
        if (v13 != a3->f0x40_8) goto continue_b66;
        if (*(uint8_t *)(v3 + 65) != a3->f0x41_8) goto continue_b66;
        if (v13 == 2 || v13 == 3) {
            if (*(uint64_u *)v3 == 0 || a3->f0x0_64 == 0) {
                v14 = *(uint64_u *)(v3 + 8);
                if (v14 == 0) {
                    v15 = *(uint64_u *)v3 == a3->f0x0_64;
                } else {
                    v16 = a3->f0x8_64;
                    if (v16 == 0) {
                        v15 = *(uint64_u *)v3 == a3->f0x0_64;
                    } else if (v14 != v16 || *(uint64_u *)(v3 + 16) != a3->f0x10_64) {
                        v15 = 0;
                    } else {
                        v15 = 1;
                    }
                }
            } else {
                v15 = *(uint64_u *)v3 == a3->f0x0_64;
            }
        } else if (v13 != 11) {
            v15 = *(uint64_u *)v3 == a3->f0x0_64;
        } else {
            v15 = (uint32_t)sub_1402d4070(v3 + 48, (void *)a3 + 48);
        }
        if (v15 == 0) goto continue_b66;
        v17 = *(uint8_t *)(v3 + 136);
        if (v17 != a2->f0x40_8 || *(uint8_t *)(v3 + 137) != a2->f0x41_8) goto continue_b66;
        if (v17 == 2 || v17 == 3) {
            if (*(uint64_u *)(v3 + 72) == 0 || a2->f0x0_64 == 0) {
                v18 = *(uint64_u *)(v3 + 80);
                if (v18 == 0) {
                    v19 = *(uint64_u *)(v3 + 72) == a2->f0x0_64;
                } else {
                    v20 = a2->f0x8_64;
                    if (v20 == 0) {
                        v19 = *(uint64_u *)(v3 + 72) == a2->f0x0_64;
                    } else if (v18 != v20 || *(uint64_u *)(v3 + 88) != a2->f0x10_64) {
                        v19 = 0;
                    } else {
                        v19 = 1;
                    }
                }
            } else {
                v19 = *(uint64_u *)(v3 + 72) == a2->f0x0_64;
            }
        } else if (v17 != 11) {
            v19 = *(uint64_u *)(v3 + 72) == a2->f0x0_64;
        } else {
            v19 = (uint32_t)sub_1402d4070(v3 + 120, (void *)a2 + 48);
        }
        if (v19 != 0) break;
    continue_b66:
        v21 = v2 + 1;
        if (v21 >= (int32_t)a1->f0x8_32) {
            return 0xffffffff;
        }
        v1 = v1 + 152;
        v2 = v21;
    }
    return v2;
}
