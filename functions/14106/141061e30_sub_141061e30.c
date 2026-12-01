/* sub_141061e30 @ 0x141061e30
 * 690 bytes, 49 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141061e6a sub_141061380
 *   0x141061f5a sub_14102a010
 *   0x141061f9d (indirect)
 *   0x141061fb1 (indirect)
 *   0x141061fff sub_141029af0
 *   0x14106202b sub_140fb2dd0
 *   0x141062078 sub_141029e50
 *   0x1410620ab sub_140fb7440
 * structure: 29 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_141061e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141061380_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141061e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141061e30_32 * */
    uint64_t f0x20_64; /* struct s_141061380_1 * */
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_0) == 56, "");

struct s_141061e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141061e30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_1) == 16, "");

struct s_141061e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_32) == 24, "");

struct s_141061380_1; /* likely: accessed elsewhere (types.h) */

struct s_141061e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141061e30_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141061e30_34 * */
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[10];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_33) == 57, "");

struct s_141061e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141061e30_35 * */
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64; /* struct s_141061e30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_34) == 120, "");

struct s_141061e30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141061e30_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141061e30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_35) == 24, "");

struct s_141061e30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[792];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[84];
    uint32_t f0x378_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_36) == 892, "");

struct s_141061e30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141061e30_37 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061e30_37) == 24, "");

struct s_140fb2dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7440_0; /* likely: accessed elsewhere (types.h) */

// 0x141061e30 sub_141061e30 (690 bytes)
// likely: that there is no result (heuristic)
void sub_141061e30(struct s_141061e30_0 *a1, struct s_141061e30_1 *a2)
{
    struct s_141061e30_32 *v1;
    struct s_141061380_1 *v2;
    struct s_141061e30_33 *v3, *v4;
    struct s_141061e30_34 *v5;
    bool v6, v10;
    void *v7;
    struct s_141061e30_35 *v8, *v14, *v18;
    struct s_141061e30_36 *v9, *v16, *v19;
    uint16_t v11, v12, v13;
    uint32_t v15;
    struct s_141061e30_37 *v17, *v20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    if (a1->f0x28_8 == 254 && a1->f0x2c_16 == 0) {
        v1 = (struct s_141061e30_32 *)a1->f0x18_64;
        v2 = (struct s_141061380_1 *)a1->f0x20_64;
        sub_141061380(a1, v2, v2, v1->f0x10_64, (void *)v1 + 24, (void *)a1 + 40);
        return;
    }
    v3 = (struct s_141061e30_33 *)a2->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = (struct s_141061e30_33 *)v3->f0x0_64;
        if (v3->f0x28_8 != 254) goto continue_b45;
        if (v3->f0x2c_16 != 0) goto continue_b45;
        if ((v3->f0x38_8 & 0xa) != 2) goto continue_b45;
        v5 = (struct s_141061e30_34 *)v3->f0x10_64;
        if (v5 == NULL) goto continue_b45;
        v6 = a1->f0x28_8 != 254;
        if (v6) {
            v7 = (void *)a1 + 44;
        } else {
            if (a1->f0x2c_16 == 4 || a1->f0x2c_16 == 5 || a1->f0x2c_16 == 1) {
                v8 = (struct s_141061e30_35 *)v5->f0x48_64;
                if (v8 == NULL) goto continue_b45;
                do {
                    v9 = (struct s_141061e30_36 *)v8->f0x10_64;
                    v8 = (struct s_141061e30_35 *)v8->f0x0_64;
                    v10 = a1->f0x28_8 != 254;
                    if (!v10) {
                        if (a1->f0x2c_16 == 1) {
                            v9->f0x378_32 = a1->f0x34_32;
                            shadow_0 = 0;
                            shadow_0_4 = 4;
                            sub_14102a010(v9, &shadow_0, 0);
                            v3->f0x38_8 = v3->f0x38_8 | 8;
                            continue;
                        }
                        v11 = a1->f0x2c_16;
                        if (v11 == 4) {
                            v12 = v11;
                            goto L_b23;
                        }
                    }
                    if (v10) continue;
                    v13 = a1->f0x2c_16;
                    if (v13 != 5) continue;
                    v12 = v13;
                L_b23:
                    if (a1->f0x2c_16 != 4) {
                        if (v12 == 5) {
                            VCALL(v9, 7)(v9, a1->f0x30_32) /* likely */;
                        }
                    } else {
                        VCALL(v9, 6)(v9, a1->f0x30_32, 0) /* likely */;
                    }
                } while (v8 != NULL);
                goto continue_b45;
            }
            v7 = (void *)a1 + 44;
        }
        if (v6) goto continue_b45;
        if (a1->f0x2c_16 != 2) {
            if (*(uint16_u *)v7 != 3) goto continue_b45;
            v14 = (struct s_141061e30_35 *)v5->f0x48_64;
            v15 = a1->f0x34_32;
            while (v14 != NULL) {
                v16 = (struct s_141061e30_36 *)v14->f0x10_64;
                shadow_3_4 = 4;
                shadow_3 = 0;
                v16->f0x320_32 = v15;
                sub_141029e50(v16, &shadow_3, 0);
                v14 = (struct s_141061e30_35 *)v14->f0x0_64;
            }
            v17 = *(ptr_u *)(v3->f0x10_64 + 112);
            if (v17 == NULL) goto continue_b45;
            do {
                sub_140fb7440(*(uint64_u *)&g_142517c30, v17->f0x10_64);
                v17 = (struct s_141061e30_37 *)v17->f0x0_64;
            } while (v17 != NULL);
        } else {
            v18 = (struct s_141061e30_35 *)v5->f0x48_64;
            while (v18 != NULL) {
                v19 = (struct s_141061e30_36 *)v18->f0x10_64;
                shadow_2_4 = 4;
                shadow_2 = 0;
                sub_141029af0(v19, &shadow_2);
                v18 = (struct s_141061e30_35 *)v18->f0x0_64;
            }
            v20 = *(ptr_u *)(v3->f0x10_64 + 112);
            if (v20 == NULL) goto continue_b45;
            do {
                sub_140fb2dd0(*(uint64_u *)&g_142517c30, v20->f0x10_64);
                v20 = (struct s_141061e30_37 *)v20->f0x0_64;
            } while (v20 != NULL);
        }
    continue_b45:
        v3 = v4;
    } while (v3 != NULL);
    return;
}
