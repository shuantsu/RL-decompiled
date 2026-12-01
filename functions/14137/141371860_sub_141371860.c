/* sub_141371860 @ 0x141371860
 * 628 bytes, 34 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141371974 memmove (import)
 *   0x141371a58 (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141371860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141371860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_141371860_1 * */
    uint64_t f0x78_64; /* struct s_141371860_1 * */
    uint64_t f0x80_64; /* struct s_141371860_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371860_0) == 136, "");

struct s_141371860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141371860_33 * */
    uint64_t f0x8_64; /* struct s_141371860_1 * */
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371860_1) == 28, "");

struct s_141371860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371860_32) == 15, "");

struct s_141371860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141371860_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371860_33) == 16, "");

// 0x141371860 sub_141371860 (628 bytes)
// likely: the result (heuristic)
int8_t sub_141371860(struct s_141371860_0 *a1, struct s_141371860_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v5, v11;
    struct s_141371860_1 *v2, *v13, *v14;
    struct s_141371860_32 *v3, *v8, *v9, *v10;
    uint64_t v4, v7, v12, v15;
    uint16_t v6;
    void *v16;
    uint32_t local_58;

    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    if (a2 == a3) {
        v1 = 0;
    } else {
        v2 = NULL;
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = a2->f0x1a_16;
            v7 = a2->f0x18_16;
            local_58 = v6;
            if ((uint32_t)(v6 + v7) > 203) {
                v8 = (void *)a2 + 32;
                v9 = (void *)a2 - v7 + 4096;
                if (v2 == NULL) {
                    v4 = (uint64_t)a2 + 4096;
                    if (v6 == 0) {
                        v2 = a2;
                        goto L_b17;
                    }
                    v3 = v8;
                    v2 = a2;
                }
                if (v8 == v9) {
                    v9 = v3;
                } else {
                    v10 = v8;
                    do {
                        v11 = v10->f0xe_8;
                        if (v10->f0x8_32 == 0) goto continue_b15;
                        v12 = (uint32_t)v11 << 4;
                        if (v12 + (uint64_t)v3 > v4) {
                            v2->f0x18_16 = (uint16_t)v4 - (uint16_t)(uint64_t)v3;
                            v3 = v8;
                            v2 = a2;
                            v4 = (uint64_t)a2 + 4096;
                        }
                        if (v3 != v10) {
                            memmove(v3, v10, (uint64_t)v10->f0xe_8 << 4) /* likely */;
                            v3->f0xc_16 = (uint16_t)(uint64_t)v2 - (uint16_t)(uint64_t)v3;
                            *(ptr_u *)v3->f0x0_64 = v3;
                            v7 = __clobbered_rcx;
                        }
                        v3 = (void *)v3 + v12;
                    continue_b15:
                        v10 = (void *)v10 + ((uint32_t)v11 << 4);
                    } while (v10 != v9);
                    v9 = v3;
                }
            L_b17:
                a1->f0x28_64 = a1->f0x28_64 - a2->f0x1a_16;
                a2->f0x1a_16 = 0;
                if (v2 == a2) {
                    if ((uint64_t)v9 != (uint64_t)v2 + 32) {
                        if (v6 == 0 || (int64_t)(v4 - (uint64_t)v9) < 1016) {
                            a2 = (struct s_141371860_1 *)a2->f0x8_64;
                            v3 = v9;
                            v1 = v5;
                            goto continue_b28;
                        }
                        v1 = 1;
                        if (a4 == 0) break;
                        a2 = (struct s_141371860_1 *)a2->f0x8_64;
                        v3 = v9;
                        v5 = 1;
                        goto continue_b28;
                    }
                    v2 = NULL;
                }
                v13 = (struct s_141371860_1 *)a2->f0x8_64;
                *(ptr_u *)(a2->f0x0_64 + 8) = v13;
                v14 = (struct s_141371860_1 *)a2->f0x8_64;
                v14->f0x0_64 = a2->f0x0_64;
                a2->f0x0_64 = 0xffffffffffffffff;
                a2->f0x8_64 = 0xffffffffffffffff;
                a1->f0x18_64 = a1->f0x18_64 - 4064;
                a1->f0x20_64 = a1->f0x20_64 - 1;
                v15 = a1->f0x80_64;
                if (v15 != 0) {
                    v16 = *(ptr_u *)&g_14251f348;
                    VCALL(v16, 12)(v16, v15, v6, 0) /* likely */;
                    v14 = (struct s_141371860_1 *)__clobbered_rcx;
                }
                a1->f0x80_64 = (uint64_t)a2;
                v1 = 1;
                if (a4 == 0) {
                    a2 = v13;
                    break;
                }
                a2 = v13;
                v3 = v9;
                v5 = 1;
            } else {
                a2 = (struct s_141371860_1 *)a2->f0x8_64;
                v1 = v5;
            }
        continue_b28:
            if (a2 == a3) {
                v9 = v3;
                break;
            }
        }
        if (v2 != NULL) {
            v2->f0x18_16 = (uint16_t)v4 - (uint16_t)(uint64_t)v9;
            a1->f0x70_64 = (uint64_t)v2;
            a1->f0x78_64 = (uint64_t)v2;
            return v1;
        }
    }
    a1->f0x70_64 = 0;
    if ((uint64_t)a2 != (uint64_t)a1 + 96) {
        a1->f0x78_64 = (uint64_t)a2;
    }
    return v1;
}
