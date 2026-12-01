/* sub_141665b30 @ 0x141665b30
 * 466 bytes, 24 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141665b81 sub_141614070
 *   0x141665b8e sub_14164ebb0
 *   0x141665c06 sub_141613380
 *   0x141665c18 sub_14165ad40
 *   0x141665c2f sub_1413c5580
 *   0x141665c58 sub_1416556f0
 *   0x141665c8f (indirect)
 *   0x141665caf sub_141650390
 *   0x141665cb8 sub_14154f150
 *   0x141665ce4 (indirect)
 *   0x141665cf4 sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141665b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rsi, r8, r12, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141665b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141665b30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665b30_1) == 48, "");

struct s_141665b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[124];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665b30_0) == 177, "");

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_141665b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141665b30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665b30_32) == 80, "");

struct s_141665b30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665b30_33) == 16, "");

struct s_141665b30_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665b30_34) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141665b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665b30_35) == 28, "");

// 0x141665b30 sub_141665b30 (466 bytes)
// likely: that there is no result (heuristic)
void sub_141665b30(struct s_141665b30_0 *a1, struct s_141665b30_1 *a2, struct s_141614070_2 *a3)
{
    struct s_141665b30_32 *v1;
    void *v2, *v11, *v13, *v15, *v17;
    uint64_t v3;
    uint32_t v4, v5, v9, v10, v12, v14, v16;
    uint8_t v6;
    struct s_141613380_2 *v7;
    struct s_141665b30_35 *v8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[48];
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141665b30_32 *)a2->f0x28_64;
    local_98 = (uint64_t)v1;
    local_90 = (uint64_t)&v1->f0x48_64;
    local_88 = *(uint32_u *)v1->f0x48_64;
    local_80 = *(uint64_u *)(v1->f0x48_64 + 8);
    local_78 = *(uint128_u *)(v1->f0x48_64 + 16);
    v1->f0x48_64 = v1->f0x48_64 - 32;
    sub_141614070(local_68, a2, a3);
    sub_14164ebb0(&local_98, local_68);
    v2 = (void *)local_90;
    local_38 = *(uint32_u *)*(uint64_u *)v2;
    local_30 = *(uint64_u *)(*(uint64_u *)v2 + 8);
    *(uint128_u *)local_28 = *(uint128_u *)(*(uint64_u *)v2 + 16);
    *(uint64_u *)v2 = *(uint64_u *)v2 - 32;
    v3 = *(uint64_u *)local_28;
    v4 = local_38 & 0x1f;
    if (v4 == 0 || (v4 - 12 <= 3 && v3 == 0)) {
        v5 = v4 - 12;
        if (v5 > 3) {
            v6 = 0;
        } else {
            v6 = v3 == 0;
        }
        v7 = (struct s_141613380_2 *)local_98;
        sub_14165ad40(v7, sub_141613380(local_18, (uint32_t)((int32_t)-(int32_t)(v6 != 0) + 1010), v7), &g_142025580);
        v8 = (struct s_141665b30_35 *)local_10;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
        }
    }
    if (a1->f0xb0_8 == 0) {
        a1->f0x30_32 = a1->f0x30_32 + 1;
        sub_1416556f0(shadow_0, a1, &local_38, local_68, &local_88) /* likely */;
        a1->f0x30_32 = a1->f0x30_32 - 1;
    }
    v10 = local_38;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            v11 = (void *)local_30;
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = v12 - 1;
            if (v12 == 1) {
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v11) /* likely */;
            }
            local_38 = local_38 & 0xfffffde0;
            *(uint128_u *)local_28 = 0;
            local_30 = 0;
        }
    }
    sub_14154f150(local_68);
    v14 = local_88;
    if ((uint8_t)(v14 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v14 >> 9) & 1) == 0) {
        sub_141650390(&local_88);
    } else {
        v15 = (void *)local_80;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v16 - 1;
        if (v16 == 1) {
            v17 = *(ptr_u *)&g_14251f348;
            VCALL(v17, 12)(v17, v15) /* likely */;
            return;
        }
    }
    return;
}
