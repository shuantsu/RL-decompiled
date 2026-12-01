/* sub_1404a54e0 @ 0x1404a54e0
 * 520 bytes, 41 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a5501 (indirect)
 *   0x1404a550e sub_1404a72b0
 *   0x1404a5531 (indirect)
 *   0x1404a5558 sub_1404a70b0
 *   0x1404a5661 sub_1404a72b0
 *   0x1404a567d sub_1404a70b0
 *   0x1404a56a2 (indirect)
 * structure: 22 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a54e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a54e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a54e0_1) == 16, "");

struct s_1404a54e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a54e0_0) == 64, "");

// 0x1404a54e0 sub_1404a54e0 (520 bytes)
// likely: that there is no result (heuristic)
void sub_1404a54e0(struct s_1404a54e0_0 *a1, struct s_1404a54e0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v12, *v15, *v16;
    uint64_t v2;
    uint8_t v5, v8, v10, v11, v13, v14;
    uint8_t local_28[16];

    a2->f0x0_64 = a2->f0x0_64 + 1;
    v1 = *(ptr_u *)a3;
    if ((uint32_t)VCALL(v1, 9)(v1) /* likely */ == 0) {
        v2 = a2->f0x0_64 - a2->f0x8_64;
        a1->f0x30_32 = 16;
    } else {
        sub_1404a72b0(a1, a2);
        if (a1->f0x30_32 != 0) {
            return;
        }
        v3 = (void *)a2->f0x0_64;
        if (*(uint8_t *)v3 != 93) {
            sub_1404a70b0(a1, a2, a3) /* likely */;
            if (a1->f0x30_32 != 0) {
                return;
            }
            do {
                *(uint128_u *)local_28 = *(uint128_u *)a2;
                v4 = *(ptr_u *)local_28;
                for (;;) {
                    v5 = *(uint8_t *)v4;
                    if (v5 == 32) goto continue_1404a5594;
                    if (((v5 - 9) & 0xfa) != 0 || v5 == 14) break;
                continue_1404a5594:
                    v4 = v4 + 1;
                }
                for (;;) {
                    *(ptr_u *)local_28 = v4;
                    *(uint128_u *)a2 = *(uint128_u *)local_28;
                    v6 = (void *)a2->f0x0_64;
                    if (*(uint8_t *)v6 != 47) break;
                    v7 = v6 + 1;
                    a2->f0x0_64 = (uint64_t)v7;
                    v8 = *(uint8_t *)v7;
                    if (v8 != 42) {
                        if (v8 != 47) goto L_b27;
                        v9 = v6 + 2;
                        a2->f0x0_64 = (uint64_t)v9;
                        do {
                            v10 = *(uint8_t *)v9;
                            if (v10 == 0) break;
                            v9 = v9 + 1;
                            a2->f0x0_64 = (uint64_t)v9;
                        } while (v10 != 10);
                    } else {
                        v7 = v6 + 2;
                        a2->f0x0_64 = (uint64_t)v7;
                        for (;;) {
                            v11 = *(uint8_t *)v7;
                            if (v11 == 0) goto L_b27;
                            v12 = v7 + 1;
                            a2->f0x0_64 = (uint64_t)v12;
                            if (v11 == 42 && *(uint8_t *)v12 == 47) {
                                a2->f0x0_64 = (uint64_t)v7 + 2;
                                break;
                            }
                            v7 = v12;
                        }
                    }
                    *(uint128_u *)local_28 = *(uint128_u *)a2;
                    v4 = *(ptr_u *)local_28;
                    for (;;) {
                        v13 = *(uint8_t *)v4;
                        if (v13 != 32 && (((v13 - 9) & 0xfa) != 0 || v13 == 14)) break;
                        v4 = v4 + 1;
                    }
                }
            L_b28:
                if (a1->f0x30_32 != 0) {
                    return;
                }
                v3 = (void *)a2->f0x0_64;
                v14 = *(uint8_t *)v3;
                if (v14 != 44) {
                    if (v14 == 93) goto L_b3;
                    v2 = (uint64_t)v3 - a2->f0x8_64;
                    a1->f0x30_32 = 7;
                    a1->f0x38_64 = v2;
                    return;
                }
                a2->f0x0_64 = (uint64_t)v3 + 1;
                sub_1404a72b0(a1, a2);
                if (a1->f0x30_32 != 0) {
                    return;
                }
                if (*(uint8_t *)a2->f0x0_64 != 93) goto continue_1404a567d;
                v15 = *(ptr_u *)a3;
                if ((uint32_t)VCALL(v15, 10)(v15) /* likely */ == 0) {
                    v2 = a2->f0x0_64 - a2->f0x8_64;
                    a1->f0x30_32 = 16;
                    a1->f0x38_64 = v2;
                    return;
                }
                a2->f0x0_64 = a2->f0x0_64 + 1;
                return;
            L_b27:
                a1->f0x38_64 = (uint64_t)v7 - a2->f0x8_64;
                a1->f0x30_32 = 17;
                goto L_b28;
            continue_1404a567d:
                sub_1404a70b0(a1, a2, a3) /* likely */;
            } while (a1->f0x30_32 == 0);
            return;
        }
    L_b3:
        a2->f0x0_64 = (uint64_t)v3 + 1;
        v16 = *(ptr_u *)a3;
        if ((uint32_t)VCALL(v16, 10)(v16) /* likely */ != 0) {
            return;
        }
        v2 = a2->f0x0_64 - a2->f0x8_64;
        a1->f0x30_32 = 16;
    }
    a1->f0x38_64 = v2;
    return;
}
