/* sub_141010de0 @ 0x141010de0
 * 409 bytes, 30 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141010e26 (indirect)
 *   0x141010ec3 sub_140faf730
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141010de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141010de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141010de0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010de0_0) == 17, "");

struct s_141010de0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141010de0_2) == 48, "");

struct s_141010de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010de0_1) == 18, "");

struct s_141010de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010de0_32) == 9, "");

struct s_141010de0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141010de0_33) == 48, "");

// 0x141010de0 sub_141010de0 (409 bytes)
// likely: that there is no result (heuristic)
void sub_141010de0(struct s_141010de0_0 *a1, struct s_141010de0_1 *a2, struct s_141010de0_2 *a3)
{
    struct s_141010de0_32 *v1;
    void *v2, *v10, *v13;
    struct s_141010de0_33 *v3;
    uint64_t v4, v9, v11, v12, v16, v18;
    uint32_t v5, v6, v14, v15;
    uint8_t v7, v8, v17, v19, v20;

    v1 = (struct s_141010de0_32 *)a1->f0x0_64;
    if ((uint64_t)v1 == ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1) {
        return;
    }
    do {
        v2 = (void *)v1->f0x0_64;
        v3 = (struct s_141010de0_33 *)VCALL(v2, 0)(v2) /* likely */;
        v4 = a3->f0x0_64;
        if (v4 == 0 || v3->f0x0_64 == v4) {
            v5 = a3->f0x8_32;
            if (v5 == 0 || v3->f0x8_32 == v5) {
                v6 = a3->f0x10_32;
                if (v6 == 0 || v3->f0x10_32 == v6) {
                    v7 = a3->f0x18_8;
                    if (v7 == 255 || v3->f0x18_8 == v7) {
                        v8 = a3->f0x20_8;
                        if (v8 == 255 || v3->f0x20_8 == v8) {
                            v9 = a3->f0x28_64;
                            if (v9 == 0 || v3->f0x28_64 == v9) {
                                v10 = (void *)a2->f0x0_64;
                                v11 = ((uint64_t)a2->f0x8_32 << 4) + (uint64_t)v10;
                                if ((uint64_t)v10 != v11) {
                                    v12 = v1->f0x0_64;
                                    v13 = v10 + 16;
                                    for (;;) {
                                        if (*(uint64_u *)v10 == v12) goto L_b24;
                                        if ((uint64_t)v13 != v11) {
                                            v10 = v13;
                                            v13 = v13 + 16;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                v1->f0x8_8 = a2->f0x11_8;
                                v14 = a2->f0x8_32;
                                if (v14 >= a2->f0xc_32) {
                                    if ((uint8_t)sub_140faf730(a2) == 0 || v14 >= a2->f0xc_32) goto L_b24;
                                }
                                v15 = a2->f0x8_32;
                                a2->f0x8_32 = v15 + 1;
                                v16 = ((uint64_t)v15 << 4) + a2->f0x0_64;
                                if (v16 != 0) {
                                    *(uint64_u *)v16 = 0;
                                    *(uint8_t *)(v16 + 8) = 0;
                                    *(uint128_u *)v16 = *(uint128_u *)v1;
                                    v17 = a2->f0x10_8;
                                    a2->f0x10_8 = ((v17 & 0xfc) != 0) | (v17 & 0xfe);
                                }
                            L_b24:
                                v18 = a1->f0x0_64 - 16 + ((uint64_t)a1->f0x8_32 << 4);
                                if ((uint64_t)v1 < v18) {
                                    *(uint128_u *)v1 = *(uint128_u *)v18;
                                }
                                a1->f0x8_32 = a1->f0x8_32 - 1;
                                v19 = a1->f0x10_8;
                                a1->f0x10_8 = ((v19 & 0xfc) != 0) | (v19 & 0xfe);
                                v20 = a2->f0x10_8;
                                a2->f0x10_8 = ((v20 & 0xfc) != 0) | (v20 & 0xfe);
                                continue;
                            }
                        }
                    }
                }
            }
        }
        v1 = (void *)v1 + 16;
    } while ((uint64_t)v1 != ((uint64_t)a1->f0x8_32 << 4) + a1->f0x0_64);
    return;
}
