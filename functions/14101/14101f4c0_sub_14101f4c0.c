/* sub_14101f4c0 @ 0x14101f4c0
 * 543 bytes, 39 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101f52f sub_14101ed60
 *   0x14101f583 sub_14101ecc0
 *   0x14101f5d3 sub_14101ecc0
 *   0x14101f620 sub_14101ec20
 *   0x14101f660 sub_14101ec20
 *   0x14101f683 sub_140ff0850
 * structure: 17 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101f4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101f4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14101f4c0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14101f4c0_1) == 48, "");

struct s_14101f4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f4c0_0) == 29, "");

struct s_14101f4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f4c0_32) == 11, "");

struct s_14101f4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f4c0_33) == 7, "");

struct s_14101f4c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f4c0_34) == 7, "");

struct s_14101f4c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f4c0_35) == 5, "");

// 0x14101f4c0 sub_14101f4c0 (543 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14101f4c0(struct s_14101f4c0_0 *a1, struct s_14101f4c0_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v14, v15, v16;
    struct s_14101f4c0_32 *v4;
    void *v5, *v17;
    uint32_t v6, v8;
    struct s_14101f4c0_33 *v7;
    struct s_14101f4c0_34 *v9;
    uint8_t v10, v12;
    struct s_14101f4c0_35 *v11, *v13;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        if (a2->f0x8_32 == 0 && a2->f0x10_32 == 0) {
            if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) {
                v2 = a1->f0x1c_8 == 0 ? 0 : (uint64_t)a1 + 26;
                v3 = 0;
                goto L_b34;
            }
        }
    }
    v3 = a1->f0x1c_8 == 0 ? 0 : (uint64_t)a1 + 26;
    v4 = (struct s_14101f4c0_32 *)sub_14101ed60((void *)a1 + 32, v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = a2->f0x8_32;
        if (v6 == 0 && a2->f0x10_32 == 0) {
            if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) {
                v2 = v4->f0xa_8 == 0 ? 0 : (uint64_t)v4 + 8;
                goto L_b34;
            }
        }
        v3 = v4->f0xa_8 != 0 ? (uint64_t)v4 + 8 : v3;
        v7 = (struct s_14101f4c0_33 *)sub_14101ecc0((void *)v4 + 16, v6);
        if (v7 == NULL) {
            v2 = 0;
        } else {
            v8 = a2->f0x10_32;
            if (v8 == 0) {
                if (a2->f0x18_8 == 255 && a2->f0x20_8 == 255 && a2->f0x28_64 == 0) {
                    v2 = v7->f0x6_8 == 0 ? 0 : (uint64_t)v7 + 4;
                    goto L_b34;
                }
            }
            v3 = v7->f0x6_8 != 0 ? (uint64_t)v7 + 4 : v3;
            v9 = (struct s_14101f4c0_34 *)sub_14101ecc0((void *)v7 + 8, v8);
            if (v9 == NULL) {
                v2 = 0;
            } else {
                v10 = a2->f0x18_8;
                if (v10 != 255 || a2->f0x20_8 != v10 || a2->f0x28_64 != 0) {
                    v3 = v9->f0x6_8 != 0 ? (uint64_t)v9 + 4 : v3;
                    v11 = (struct s_14101f4c0_35 *)sub_14101ec20((void *)v9 + 8, v10);
                    if (v11 == NULL) {
                        v2 = 0;
                    } else {
                        v12 = a2->f0x20_8;
                        if (v12 != 255 || a2->f0x28_64 != 0) {
                            v3 = v11->f0x4_8 != 0 ? (uint64_t)v11 + 2 : v3;
                            v13 = (struct s_14101f4c0_35 *)sub_14101ec20((void *)v11 + 8, v12);
                            if (v13 == NULL) {
                                v2 = 0;
                            } else {
                                v14 = a2->f0x28_64;
                                v15 = (uint64_t)v13 + 2;
                                if (v14 == 0) {
                                    v2 = v13->f0x4_8 == 0 ? 0 : v15;
                                } else {
                                    v3 = v13->f0x4_8 != 0 ? v15 : v3;
                                    v16 = sub_140ff0850((void *)v13 + 8, v14);
                                    v2 = v16 == 0 ? 0 : v16 + 8;
                                }
                            }
                        } else {
                            v17 = (void *)v11 + 2;
                            v2 = v11->f0x4_8 == 0 ? 0 : (uint64_t)v17;
                        }
                    }
                } else {
                    v2 = v9->f0x6_8 == 0 ? 0 : (uint64_t)v9 + 4;
                }
            }
        }
    L_b34:
        if (v2 == 0) {
            v5 = NULL;
        } else {
            v5 = (void *)(a1->f0x0_64 + (uint64_t)*(uint16_u *)v2 * 40);
        }
    }
    if (v3 != 0) {
        *(uint64_u *)a3 = a1->f0x0_64 + (uint64_t)*(uint16_u *)v3 * 40;
    }
    return v5;
}
