/* sub_14157c570 @ 0x14157c570
 * 883 bytes, 56 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157c59d sub_1413741d0
 *   0x14157c5d9 sub_141374e20
 *   0x14157c60b sub_14154ab40
 *   0x14157c686 sub_1413c4ca0
 *   0x14157c69a sub_141616f10
 *   0x14157c6b9 sub_141613d70
 *   0x14157c6d6 sub_141650600
 *   0x14157c6dd sub_141650390
 *   0x14157c6ec sub_1413c5580
 *   0x14157c722 sub_141633c20
 *   0x14157c74c sub_141374e20
 *   0x14157c773 sub_141621ec0
 *   0x14157c786 sub_141374e20
 *   0x14157c795 sub_1413c5580
 *   0x14157c7b2 sub_141650600
 *   0x14157c7b9 sub_141650390
 *   0x14157c7d6 sub_141650600
 *   0x14157c7dd sub_141650390
 *   0x14157c7ff sub_141543270
 *   0x14157c82f sub_141650600
 *   0x14157c836 sub_141650390
 *   0x14157c853 sub_141650600
 *   0x14157c85a sub_141650390
 *   0x14157c87c sub_141543270
 *   0x14157c8bd sub_1413c4fb0
 *   0x14157c8cc sub_1413743b0
 * structure: 28 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142027358 "toLocaleString"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142019304 g_142019304 arg
 * interface:
 *   signature: i64@rax sub_14157c570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157c570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157c570_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_0) == 160, "");

struct s_14157c570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157c570_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_32) == 136, "");

struct s_14157c570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157c570_35 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[368];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_33) == 440, "");

struct s_14157c570_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_34) == 24, "");

struct s_14157c570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157c570_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_36) == 28, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_14157c570_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_37) == 28, "");

struct s_14157c570_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_38) == 28, "");

struct s_14157c570_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_39) == 36, "");

struct s_14157c570_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_40) == 36, "");

struct s_14157c570_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c570_41) == 28, "");

// 0x14157c570 sub_14157c570 (883 bytes)
// likely: the result (heuristic)
void *sub_14157c570(struct s_14157c570_0 *a1, void *a2)
{
    uint64_t v1, v2, v5, v19, v25;
    struct s_14157c570_34 *v3;
    int64_t v4;
    uint32_t v6, v8, v10, v12, v13, v15, v17, v20, v21, v22, v24;
    struct s_14157c570_36 *v7;
    struct s_14157c570_37 *v9;
    struct s_14157c570_32 *v11;
    struct s_14157c570_40 *v14;
    struct s_14157c570_38 *v16, *v18;
    struct s_14157c570_39 *v23;
    struct s_14157c570_41 *v26;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_88;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741d0(&local_68, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56));
    if (a1->f0x40_64 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            if (v1 != 0) {
                sub_141374e20(&local_68, &g_142019304, 0xffffffffffffffff);
            }
            shadow_2 = v1;
            if (v1 >= a1->f0x80_64) {
                if (v1 < a1->f0x48_64) {
                    v3 = (void *)a1 + 88;
                } else if (v1 > a1->f0x50_64) {
                    v3 = (void *)a1 + 88;
                } else {
                    v4 = sub_14154ab40((void *)a1 + 152, &shadow_2);
                    if (v4 < 0) {
                        v5 = 0;
                    } else {
                        v5 = a1->f0x98_64 + 32 + v4 * 56;
                    }
                    v3 = (struct s_14157c570_34 *)(v5 == 0 ? 0 : v5 + 8);
                    if (v3 == NULL) {
                        v3 = (void *)a1 + 88;
                    }
                }
            } else {
                v3 = (struct s_14157c570_34 *)(a1->f0x78_64 + v2);
            }
            v6 = v3->f0x0_32 & 0x1f;
            if (v6 == 0 || (v6 - 12 <= 3 && v3->f0x10_64 == 0)) goto continue_b40;
            v7 = (struct s_14157c570_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), "toLocaleString", 14, 0);
            shadow_1 = (uint64_t)v7;
            v7->f0x18_32 = v7->f0x18_32 + 1;
            sub_141616f10(&local_88, &shadow_1);
            sub_141613d70(local_b8, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), &local_88);
            v8 = local_88;
            if ((uint8_t)(v8 & 0x1f) >= 10) {
                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                    sub_141650390(&local_88);
                } else {
                    sub_141650600(&local_88);
                }
            }
            v9 = (struct s_14157c570_37 *)shadow_1;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9);
            }
            v11 = (struct s_14157c570_32 *)a1->f0x28_64;
            local_d8 = 0;
            local_d0 = 0;
            if (*(uint8_t *)sub_141633c20(shadow_0, v11->f0x80_64, local_b8, v3, &local_d8, 0, 0) == 0) {
                v12 = local_d8;
                if ((uint8_t)(v12 & 0x1f) >= 10) {
                    if (((uint8_t)(v12 >> 9) & 1) == 0) {
                        sub_141650390(&local_d8);
                    } else {
                        sub_141650600(&local_d8);
                    }
                }
                v13 = local_a8;
                if ((uint8_t)(v13 & 0x1f) >= 10) {
                    if (((uint8_t)(v13 >> 9) & 1) == 0) {
                        sub_141650390(&local_a8);
                    } else {
                        sub_141650600(&local_a8);
                    }
                }
                v14 = (struct s_14157c570_40 *)local_b0;
                if (v14 == NULL || ((uint8_t)(uint64_t)v14 & 1) != 0) break;
                v15 = v14->f0x20_32;
                if ((v15 & 0x3fffff) == 0) break;
                v14->f0x20_32 = v15 - 1;
                sub_141543270(v14);
                break;
            }
            if ((uint8_t)(local_d8 & 0x1f) != 10) {
                sub_141374e20(&local_68, *(uint64_u *)*(uint64_u *)sub_141621ec0(&shadow_3, &local_d8, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16)), 0xffffffffffffffff);
                v16 = (struct s_14157c570_38 *)shadow_3;
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    sub_1413c5580(v16);
                }
            } else {
                v18 = (struct s_14157c570_38 *)local_c8;
                v19 = v18->f0x0_64;
                v18->f0x18_32 = v18->f0x18_32 + 1;
                sub_141374e20(&local_68, v19, 0xffffffffffffffff);
                v20 = v18->f0x18_32;
                v18->f0x18_32 = v20 - 1;
                if (v20 == 1) {
                    sub_1413c5580(v18);
                }
            }
            v21 = local_d8;
            if ((uint8_t)(v21 & 0x1f) >= 10) {
                if (((uint8_t)(v21 >> 9) & 1) == 0) {
                    sub_141650390(&local_d8);
                } else {
                    sub_141650600(&local_d8);
                }
            }
            v22 = local_a8;
            if ((uint8_t)(v22 & 0x1f) >= 10) {
                if (((uint8_t)(v22 >> 9) & 1) == 0) {
                    sub_141650390(&local_a8);
                } else {
                    sub_141650600(&local_a8);
                }
            }
            v23 = (struct s_14157c570_39 *)local_b0;
            if (v23 == NULL || ((uint8_t)(uint64_t)v23 & 1) != 0) goto continue_b40;
            v24 = v23->f0x20_32;
            if ((v24 & 0x3fffff) != 0) {
                v23->f0x20_32 = v24 - 1;
                sub_141543270(v23);
            }
        continue_b40:
            v1 = v1 + 1;
            if (v1 >= a1->f0x40_64) break;
            v2 = v2 + 32;
        }
    }
    v25 = local_68;
    v26 = (struct s_14157c570_41 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v25 != 0 ? v25 : (uint64_t)&g_141f45ceb, local_60);
    *(ptr_u *)a2 = v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_1413743b0(&local_68);
    return a2;
}
