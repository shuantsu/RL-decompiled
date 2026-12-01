/* sub_1416c6980 @ 0x1416c6980
 * 859 bytes, 52 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c69c7 sub_1416c7e20
 *   0x1416c6a27 sub_1416c7e20
 *   0x1416c6a68 sub_1416c6fc0
 *   0x1416c6a72 sub_1416c6fe0
 *   0x1416c6aaa sub_1416c7e20
 *   0x1416c6ae7 sub_1416c7e20
 *   0x1416c6b26 sub_1416c7e20
 *   0x1416c6b77 sub_1416c7e20
 *   0x1416c6bb0 sub_1416c6fe0
 *   0x1416c6bc9 sub_1416c6fc0
 *   0x1416c6bd3 sub_1416c6fe0
 *   0x1416c6c0a sub_1416c7e20
 *   0x1416c6c47 sub_1416c7e20
 *   0x1416c6c73 sub_1416c6fe0
 *   0x1416c6c9b sub_1416c7e20
 * structure: 33 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c6980(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c6980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_1416c6980_32 * */
    uint8_t _pad_0x2b0[104];
    uint64_t f0x318_64;
    uint64_t f0x320_64; /* pointer */
    uint64_t f0x328_64;
    uint8_t _pad_0x330[68];
    uint8_t f0x374_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6980_0) == 885, "");

struct s_1416c6980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1416c6980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6980_32) == 320, "");

struct s_1416c6980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6980_33) == 44, "");

struct s_1416c6980_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416c6980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6980_34) == 16, "");

struct s_1416c6980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6980_35) == 44, "");

struct s_1416c6980_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6980_36) == 57, "");

// 0x1416c6980 sub_1416c6980 (859 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c6980(struct s_1416c6980_0 *a1)
{
    struct s_1416c6980_32 *v1;
    uint8_t v2;
    uint32_t v3, v12;
    int32_t v4, v13;
    int64_t v5, v6, v14, v15;
    struct s_1416c6980_34 *v7;
    struct s_1416c6980_36 *v8;
    void *v9, *v11;
    uint64_t v10;
    uint8_t local_18[16];

    v1 = (struct s_1416c6980_32 *)a1->f0x2a8_64;
    v2 = 0;
    if (v1->f0x138_64 != 0) {
        if (a1->f0x320_64 == a1->f0x318_64) {
            if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                return 0;
            }
            v2 = __clobbered_r9;
        }
        *(uint8_t *)a1->f0x320_64 = 61;
        a1->f0x320_64 = a1->f0x320_64 + 1;
        v3 = *(uint32_u *)(v1->f0x138_64 + 40);
        if (a1->f0x374_8 == 0) {
            v4 = v3;
        } else {
            v4 = v3 - 1;
        }
        if (v4 >= 1) {
            v5 = 0;
            do {
                if (a1->f0x320_64 == a1->f0x318_64) {
                    if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                        return 0;
                    }
                    v2 = __clobbered_r9;
                }
                v6 = v5 + 1;
                *(uint8_t *)a1->f0x320_64 = *(uint8_t *)(v5 + *(uint64_u *)(v1->f0x138_64 + 32));
                a1->f0x320_64 = a1->f0x320_64 + 1;
                v5 = v6;
            } while (v5 < v4);
        }
        v2 = 1;
    }
    sub_1416c6fc0(local_18, (void *)v1 + 120);
    v7 = (struct s_1416c6980_34 *)sub_1416c6fe0(local_18);
    for (;;) {
        if (v7 == NULL) {
            sub_1416c6fc0(local_18, v1);
            v8 = (struct s_1416c6980_36 *)sub_1416c6fe0(local_18);
            while (v8 != NULL) {
                if (v8->f0x38_8 == 0) goto continue_b44;
                if (v2 != 0) {
                    if (a1->f0x320_64 == a1->f0x318_64) {
                        if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                            return 0;
                        }
                        v2 = __clobbered_r9;
                    }
                    *(uint8_t *)a1->f0x320_64 = 12;
                    a1->f0x320_64 = a1->f0x320_64 + 1;
                }
                v9 = (void *)v8->f0x0_64;
                while (*(uint8_t *)v9 != 0) {
                    if (a1->f0x320_64 == a1->f0x318_64) {
                        if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                            return 0;
                        }
                        v2 = __clobbered_r9;
                    }
                    *(uint8_t *)a1->f0x320_64 = *(uint8_t *)v9;
                    a1->f0x320_64 = a1->f0x320_64 + 1;
                    v9 = v9 + 1;
                }
                v2 = 1;
            continue_b44:
                v8 = (struct s_1416c6980_36 *)sub_1416c6fe0(local_18);
            }
            if (a1->f0x320_64 == a1->f0x318_64) {
                if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                    return 0;
                }
            }
            *(uint8_t *)a1->f0x320_64 = 0;
            a1->f0x320_64 = a1->f0x320_64 + 1;
            v10 = a1->f0x328_64;
            break;
        }
        if (v7->f0x8_64 == 0) goto continue_b32;
        if (v2 != 0) {
            if (a1->f0x320_64 == a1->f0x318_64) {
                if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                    return 0;
                }
                v2 = __clobbered_r9;
            }
            *(uint8_t *)a1->f0x320_64 = 12;
            a1->f0x320_64 = a1->f0x320_64 + 1;
        }
        v11 = (void *)v7->f0x0_64;
        while (*(uint8_t *)v11 != 0) {
            if (a1->f0x320_64 == a1->f0x318_64) {
                if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                    return 0;
                }
                v2 = __clobbered_r9;
            }
            *(uint8_t *)a1->f0x320_64 = *(uint8_t *)v11;
            a1->f0x320_64 = a1->f0x320_64 + 1;
            v11 = v11 + 1;
        }
        if (a1->f0x320_64 == a1->f0x318_64) {
            if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                return 0;
            }
            v2 = __clobbered_r9;
        }
        *(uint8_t *)a1->f0x320_64 = 61;
        a1->f0x320_64 = a1->f0x320_64 + 1;
        v12 = *(uint32_u *)(v7->f0x8_64 + 40);
        if (a1->f0x374_8 == 0) {
            v13 = v12;
        } else {
            v13 = v12 - 1;
        }
        if (v13 >= 1) {
            v14 = 0;
            do {
                if (a1->f0x320_64 == a1->f0x318_64) {
                    if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                        return 0;
                    }
                    v2 = __clobbered_r9;
                }
                v15 = v14 + 1;
                *(uint8_t *)a1->f0x320_64 = *(uint8_t *)(v14 + *(uint64_u *)(v7->f0x8_64 + 32));
                a1->f0x320_64 = a1->f0x320_64 + 1;
                v14 = v15;
            } while (v14 < v13);
        }
        v2 = 1;
    continue_b32:
        v7 = (struct s_1416c6980_34 *)sub_1416c6fe0(local_18);
    }
    return v10;
}
