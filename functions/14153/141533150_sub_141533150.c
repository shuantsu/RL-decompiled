/* sub_141533150 @ 0x141533150
 * 426 bytes, 29 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141533199 sub_141521110
 *   0x1415331c5 sub_14151f780
 *   0x1415331ea sub_14151f780
 *   0x141533229 sub_14151f780
 *   0x14153325f (indirect)
 *   0x14153327b sub_1414fd6f0
 *   0x14153328c sub_141533150
 *   0x1415332a4 sub_1414e77a0
 *   0x1415332c3 sub_1414e77a0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141533150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533150_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533150_0) == 16, "");

struct s_141533150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141533150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533150_1) == 232, "");

struct s_141533150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533150_32) == 28, "");

struct s_141533150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533150_33) == 28, "");

struct s_141533150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533150_34) == 28, "");

struct s_141533150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533150_35) == 110, "");

// 0x141533150 sub_141533150 (426 bytes)
// likely: the result (heuristic)
uint64_t sub_141533150(struct s_141533150_0 *a1, struct s_141533150_1 *a2)
{
    uint8_t v1, v8;
    struct s_141533150_35 *v2;
    void *v3;
    uint64_t v4, v12;
    struct s_141533150_32 *v5;
    struct s_141533150_34 *v6;
    uint32_t v7, v9, v11;
    struct s_141533150_33 *v10;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18;

    v1 = a1->f0x0_8;
    if (v1 != 6) {
        if (v1 != 8) {
            if (v1 == 9) {
                if (v1 != 9) {
                    return 0;
                }
                v2 = (struct s_141533150_35 *)a2->f0xe0_64;
                if (v2 == NULL) {
                    return 0;
                }
                v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
                v4 = VCALL(v3, 1)(v3, a2, (uint32_t)v1 - 9) /* likely */;
                if (v4 == 0) {
                    return 0;
                }
                *(uint8_t *)local_28 = 0;
                if ((uint8_t)sub_1414fd6f0(a1, a2, v4 + 8, local_28) == 0) {
                    if (*(uint8_t *)local_28 < 5) {
                        return 0;
                    }
                    sub_1414e77a0(local_28);
                    return 0;
                }
                v5 = (struct s_141533150_32 *)sub_141533150(local_28, a2) /* likely */;
                if (*(uint8_t *)local_28 >= 5) {
                    sub_1414e77a0(local_28);
                    return (uint64_t)v5;
                }
            } else {
                if (v1 != 11) {
                    return 0;
                }
                sub_141521110(a1, local_28, a2);
                v5 = *(ptr_u *)local_28;
                if (v5 == NULL) {
                    if ((local_18 & 1) != 0) {
                        return 0;
                    }
                    v6 = (struct s_141533150_34 *)local_20;
                    if (v6 == NULL) {
                        return 0;
                    }
                    v7 = v6->f0x18_32;
                    if ((v7 & 0x3ffffff) == 0) {
                        return 0;
                    }
                    v6->f0x18_32 = v7 - 1;
                    sub_14151f780(v6);
                    return 0;
                }
                v8 = local_18;
                if ((v8 & 2) == 0) {
                    v9 = v5->f0x18_32;
                    if ((v9 & 0x3ffffff) != 0) {
                        v5->f0x18_32 = v9 - 1;
                        sub_14151f780(v5);
                    }
                }
                if ((v8 & 1) == 0) {
                    v10 = (struct s_141533150_33 *)local_20;
                    if (v10 != NULL) {
                        v11 = v10->f0x18_32;
                        if ((v11 & 0x3ffffff) != 0) {
                            v10->f0x18_32 = v11 - 1;
                            sub_14151f780(v10);
                        }
                    }
                }
            }
            return (uint64_t)v5;
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            return v12;
        }
        return 0;
    }
    return a1->f0x8_64;
}
