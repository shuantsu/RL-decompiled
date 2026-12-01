/* sub_1416696a0 @ 0x1416696a0
 * 611 bytes, 33 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141669702 sub_141614070
 *   0x14166970f sub_14164ebb0
 *   0x141669781 sub_141613380
 *   0x141669793 sub_14165ad40
 *   0x1416697a2 sub_1413c5580
 *   0x1416697c3 sub_1416413a0
 *   0x1416697ee sub_141634d00
 *   0x1416697fe sub_1416410f0
 *   0x14166981f sub_141655de0
 *   0x14166983f sub_141613380
 *   0x141669851 sub_14165ad40
 *   0x141669860 sub_1413c5580
 *   0x14166988c (indirect)
 *   0x1416698a8 sub_141650390
 *   0x1416698b1 sub_14154f150
 *   0x1416698dd (indirect)
 *   0x1416698e6 sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416696a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r12, r13, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416696a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141634d00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_2) == 152, "");

struct s_1416696a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_0) == 177, "");

struct s_1416696a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416696a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_1) == 48, "");

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_1416696a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416696a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_32) == 80, "");

struct s_1416696a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_33) == 16, "");

struct s_1416696a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_34) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416696a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_35) == 28, "");

struct s_141634d00_1; /* likely: accessed elsewhere (types.h) */

struct s_1416696a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416696a0_36) == 28, "");

// 0x1416696a0 sub_1416696a0 (611 bytes)
// likely: that there is no result (heuristic)
void sub_1416696a0(struct s_1416696a0_0 *a1, struct s_1416696a0_1 *a2, struct s_1416696a0_2 *a3, struct s_141614070_2 *a4)
{
    struct s_1416696a0_32 *v1;
    void *v2, *v13, *v19, *v21, *v23, *v25;
    uint32_t v3, v5, v6, v10, v11, v18, v20, v22, v24;
    uint64_t v4, v15, v16;
    uint8_t v7, v14;
    struct s_141613380_2 *v8;
    struct s_1416696a0_35 *v9;
    struct s_141634d00_1 *v12;
    struct s_1416696a0_36 *v17;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[48];
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint64_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (struct s_1416696a0_32 *)a2->f0x28_64;
    local_a8 = (uint64_t)v1;
    local_a0 = (uint64_t)&v1->f0x48_64;
    local_98 = *(uint32_u *)v1->f0x48_64;
    local_90 = *(uint64_u *)(v1->f0x48_64 + 8);
    local_88 = *(uint128_u *)(v1->f0x48_64 + 16);
    v1->f0x48_64 = v1->f0x48_64 - 32;
    sub_141614070(local_78, a2, a4);
    sub_14164ebb0(&local_a8, local_78);
    v2 = (void *)local_a0;
    local_48 = *(uint32_u *)*(uint64_u *)v2;
    local_40 = *(uint64_u *)(*(uint64_u *)v2 + 8);
    *(uint128_u *)local_38 = *(uint128_u *)(*(uint64_u *)v2 + 16);
    *(uint64_u *)v2 = *(uint64_u *)v2 - 32;
    v3 = local_48;
    v4 = *(uint64_u *)local_38;
    v5 = v3 & 0x1f;
    if (v5 == 0 || (v5 - 12 <= 3 && v4 == 0)) {
        v6 = v5 - 12;
        if (v6 > 3) {
            v7 = 0;
        } else {
            v7 = v4 == 0;
        }
        v8 = (struct s_141613380_2 *)local_a8;
        sub_14165ad40(v8, sub_141613380(local_28, (uint32_t)((int32_t)-(int32_t)(v7 != 0) + 1010), v8), &g_142025580);
        v9 = (struct s_1416696a0_35 *)local_20;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        v11 = local_48;
    } else {
        v11 = v3;
    }
    if (a1->f0xb0_8 == 0) {
        if (a3 == NULL) {
            a3 = (struct s_1416696a0_2 *)sub_1416413a0(a1, &local_48);
        }
        v12 = (struct s_141634d00_1 *)a3->f0x90_64;
        if (v12 != NULL) {
            shadow_1 = 0;
            v13 = (void *)sub_141634d00(a1, v12, local_78, &shadow_1, 0);
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = sub_1416410f0(v12);
                v16 = sub_141655de0(v13, &shadow_0, a1, &local_98, &local_48, v15) /* likely */;
                if (*(uint8_t *)v16 == 0) {
                    v14 = 0;
                } else {
                    v14 = 1;
                }
            }
            if (v14 != 0) {
                v11 = local_48;
                goto L_b21;
            }
        }
        sub_14165ad40(a1, sub_141613380(local_28, 1035, a1), &g_142026858);
        v17 = (struct s_1416696a0_36 *)local_20;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 != 1) {
            v11 = local_48;
        } else {
            sub_1413c5580(v17);
            v11 = local_48;
        }
    }
L_b21:
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            v19 = (void *)local_40;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v19) /* likely */;
            }
            local_48 = local_48 & 0xfffffde0;
            *(uint128_u *)local_38 = 0;
            local_40 = 0;
        }
    }
    sub_14154f150(local_78);
    v22 = local_98;
    if ((uint8_t)(v22 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v22 >> 9) & 1) == 0) {
        sub_141650390(&local_98);
    } else {
        v23 = (void *)local_90;
        v24 = *(uint32_u *)v23;
        *(uint32_u *)v23 = v24 - 1;
        if (v24 == 1) {
            v25 = *(ptr_u *)&g_14251f348;
            VCALL(v25, 12)(v25, v23) /* likely */;
        }
    }
    return;
}
