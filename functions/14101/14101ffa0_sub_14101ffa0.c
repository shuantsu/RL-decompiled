/* sub_14101ffa0 @ 0x14101ffa0
 * 421 bytes, 27 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101ffd9 sub_141020400
 *   0x14102001b sub_14101fcf0
 *   0x141020098 sub_14101ed60
 *   0x1410200ac sub_1410219f0
 *   0x1410200bf sub_141021270
 *   0x1410200cb sub_141021c60
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101ffa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101f4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14101ffa0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[10];
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ffa0_0) == 29, "");

struct s_14101ffa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ffa0_1) == 48, "");

struct s_14101ffa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[13];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101ffa0_32) == 28, "");

// 0x14101ffa0 sub_14101ffa0 (421 bytes)
// likely: the result (heuristic)
void *sub_14101ffa0(struct s_14101ffa0_0 *a1, struct s_14101ffa0_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v6, v9, v12, v13, v16;
    uint16_t v3, v5, v10, v11;
    uint32_t v7, v8;
    void *v14, *v17;
    struct s_14101ffa0_32 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = sub_141020400((void *)a1 + 24, a2, a3, &shadow_0);
    if (*(uint8_t *)a3 == 0) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a1->f0x10_16;
            if (v3 != 0xffff) {
                v4 = a1->f0x0_64 + (uint64_t)v3 * 40 + 32;
                a1->f0x10_16 = *(uint16_u *)v4;
                *(uint16_u *)v4 = 0xffff;
                v5 = v3;
                *(uint16_u *)v1 = v5;
                v6 = v5;
                v2 = a1->f0x0_64 + v6 * 40;
            } else {
                v7 = a1->f0x8_32;
                if (v7 >= a1->f0xc_32) {
                    if ((uint8_t)sub_14101fcf0(a1) == 0 || v7 >= a1->f0xc_32) goto L_b9;
                }
                v8 = a1->f0x8_32;
                v9 = a1->f0x0_64 + (uint64_t)v8 * 40;
                a1->f0x8_32 = v8 + 1;
                if (v9 != 0) {
                    *(uint64_u *)v9 = 0;
                    *(uint64_u *)(v9 + 8) = 0;
                    *(uint64_u *)(v9 + 16) = 0;
                    *(uint16_u *)(v9 + 24) = 0;
                    *(uint32_u *)(v9 + 32) = 0;
                    v10 = a1->f0x8_16;
                    if (v10 != 0) {
                        v11 = v10 - 1;
                        *(uint16_u *)v1 = v11;
                        v12 = v11;
                        v2 = a1->f0x0_64 + v12 * 40;
                        goto L_b23;
                    }
                }
            L_b9:
                v13 = a2->f0x0_64;
                if (v13 == 0) {
                    if (a2->f0x8_32 == 0 && a2->f0x10_32 == 0) {
                        if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) {
                            a1->f0x1c_8 = 0;
                            v2 = 0;
                            goto L_b23;
                        }
                    }
                }
                v14 = (void *)a1 + 32;
                v15 = (struct s_14101ffa0_32 *)sub_14101ed60(v14, v13);
                if (v15 == NULL) {
                    a1->f0x1c_8 = 0;
                    v2 = 0;
                } else {
                    sub_1410219f0(v15, (void *)a2 + 8);
                    if (v15->f0xa_8 != 0 || v15->f0x18_32 != 0) {
                        v2 = 0;
                    } else {
                        sub_141021270(v15);
                        sub_141021c60(v14, a2->f0x0_64);
                        v2 = 0;
                    }
                }
            }
        }
    } else {
        v16 = *(uint16_u *)v1;
        v2 = a1->f0x0_64 + v16 * 40;
    }
L_b23:
    v17 = (void *)shadow_0;
    if (v17 != NULL) {
        *(uint64_u *)a4 = a1->f0x0_64 + (uint64_t)*(uint16_u *)v17 * 40;
    }
    return (void *)v2;
}
