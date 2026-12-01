/* sub_1409f4af0 @ 0x1409f4af0
 * 442 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f4b15 sub_140506bf0
 *   0x1409f4b44 (indirect)
 *   0x1409f4b56 (indirect)
 *   0x1409f4b68 (indirect)
 *   0x1409f4b96 (indirect)
 *   0x1409f4c45 sub_1409eacb0
 * tail calls:
 *   sub_1409ebaf0
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409f4af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e6560_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f4af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f4af0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1409f4af0_33 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4af0_0) == 36, "");

struct s_1409ebaf0_3; /* likely: accessed elsewhere (types.h) */

struct s_1409f4af0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f4af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4af0_1) == 8, "");

struct s_1409f4af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4af0_32) == 288, "");

struct s_1409f4af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4af0_33) == 288, "");

struct s_1409f4af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409f4af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4af0_34) == 24, "");

struct s_1409f4af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4af0_35) == 36, "");

// 0x1409f4af0 sub_1409f4af0 (442 bytes)
// likely: that there is no result (heuristic)
void sub_1409f4af0(struct s_1409f4af0_0 *a1, struct s_1409f4af0_1 *a2, void *a3, struct s_1409ebaf0_3 *a4)
{
    uint32_t v1, v7;
    void *v2, *v3, *v4, *v6;
    struct s_1409f4af0_33 *v5;
    struct s_1409f4af0_34 *v8, *v11, *v13;
    uint128_t v9, v12, v14;
    uint64_t v10;
    uint8_t local_38[1];
    uint8_t local_37[7];
    uint8_t local_30[16];

    if (a1->f0x20_32 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v1 = a1->f0x18_32;
            if (v1 != 4) {
                if (v1 != 5) {
                    v2 = *(ptr_u *)(a1->f0x0_64 + 280);
                    if ((uint32_t)VCALL(v2, 11)(v2) /* likely */ == 0) {
                        v3 = (void *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v3, 13)(v3) /* likely */ != 0) {
                            v4 = (void *)a1->f0x8_64;
                            if ((uint32_t)VCALL(v4, 42)(v4) /* likely */ == 0) {
                                v5 = (struct s_1409f4af0_33 *)a1->f0x10_64;
                                if (v5 != NULL) {
                                    v6 = (void *)v5->f0x118_64;
                                    if (v6 != NULL) {
                                        v7 = (uint32_t)VCALL(v6, 6)(v6) /* likely */;
                                        if (v7 != 0) {
                                            if (v7 == 1 || v7 == 3 || v7 == 4) {
                                                v8 = (struct s_1409f4af0_34 *)a2->f0x0_64;
                                                *(uint64_u *)&local_30[8] = 0;
                                                *(uint64_u *)local_30 = *(uint32_u *)(v8->f0x10_64 + 32) & 4;
                                                v9 = *(uint128_u *)local_30;
                                                if (((uint64_t)v9 | (uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                                                    sub_1409ebaf0(a2, a1, a3, a4); return;
                                                }
                                                v10 = (uint64_t)local_38;
                                                sub_1409eacb0(a2, a1, v10);
                                                return;
                                            }
                                            if (v7 == 5) {
                                                v11 = (struct s_1409f4af0_34 *)a2->f0x0_64;
                                                *(uint64_u *)&local_30[8] = 0;
                                                *(uint64_u *)local_30 = *(uint32_u *)(v11->f0x10_64 + 32) & 4;
                                                v12 = *(uint128_u *)local_30;
                                                if (((uint64_t)v12 | (uint64_t)v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                                                    sub_1409ebaf0(a2, a1, a3, a4); return;
                                                }
                                                v10 = (uint64_t)local_37;
                                                sub_1409eacb0(a2, a1, v10);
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
    v13 = (struct s_1409f4af0_34 *)a2->f0x0_64;
    *(uint64_u *)&local_30[8] = 0;
    *(uint64_u *)local_30 = *(uint32_u *)(v13->f0x10_64 + 32) & 4;
    v14 = *(uint128_u *)local_30;
    if (((uint64_t)v14 | (uint64_t)v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v10 = (uint64_t)local_38;
        sub_1409eacb0(a2, a1, v10);
        return;
    }
    sub_1409ebaf0(a2, a1, a3, a4); return;
}
