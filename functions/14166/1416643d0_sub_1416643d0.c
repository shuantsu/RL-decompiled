/* sub_1416643d0 @ 0x1416643d0
 * 459 bytes, 26 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416643f8 sub_141614070
 *   0x141664405 sub_14164ebb0
 *   0x141664459 sub_141613380
 *   0x14166446b sub_14165ad40
 *   0x14166447a sub_1413c5580
 *   0x1416644d4 sub_14163f630
 *   0x141664510 (indirect)
 *   0x141664530 sub_141613380
 *   0x141664542 sub_14165ad40
 *   0x141664551 sub_1413c5580
 *   0x141664571 sub_141650390
 *   0x14166457a sub_14154f150
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416643d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416643d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416643d0_1) == 48, "");

struct s_1416643d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416643d0_0) == 177, "");

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_1416643d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416643d0_32) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416643d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416643d0_33) == 28, "");

struct s_1416643d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416643d0_34) == 28, "");

// 0x1416643d0 sub_1416643d0 (459 bytes)
// likely: that there is no result (heuristic)
void sub_1416643d0(struct s_1416643d0_0 *a1, struct s_1416643d0_1 *a2, struct s_141614070_2 *a3)
{
    uint64_t v1, v12;
    struct s_1416643d0_32 *v2;
    uint32_t v3, v4, v8, v9, v13, v15, v17;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_1416643d0_33 *v7;
    uint128_t v10;
    void *v11, *v18;
    struct s_1416643d0_34 *v14;
    bool v16;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[48];
    uint64_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x28_64;
    local_68 = v1;
    local_60 = v1 + 72;
    sub_141614070(local_58, a2, a3);
    sub_14164ebb0(&local_68, local_58);
    v2 = *(ptr_u *)local_60;
    local_28 = (uint64_t)v2;
    v3 = v2->f0x0_32 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2->f0x10_64 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2->f0x10_64 == 0;
        }
        v6 = (struct s_141613380_2 *)local_68;
        sub_14165ad40(v6, sub_141613380(local_98, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_1416643d0_33 *)local_90;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v2 = (struct s_1416643d0_32 *)local_28;
    }
    if (a1->f0xb0_8 != 0) {
        sub_14154f150(local_58);
        return;
    }
    v9 = v2->f0x0_32;
    v10 = *(uint128_u *)&v2->f0x10_64;
    v11 = (void *)v2->f0x8_64;
    v2->f0x0_32 = 0;
    v12 = local_28;
    local_78 = v10;
    local_88 = v9;
    local_80 = (uint64_t)v11;
    if (*(uint8_t *)sub_14163f630(shadow_0, a1, &local_88, local_58, v12) /* likely */ == 0) {
        if (a1->f0xb0_8 == 0) {
            v13 = v9 & 0x1f;
            if (v13 >= 5 && v13 != 10) goto L_14166455d;
            sub_14165ad40(a1, sub_141613380(local_98, 1069, a1), &g_142026858);
            v14 = (struct s_1416643d0_34 *)local_90;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413c5580(v14);
            }
            v16 = v13 < 10;
        } else {
            v16 = (uint8_t)(v9 & 0x1f) < 10;
        }
        if (v16) {
            sub_14154f150(local_58);
            return;
        }
        goto L_b26;
    }
L_14166455d:
    if ((uint8_t)(v9 & 0x1f) < 10) {
        sub_14154f150(local_58);
        return;
    }
L_b26:
    if (((uint8_t)(v9 >> 9) & 1) == 0) {
        sub_141650390(&local_88);
    } else {
        v17 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v11) /* likely */;
        }
    }
    sub_14154f150(local_58);
    return;
}
