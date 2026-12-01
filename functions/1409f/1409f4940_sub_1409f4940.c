/* sub_1409f4940 @ 0x1409f4940
 * 421 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f4965 sub_140506bf0
 *   0x1409f4994 (indirect)
 *   0x1409f49a6 (indirect)
 *   0x1409f49b8 (indirect)
 *   0x1409f49e6 (indirect)
 *   0x1409f4a95 sub_1409eacb0
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409f4940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e6560_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f4940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f4940_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1409f4940_33 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4940_0) == 36, "");

struct s_1409f4940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f4940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4940_1) == 8, "");

struct s_1409f4940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4940_32) == 288, "");

struct s_1409f4940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4940_33) == 288, "");

struct s_1409f4940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409f4940_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4940_34) == 24, "");

struct s_1409f4940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4940_35) == 36, "");

// 0x1409f4940 sub_1409f4940 (421 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1409f4940(struct s_1409f4940_0 *a1, struct s_1409f4940_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v7;
    void *v2, *v3, *v4, *v6;
    struct s_1409f4940_33 *v5;
    struct s_1409f4940_34 *v8, *v10, *v12;
    uint128_t v9, v11, v13;
    uint8_t local_38[1];
    uint8_t local_37[7];
    uint8_t local_30[16];

    if (a1->f0x20_32 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v1 = a1->f0x18_32;
            if (v1 != 4) {
                if (v1 != 5) {
                    v2 = *(ptr_u *)(a1->f0x0_64 + 280);
                    if ((uint32_t)VCALL(v2, 11)(v2, a2, a3, a4) /* likely */ == 0) {
                        v3 = (void *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v3, 13)(v3) /* likely */ != 0) {
                            v4 = (void *)a1->f0x8_64;
                            if ((uint32_t)VCALL(v4, 42)(v4) /* likely */ == 0) {
                                v5 = (struct s_1409f4940_33 *)a1->f0x10_64;
                                if (v5 != NULL) {
                                    v6 = (void *)v5->f0x118_64;
                                    if (v6 != NULL) {
                                        v7 = (uint32_t)VCALL(v6, 6)(v6) /* likely */;
                                        if (v7 != 0) {
                                            if (v7 == 1 || v7 == 3 || v7 == 4) {
                                                v8 = (struct s_1409f4940_34 *)a2->f0x0_64;
                                                *(uint64_u *)&local_30[8] = 0;
                                                *(uint64_u *)local_30 = *(uint32_u *)(v8->f0x10_64 + 32) & 4;
                                                v9 = *(uint128_u *)local_30;
                                                if (((uint64_t)v9 | (uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                                                    sub_1409eacb0(a2, a1, a3);
                                                    return;
                                                }
                                                a3 = (uint64_t)local_38;
                                                sub_1409eacb0(a2, a1, a3);
                                                return;
                                            }
                                            if (v7 == 5) {
                                                v10 = (struct s_1409f4940_34 *)a2->f0x0_64;
                                                *(uint64_u *)&local_30[8] = 0;
                                                *(uint64_u *)local_30 = *(uint32_u *)(v10->f0x10_64 + 32) & 4;
                                                v11 = *(uint128_u *)local_30;
                                                if (((uint64_t)v11 | (uint64_t)v_shuffle8x16(v11, v11, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                                                    sub_1409eacb0(a2, a1, a3);
                                                    return;
                                                }
                                                a3 = (uint64_t)local_37;
                                                sub_1409eacb0(a2, a1, a3);
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_1409f4940_34 *)a2->f0x0_64;
    *(uint64_u *)&local_30[8] = 0;
    *(uint64_u *)local_30 = *(uint32_u *)(v12->f0x10_64 + 32) & 4;
    v13 = *(uint128_u *)local_30;
    if (((uint64_t)v13 | (uint64_t)v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        a3 = (uint64_t)local_38;
        sub_1409eacb0(a2, a1, a3);
        return;
    }
    sub_1409eacb0(a2, a1, a3);
    return;
}
