/* sub_1404a6240 @ 0x1404a6240
 * 613 bytes, 45 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a6261 (indirect)
 *   0x1404a626e sub_1404a72b0
 *   0x1404a6294 (indirect)
 *   0x1404a62c7 sub_1404a6920
 *   0x1404a63d2 sub_1404a72b0
 *   0x1404a63ea sub_1404a70b0
 *   0x1404a63ff sub_1404a72b0
 *   0x1404a6425 sub_1404a72b0
 *   0x1404a6445 (indirect)
 * structure: 26 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a6240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a6240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6240_1) == 16, "");

struct s_1404a6240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6240_0) == 64, "");

// 0x1404a6240 sub_1404a6240 (613 bytes)
// likely: that there is no result (heuristic)
void sub_1404a6240(struct s_1404a6240_0 *a1, struct s_1404a6240_1 *a2, void *a3)
{
    void *v1, *v2, *v3, *v6, *v8, *v9, *v11, *v14, *v16, *v19, *v20;
    uint8_t v4, v5, v7, v10, v12, v13, v15, v17, v18;
    uint8_t local_28[16];

    a2->f0x0_64 = a2->f0x0_64 + 1;
    v1 = *(ptr_u *)a3;
    if ((uint32_t)VCALL(v1, 7)(v1) /* likely */ == 0) {
        v2 = (void *)(a2->f0x0_64 - a2->f0x8_64);
        a1->f0x30_32 = 16;
    } else {
        sub_1404a72b0(a1, a2);
        if (a1->f0x30_32 != 0) {
            return;
        }
        v3 = (void *)a2->f0x0_64;
        v4 = *(uint8_t *)v3;
        if (v4 != 125) {
            v5 = v4;
            do {
                if (v5 != 34) {
                    v2 = v3 - a2->f0x8_64;
                    a1->f0x30_32 = 4;
                    a1->f0x38_64 = (uint64_t)v2;
                    return;
                }
                sub_1404a6920(a1, a2, a3, 1);
                if (a1->f0x30_32 != 0) {
                    return;
                }
                *(uint128_u *)local_28 = *(uint128_u *)a2;
                v6 = *(ptr_u *)local_28;
                for (;;) {
                    v7 = *(uint8_t *)v6;
                    if (v7 == 32) goto continue_1404a62f7;
                    if (((v7 - 9) & 0xfa) != 0 || v7 == 14) break;
                continue_1404a62f7:
                    v6 = v6 + 1;
                }
                for (;;) {
                    *(ptr_u *)local_28 = v6;
                    *(uint128_u *)a2 = *(uint128_u *)local_28;
                    v8 = (void *)a2->f0x0_64;
                    if (*(uint8_t *)v8 != 47) break;
                    v9 = v8 + 1;
                    a2->f0x0_64 = (uint64_t)v9;
                    v10 = *(uint8_t *)v9;
                    if (v10 != 42) {
                        if (v10 != 47) goto L_b28;
                        v11 = v8 + 2;
                        a2->f0x0_64 = (uint64_t)v11;
                        do {
                            v12 = *(uint8_t *)v11;
                            if (v12 == 0) break;
                            v11 = v11 + 1;
                            a2->f0x0_64 = (uint64_t)v11;
                        } while (v12 != 10);
                    } else {
                        v9 = v8 + 2;
                        a2->f0x0_64 = (uint64_t)v9;
                        for (;;) {
                            v13 = *(uint8_t *)v9;
                            if (v13 == 0) goto L_b28;
                            v14 = v9 + 1;
                            a2->f0x0_64 = (uint64_t)v14;
                            if (v13 == 42 && *(uint8_t *)v14 == 47) {
                                a2->f0x0_64 = (uint64_t)v9 + 2;
                                break;
                            }
                            v9 = v14;
                        }
                    }
                    *(uint128_u *)local_28 = *(uint128_u *)a2;
                    v6 = *(ptr_u *)local_28;
                    for (;;) {
                        v15 = *(uint8_t *)v6;
                        if (v15 != 32 && (((v15 - 9) & 0xfa) != 0 || v15 == 14)) break;
                        v6 = v6 + 1;
                    }
                }
            L_b29:
                if (a1->f0x30_32 != 0) {
                    return;
                }
                v16 = (void *)a2->f0x0_64;
                if (*(uint8_t *)v16 != 58) {
                    v2 = v16 - a2->f0x8_64;
                    a1->f0x30_32 = 5;
                    a1->f0x38_64 = (uint64_t)v2;
                    return;
                }
                a2->f0x0_64 = (uint64_t)v16 + 1;
                sub_1404a72b0(a1, a2);
                if (a1->f0x30_32 != 0) {
                    return;
                }
                sub_1404a70b0(a1, a2, a3) /* likely */;
                if (a1->f0x30_32 != 0) {
                    return;
                }
                sub_1404a72b0(a1, a2);
                if (a1->f0x30_32 != 0) {
                    return;
                }
                v3 = (void *)a2->f0x0_64;
                v17 = *(uint8_t *)v3;
                if (v17 != 44) {
                    if (v17 == 125) goto L_b3;
                    v2 = v3 - a2->f0x8_64;
                    a1->f0x30_32 = 6;
                    a1->f0x38_64 = (uint64_t)v2;
                    return;
                }
                a2->f0x0_64 = (uint64_t)v3 + 1;
                sub_1404a72b0(a1, a2);
                if (a1->f0x30_32 == 0) goto continue_1404a6430;
                return;
            L_b28:
                a1->f0x38_64 = (uint64_t)v9 - a2->f0x8_64;
                a1->f0x30_32 = 17;
                goto L_b29;
            continue_1404a6430:
                v3 = (void *)a2->f0x0_64;
                v18 = *(uint8_t *)v3;
                v5 = v18;
            } while (v5 != 125);
            v19 = *(ptr_u *)a3;
            if ((uint32_t)VCALL(v19, 8)(v19) /* likely */ == 0) {
                v2 = (void *)(a2->f0x0_64 - a2->f0x8_64);
                a1->f0x30_32 = 16;
                a1->f0x38_64 = (uint64_t)v2;
                return;
            }
            a2->f0x0_64 = a2->f0x0_64 + 1;
            return;
        }
    L_b3:
        a2->f0x0_64 = (uint64_t)v3 + 1;
        v20 = *(ptr_u *)a3;
        if ((uint32_t)VCALL(v20, 8)(v20) /* likely */ != 0) {
            return;
        }
        v2 = (void *)(a2->f0x0_64 - a2->f0x8_64);
        a1->f0x30_32 = 16;
    }
    a1->f0x38_64 = (uint64_t)v2;
    return;
}
