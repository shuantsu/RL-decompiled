/* sub_140ff5ce0 @ 0x140ff5ce0
 * 636 bytes, 61 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff5cfa sub_1410323e0
 *   0x140ff5d13 sub_140fe08d0
 *   0x140ff5d26 sub_140fe0b00
 *   0x140ff5d4f (indirect)
 *   0x140ff5d7d sub_141027f90
 *   0x140ff5d9f sub_1410323e0
 *   0x140ff5e6d (indirect)
 *   0x140ff5e83 (indirect)
 *   0x140ff5f3b sub_141027f90
 * structure: 40 ifs, 0 switches, 12 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 *   0x142518918 g_142518918 read 8
 *   0x142518920 g_142518920 read 8
 *   0x142518928 g_142518928 read 4
 * interface:
 *   signature: void sub_140ff5ce0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff5c30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ff5ce0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64; /* struct s_140ff5ce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_0) == 56, "");

struct s_140ff5ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_32) == 12, "");

struct s_140fe08d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0b00_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff5ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140ff5ce0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_33) == 560, "");

struct s_140ff5ce0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* struct s_140ff5ce0_34 * */
    uint64_t f0x78_64; /* struct s_140ff5ce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_34) == 128, "");

struct s_140ff5ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64; /* struct s_140ff5ce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_35) == 128, "");

struct s_140ff5ce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140ff5ce0_37 * */
    uint8_t _pad_0x1d8[80];
    uint64_t f0x228_64; /* struct s_140ff5ce0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_36) == 560, "");

struct s_140ff5ce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64; /* struct s_140ff5ce0_37 * */
    uint64_t f0x78_64; /* struct s_140ff5ce0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_37) == 128, "");

struct s_140ff5ce0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[84];
    uint64_t f0x78_64; /* struct s_140ff5ce0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5ce0_38) == 128, "");

// 0x140ff5ce0 sub_140ff5ce0 (636 bytes)
// likely: that there is no result (heuristic)
void sub_140ff5ce0(struct s_140ff5ce0_0 *a1)
{
    uint64_t v1, v4, v5, v6, v8, v10, v15, v16;
    struct s_140ff5ce0_32 *v2;
    void *v3, *v7, *v21, *v22, *v23;
    struct s_140ff5ce0_34 *v9, *v11, *v13;
    struct s_140ff5ce0_35 *v12;
    struct s_140ff5ce0_36 *v14, *v19;
    struct s_140ff5ce0_37 *v17;
    struct s_140ff5ce0_38 *v18;
    uint32_t v20;
    struct s_140ff5ce0_33 *v24, *v25;

    if (*(uint32_u *)(a1->f0x30_64 + 8) != 0) {
        v1 = sub_1410323e0(a1);
        v2 = (struct s_140ff5ce0_32 *)a1->f0x30_64;
        v3 = *(ptr_u *)&g_142518920;
        v4 = v2->f0x0_64;
        v5 = v4 + ((uint64_t)v2->f0x8_32 << 3);
        v6 = *(uint32_u *)&g_142518928;
        v7 = v3 + (v6 << 3);
        v8 = v1;
        while (v3 != v7) {
            v9 = *(ptr_u *)v3;
            if (v9 == NULL) goto continue_b35;
            if (v4 != v5) {
                v8 = (v8 & 0xffffffffffffff00) | 0;
                v6 = v4;
                for (;;) {
                    if ((uint8_t)v8 != 0) goto continue_b35;
                    v10 = *(uint64_u *)v6;
                    if ((uint8_t)(v10 >> 32) == 0) {
                        v11 = v9;
                        while (v11->f0x20_32 != (uint32_t)v10) {
                            v11 = (struct s_140ff5ce0_34 *)v11->f0x70_64;
                            if (v11 == NULL) {
                                v8 = (v10 & 0xffffffffffffff00) | 0;
                                goto continue_b31;
                            }
                        }
                        v8 = (v10 & 0xffffffffffffff00) | 1;
                    } else {
                        v12 = (struct s_140ff5ce0_35 *)v9->f0x78_64;
                        if (v12 == NULL) {
                            v13 = v9;
                            while (v13 != NULL) {
                                v12 = (struct s_140ff5ce0_35 *)v13->f0x78_64;
                                if (v12 != NULL) goto L_b24;
                                v13 = (struct s_140ff5ce0_34 *)v13->f0x70_64;
                            }
                            v8 = (v10 & 0xffffffffffffff00) | 0;
                            goto continue_b31;
                        }
                    L_b24:
                        while (v12->f0x20_32 != (uint32_t)v10) {
                            v12 = (struct s_140ff5ce0_35 *)v12->f0x78_64;
                            if (v12 == NULL) {
                                v8 = (v10 & 0xffffffffffffff00) | 0;
                                goto continue_b31;
                            }
                        }
                        v8 = (v10 & 0xffffffffffffff00) | 1;
                    }
                continue_b31:
                    v6 = v6 + 8;
                    if (v6 == v5) {
                        if ((uint8_t)v8 != 0) goto continue_b35;
                        break;
                    }
                }
            }
            VCALL(v9, 18)(v9, a1, /*out rax*/ &v8) /* likely */;
            if ((uint8_t)v1 == 0) {
                v6 = __clobbered_rcx;
            } else {
                VCALL(&v9->f0x28_64, 13)((void *)v9 + 40, a1, /*out rax*/ &v8) /* likely */;
                v6 = __clobbered_rcx;
            }
        continue_b35:
            v3 = v3 + 8;
        }
        v14 = *(ptr_u *)&g_142518918;
        if (v14 == NULL) {
            return;
        }
        do {
            v6 = (v6 & 0xffffffffffffff00) | 0;
            if (v4 != v5) {
                v15 = v4;
                while ((uint8_t)v6 == 0) {
                    v16 = *(uint64_u *)v15;
                    v17 = (struct s_140ff5ce0_37 *)v14->f0x1d0_64;
                    if ((uint8_t)(v16 >> 32) == 0) {
                        if (v17 == NULL) {
                            v6 = ((uint64_t)v17 & 0xffffffffffffff00) | 0;
                            goto continue_b55;
                        }
                        while (v17->f0x20_32 != (uint32_t)v16) {
                            v17 = (struct s_140ff5ce0_37 *)v17->f0x70_64;
                            if (v17 == NULL) {
                                v6 = ((uint64_t)v17 & 0xffffffffffffff00) | 0;
                                goto continue_b55;
                            }
                        }
                    } else {
                        v18 = (struct s_140ff5ce0_38 *)v17->f0x78_64;
                        while (v18 == NULL) {
                            if (v17 == NULL) {
                                v6 = ((uint64_t)v17 & 0xffffffffffffff00) | 0;
                                goto continue_b55;
                            }
                            v18 = (struct s_140ff5ce0_38 *)v17->f0x78_64;
                            v17 = (struct s_140ff5ce0_37 *)v17->f0x70_64;
                        }
                        while (v18->f0x20_32 != (uint32_t)v16) {
                            v18 = (struct s_140ff5ce0_38 *)v18->f0x78_64;
                            if (v18 == NULL) {
                                v6 = ((uint64_t)v17 & 0xffffffffffffff00) | 0;
                                goto continue_b55;
                            }
                        }
                    }
                    v6 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                continue_b55:
                    v15 = v15 + 8;
                    if (v15 == v5) break;
                }
            }
            v19 = (struct s_140ff5ce0_36 *)v14->f0x228_64;
            if ((uint8_t)v6 == 0) {
                sub_141027f90(v14, a1);
                v6 = __clobbered_rcx;
            }
            v14 = v19;
        } while (v14 != NULL);
    } else {
        if ((uint8_t)sub_1410323e0(a1) != 0) {
            v20 = a1->f0x0_32;
            if (v20 != 1) {
                if (v20 == 2) {
                    sub_140fe0b00(*(uint64_u *)&g_142517c10);
                }
            } else {
                sub_140fe08d0(*(uint64_u *)&g_142517c10);
            }
        }
        v21 = *(ptr_u *)&g_142518920;
        v22 = v21 + ((uint64_t)*(uint32_u *)&g_142518928 << 3);
        while (v21 != v22) {
            v23 = *(ptr_u *)v21;
            if (v23 != NULL) {
                VCALL(v23, 18)(v23, a1) /* likely */;
            }
            v21 = v21 + 8;
        }
        v24 = *(ptr_u *)&g_142518918;
        if (v24 != NULL) {
            do {
                v25 = (struct s_140ff5ce0_33 *)v24->f0x228_64;
                sub_141027f90(v24, a1);
                v24 = v25;
            } while (v24 != NULL);
            return;
        }
    }
    return;
}
