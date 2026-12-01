/* sub_1416271d0 @ 0x1416271d0
 * 696 bytes, 38 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141627245 sub_1413741b0
 *   0x141627254 (indirect)
 *   0x14162729f sub_14163b0d0
 *   0x1416272ef (indirect)
 *   0x14162730c sub_14135f720
 *   0x14162731c sub_14157ac90
 *   0x141627337 (indirect)
 *   0x14162735c (indirect)
 *   0x141627378 sub_141613380
 *   0x14162738a sub_14165ad40
 *   0x141627399 sub_1413c5580
 *   0x1416273aa sub_1415b41e0
 *   0x1416273e9 (indirect)
 *   0x1416273f2 sub_141650390
 *   0x141627426 (indirect)
 *   0x141627442 sub_141650390
 *   0x14162746e (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1416271d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416271d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1416271d0_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_0) == 48, "");

struct s_1416271d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1416271d0_33 * */
    uint8_t _pad_0x28[96];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_32) == 138, "");

struct s_1416271d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416271d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_33) == 80, "");

struct s_1416271d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_34) == 177, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1416271d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1416271d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_35) == 48, "");

struct s_1416271d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_36) == 208, "");

struct s_1416271d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416271d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_37) == 104, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416271d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416271d0_38) == 28, "");

// 0x1416271d0 sub_1416271d0 (696 bytes)
// likely: the result (heuristic)
int8_t sub_1416271d0(struct s_1416271d0_0 *a1)
{
    struct s_1416271d0_32 *v1, *v15, *v17;
    struct s_1416271d0_34 *v2;
    struct s_14163fa10_2 *v3;
    uint64_t v4, v5, v20;
    struct s_1416271d0_35 *v6;
    bool v7;
    uint32_t v8, v10, v11, v21, v23, v25, v29;
    struct s_1416271d0_38 *v9;
    uint128_t v12;
    struct s_1416271d0_36 *v13;
    void *v14, *v18, *v22, *v24, *v26, *v27, *v28, *v30;
    struct s_1416271d0_37 *v16;
    uint8_t v19, v31;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x10_64 != 0) {
        return 0;
    }
    if (a1->f0x8_64 != 0) {
        return 0;
    }
    v1 = (struct s_1416271d0_32 *)a1->f0x18_64;
    v2 = *(ptr_u *)(v1->f0x20_64 + 72);
    if (v2 != NULL) {
        sub_1413741b0(&shadow_1);
        VCALL(a1, 16)(a1, &shadow_1) /* likely */;
        v3 = (struct s_14163fa10_2 *)a1->f0x28_64;
        v4 = shadow_1 & 0xfffffffffffffffc;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_58 = 0;
        local_a8 = v4 + 12;
        v5 = *(uint64_u *)v4 & 0x7fffffffffffffff;
        local_50 = 0;
        local_a0 = v5;
        v6 = (struct s_1416271d0_35 *)sub_14163b0d0(v2, &local_a8, v3);
        if (v6 == NULL) {
            if (v2->f0xb0_8 != 0) {
                v7 = 0;
                v8 = 0;
            } else {
                sub_14165ad40(v2, sub_141613380(local_88, 1065, v2), &g_142026858);
                v9 = (struct s_1416271d0_38 *)local_80;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_1413c5580(v9);
                }
                v7 = v2->f0xb0_8 == 0;
                v8 = 0;
            }
        } else {
            v11 = v6->f0x20_32;
            *(ptr_u *)local_98 = v6;
            v12 = *(uint128_u *)local_98;
            v6->f0x20_32 = (v11 + 1) & 0x8fbfffff;
            v13 = (struct s_1416271d0_36 *)v6->f0x28_64;
            local_58 = 13;
            local_48 = v12;
            v14 = (void *)v13->f0xc8_64;
            VCALL(v14, 12)(v14, &local_78) /* likely */;
            v15 = (struct s_1416271d0_32 *)a1->f0x18_64;
            v16 = *(ptr_u *)&local_70[8];
            if (v15 != NULL) {
                v15->f0x8_32 = v15->f0x8_32 + 1;
            }
            v17 = (struct s_1416271d0_32 *)v16->f0x60_64;
            if (v17 != NULL) {
                sub_14135f720(v17);
            }
            v16->f0x60_64 = (uint64_t)v15;
            sub_14157ac90((void *)a1 + 8, v16);
            a1->f0x10_64 = 0;
            if (*(uint8_t *)VCALL(v6, 20)(v6, shadow_0, &local_78) /* likely */ != 0) {
                v18 = *(ptr_u *)&local_70[8];
                VCALL(v18, 13)(v18, 1) /* likely */;
                v8 = 13;
                v19 = 1;
                goto L_b20;
            }
            v7 = v2->f0xb0_8 == 0;
            v8 = 13;
        }
        if (!v7) {
            sub_1415b41e0(v2);
            v20 = a1->f0x18_64 + 136;
            *(uint16_u *)v20 = *(uint16_u *)v20 | 0x20;
        }
        v19 = 0;
    L_b20:
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                v21 = *(uint32_u *)0;
                *(uint32_u *)0 = v21 - 1;
                if (v21 == 1) {
                    v22 = *(ptr_u *)&g_14251f348;
                    VCALL(v22, 12)(v22, 0) /* likely */;
                }
            }
        }
        v23 = local_78;
        if ((uint8_t)(v23 & 0x1f) >= 10) {
            if (((uint8_t)(v23 >> 9) & 1) == 0) {
                sub_141650390(&local_78);
            } else {
                v24 = *(ptr_u *)local_70;
                v25 = *(uint32_u *)v24;
                *(uint32_u *)v24 = v25 - 1;
                if (v25 == 1) {
                    v26 = *(ptr_u *)&g_14251f348;
                    VCALL(v26, 12)(v26, v24) /* likely */;
                }
                local_78 = local_78 & 0xfffffde0;
                *(uint128_u *)local_70 = 0;
                local_60 = 0;
            }
        }
        v27 = (void *)(shadow_1 & 0xfffffffffffffffc);
        v28 = v27 + 8;
        v29 = *(uint32_u *)v28;
        *(uint32_u *)v28 = v29 - 1;
        if (v29 == 1) {
            v30 = *(ptr_u *)&g_14251f348;
            VCALL(v30, 12)(v30, v27) /* likely */;
        }
        v31 = v19;
    } else {
        v31 = 0;
    }
    return v31;
}
