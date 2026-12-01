/* sub_1400ae5d0 @ 0x1400ae5d0
 * 1113 bytes, 60 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400aea40, unwind sub_1400aeb30
 * calls:
 *   0x1400ae69b sub_1400be580
 *   0x1400ae6a7 sub_1400a1ae0
 *   0x1400ae771 free (import)
 *   0x1400ae8c1 free (import)
 *   0x1400ae8c9 sub_1400c49b0
 *   0x1400ae8db sub_140092130
 *   0x1400ae90f memset (import)
 *   0x1400ae997 sub_1400be7b0
 *   0x1400ae9bf sub_1400be960
 *   0x1400ae9e8 sub_1400aed80
 *   0x1400aea2a class_141ffeeb0::class_141ffeeb0 (5)
 *   0x1400aea39 _CxxThrowException (import)
 * structure: 30 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 *   0x1422023a0 g_1422023a0 arg
 * interface:
 *   signature: void sub_1400ae5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ae5d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ae5d0_2) == 44, "");

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400ae5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ae5d0_32) == 24, "");

struct s_1400ae5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ae5d0_33) == 40, "");

struct s_1400ae5d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ae5d0_34) == 44, "");

struct s_1400ae5d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ae5d0_35) == 44, "");

// 0x1400ae5d0 sub_1400ae5d0 (1113 bytes)
// likely: that there is no result (heuristic)
void sub_1400ae5d0(void *a1, void *a2, struct s_1400ae5d0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v8, v11, v12, v13, v14, v17, v18, v20, v21, v22, v23, v24, v27, v29,
        v30, v31, v35, v38, v40, v41;
    uint32_t v4, v5, v19, v25, v26, v39;
    void *v9, *v10, *v15, *v16, *v28, *v32, *v34, *v37, *v43;
    struct s_1400ae5d0_32 *v33;
    struct s_1400ae5d0_33 *v36;
    struct s_1400ae5d0_34 *v42;
    uint8_t local_e8[64];
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a4 == 0) {
        class_141ffeeb0__ctor_5((struct class_141ffeeb0 *)local_e8);
        _CxxThrowException(local_e8, &g_1422023a0) /* likely */;
        __trap("ud");
    }
    v1 = a4 - 1;
    local_50 = (uint64_t)a2;
    if ((v1 & a4) == 0) {
        v2 = 0;
        v3 = 64;
        do {
            v4 = v2 + v3;
            v5 = v4 >> 1;
            if (a4 >> ((uint8_t)(v4 >> 1) & 0x3f) == 0) {
                v3 = v5;
            } else {
                v2 = v5;
            }
        } while ((uint32_t)v3 - (uint32_t)v2 > 1);
        sub_1400be580(a3, &local_a8, (uint32_t)v3 - 1);
        sub_1400a1ae0(local_50, &local_a8);
        local_a8 = (uint64_t)&g_141fff7e0;
        v6 = local_98;
        v7 = local_90;
        v8 = v6 < v7 ? v6 : v7;
        v9 = (void *)local_88;
        if (v8 != 0) {
            v10 = v9 + (v8 << 3);
            v11 = v8 & 7;
            if (v11 == 0) {
                v12 = v8;
            } else {
                v13 = 0;
                do {
                    v10 = v10 - 8;
                    *(uint64_u *)v10 = 0;
                    v13 = v13 + 1;
                } while (v11 != v13);
                v12 = v8 - v13;
            }
            if (v8 - 1 >= 7) {
                v14 = 0;
                do {
                    v15 = v10 + (v14 << 3);
                    *(uint64_u *)(v15 - 8) = 0;
                    *(uint64_u *)(v15 - 16) = 0;
                    *(uint64_u *)(v15 - 24) = 0;
                    *(uint64_u *)(v15 - 32) = 0;
                    *(uint64_u *)(v15 - 40) = 0;
                    *(uint64_u *)(v15 - 48) = 0;
                    *(uint64_u *)(v15 - 56) = 0;
                    *(uint64_u *)(v15 - 64) = 0;
                    v14 = v14 - 8;
                } while (-v12 != v14);
            }
        }
        free(v9) /* likely */;
        *(uint64_u *)a1 = v1 & *(uint64_u *)a3->f0x20_64;
    } else {
        v16 = (void *)a3->f0x20_64;
        v17 = a3->f0x18_64 + 1;
        for (;;) {
            if (v17 != 1) goto continue_1400ae62a;
            v18 = 0;
            v19 = 0;
            v20 = 0;
            v21 = *(uint32_u *)(g_141fff940 + (v18 << 2));
            break;
        continue_1400ae62a:
            v20 = v17 - 1;
            if (*(uint64_u *)(v16 + (v17 << 3) - 16) != 0) {
                v18 = (uint32_t)v20;
                if ((uint32_t)v20 <= 8) {
                    v19 = v18;
                    v21 = *(uint32_u *)(g_141fff940 + (v18 << 2));
                    break;
                }
                if ((uint32_t)v20 > 16) {
                    if ((uint32_t)v20 > 32) {
                        if ((uint32_t)v20 > 64) {
                            v22 = v18 - 1;
                            v23 = 0;
                            v24 = 64;
                            do {
                                v25 = v23 + v24;
                                v26 = v25 >> 1;
                                if (v22 >> ((uint8_t)(v25 >> 1) & 0x3f) == 0) {
                                    v24 = v26;
                                } else {
                                    v23 = v26;
                                }
                            } while ((uint32_t)v24 - (uint32_t)v23 > 1);
                            v21 = (uint64_t)1 << ((uint8_t)v24 & 0x3f);
                        } else {
                            v21 = 64;
                            v22 = v18;
                        }
                    } else {
                        v21 = 32;
                        v22 = v18;
                    }
                } else {
                    v21 = 16;
                    v22 = v18;
                }
                v19 = v18;
                v18 = v22;
                break;
            }
            v17 = v20;
        }
        v27 = *(uint64_u *)(a2 + 24);
        v28 = *(ptr_u *)(a2 + 32);
        if (v27 != v21) {
            if (v27 != 0) {
                a2 = v28 + (v27 << 3);
                v18 = v27 - 1;
                v29 = v27 & 7;
                if (v29 != 0) {
                    v30 = 0;
                    do {
                        a2 = a2 - 8;
                        *(uint64_u *)a2 = 0;
                        v30 = v30 + 1;
                    } while (v29 != v30);
                    v27 = v27 - v30;
                    v19 = v19;
                }
                if (v18 >= 7) {
                    v31 = 0;
                    do {
                        v32 = a2 + (v31 << 3);
                        *(uint64_u *)(v32 - 8) = 0;
                        *(uint64_u *)(v32 - 16) = 0;
                        *(uint64_u *)(v32 - 24) = 0;
                        *(uint64_u *)(v32 - 32) = 0;
                        *(uint64_u *)(v32 - 40) = 0;
                        *(uint64_u *)(v32 - 48) = 0;
                        *(uint64_u *)(v32 - 56) = 0;
                        *(uint64_u *)(v32 - 64) = 0;
                        v31 = v31 - 8;
                    } while (-v27 != v31);
                }
            }
            free(v28, a2, v18) /* likely */;
            sub_1400c49b0(v21);
            if (v21 == 0) {
                v33 = (struct s_1400ae5d0_32 *)local_50;
                *(uint128_u *)((void *)v33 + 24) = 0;
                v33->f0x10_64 = 0x1fffffffffffffff;
                v34 = (void *)v33 + 16;
                goto L_b50;
            }
            v28 = (void *)sub_140092130(v21 << 3) /* likely */;
            a2 = (void *)local_50;
        }
        *(ptr_u *)(a2 + 32) = v28;
        *(uint64_u *)(a2 + 24) = v21;
        v34 = a2 + 16;
        *(uint64_u *)v34 = 0x1fffffffffffffff;
        if (v28 != NULL) {
            memset(v28, 0, v21 << 3) /* likely */;
        }
    L_b50:
        *(uint64_u *)v34 = 0x1fffffffffffffff;
        local_58 = (uint64_t)a1;
        *(uint64_u *)a1 = 0;
        if (v19 == 0) {
            if (a3->f0x28_32 != 1) {
                *(uint32_u *)(local_50 + 40) = 0;
                return;
            }
            v35 = 0;
        } else {
            v36 = (struct s_1400ae5d0_33 *)local_50;
            v37 = (void *)local_58;
            v38 = (uint64_t)(uint32_t)(v20 - 1) << 3;
            v35 = 0;
            v39 = -(uint32_t)v20;
            do {
                local_78 = *(uint64_u *)(a3->f0x20_64 + v38);
                local_70 = v35;
                v40 = sub_1400be7b0(&local_78, a4);
                *(uint64_u *)(v36->f0x20_64 + v38) = v40;
                v41 = *(uint64_u *)v37;
                local_68 = *(uint64_u *)(a3->f0x20_64 + v38);
                local_60 = v41;
                v35 = sub_1400be960(&local_68, a4);
                *(uint64_u *)v37 = v35;
                v38 = v38 - 8;
                v39 = v39 + 1;
            } while (v39 != 0);
            if (a3->f0x28_32 != 1) {
                *(uint32_u *)(local_50 + 40) = 0;
                return;
            }
        }
        v42 = (struct s_1400ae5d0_34 *)local_50;
        v42->f0x28_32 = 1;
        if (v35 != 0) {
            sub_1400aed80(v42);
            v43 = (void *)local_58;
            *(uint64_u *)v43 = a4 - *(uint64_u *)v43;
        }
    }
    return;
}
