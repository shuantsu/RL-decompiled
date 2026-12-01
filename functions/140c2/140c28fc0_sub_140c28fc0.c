/* sub_140c28fc0 @ 0x140c28fc0
 * 778 bytes, 52 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419def80, unwind sub_1419def90
 * calls:
 *   0x140c29079 sub_1402d3fe0
 *   0x140c290d5 sub_1402d3fe0
 *   0x140c290f5 sub_140324820
 *   0x140c29147 sub_1402d4070
 *   0x140c291f9 sub_1402d4070
 *   0x140c2928f sub_140324820
 *   0x140c292a2 sub_140324820
 * structure: 28 ifs, 0 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d8a4a8 slot 94, class_141e163b8 slot 94, class_141e2bcf0 slot 94
 * vtable slots:
 *   slot 94 of 0x141d8a4a8 vtable_141d8a4a8 [code]
 *   slot 94 of 0x141e163b8 vtable_141e163b8 [code]
 *   slot 94 of 0x141e2bcf0 vtable_141e2bcf0 [code]
 * interface:
 *   signature: i32@rax sub_140c28fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c28fc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28fc0_2) == 66, "");

struct s_140c28fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28fc0_0) == 692, "");

struct s_140c28fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint8_t f0x110_8;
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28fc0_32) == 274, "");

struct s_140c28fc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c28fc0_33) == 66, "");

// 0x140c28fc0 sub_140c28fc0 (778 bytes)
// likely: the result (heuristic)
int32_t sub_140c28fc0(struct s_140c28fc0_0 *a1, uint64_t a2, struct s_140c28fc0_2 *a3)
{
    int32_t v1, v5;
    uint32_t v2, v11;
    void *v3, *v4, *v14;
    int64_t v6;
    uint64_t v7, v8, v12, v13, v16, v17, v18, v20, v21, v22, v23;
    struct s_140c28fc0_32 *v9;
    uint8_t v10, v19;
    struct s_140c28fc0_33 *v15;
    uint64_t local_e8;
    uint128_t local_e0;
    uint128_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_98;
    uint8_t local_90[16];
    uint128_t local_80;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_40 = (uint64_t)a3;
    v1 = a1->f0x2b0_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x2a8_64;
        v4 = v3;
        v5 = 0;
        v6 = 0;
        while (*(uint64_u *)v4 != a2) {
            v6 = v6 + 1;
            if (v6 >= v1) {
                v2 = 0;
                goto L_b49;
            }
            v4 = v4 + 56;
            v5 = v5 + 1;
        }
        v7 = (int64_t)v5 * 56 + (uint64_t)v3;
        if (v7 == 0) {
            v2 = 0;
        } else {
            local_48 = (uint64_t)&local_e8;
            local_b8 = 0;
            *(uint128_u *)local_b0 = 0;
            local_e8 = a3->f0x0_64;
            local_e0 = *(uint128_u *)&a3->f0x8_64;
            local_d0 = *(uint128_u *)((void *)a3 + 24);
            local_c0 = a3->f0x28_64;
            sub_1402d3fe0(&local_b8, (void *)a3 + 48);
            *(uint8_t *)&local_b0[8] = a3->f0x40_8;
            *(uint8_t *)&local_b0[9] = a3->f0x41_8;
            local_48 = (uint64_t)&local_e8;
            local_38 = (uint64_t)&local_98;
            *(uint128_u *)local_68 = 0;
            *(uint64_u *)local_58 = 0;
            local_98 = local_e8;
            *(uint128_u *)local_90 = local_e0;
            local_80 = local_d0;
            local_70 = local_c0;
            sub_1402d3fe0(local_68, &local_b8);
            *(uint8_t *)local_58 = *(uint8_t *)&local_b0[8];
            *(uint8_t *)&local_58[1] = *(uint8_t *)&local_b0[9];
            *(uint64_u *)local_b0 = 0;
            v8 = local_b8;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            v9 = *(ptr_u *)(v7 + 16);
            if (v9 != NULL) {
                v10 = v9->f0x110_8;
                if (v10 == a3->f0x40_8 && v9->f0x111_8 == a3->f0x41_8) {
                    if (v10 != 2) {
                        if (v10 != 3) {
                            if (v10 != 11) {
                                v11 = v9->f0xd0_64 == a3->f0x0_64;
                                goto L_b24;
                            }
                            v11 = (uint32_t)sub_1402d4070((void *)v9 + 256, (void *)a3 + 48);
                            goto L_b24;
                        }
                    }
                    if (v9->f0xd0_64 == 0 || a3->f0x0_64 == 0) {
                        v12 = v9->f0xd8_64;
                        if (v12 == 0) {
                            v11 = v9->f0xd0_64 == a3->f0x0_64;
                        } else {
                            v13 = a3->f0x8_64;
                            if (v13 == 0) {
                                v11 = v9->f0xd0_64 == a3->f0x0_64;
                            } else if (v12 != v13 || v9->f0xe0_64 != a3->f0x10_64) {
                                v11 = 0;
                            } else {
                                v11 = 1;
                            }
                        }
                    } else {
                        v11 = v9->f0xd0_64 == a3->f0x0_64;
                    }
                L_b24:
                    if (v11 != 0) {
                        v2 = 1;
                        goto L_b47;
                    }
                }
            }
            v14 = (void *)(v7 + 24);
            v15 = *(ptr_u *)v14;
            v16 = (uint64_t)v15 + (int64_t)*(int32_u *)(v7 + 32) * 72;
            if ((uint64_t)v15 >= v16) {
                v2 = 0;
            } else {
                v17 = *(uint64_u *)local_90;
                v18 = local_98;
                do {
                    v19 = v15->f0x40_8;
                    if (v19 != *(uint8_t *)local_58 || v15->f0x41_8 != *(uint8_t *)&local_58[1]) goto continue_b43;
                    if (v19 == 2 || v19 == 3) {
                        if (v15->f0x0_64 == 0 || v18 == 0) {
                            v20 = v15->f0x8_64;
                            if (v20 == 0) {
                                v21 = v15->f0x0_64 == v18;
                            } else if (v17 == 0) {
                                v21 = v15->f0x0_64 == v18;
                            } else if (v20 != v17 || v15->f0x10_64 != *(uint64_u *)&local_90[8]) {
                                v21 = 0;
                            } else {
                                v21 = 1;
                            }
                        } else {
                            v21 = v15->f0x0_64 == v18;
                        }
                    } else if (v19 != 11) {
                        v21 = v15->f0x0_64 == v18;
                    } else {
                        v21 = sub_1402d4070((void *)v15 + 48, local_68);
                        v17 = *(uint64_u *)local_90;
                        v18 = local_98;
                    }
                    if ((uint32_t)v21 == 0) goto continue_b43;
                    if ((uint32_t)((int64_t)((uint64_t)v15 - *(uint64_u *)v14) / 72) == -1) {
                        v2 = 0;
                        goto L_b47;
                    }
                    v2 = 1;
                    goto L_b47;
                continue_b43:
                    v15 = (void *)v15 + 72;
                } while ((uint64_t)v15 < v16);
                v2 = 0;
            }
        L_b47:
            *(uint64_u *)&local_68[8] = 0;
            v22 = *(uint64_u *)local_68;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
        }
    }
L_b49:
    a3->f0x38_64 = 0;
    v23 = a3->f0x30_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        a3->f0x30_64 = 0;
    }
    return v2;
}
