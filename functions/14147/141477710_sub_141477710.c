/* sub_141477710 @ 0x141477710
 * 529 bytes, 33 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * interface:
 *   signature: void sub_141477710(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414770c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141477710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141477710_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477710_0) == 92, "");

struct s_141477710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477710_32) == 16, "");

// 0x141477710 sub_141477710 (529 bytes)
// likely: that there is no result (heuristic)
void sub_141477710(struct s_141477710_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v11, v12, v18, v19, v24, v25, v26, v27, v29, v30;
    uint8_t v2, v22, v28;
    uint32_t v7, v8, v9, v10, v13, v14, v15, v16, v23;
    struct s_141477710_32 *v17;
    void *v20, *v21;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0xffffffffffffffff;
    v6 = 0xffffffffffffffff;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0xffffffffffffffff;
    v12 = 0xffffffffffffffff;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    do {
        v17 = (struct s_141477710_32 *)a1->f0x0_64;
        v18 = v17->f0x8_64;
        if (v18 == 0) {
            v19 = 0xffffffffffffffff;
            goto continue_b30;
        }
        v20 = (void *)v17->f0x0_64;
        v21 = v20 + 56;
        v19 = 0xffffffffffffffff;
        do {
            v22 = *(uint8_t *)v21;
            v23 = v22 & a1->f0x58_32;
            if (v23 == 0) {
                v8 = v13;
            } else {
                v24 = *(uint64_u *)(v21 - 24);
                v25 = a1->f0x8_64;
                if (v24 == 0) {
                    v10 = v14;
                    v8 = v13;
                } else {
                    v26 = *(uint64_u *)(v21 - 32);
                    if (v25 < v26) {
                        v10 = v14;
                    } else {
                        v27 = v26 + v24;
                        if (v25 >= v27) {
                            v10 = v14;
                        } else if (v1 != 0) {
                            if (v23 != a1->f0x58_32) {
                                v28 = v22 & 7;
                                if (v28 != 0) {
                                    v2 = (v2 & 0xf8) | v28;
                                }
                                if ((v22 & 8) != 0) {
                                    v2 = v2 | 8;
                                    v13 = *(uint32_u *)(v21 - 12);
                                }
                                if ((v22 & 0x10) != 0) {
                                    v2 = v2 | 0x10;
                                    v15 = *(uint32_u *)(v21 - 8);
                                }
                                if ((v22 & 0x20) == 0) {
                                    v10 = v14;
                                } else {
                                    v14 = *(uint32_u *)(v21 - 4);
                                    v2 = v2 | 0x20;
                                    v10 = v14;
                                }
                                v29 = v3 + v4;
                                v19 = v27 < v29 ? v27 : v29;
                                v3 = v19 - v4;
                                v8 = v13;
                                goto L_b23;
                            }
                            v10 = v14;
                        } else {
                            v11 = *(uint64_u *)v20;
                            v16 = *(uint32_u *)(v21 - 16);
                            v13 = *(uint32_u *)(v21 - 12);
                            v15 = *(uint32_u *)(v21 - 8);
                            v1 = *(uint64_u *)(v21 - 48);
                            v12 = *(uint64_u *)(v21 - 40);
                            v14 = *(uint32_u *)(v21 - 4);
                            v3 = v24 + (v26 - v25);
                            if (v3 + v25 <= v19) {
                                v4 = v25;
                                v2 = v22;
                                v8 = v13;
                                v10 = v14;
                                goto L_b23;
                            }
                            v3 = v19 - v25;
                            v4 = v25;
                            v2 = v22;
                            v10 = v14;
                        }
                    }
                    v8 = v13;
                }
            L_b23:
                v30 = *(uint64_u *)(v21 - 32);
                if (v30 <= v25) goto continue_b28;
                v19 = v19 < v30 ? v19 : v30;
                if (v1 != 0 && v3 + v4 > v19) {
                    v3 = v19 - v4;
                }
            }
        continue_b28:
            v21 = v21 + 64;
            v20 = v20 + 64;
            v18 = v18 - 1;
        } while (v18 != 0);
        v5 = v11;
        v6 = v12;
        v7 = v16;
        v9 = v15;
    continue_b30:
        a1->f0x18_64 = v5;
        a1->f0x20_64 = v1;
        a1->f0x28_64 = v6;
        a1->f0x30_64 = v4;
        a1->f0x38_64 = v3;
        a1->f0x40_32 = v7;
        a1->f0x44_32 = v8;
        a1->f0x48_32 = v9;
        a1->f0x4c_32 = v10;
        a1->f0x50_8 = v2;
        a1->f0x8_64 = v19;
    } while (v1 == 0 && v19 != -1);
    return;
}
