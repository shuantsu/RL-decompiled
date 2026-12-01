/* sub_141658680 @ 0x141658680
 * 621 bytes, 39 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165870b sub_1416368b0
 *   0x141658734 sub_14163c380
 *   0x14165874f sub_141656340
 *   0x1416587cb sub_141652250
 *   0x1416587df sub_14163bb80
 *   0x1416587e6 sub_141640f40
 *   0x14165886d sub_141656340
 *   0x14165889c (indirect)
 *   0x1416588a5 sub_141650390
 * structure: 20 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141658680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416368b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141658680_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_3) == 16, "");

struct s_141658680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141658680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_0) == 136, "");

struct s_141658680_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141658680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_2) == 152, "");

struct s_141658680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_32) == 52, "");

struct s_141658680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[88];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_33) == 304, "");

struct s_141658680_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_34) == 20, "");

struct s_141656340_0; /* likely: accessed elsewhere (types.h) */

struct s_14163c380_1; /* likely: accessed elsewhere (types.h) */

struct s_141658680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_35) == 40, "");

struct s_14163bb80_2; /* likely: accessed elsewhere (types.h) */

struct s_141658680_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141658680_37 * */
    uint64_t f0x18_64; /* struct s_141658680_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_36) == 32, "");

struct s_141658680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658680_37) == 36, "");

// 0x141658680 sub_141658680 (621 bytes)
// likely: the result (heuristic)
void *sub_141658680(struct s_141658680_0 *a1, void *a2, struct s_141658680_2 *a3, struct s_141658680_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v10, v18, v21;
    struct s_141658680_33 *v4, *v8;
    struct s_141658680_34 *v5;
    uint32_t v6, v9, v16, v17, v22, v27;
    struct s_141656340_0 *v7;
    struct s_141658680_32 *v11, *v23;
    uint128_t v12, v13;
    struct s_14163bb80_2 *v14;
    struct s_141658680_36 *v15;
    struct s_141658680_37 *v19;
    void *v20, *v26, *v28;
    struct s_14163c380_1 *v24;
    uint8_t v25;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[8];
    uint64_t local_58;
    uint128_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a1->f0x80_64 + 48;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (a4->f0x8_64 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct s_141658680_33 *)a3->f0x90_64;
            v5 = *(ptr_u *)(v4->f0x110_64 + ((int64_t)*(int32_u *)(a4->f0x0_64 + (v2 << 2)) << 3));
            v6 = (uint32_t)v5->f0x0_8 & 0xf;
            if (v6 != 0 && v6 != 6) goto continue_b35;
            *(uint128_u *)local_70 = *(uint128_u *)(v4->f0xb0_64 + ((int64_t)(int32_t)v5->f0x4_32 << 4));
            v7 = (struct s_141656340_0 *)sub_1416368b0(a1, a3, local_70);
            if (v7 == NULL) goto continue_b35;
            if ((int32_t)v5->f0x10_32 < 1) {
                v8 = (struct s_141658680_33 *)a3->f0x90_64;
                v9 = (uint32_t)v5->f0x0_8 & 0xf;
                if (v9 == 0 || v9 == 6) {
                    v10 = (int32_t)v5->f0xc_32;
                } else {
                    v10 = *(int32_u *)(*(uint64_u *)(v8->f0x128_64 + ((int64_t)(int32_t)v5->f0xc_32 << 3)) + 36);
                }
                v11 = (struct s_141658680_32 *)a1->f0x80_64;
                v12 = *(uint128_u *)((v10 << 4) + v8->f0xb0_64);
                *(uint128_u *)local_70 = v12;
                v13 = v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if ((uint32_t)(v13 >> 32) == 0) {
                    if ((uint32_t)v13 == 0 && *(uint32_u *)local_70 == (uint32_t)v13) goto L_b16;
                }
                v14 = (struct s_14163bb80_2 *)sub_141652250(v11, a3, local_70);
                if (v14 != NULL) {
                    sub_14163bb80(v11, local_60, v14);
                    goto L_b28;
                }
            L_b16:
                v15 = (struct s_141658680_36 *)sub_141640f40();
                *(uint32_u *)local_60 = v15->f0x0_32;
                local_58 = v15->f0x8_64;
                local_50 = *(uint128_u *)&v15->f0x10_64;
                v16 = v15->f0x0_32;
                v17 = v16 & 0x1f;
                if (v17 >= 10) {
                    if (((uint8_t)(v16 >> 9) & 1) == 0) {
                        if (v17 == 10) {
                            v18 = v15->f0x10_64 + 24;
                            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                        } else if (v17 >= 11) {
                            if (v17 < 16) {
                                v19 = (struct s_141658680_37 *)v15->f0x10_64;
                            } else {
                                if (v17 > 17) goto L_b28;
                                v19 = (struct s_141658680_37 *)v15->f0x18_64;
                            }
                            if (v19 != NULL) {
                                v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
                            }
                        }
                    } else {
                        v20 = (void *)v15->f0x8_64;
                        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                    }
                }
            L_b28:
                v21 = sub_141656340(v7, local_78, a1->f0x80_64, local_60, a5);
                v22 = *(uint32_u *)local_60;
            } else {
                v23 = (struct s_141658680_32 *)a1->f0x80_64;
                v24 = (struct s_14163c380_1 *)sub_14163c380(a3, local_60, (void *)v5 + 16);
                v21 = sub_141656340(v7, shadow_0, v23, v24, a5);
                v22 = *(uint64_u *)local_60;
            }
            v25 = *(uint8_t *)v21;
            if ((uint8_t)(v22 & 0x1f) >= 10) {
                if (((uint8_t)(v22 >> 9) & 1) == 0) {
                    sub_141650390(local_60);
                } else {
                    v26 = (void *)local_58;
                    v27 = *(uint32_u *)v26;
                    *(uint32_u *)v26 = v27 - 1;
                    if (v27 == 1) {
                        v28 = *(ptr_u *)&g_14251f348;
                        VCALL(v28, 12)(v28, v26) /* likely */;
                    }
                }
            }
            if (v25 == 0) {
                *(uint8_t *)a2 = 0;
                *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                return a2;
            }
        continue_b35:
            a4 = (struct s_141658680_3 *)shadow_3;
            v3 = v3 + 1;
            v2 = (uint32_t)v3;
        } while (v2 < a4->f0x8_64);
    }
    *(uint8_t *)a2 = 1;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return a2;
}
