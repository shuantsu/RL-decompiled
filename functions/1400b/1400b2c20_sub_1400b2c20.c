/* sub_1400b2c20 @ 0x1400b2c20
 * 803 bytes, 43 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b2f50, unwind sub_1400b3040, unwind sub_1400b3130, unwind sub_1400b3160
 * calls:
 *   0x1400b2c4d sub_1400b2490
 *   0x1400b2c98 sub_1400aed80
 *   0x1400b2ca7 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400b2cbd sub_1400b0580
 *   0x1400b2cc9 sub_1400a1ae0
 *   0x1400b2da1 free (import)
 *   0x1400b2e71 free (import)
 * structure: 27 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400b2c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b2c20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2c20_3) == 44, "");

struct s_1400b2c20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2c20_2) == 44, "");

struct s_1400b2c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2c20_1) == 44, "");

struct s_1400b2c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b2c20_0) == 44, "");

// 0x1400b2c20 sub_1400b2c20 (803 bytes)
// likely: that there is no result (heuristic)
void sub_1400b2c20(struct s_1400b2c20_0 *a1, struct s_1400b2c20_1 *a2, struct s_1400b2c20_2 *a3, struct s_1400b2c20_3 *a4)
{
    uint32_t v1, v28;
    void *v2, *v5, *v11, *v12, *v17, *v21, *v22, *v27, *v29;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v13, v14, v15, v16, v18, v19, v20, v23, v24, v25, v26, v30,
        v31;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    sub_1400b2490(a1, a2, a3, a4);
    if (a3->f0x28_32 == 1) {
        v1 = a2->f0x28_32;
        if (v1 == 1) {
            a2->f0x28_32 = 1 - v1;
        } else {
            v2 = (void *)a2->f0x20_64;
            if (*(uint64_u *)v2 == 0) {
                v3 = a2->f0x18_64;
                while (v3 != 0) {
                    v4 = v3 - 1;
                    if (*(uint64_u *)(v2 + (v3 << 3) - 8) != 0) {
                        if ((uint32_t)v4 == -1) break;
                        a2->f0x28_32 = 1 - v1;
                        break;
                    }
                    v3 = v4;
                }
            } else {
                a2->f0x28_32 = 1 - v1;
            }
        }
        if (a1->f0x28_32 != 1) {
            v5 = (void *)a1->f0x20_64;
            if (*(uint64_u *)v5 == 0) {
                v6 = a1->f0x18_64;
                for (;;) {
                    if (v6 == 0) goto L_b23;
                    v7 = v6 - 1;
                    if (*(uint64_u *)(v5 + (v6 << 3) - 8) != 0) {
                        if ((uint32_t)v7 != -1) break;
                        goto L_b23;
                    }
                    v6 = v7;
                }
            }
        }
        sub_1400aed80(a2);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_70, a4);
        local_48 = 0;
        sub_1400b0580(&local_70, &local_a0, a1);
        sub_1400a1ae0(a1, &local_a0);
        local_a0 = (uint64_t)&g_141fff7e0;
        v8 = local_90;
        v9 = local_88;
        v10 = v8 < v9 ? v8 : v9;
        v11 = (void *)local_80;
        if (v10 != 0) {
            v12 = v11 + (v10 << 3);
            v13 = v10 & 7;
            if (v13 == 0) {
                v14 = v10;
            } else {
                v15 = 0;
                do {
                    v12 = v12 - 8;
                    *(uint64_u *)v12 = 0;
                    v15 = v15 + 1;
                } while (v13 != v15);
                v14 = v10 - v15;
            }
            if (v10 - 1 >= 7) {
                v16 = 0;
                do {
                    v17 = v12 + (v16 << 3);
                    *(uint64_u *)(v17 - 8) = 0;
                    *(uint64_u *)(v17 - 16) = 0;
                    *(uint64_u *)(v17 - 24) = 0;
                    *(uint64_u *)(v17 - 32) = 0;
                    *(uint64_u *)(v17 - 40) = 0;
                    *(uint64_u *)(v17 - 48) = 0;
                    *(uint64_u *)(v17 - 56) = 0;
                    *(uint64_u *)(v17 - 64) = 0;
                    v16 = v16 - 8;
                } while (-v14 != v16);
            }
        }
        free(v11) /* likely */;
        local_70 = (uint64_t)&g_141fff7e0;
        v18 = local_60;
        v19 = local_58;
        v20 = v18 < v19 ? v18 : v19;
        v21 = (void *)local_50;
        if (v20 == 0) {
            free(v21) /* likely */;
        } else {
            v22 = v21 + (v20 << 3);
            v23 = v20 & 7;
            if (v23 == 0) {
                v24 = v20;
            } else {
                v25 = 0;
                do {
                    v22 = v22 - 8;
                    *(uint64_u *)v22 = 0;
                    v25 = v25 + 1;
                } while (v23 != v25);
                v24 = v20 - v25;
            }
            if (v20 - 1 < 7) {
                free(v21) /* likely */;
            } else {
                v26 = 0;
                do {
                    v27 = v22 + (v26 << 3);
                    *(uint64_u *)(v27 - 8) = 0;
                    *(uint64_u *)(v27 - 16) = 0;
                    *(uint64_u *)(v27 - 24) = 0;
                    *(uint64_u *)(v27 - 32) = 0;
                    *(uint64_u *)(v27 - 40) = 0;
                    *(uint64_u *)(v27 - 48) = 0;
                    *(uint64_u *)(v27 - 56) = 0;
                    *(uint64_u *)(v27 - 64) = 0;
                    v26 = v26 - 8;
                } while (-v24 != v26);
                free(v21) /* likely */;
            }
        }
    }
L_b23:
    if (a4->f0x28_32 != 1) {
        return;
    }
    v28 = a2->f0x28_32;
    if (v28 == 1) {
        a2->f0x28_32 = 1 - v28;
        return;
    }
    v29 = (void *)a2->f0x20_64;
    if (*(uint64_u *)v29 != 0) {
        a2->f0x28_32 = 1 - v28;
        return;
    }
    v30 = a2->f0x18_64;
    for (;;) {
        if (v30 == 0) {
            return;
        }
        v31 = v30 - 1;
        if (*(uint64_u *)(v29 + (v30 << 3) - 8) == 0) {
            v30 = v31;
        } else {
            break;
        }
    }
    if ((uint32_t)v31 == -1) {
        return;
    }
    a2->f0x28_32 = 1 - v28;
    return;
}
