/* sub_1404d2370 @ 0x1404d2370
 * 726 bytes, 41 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d23b3 sub_1404f08a0
 *   0x1404d23e5 sub_1404f0ba0
 *   0x1404d2415 sub_1404effa0
 *   0x1404d2445 sub_1404f00a0
 *   0x1404d2475 sub_1404efda0
 *   0x1404d24a1 sub_1404ef6a0
 *   0x1404d24e4 (indirect)
 *   0x1404d251b (indirect)
 *   0x1404d2544 (indirect)
 *   0x1404d25b2 (indirect)
 *   0x1404d25e7 (indirect)
 *   0x1404d2616 (indirect)
 * structure: 26 ifs, 0 switches, 6 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404d2370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404d2370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404d2370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[52];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2370_1) == 284, "");

struct s_1404d2370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404d2370_32 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[52];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2370_0) == 284, "");

struct s_1404d2370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404d2370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d2370_32) == 136, "");

// 0x1404d2370 sub_1404d2370 (726 bytes)
// likely: the result (heuristic)
int32_t sub_1404d2370(struct s_1404d2370_0 *a1, struct s_1404d2370_1 *a2)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    struct s_1404d2370_32 *v2, *v4, *v6, *v8, *v10, *v12;
    uint32_t v13, v14, v15, v16, v17;

    if (a1 == NULL || a2 == NULL || (void *)a1 == a2) {
        return 0;
    }
    if (a1->f0x50_64 != a2->f0x50_64) {
        return 0;
    }
    v1 = sub_1404f08a0();
    if (v1 != 0) {
        v2 = (struct s_1404d2370_32 *)a1->f0x50_64;
        while (v2 != NULL) {
            if ((uint64_t)v2 == v1) goto L_1404d260a;
            v2 = (struct s_1404d2370_32 *)v2->f0x80_64;
        }
        v3 = sub_1404f0ba0();
        if (v3 != 0) {
            v4 = (struct s_1404d2370_32 *)a1->f0x50_64;
            while (v4 != NULL) {
                if ((uint64_t)v4 == v3) goto L_1404d25df;
                v4 = (struct s_1404d2370_32 *)v4->f0x80_64;
            }
            v5 = sub_1404effa0();
            if (v5 != 0) {
                v6 = (struct s_1404d2370_32 *)a1->f0x50_64;
                while (v6 != NULL) {
                    if ((uint64_t)v6 == v5) goto L_1404d25aa;
                    v6 = (struct s_1404d2370_32 *)v6->f0x80_64;
                }
                v7 = sub_1404f00a0();
                if (v7 != 0) {
                    v8 = (struct s_1404d2370_32 *)a1->f0x50_64;
                    while (v8 != NULL) {
                        if ((uint64_t)v8 == v7) goto L_1404d253c;
                        v8 = (struct s_1404d2370_32 *)v8->f0x80_64;
                    }
                    v9 = sub_1404efda0();
                    if (v9 != 0) {
                        v10 = (struct s_1404d2370_32 *)a1->f0x50_64;
                        while (v10 != NULL) {
                            if ((uint64_t)v10 == v9) goto L_1404d2513;
                            v10 = (struct s_1404d2370_32 *)v10->f0x80_64;
                        }
                        v11 = sub_1404ef6a0();
                        if (v11 != 0) {
                            v12 = (struct s_1404d2370_32 *)a1->f0x50_64;
                            if (v12 == NULL) {
                                return 0;
                            }
                            while ((uint64_t)v12 != v11) {
                                v12 = (struct s_1404d2370_32 *)v12->f0x80_64;
                                if (v12 == NULL) {
                                    return 0;
                                }
                            }
                        }
                        VCALL(a2, 6)(a2, 1) /* likely */;
                        a2->f0xc0_64 = a1->f0xc0_64;
                        a2->f0xc8_32 = a1->f0xc8_32;
                        return 1;
                    }
                L_1404d2513:
                    VCALL(a2, 6)(a2, 1) /* likely */;
                    a2->f0xe0_32 = a1->f0xe0_32;
                    return 1;
                }
            L_1404d253c:
                VCALL(a2, 6)(a2, 1) /* likely */;
                v13 = a2->f0x118_32;
                v14 = ((v13 ^ a1->f0x118_32) & 1) ^ v13;
                a2->f0x118_32 = v14;
                v15 = ((v14 ^ a1->f0x118_32) & 2) ^ v14;
                a2->f0x118_32 = v15;
                v16 = ((v15 ^ a1->f0x118_32) & 4) ^ v15;
                a2->f0x118_32 = v16;
                a2->f0x118_32 = ((v16 ^ a1->f0x118_32) & 8) ^ v16;
                return 1;
            }
        L_1404d25aa:
            VCALL(a2, 6)(a2, 1) /* likely */;
            v17 = a2->f0xe0_32;
            a2->f0xe0_32 = ((v17 ^ a1->f0xe0_32) & 1) ^ v17;
            return 1;
        }
    L_1404d25df:
        VCALL(a2, 6)(a2, 1) /* likely */;
        *(uint128_u *)&a2->f0xe0_32 = *(uint128_u *)&a1->f0xe0_32;
        return 1;
    }
L_1404d260a:
    VCALL(a2, 6)(a2, 1) /* likely */;
    a2->f0xc0_64 = a1->f0xc0_64;
    return 1;
}
