/* sub_141735d10 @ 0x141735d10
 * 934 bytes, 51 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141735d56 sub_141736460
 *   0x141735ec4 sub_1417385c0
 *   0x141735f5e sub_141737a40
 *   0x14173604e sub_141736bd0
 *   0x1417360a8 sub_1417385c0
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141735d10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141735d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141735d10_33 * */
    uint64_t f0x8_64; /* struct s_141735d10_32 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_0) == 56, "");

struct s_141736460_1; /* likely: accessed elsewhere (types.h) */

struct s_141735d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24896];
    uint64_t f0x6140_64;
    uint8_t _pad_0x6148[102176];
    uint64_t f0x1f068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_32) == 127088, "");

struct s_141735d10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141735d10_35 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_33) == 72, "");

struct s_141735d10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141735d10_34 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_34) == 48, "");

struct s_141735d10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141735d10_35 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_35) == 64, "");

struct s_141735d10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141735d10_36 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_36) == 64, "");

struct s_141737a40_2; /* likely: accessed elsewhere (types.h) */

struct s_141735d10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141735d10_38 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_37) == 32, "");

struct s_141735d10_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141735d10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735d10_38) == 16, "");

// 0x141735d10 sub_141735d10 (934 bytes)
// likely: the result (heuristic)
float sub_141735d10(struct s_141735d10_0 *a1, struct s_141736460_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v15, v16, v17, v18, v19, v21, v25, v26, v28, v32, v34, v36, v37,
        v41;
    bool v7;
    struct s_141735d10_34 *v9, *v29;
    struct s_141735d10_36 *v10, *v11;
    uint8_t v12, v30;
    struct s_141735d10_33 *v13, *v20, *v33;
    struct s_141735d10_35 *v14, *v22;
    int64_t v23, v24, v27;
    struct s_141735d10_37 *v31;
    void *v35, *v38;
    struct s_141735d10_38 *v39, *v40;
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
            v10 = (struct s_141735d10_36 *)local_48;
            if (v10 == NULL) {
                v2 = 1;
            } else {
                v10->f0x20_64 = 0;
                v11 = v10;
                do {
                    v11->f0x38_64 = v11->f0x38_64 + v6;
                    v11 = (struct s_141735d10_36 *)v11->f0x18_64;
                } while (v11 != NULL);
                a1->f0x20_64 = sub_141737a40(a1->f0x0_64, v10, local_40, a1->f0x10_64, a1->f0x18_32, local_38, *(uint64_u *)(a1->f0x8_64 + 0x6140));
                v2 = 1;
            }
        } else {
            v12 = 0;
            do {
                if (v12 != 0) goto continue_b22;
                v13 = (struct s_141735d10_33 *)a1->f0x0_64;
                v14 = (struct s_141735d10_35 *)v13->f0x0_64;
                if (v14 == NULL) {
                    v15 = v13->f0x40_64;
                    v16 = v13->f0x20_64;
                    v17 = v6 + v5;
                    v12 = 1;
                    if (v16 == 0) {
                        v18 = v13->f0x18_64;
                        if (v18 == 0) goto L_141735e9e;
                        v19 = (v18 - v15) << 2;
                    } else {
                        v19 = v16 << 2;
                    }
                    if (v17 - v15 > v19) {
                        v13->f0x18_64 = 0;
                        v13->f0x20_64 = 0;
                    }
                L_141735e9e:
                    v20 = (struct s_141735d10_33 *)a1->f0x0_64;
                    v21 = v20->f0x18_64;
                    if (v21 != 0) {
                        v20->f0x20_64 = v17 - v21;
                    }
                } else {
                    v22 = (struct s_141735d10_35 *)v14->f0x18_64;
                    v13->f0x0_64 = (uint64_t)v22;
                    if (v22 == NULL) {
                        v13->f0x8_64 = 0;
                        v13->f0x10_64 = 0;
                    } else {
                        v22->f0x20_64 = 0;
                    }
                    v23 = v9->f0x28_64 - v14->f0x38_64 + v6;
                    v24 = v23 > -1 ? v23 : 0;
                    v25 = a1->f0x0_64 + 56;
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        v27 = v26 + v24;
                        v24 = (v27 - (v27 >> 63)) >> 1;
                    }
                    *(uint64_u *)v25 = v24;
                    v28 = a1->f0x0_64 + 48;
                    *(uint64_u *)v28 = *(uint64_u *)v28 - v9->f0x20_64;
                    *(ptr_u *)v9->f0x18_64 = v14;
                }
            continue_b22:
                v29 = (struct s_141735d10_34 *)v9->f0x8_64;
                sub_1417385c0(a1->f0x0_64, v9->f0x20_64, a1->f0x10_64, a1->f0x18_32);
                v9->f0x0_64 = 2;
                v9 = v29;
            } while (v9 != NULL);
            v2 = (uint32_t)((uint64_t)v29 + 1);
            if (!v7) {
                *(uint64_u *)(a1->f0x0_64 + 64) = v6 + v5;
            }
        }
        if (shadow_0 > 255 || v6 < v4 || ((v4 + 256) & 0xffffffffffffff00) < v6) {
            v30 = v2;
        } else {
            v30 = 0;
        }
        a1->f0x28_8 = v30;
        a1->f0x30_64 = v6 - 1;
    }
    v31 = *(ptr_u *)&local_78[8];
    if (v31 != NULL) {
        if (local_34 == 0) {
            v32 = sub_141736bd0(a1->f0x0_64, local_68, a1->f0x10_64, a1->f0x18_32);
            *(uint64_u *)v31->f0x18_64 = v32;
        } else {
            v33 = (struct s_141735d10_33 *)a1->f0x0_64;
            v34 = (int32_t)a1->f0x18_32;
            v35 = (void *)a1->f0x10_64;
            if (v33->f0x8_64 == 0) {
                v36 = 0;
            } else {
                v36 = v33->f0x0_64;
                v33->f0x0_64 = 0;
                v33->f0x8_64 = 0;
                v33->f0x10_64 = 0;
                v33->f0x30_64 = 0;
                if (v33->f0x28_64 == 0) {
                    v37 = 135 - v34;
                    v38 = v35 + (v37 >> 6 << 3);
                    *(uint64_u *)v38 = *(uint64_u *)v38 & ~shl64(v2, (uint8_t)(63 - ((uint32_t)v37 & 0x3f)));
                    v31 = *(ptr_u *)&local_78[8];
                }
            }
            *(uint64_u *)v31->f0x18_64 = v36;
        }
        v39 = (struct s_141735d10_38 *)v31->f0x8_64;
        v31->f0x0_64 = 2;
        v40 = v39;
        while (v40 != NULL) {
            v39 = (struct s_141735d10_38 *)v39->f0x8_64;
            v40->f0x0_64 = 2;
            v40 = v39;
        }
    }
    v41 = local_50;
    if (v41 != 0) {
        sub_1417385c0(a1->f0x0_64, v41, a1->f0x10_64, a1->f0x18_32);
    }
    return 0.0f;
}
