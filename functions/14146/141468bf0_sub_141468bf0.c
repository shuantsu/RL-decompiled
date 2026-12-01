/* sub_141468bf0 @ 0x141468bf0
 * 956 bytes, 46 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141468c56 sub_14146d4c0
 *   0x141468c6f sub_1413741b0
 *   0x141468cba sub_1414524d0
 *   0x141468cd9 sub_14144e940
 *   0x141468ceb sub_14144e940
 *   0x141468d07 sub_141375930
 *   0x141468d3d sub_14144e940
 *   0x141468d7c sub_14144e940
 *   0x141468d9b sub_14144fc00
 *   0x141468db4 sub_1414696f0
 *   0x141468de0 sub_14146e320
 *   0x141468def sub_14135f720
 *   0x141468df8 sub_141375160
 *   0x141468e05 sub_14135f720
 *   0x141468e28 sub_14144e940
 *   0x141468e35 sub_14144e940
 *   0x141468e46 sub_1413743d0
 *   0x141468e4f sub_14144ea20
 *   0x141468e84 sub_1413b1650
 *   0x141468e96 (indirect)
 *   0x141468f00 sub_14144fc00
 *   0x141468f19 sub_1414696f0
 *   0x141468f47 sub_14146e320
 *   0x141468f56 sub_14135f720
 *   0x141468f63 sub_14135f720
 *   0x141468f9f (indirect)
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141468bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_141468bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141468bf0_33 * */
    uint8_t _pad_0xe8[32];
    uint64_t f0x108_64; /* struct s_141468bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_0) == 272, "");

struct s_141468bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_32) == 80, "");

struct s_141468bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141468bf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_33) == 24, "");

struct s_141468bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_34) == 36, "");

struct s_141468bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_35) == 64, "");

struct s_141468bf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_36) == 16, "");

struct s_141468bf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141468bf0_44 * */
    uint8_t _pad_0xe8[32];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_37) == 272, "");

struct s_141468bf0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_38) == 16, "");

struct s_141468bf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141468bf0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_39) == 32, "");

struct s_141468bf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_40) == 68, "");

struct s_141468bf0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141468bf0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_41) == 32, "");

struct s_141468bf0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_42) == 32, "");

struct s_141468bf0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_43) == 24, "");

struct s_141468bf0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144fc80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_44) == 24, "");

struct s_14144fc80_0; /* likely: accessed elsewhere (types.h) */

struct s_141468bf0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_45) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141468bf0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_46) == 24, "");

struct s_141468bf0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_47) == 32, "");

struct s_141468bf0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_48) == 16, "");

struct s_141468bf0_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_49) == 4, "");

struct s_141468bf0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468bf0_50) == 12, "");

// 0x141468bf0 sub_141468bf0 (956 bytes)
// likely: that there is no result (heuristic)
void sub_141468bf0(struct s_141468bf0_0 *a1)
{
    struct s_141468bf0_32 *v1;
    void *v2, *v22, *v27, *v30, *v33, *v34, *v36;
    struct s_141468bf0_34 *v3;
    uint32_t v4, v7, v9, v26, v28, v35;
    uint64_t v5, v8, v15, v17, v18;
    int64_t v6, v13;
    struct s_141468bf0_35 *v10;
    struct s_141468bf0_37 *v11;
    struct s_141468bf0_38 *v12;
    struct s_141468bf0_40 *v14;
    struct s_141468bf0_41 *v16;
    uint8_t v19;
    bool v20, v23, v31;
    struct s_141468bf0_45 *v21;
    struct s_14135f720_0 *v24;
    struct s_141468bf0_49 *v25;
    struct s_141468bf0_50 *v29;
    struct s_14135f720_0 *v32;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[24];
    uint64_t local_80;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_141468bf0_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v2 = (void *)(a1->f0x108_64 + 8);
    sub_14146d4c0(v2, __noarg, 0);
    v3 = *(ptr_u *)(a1->f0xe0_64 + 16);
    local_f0 = (uint64_t)v3;
    sub_1413741b0(&shadow_3);
    v4 = v3->f0x20_32;
    shadow_2 = v4;
    shadow_1 = 0;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        local_f8 = 0;
        v7 = 0;
        v8 = 0;
        v5 = 0;
        v6 = 0;
        v9 = v4;
        do {
            if (v7 >= v3->f0x20_32) {
                v10 = NULL;
            } else {
                v10 = *(ptr_u *)(v8 + v3->f0x18_64);
            }
            sub_1414524d0(v10, local_98);
            if (local_58 < *(uint64_u *)(local_60 + 8)) {
                v11 = (struct s_141468bf0_37 *)shadow_0;
                do {
                    v12 = (struct s_141468bf0_38 *)sub_14144e940(local_98);
                    v13 = v12->f0x8_64 + v10->f0x38_64;
                    v14 = *(ptr_u *)(sub_14144e940(local_98) + 24);
                    if ((v14->f0x42_16 & 0x100) == 0) goto continue_b26;
                    if (sub_141375930((void *)v14 + 24) == 0) goto continue_b26;
                    if ((*(uint64_u *)(shadow_3 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) {
                        v15 = v5 + v6;
                        if ((uint64_t)v13 == v15) {
                            v16 = (struct s_141468bf0_41 *)sub_14144e940(local_98);
                            v17 = (shadow_3 & 0xfffffffffffffffc) + 12;
                            v18 = (*(uint64_u *)(v16->f0x18_64 + 24) & 0xfffffffffffffffc) + 12 - v17;
                            do {
                                v19 = *(uint8_t *)(v17 + v18);
                                v20 = *(uint8_t *)v17 != v19;
                                if (v20) break;
                                v17 = v17 + 1;
                            } while (v19 != 0);
                            if (!v20) {
                                v5 = v5 + *(uint64_u *)(sub_14144e940(local_98) + 16);
                                goto L_b24;
                            }
                        }
                        v21 = (struct s_141468bf0_45 *)sub_14144fc00(*(uint64_u *)(v11->f0xe0_64 + 16), v6, v15);
                        v22 = (void *)(v11->f0x108_64 + 8);
                        sub_1414696f0(v22, v6, v5);
                        local_e8 = v6;
                        local_e0 = v5;
                        v23 = v21 == NULL;
                        if (!v23) {
                            v21->f0x8_32 = v21->f0x8_32 + 1;
                        }
                        local_d8 = (uint64_t)v21;
                        local_d0 = 0;
                        sub_14146e320(v22, &local_e8);
                        v24 = (struct s_14135f720_0 *)local_d8;
                        if (v24 != NULL) {
                            sub_14135f720(v24);
                        }
                        sub_141375160(&shadow_3);
                        if (!v23) {
                            sub_14135f720(v21);
                        }
                    }
                L_b24:
                    if ((*(uint64_u *)(shadow_3 & 0xfffffffffffffffc) & 0x7fffffffffffffff) == 0) {
                        v5 = *(uint64_u *)(sub_14144e940(local_98) + 16);
                        sub_1413743d0(&shadow_3, *(uint64_u *)(sub_14144e940(local_98) + 24) + 24);
                        v6 = v13;
                    }
                continue_b26:
                    sub_14144ea20(local_98);
                } while (local_58 < *(uint64_u *)(local_60 + 8));
                v7 = shadow_1;
                v8 = local_f8;
                v9 = shadow_2;
            }
            v25 = (struct s_141468bf0_49 *)local_80;
            if (v25 == NULL) goto continue_b31;
            v26 = v25->f0x0_32;
            v25->f0x0_32 = v26 - 1;
            if (v26 == 1) {
                sub_1413b1650(v25);
                v27 = *(ptr_u *)&g_14251f348;
                VCALL(v27, 12)(v27, v25) /* likely */;
            }
        continue_b31:
            v3 = (struct s_141468bf0_34 *)local_f0;
            v28 = v7 + 1;
            v8 = v8 + 8;
            shadow_1 = v28;
            local_f8 = v8;
            v7 = v28;
        } while (v7 < v9);
        a1 = (struct s_141468bf0_0 *)shadow_0;
    }
    if ((*(uint64_u *)(shadow_3 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) {
        v29 = (struct s_141468bf0_50 *)sub_14144fc00(*(uint64_u *)(a1->f0xe0_64 + 16), v6, v5 + v6);
        v30 = (void *)(a1->f0x108_64 + 8);
        sub_1414696f0(v30, v6, v5);
        local_c0 = v6;
        local_b8 = v5;
        v31 = v29 == NULL;
        if (!v31) {
            v29->f0x8_32 = v29->f0x8_32 + 1;
        }
        local_b0 = (uint64_t)v29;
        local_a8 = 0;
        sub_14146e320(v30, &local_c0);
        v32 = (struct s_14135f720_0 *)local_b0;
        if (v32 != NULL) {
            sub_14135f720(v32);
        }
        if (!v31) {
            sub_14135f720(v29);
        }
    }
    v33 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v34 = v33 + 8;
    v35 = *(uint32_u *)v34;
    *(uint32_u *)v34 = v35 - 1;
    if (v35 == 1) {
        v36 = *(ptr_u *)&g_14251f348;
        VCALL(v36, 12)(v36, v33) /* likely */;
    }
    return;
}
