/* sub_140fb7570 @ 0x140fb7570
 * 648 bytes, 68 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb75eb sub_1410220c0
 *   0x140fb7669 (indirect)
 *   0x140fb7698 sub_140fb8ab0
 *   0x140fb773e sub_1410220c0
 *   0x140fb77c0 (indirect)
 *   0x140fb77d1 sub_14102f040
 * structure: 42 ifs, 0 switches, 8 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb7570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140fb7570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb7570_37 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* struct s_140fb7570_32 * */
    uint64_t f0x68_64; /* struct s_140fb7570_32 * */
    uint64_t f0x70_64; /* struct s_140fb7570_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_0) == 136, "");

struct s_140fb7570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_1) == 205, "");

struct s_140fb7570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7570_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_32) == 24, "");

struct s_140fb7570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410220c0_0 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_33) == 72, "");

struct s_1410220c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7570_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb7570_35 * */
    uint64_t f0x78_64; /* struct s_140fb7570_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_34) == 128, "");

struct s_140fb7570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb7570_35 * */
    uint64_t f0x78_64; /* struct s_140fb7570_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_35) == 128, "");

struct s_140fb7570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb7570_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_36) == 128, "");

struct s_140fb7570_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7570_37 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7570_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_37) == 24, "");

struct s_140fb7570_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb7570_39 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_38) == 72, "");

struct s_140fb7570_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_39) == 54, "");

struct s_140fb7570_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb7570_41 * */
    uint64_t f0x78_64; /* struct s_140fb7570_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_40) == 128, "");

struct s_140fb7570_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb7570_41 * */
    uint64_t f0x78_64; /* struct s_140fb7570_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_41) == 128, "");

struct s_140fb7570_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb7570_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7570_42) == 128, "");

// 0x140fb7570 sub_140fb7570 (648 bytes)
// likely: that there is no result (heuristic)
void sub_140fb7570(struct s_140fb7570_0 *a1, struct s_140fb7570_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint32_t v1, v10, v11, v20;
    struct s_140fb7570_32 *v2, *v3, *v12;
    struct s_140fb7570_33 *v4;
    struct s_1410220c0_0 *v5;
    uint8_t v6, v16;
    struct s_140fb7570_34 *v7;
    struct s_140fb7570_35 *v8;
    struct s_140fb7570_36 *v9;
    struct s_140fb7570_37 *v13;
    struct s_140fb7570_38 *v14;
    struct s_140fb7570_39 *v15;
    struct s_140fb7570_40 *v17;
    struct s_140fb7570_41 *v18;
    struct s_140fb7570_42 *v19;

    v1 = a5;
    v2 = (struct s_140fb7570_32 *)a1->f0x60_64;
    v3 = NULL;
    while (v2 != NULL) {
        v4 = (struct s_140fb7570_33 *)v2->f0x10_64;
        if (a3 == NULL || (uint64_t)a3 == v4->f0x40_64) {
            if (v1 == 0 || v1 == v4->f0x30_32) {
                if (a2 != NULL) {
                    v5 = (struct s_1410220c0_0 *)v4->f0x8_64;
                    v6 = 0;
                    if (v5 == NULL) {
                        rbp = v6;
                        v3 = v2;
                        v2 = (struct s_140fb7570_32 *)v2->f0x0_64;
                        continue;
                    }
                    v7 = (struct s_140fb7570_34 *)sub_1410220c0(v5);
                    if (v7 == NULL) {
                        rbp = v6;
                        v3 = v2;
                        v2 = (struct s_140fb7570_32 *)v2->f0x0_64;
                        continue;
                    }
                    if ((void *)a2 == v7) {
                        v6 = 1;
                    } else {
                        v8 = (struct s_140fb7570_35 *)v7->f0x70_64;
                        if ((a2->f0xcc_8 & 0x40) == 0) {
                            if (v8 != NULL) {
                                while ((void *)a2 != v8) {
                                    v8 = (struct s_140fb7570_35 *)v8->f0x70_64;
                                    if (v8 == NULL) goto L_b23;
                                }
                                v6 = 1;
                            }
                        } else {
                            v9 = (struct s_140fb7570_36 *)v7->f0x78_64;
                            while (v9 == NULL) {
                                if (v8 == NULL) goto L_b23;
                                v9 = (struct s_140fb7570_36 *)v8->f0x78_64;
                                v8 = (struct s_140fb7570_35 *)v8->f0x70_64;
                            }
                            while ((void *)a2 != v9) {
                                v9 = (struct s_140fb7570_36 *)v9->f0x78_64;
                                if (v9 == NULL) goto L_b23;
                            }
                            v6 = 1;
                        }
                    }
                L_b23:
                    v10 = v7->f0x24_32;
                    v7->f0x24_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(&v7->f0x10_64, 3)((void *)v7 + 16, v7) /* likely */;
                    }
                    if (v6 == 0) {
                        rbp = v6;
                        v3 = v2;
                        v2 = (struct s_140fb7570_32 *)v2->f0x0_64;
                        continue;
                    }
                    rbp = v6;
                }
                if (a4 == 0) {
                    v11 = v4->f0x34_32;
                    if (v11 != 0) {
                        v4->f0x34_32 = v11 - 1;
                        v3 = v2;
                        v2 = (struct s_140fb7570_32 *)v2->f0x0_64;
                        continue;
                    }
                }
                sub_140fb8ab0(a1, v4);
                v12 = (struct s_140fb7570_32 *)v2->f0x0_64;
                if ((uint64_t)v2 != a1->f0x60_64) {
                    v3->f0x0_64 = (uint64_t)v12;
                } else {
                    a1->f0x60_64 = (uint64_t)v12;
                }
                if ((uint64_t)v2 == a1->f0x68_64) {
                    a1->f0x68_64 = (uint64_t)v3;
                }
                v2->f0x0_64 = a1->f0x70_64;
                a1->f0x84_32 = a1->f0x84_32 - 1;
                a1->f0x70_64 = (uint64_t)v2;
                v2 = v12;
            } else {
                v3 = v2;
                v2 = (struct s_140fb7570_32 *)v2->f0x0_64;
            }
        } else {
            v3 = v2;
            v2 = (struct s_140fb7570_32 *)v2->f0x0_64;
        }
    }
    v13 = (struct s_140fb7570_37 *)a1->f0x38_64;
    if (v13 == NULL) {
        return;
    }
    do {
        v14 = (struct s_140fb7570_38 *)v13->f0x10_64;
        v15 = (struct s_140fb7570_39 *)v14->f0x8_64;
        if ((a3 != NULL && (uint64_t)a3 != v14->f0x40_64) || (v1 != 0 && v1 != v14->f0x30_32)) goto continue_b65;
        if (a2 != NULL) {
            v16 = 0;
            if (v15 == NULL) {
                v2 = (struct s_140fb7570_32 *)(uint64_t)v16;
                goto continue_b65;
            }
            v17 = (struct s_140fb7570_40 *)sub_1410220c0(v15);
            if (v17 == NULL) {
                v2 = (struct s_140fb7570_32 *)(uint64_t)v16;
                goto continue_b65;
            }
            if ((void *)a2 == v17) {
                v16 = 1;
            } else {
                v18 = (struct s_140fb7570_41 *)v17->f0x70_64;
                if ((a2->f0xcc_8 & 0x40) == 0) {
                    if (v18 != NULL) {
                        while ((void *)a2 != v18) {
                            v18 = (struct s_140fb7570_41 *)v18->f0x70_64;
                            if (v18 == NULL) goto L_b60;
                        }
                        v16 = 1;
                    }
                } else {
                    v19 = (struct s_140fb7570_42 *)v17->f0x78_64;
                    while (v19 == NULL) {
                        if (v18 == NULL) goto L_b60;
                        v19 = (struct s_140fb7570_42 *)v18->f0x78_64;
                        v18 = (struct s_140fb7570_41 *)v18->f0x70_64;
                    }
                    while ((void *)a2 != v19) {
                        v19 = (struct s_140fb7570_42 *)v19->f0x78_64;
                        if (v19 == NULL) goto L_b60;
                    }
                    v16 = 1;
                }
            }
        L_b60:
            v20 = v17->f0x24_32;
            v17->f0x24_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(&v17->f0x10_64, 3)((void *)v17 + 16, v17) /* likely */;
            }
            if (v16 == 0) {
                v2 = (struct s_140fb7570_32 *)(uint64_t)v16;
                goto continue_b65;
            }
            v2 = (struct s_140fb7570_32 *)(uint64_t)v16;
        }
        if (v15->f0x34_16 == 1283) {
            sub_14102f040(v15);
        }
    continue_b65:
        v13 = (struct s_140fb7570_37 *)v13->f0x0_64;
    } while (v13 != NULL);
    return;
}
