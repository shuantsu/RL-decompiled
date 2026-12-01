/* sub_1417360c0 @ 0x1417360c0
 * 918 bytes, 50 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141736106 sub_141736460
 *   0x14173626d sub_1417387b0
 *   0x1417362fe sub_141737b10
 *   0x1417363ee sub_141736d90
 *   0x141736448 sub_1417387b0
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1417360c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417360c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417360c0_33 * */
    uint64_t f0x8_64; /* struct s_1417360c0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_0) == 56, "");

struct s_141736460_1; /* likely: accessed elsewhere (types.h) */

struct s_1417360c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24896];
    uint64_t f0x6140_64;
    uint8_t _pad_0x6148[102176];
    uint64_t f0x1f068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_32) == 127088, "");

struct s_1417360c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417360c0_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_33) == 72, "");

struct s_1417360c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1417360c0_34 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_34) == 48, "");

struct s_1417360c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1417360c0_35 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_35) == 64, "");

struct s_1417360c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1417360c0_36 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_36) == 64, "");

struct s_141737b10_2; /* likely: accessed elsewhere (types.h) */

struct s_1417360c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1417360c0_38 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_37) == 32, "");

struct s_1417360c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1417360c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417360c0_38) == 16, "");

// 0x1417360c0 sub_1417360c0 (918 bytes)
// likely: the result (heuristic)
float sub_1417360c0(struct s_1417360c0_0 *a1, struct s_141736460_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v15, v16, v17, v18, v20, v24, v25, v27, v31, v33, v35, v36, v40;
    bool v7;
    struct s_1417360c0_34 *v9, *v28;
    struct s_1417360c0_36 *v10, *v11;
    uint8_t v12, v29;
    struct s_1417360c0_33 *v13, *v19, *v32;
    struct s_1417360c0_35 *v14, *v21;
    int64_t v22, v23, v26;
    struct s_1417360c0_37 *v30;
    void *v34, *v37;
    struct s_1417360c0_38 *v38, *v39;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_88 = a1->f0x0_64;
    local_80 = 0;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    local_50 = 0;
    local_48 = 0;
    local_34 = 0;
    sub_141736460(&local_88, a2);
    v1 = local_80;
    shadow_0 = -v1;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a1->f0x8_64 + 0x1f068;
        v4 = *(uint64_u *)v3;
        *(uint64_u *)v3 = v4 - v1;
        v5 = local_60;
        v6 = v4 + 1 - v1;
        v7 = v5 == 0;
        if (!v7) {
            v8 = local_58;
            if (v8 != 0) {
                *(uint64_u *)(a1->f0x0_64 + 64) = v8 + v6;
            }
        }
        v9 = *(ptr_u *)local_78;
        if (v9 == NULL) {
            v10 = (struct s_1417360c0_36 *)local_48;
            if (v10 == NULL) {
                v2 = 1;
            } else {
                v10->f0x20_64 = 0;
                v11 = v10;
                do {
                    v11->f0x38_64 = v11->f0x38_64 + v6;
                    v11 = (struct s_1417360c0_36 *)v11->f0x18_64;
                } while (v11 != NULL);
                a1->f0x20_64 = sub_141737b10(a1->f0x0_64, v10, local_40, a1->f0x10_64, a1->f0x18_32, local_38, *(uint64_u *)(a1->f0x8_64 + 0x6140));
                v2 = 1;
            }
        } else {
            v12 = 0;
            do {
                if (v12 != 0) goto continue_b21;
                v13 = (struct s_1417360c0_33 *)a1->f0x0_64;
                v14 = (struct s_1417360c0_35 *)v13->f0x0_64;
                if (v14 == NULL) {
                    v15 = v13->f0x40_64;
                    v16 = v13->f0x20_64;
                    v17 = v6 + v5;
                    v12 = 1;
                    if (v16 == 0) {
                        v18 = v13->f0x18_64;
                        if (v18 == 0) goto L_141736244;
                        v16 = v18 - v15;
                    }
                    if (v17 - v15 > v16 << 4) {
                        v13->f0x18_64 = 0;
                        v13->f0x20_64 = 0;
                    }
                L_141736244:
                    v19 = (struct s_1417360c0_33 *)a1->f0x0_64;
                    v20 = v19->f0x18_64;
                    if (v20 != 0) {
                        v19->f0x20_64 = (v17 - v20) << 1;
                    }
                } else {
                    v21 = (struct s_1417360c0_35 *)v14->f0x18_64;
                    v13->f0x0_64 = (uint64_t)v21;
                    if (v21 == NULL) {
                        v13->f0x8_64 = 0;
                        v13->f0x10_64 = 0;
                    } else {
                        v21->f0x20_64 = 0;
                    }
                    v22 = v9->f0x28_64 - v14->f0x38_64 + v6;
                    v23 = v22 > -1 ? v22 : 0;
                    v24 = a1->f0x0_64 + 56;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        v26 = v25 + v23;
                        v23 = (v26 - (v26 >> 63)) >> 1;
                    }
                    *(uint64_u *)v24 = v23;
                    v27 = a1->f0x0_64 + 48;
                    *(uint64_u *)v27 = *(uint64_u *)v27 - v9->f0x20_64;
                    *(ptr_u *)v9->f0x18_64 = v14;
                }
            continue_b21:
                v28 = (struct s_1417360c0_34 *)v9->f0x8_64;
                sub_1417387b0(a1->f0x0_64, v9->f0x20_64, a1->f0x10_64, a1->f0x18_32);
                v9->f0x0_64 = 2;
                v9 = v28;
            } while (v9 != NULL);
            v2 = (uint32_t)((uint64_t)v28 + 1);
            if (!v7) {
                *(uint64_u *)(a1->f0x0_64 + 64) = v6 + v5;
            }
        }
        if (shadow_0 > 255 || v6 < v4 || ((v4 + 256) & 0xffffffffffffff00) < v6) {
            v29 = v2;
        } else {
            v29 = 0;
        }
        a1->f0x28_8 = v29;
        a1->f0x30_64 = v6 - 1;
    }
    v30 = *(ptr_u *)&local_78[8];
    if (v30 != NULL) {
        if (local_34 == 0) {
            v31 = sub_141736d90(a1->f0x0_64, local_68, a1->f0x10_64, a1->f0x18_32);
            *(uint64_u *)v30->f0x18_64 = v31;
        } else {
            v32 = (struct s_1417360c0_33 *)a1->f0x0_64;
            v33 = (int32_t)a1->f0x18_32;
            v34 = (void *)a1->f0x10_64;
            if (v32->f0x8_64 == 0) {
                v35 = 0;
            } else {
                v35 = v32->f0x0_64;
                v32->f0x0_64 = 0;
                v32->f0x8_64 = 0;
                v32->f0x10_64 = 0;
                v32->f0x30_64 = 0;
                if (v32->f0x28_64 == 0) {
                    v36 = 1022 - v33;
                    v37 = v34 + (v36 >> 6 << 3);
                    *(uint64_u *)v37 = *(uint64_u *)v37 & ~shl64(v2, (uint8_t)(63 - ((uint32_t)v36 & 0x3f)));
                    v30 = *(ptr_u *)&local_78[8];
                }
            }
            *(uint64_u *)v30->f0x18_64 = v35;
        }
        v38 = (struct s_1417360c0_38 *)v30->f0x8_64;
        v30->f0x0_64 = 2;
        v39 = v38;
        while (v39 != NULL) {
            v38 = (struct s_1417360c0_38 *)v38->f0x8_64;
            v39->f0x0_64 = 2;
            v39 = v38;
        }
    }
    v40 = local_50;
    if (v40 != 0) {
        sub_1417387b0(a1->f0x0_64, v40, a1->f0x10_64, a1->f0x18_32);
    }
    return 0.0f;
}
