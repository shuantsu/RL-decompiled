/* sub_141663480 @ 0x141663480
 * 480 bytes, 31 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416634b9 sub_141614070
 *   0x1416634c6 sub_14164ebb0
 *   0x1416634d8 sub_14154f150
 *   0x141663514 sub_1416362a0
 *   0x1416635c8 sub_141613380
 *   0x1416635da sub_14165ad40
 *   0x1416635e9 sub_1413c5580
 *   0x141663615 (indirect)
 *   0x141663631 sub_141650390
 *   0x14166363a sub_14154f150
 * structure: 16 ifs, 0 switches, 0 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141663480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141663480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663480_1) == 56, "");

struct s_141663480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141663480_32 * */
    uint8_t _pad_0x50[96];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663480_0) == 177, "");

struct s_1416362a0_3; /* likely: accessed elsewhere (types.h) */

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_141663480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663480_32) == 48, "");

struct s_141663480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663480_33) == 36, "");

struct s_141663480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663480_34) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141663480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663480_35) == 28, "");

// 0x141663480 sub_141663480 (480 bytes)
// likely: that there is no result (heuristic)
void sub_141663480(struct s_141663480_0 *a1, struct s_141663480_1 *a2, struct s_141614070_2 *a3, struct s_1416362a0_3 *a4)
{
    uint64_t v1, v2, v4, v10;
    uint32_t v3, v6, v7, v8, v13, v15;
    struct s_141663480_32 *v5;
    void *v9, *v14, *v16;
    struct s_141663480_33 *v11;
    struct s_141663480_35 *v12;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[24];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = a2->f0x28_64;
    local_48 = v1;
    local_40 = v1 + 72;
    sub_141614070(local_38, a2, a3);
    sub_14164ebb0(&local_48, local_38);
    if (a1->f0xb0_8 == 0) {
        v2 = a2->f0x30_64;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        sub_1416362a0(a1, &local_78, local_38, a4, v2);
        v3 = local_68;
        if (((uint8_t)v3 & 0x1f) != 0) {
            v4 = local_78;
            if (v4 != 1) {
                if ((((uint8_t)v4 >> 1) & 1) == 0 || (v4 & 0xfffffffffffffffd) != 0) {
                    v5 = (struct s_141663480_32 *)a1->f0x48_64;
                    a1->f0x48_64 = (uint64_t)&v5->f0x20_32;
                    if ((uint64_t)v5 == 0xffffffffffffffe0) {
                        v6 = v3;
                        goto L_b22;
                    }
                    v5->f0x20_32 = v3;
                    v5->f0x28_64 = *(uint64_u *)local_60;
                    *(uint128_u *)((void *)v5 + 48) = *(uint128_u *)&local_60[8];
                    v7 = local_68;
                    v8 = v7 & 0x1f;
                    if (v8 < 10) {
                        v6 = v7;
                        goto L_b22;
                    }
                    if (((uint8_t)(v7 >> 9) & 1) != 0) {
                        v9 = *(ptr_u *)local_60;
                        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
                        v6 = local_68;
                        goto L_b22;
                    }
                    if (v8 == 10) {
                        v10 = *(uint64_u *)&local_60[8] + 24;
                        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
                        v6 = local_68;
                        goto L_b22;
                    }
                    if (v8 < 11) {
                        v6 = v7;
                        goto L_b22;
                    }
                    if (v8 < 16) {
                        v11 = *(ptr_u *)&local_60[8];
                    } else {
                        if (v8 > 17) {
                            v6 = v7;
                            goto L_b22;
                        }
                        v11 = *(ptr_u *)&local_60[16];
                    }
                    if (v11 == NULL) {
                        v6 = v7;
                        goto L_b22;
                    }
                    v11->f0x20_32 = v11->f0x20_32 + 1;
                    v11->f0x20_32 = v11->f0x20_32 & 0x8fbfffff;
                    v6 = local_68;
                    goto L_b22;
                }
            }
        }
        sub_14165ad40(a1, sub_141613380(local_88, 1065, a1), &g_142026858);
        v12 = (struct s_141663480_35 *)local_80;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 != 1) {
            v6 = local_68;
        } else {
            sub_1413c5580(v12);
            v6 = local_68;
        }
    L_b22:
        if ((uint8_t)(v6 & 0x1f) < 10) {
            sub_14154f150(local_38);
            return;
        }
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            v14 = *(ptr_u *)local_60;
            v15 = *(uint32_u *)v14;
            *(uint32_u *)v14 = v15 - 1;
            if (v15 == 1) {
                v16 = *(ptr_u *)&g_14251f348;
                VCALL(v16, 12)(v16, v14) /* likely */;
            }
            local_68 = local_68 & 0xfffffde0;
            *(uint128_u *)local_60 = 0;
            *(uint64_u *)&local_60[16] = 0;
        }
        sub_14154f150(local_38);
    } else {
        sub_14154f150(local_38);
    }
    return;
}
