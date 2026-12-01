/* sub_141575f40 @ 0x141575f40
 * 523 bytes, 33 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157603c sub_141622590
 *   0x141576049 sub_141549d70
 *   0x14157606c sub_141577e30
 *   0x1415760b8 sub_1416202b0
 *   0x1415760bf sub_141620270
 *   0x1415760d1 sub_1415606e0
 *   0x1415760e9 sub_1415606e0
 *   0x141576101 sub_14154eca0
 *   0x141576137 sub_141650600
 *   0x141576141 sub_141650390
 * structure: 17 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141575f40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141575f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_141575f40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575f40_0) == 96, "");

struct s_141575f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575f40_32) == 16, "");

struct s_141575f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575f40_33) == 24, "");

// 0x141575f40 sub_141575f40 (523 bytes)
// likely: that there is no result (heuristic)
void sub_141575f40(struct s_141575f40_0 *a1)
{
    uint64_t v1, v2, v4, v5, v9, v10;
    struct s_141575f40_32 *v3;
    int64_t v6, v8;
    struct s_141575f40_33 *v7;
    uint32_t v11, v12;
    uint8_t local_28[4];
    uint64_t local_20;
    uint128_t local_18;

    v1 = a1->f0x8_64;
    *(uint32_u *)local_28 = 0;
    local_20 = 0;
    if (a1->f0x40_64 == v1) {
        for (;;) {
            v2 = a1->f0x8_64;
            if (v2 <= a1->f0x10_64) {
                v3 = (struct s_141575f40_32 *)a1->f0x58_64;
                if (v3 != NULL) {
                    v4 = 8;
                    v5 = 5381;
                    do {
                        v5 = *(uint8_t *)((void *)a1 + v4 + 7) + v5 * 0x1003f;
                        v4 = v4 - 1;
                    } while (v4 != 0);
                    v6 = v3->f0x8_64 & v5;
                    v7 = (void *)v3 + (v6 * 56 + 16);
                    if (v7->f0x0_64 != -2 && v7->f0x8_64 == (uint64_t)v6) {
                        v8 = v6;
                        for (;;) {
                            if (v7->f0x8_64 == (uint64_t)v6 && v7->f0x10_64 == v2) {
                                if (v8 < 0) break;
                                v9 = (uint64_t)v3 + 32 + v8 * 56;
                                if (v9 == 0) break;
                                sub_141622590(local_28, v9 + 8);
                                sub_141549d70((void *)a1 + 88, (void *)a1 + 8);
                                a1->f0x8_64 = a1->f0x8_64 + 1;
                                if ((*(uint8_t *)local_28 & 0x1f) == 0) {
                                    sub_1415606e0(a1);
                                    goto L_b24;
                                }
                                sub_141577e30((void *)a1 + 56, a1->f0x50_64, a1->f0x40_64 + 1);
                                v10 = a1->f0x38_64 - 32 + (a1->f0x40_64 << 5);
                                if (v10 == 0) goto continue_b21;
                                *(uint32_u *)v10 = *(uint32_u *)local_28;
                                *(uint64_u *)(v10 + 8) = local_20;
                                *(uint128_u *)(v10 + 16) = local_18;
                                v11 = *(uint32_u *)local_28;
                                if ((uint8_t)(v11 & 0x1f) < 10) goto continue_b21;
                                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                                    sub_141620270(local_28);
                                    goto continue_b21;
                                }
                                sub_1416202b0(local_28);
                                goto continue_b21;
                            }
                            v8 = v7->f0x0_64;
                            if (v8 == -1) break;
                            v7 = (void *)v3 + (v8 * 56 + 16);
                        }
                    }
                }
                a1->f0x8_64 = v2 + 1;
                sub_1415606e0(a1);
                goto continue_b21;
            }
        L_b24:
            break;
        continue_b21:
            if (a1->f0x40_64 != a1->f0x8_64) goto L_b24;
        }
    }
    if (a1->f0x8_64 > a1->f0x10_64) {
        sub_14154eca0((void *)a1 + 88);
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    v12 = *(uint32_u *)local_28;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) != 0) {
            sub_141650600(local_28);
            return;
        }
        sub_141650390(local_28);
    }
    return;
}
