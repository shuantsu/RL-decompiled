/* sub_141663b90 @ 0x141663b90
 * 345 bytes, 33 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141663c9c sub_141576ad0
 *   0x141663cd9 sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141663b90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141663b90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141663b90_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141663b90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663b90_0) == 32, "");

struct s_141663b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141663b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663b90_32) == 40, "");

struct s_141663b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141663b90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663b90_33) == 64, "");

struct s_141663b90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141663b90_35 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663b90_34) == 16, "");

struct s_141663b90_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141663b90_36 * */
    uint64_t f0x18_64; /* struct s_141663b90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663b90_35) == 32, "");

struct s_141663b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663b90_36) == 36, "");

struct s_141663b90_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141663b90_36 * */
    uint64_t f0x18_64; /* struct s_141663b90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663b90_37) == 32, "");

// 0x141663b90 sub_141663b90 (345 bytes)
// likely: that there is no result (heuristic)
void sub_141663b90(struct s_141663b90_0 *a1)
{
    struct s_141663b90_34 *v1;
    struct s_141663b90_37 *v2;
    uint32_t v3, v6, v7, v8, v12, v14, v17;
    uint128_t v4, v13;
    void *v5, *v18;
    struct s_141663b90_36 *v9, *v10, *v15, *v16;
    struct s_141663b90_35 *v11;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 56);
    if (v1->f0x8_64 == 0) {
        v2 = (struct s_141663b90_37 *)a1->f0x18_64;
        v3 = v2->f0x0_32;
        v4 = *(uint128_u *)&v2->f0x10_64;
        v5 = (void *)v2->f0x8_64;
        v6 = v3 & 0x1f;
        local_28 = v3;
        local_20 = (uint64_t)v5;
        local_18 = v4;
        if (v6 < 10) {
            v7 = v6;
            v8 = v3;
        } else if (((uint8_t)(v3 >> 9) & 1) == 0) {
            if (v6 == 10) {
                v9 = (struct s_141663b90_36 *)v2->f0x10_64;
                v7 = v6;
                v8 = v3;
                v9->f0x18_32 = v9->f0x18_32 + 1;
            } else if (v6 < 11) {
                v7 = v6;
                v8 = v3;
            } else {
                if (v6 < 16) {
                    v10 = (struct s_141663b90_36 *)v2->f0x10_64;
                } else {
                    if (v6 > 17) {
                        v7 = v6;
                        v8 = v3;
                        goto L_b26;
                    }
                    v10 = (struct s_141663b90_36 *)v2->f0x18_64;
                }
                if (v10 == NULL) {
                    v7 = v6;
                    v8 = v3;
                } else {
                    v10->f0x20_32 = (v10->f0x20_32 + 1) & 0x8fbfffff;
                    v7 = v6;
                    v8 = v3;
                }
            }
        } else {
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v7 = v6;
            v8 = v3;
        }
    } else {
        v11 = (struct s_141663b90_35 *)v1->f0x0_64;
        v12 = v11->f0x0_32;
        v13 = *(uint128_u *)&v11->f0x10_64;
        v5 = (void *)v11->f0x8_64;
        v14 = v12 & 0x1f;
        local_28 = v12;
        local_20 = (uint64_t)v5;
        local_18 = v13;
        if (v14 < 10) {
            v7 = v14;
            v8 = v12;
        } else if (((uint8_t)(v12 >> 9) & 1) == 0) {
            if (v14 == 10) {
                v15 = (struct s_141663b90_36 *)v11->f0x10_64;
                v7 = v14;
                v8 = v12;
                v15->f0x18_32 = v15->f0x18_32 + 1;
            } else if (v14 < 11) {
                v7 = v14;
                v8 = v12;
            } else {
                if (v14 < 16) {
                    v16 = (struct s_141663b90_36 *)v11->f0x10_64;
                } else {
                    if (v14 > 17) {
                        v7 = v14;
                        v8 = v12;
                        goto L_b26;
                    }
                    v16 = (struct s_141663b90_36 *)v11->f0x18_64;
                }
                if (v16 == NULL) {
                    v7 = v14;
                    v8 = v12;
                } else {
                    v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
                    v7 = v14;
                    v8 = v12;
                }
            }
        } else {
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v7 = v14;
            v8 = v12;
        }
    }
L_b26:
    sub_141576ad0((void *)a1 + 56, &local_28);
    if (v7 < 10) {
        return;
    }
    if (((uint8_t)(v8 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v17 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v5) /* likely */; return;
        }
    }
    return;
}
