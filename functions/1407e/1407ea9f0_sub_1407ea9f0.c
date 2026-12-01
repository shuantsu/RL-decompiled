/* sub_1407ea9f0 @ 0x1407ea9f0
 * 649 bytes, 43 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407eaa02 sub_1407d48c0
 *   0x1407eaa48 sub_1407ebf10
 *   0x1407eaa52 sub_1407d48c0
 *   0x1407eaa98 sub_1407ebf10
 *   0x1407eaabd sub_1407d48c0
 *   0x1407eaada sub_1407ebf10
 *   0x1407eaae2 sub_1407d48c0
 *   0x1407eaaff sub_1407d4020
 *   0x1407eab10 sub_1407eb4e0
 *   0x1407eab23 sub_1407eb4e0
 *   0x1407eab66 sub_1407d4020
 *   0x1407eab82 sub_1407d4950
 *   0x1407eab93 sub_1407d4020
 *   0x1407eabeb sub_14077ed20
 *   0x1407eac39 sub_1417096b8
 *   0x1407eac49 (indirect)
 *   0x1407eac5a sub_140782010
 *   0x1407eac62 sub_1407e7420
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ea9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407ea9f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            uint16_t f0xa8_16;
            uint16_t f0xaa_16;
            uint8_t _pad_0xac[12];
            uint64_t f0xb8_64; /* struct s_1407ea9f0_35 * */
            uint8_t _pad_0xc0[16];
            uint16_t f0xd0_16;
            uint16_t f0xd2_16;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64; /* struct s_1407ea9f0_36 * */
            uint16_t f0xe0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_1) == 226, "");

struct s_1407ea9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_1407ea9f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_0) == 712, "");

struct s_1407ea9f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* pointer */
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_32) == 944, "");

struct s_1407ea9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_33) == 936, "");

struct s_1407ea9f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407d4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_34) == 936, "");

struct s_1407d4020_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ea9f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_35) == 928, "");

struct s_1407ea9f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ea9f0_37 * */
    uint8_t _pad_0x8[156];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_36) == 166, "");

struct s_1407ea9f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* struct s_1407ea9f0_38 * */
    uint64_t f0x180_64; /* struct s_1407ea9f0_39 * */
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_37) == 396, "");

struct s_1407ea9f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407ea9f0_38 * */
    uint64_t f0x10_64; /* struct s_1407ea9f0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_38) == 24, "");

struct s_1407ea9f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1407ea9f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_39) == 24, "");

struct s_1407ea9f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea9f0_40) == 16, "");

// 0x1407ea9f0 sub_1407ea9f0 (649 bytes)
// likely: that there is no result (heuristic)
void sub_1407ea9f0(struct s_1407ea9f0_0 *a1, struct s_1407ea9f0_1 *a2)
{
    uint64_t v1, v4, v5;
    struct s_1407ea9f0_32 *v2, *v6;
    void *v3, *v10;
    struct s_1407ea9f0_33 *v7;
    struct s_1407ea9f0_34 *v8;
    uint16_t v9;
    struct s_1407ea9f0_35 *v11;
    struct s_1407ea9f0_36 *v12;
    struct s_1407d4020_0 *v13;
    uint32_t v14;
    struct s_1407d4020_0 *v15;
    struct s_1407ea9f0_37 *v16;
    struct s_1407ea9f0_38 *v17, *v18, *v21;
    struct s_1407ea9f0_39 *v19, *v20;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8

    if (sub_1407d48c0(a1) == 0) {
        v1 = a2->f0xa8_16;
    } else {
        v2 = (struct s_1407ea9f0_32 *)a1->f0x2c0_64;
        if (v2->f0x398_64 == (uint64_t)a1) {
            v1 = a2->f0xa8_16;
        } else if (v2->f0x3a0_64 == (uint64_t)a1) {
            v1 = a2->f0xa8_16;
        } else if (v2->f0x3a8_64 == (uint64_t)a1) {
            v1 = a2->f0xa8_16;
        } else {
            v1 = a2->f0xaa_16;
        }
    }
    v3 = (void *)a1 + 288;
    v4 = sub_1407ebf10(v3, v1, a2);
    if (sub_1407d48c0(a1) == 0) {
        v5 = a2->f0xd0_16;
    } else {
        v6 = (struct s_1407ea9f0_32 *)a1->f0x2c0_64;
        if (v6->f0x398_64 == (uint64_t)a1) {
            v5 = a2->f0xd0_16;
        } else if (v6->f0x3a0_64 == (uint64_t)a1) {
            v5 = a2->f0xd0_16;
        } else if (v6->f0x3a8_64 == (uint64_t)a1) {
            v5 = a2->f0xd0_16;
        } else {
            v5 = a2->f0xd2_16;
        }
    }
    if ((uint32_t)sub_1407ebf10(v3, v5, a2) + (uint32_t)v4 == 0) {
        return;
    }
    if (a2->f0xe0_16 != 0xffff) {
        v7 = (struct s_1407ea9f0_33 *)sub_1407d48c0(a1);
        sub_1407ebf10(v7->f0x3a0_64 + 288, a2->f0xe0_16, a2);
        v8 = (struct s_1407ea9f0_34 *)sub_1407d48c0(a1);
        v9 = a2->f0xe0_16;
        shadow_0 = 0xfffe;
        v10 = (void *)(sub_1407d4020(v8->f0x3a0_64, v9) + 32);
        sub_1407eb4e0(v10, &shadow_0);
        shadow_0 = 0xffff;
        sub_1407eb4e0(v10, &shadow_0);
    }
    v11 = (struct s_1407ea9f0_35 *)a2->f0xb8_64;
    if (v11 == NULL) {
        a2->f0xd8_64 = 0;
    } else {
        v12 = (struct s_1407ea9f0_36 *)a2->f0xd8_64;
        if (v12 == NULL) {
            v13 = (struct s_1407d4020_0 *)v11->f0x398_64;
            if (v13 == NULL) {
                v12 = NULL;
            } else {
                v14 = a2->f0xd0_32;
                v12 = (struct s_1407ea9f0_36 *)sub_1407d4020(v13, (uint16_t)v14);
                if (v12 != NULL) {
                    if (v12->f0xa4_16 == 0) {
                        if ((uint16_t)(v14 >> 16) != 0xffff) {
                            v12 = NULL;
                        }
                    } else if ((uint16_t)(v14 >> 16) != 0xffff) {
                        v15 = (struct s_1407d4020_0 *)sub_1407d4950(v12);
                        if (v15 == NULL) {
                            v12 = NULL;
                        } else {
                            v12 = (struct s_1407ea9f0_36 *)sub_1407d4020(v15, (uint16_t)(v14 >> 16));
                        }
                    }
                }
            }
            a2->f0xd8_64 = (uint64_t)v12;
            if (v12 == NULL) goto L_b40;
        }
        v16 = (struct s_1407ea9f0_37 *)v12->f0x0_64;
        v17 = (struct s_1407ea9f0_38 *)v16->f0x178_64;
        if (v17 != NULL) {
            v18 = v17;
            while (v18->f0x0_64 != (uint64_t)a2) {
                v18 = (struct s_1407ea9f0_38 *)v18->f0x8_64;
                if (v18 == NULL) goto L_b40;
            }
            if (v16->f0x188_32 != 1) {
                if (v18 != v17) {
                    v19 = (struct s_1407ea9f0_39 *)v16->f0x180_64;
                    if ((void *)v18 != v19) {
                        *(uint64_u *)(v18->f0x8_64 + 16) = v18->f0x10_64;
                        *(uint64_u *)(v18->f0x10_64 + 8) = v18->f0x8_64;
                    } else {
                        v20 = (struct s_1407ea9f0_39 *)v19->f0x10_64;
                        v16->f0x180_64 = (uint64_t)v20;
                        v20->f0x8_64 = 0;
                    }
                } else {
                    v21 = (struct s_1407ea9f0_38 *)v17->f0x8_64;
                    v16->f0x178_64 = (uint64_t)v21;
                    v21->f0x10_64 = 0;
                }
                sub_14038f780();
                VCALL(&v16->f0x170_64, 1)((void *)v16 + 368, v16->f0x188_32 - 1) /* likely */;
            } else {
                sub_14077ed20((void *)v16 + 368);
            }
        }
    }
L_b40:
    sub_140782010(a2, 0);
    sub_1407e7420(a1);
    return;
}
