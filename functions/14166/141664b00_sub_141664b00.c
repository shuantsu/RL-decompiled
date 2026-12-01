/* sub_141664b00 @ 0x141664b00
 * 435 bytes, 20 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141664b39 sub_141614070
 *   0x141664b46 sub_14164ebb0
 *   0x141664b9a sub_141613380
 *   0x141664bac sub_14165ad40
 *   0x141664bbb sub_1413c5580
 *   0x141664c0e sub_141640890
 *   0x141664c23 sub_141613380
 *   0x141664c35 sub_14165ad40
 *   0x141664c44 sub_1413c5580
 *   0x141664c70 (indirect)
 *   0x141664c8c sub_141650390
 *   0x141664c95 sub_14154f150
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141664b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141664b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664b00_1) == 48, "");

struct s_141664b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664b00_0) == 177, "");

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_141664b00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664b00_32) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141664b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664b00_33) == 28, "");

struct s_141664b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664b00_34) == 28, "");

// 0x141664b00 sub_141664b00 (435 bytes)
// likely: that there is no result (heuristic)
void sub_141664b00(struct s_141664b00_0 *a1, struct s_141664b00_1 *a2, uint64_t a3, struct s_141614070_2 *a4)
{
    uint64_t v1;
    struct s_141664b00_32 *v2;
    uint32_t v3, v4, v8, v10, v11, v13;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_141664b00_33 *v7;
    struct s_141664b00_34 *v9;
    void *v12, *v14;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_70[24];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[48];
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2->f0x28_64;
    local_58 = v1;
    local_50 = v1 + 72;
    sub_141614070(local_48, a2, a4);
    sub_14164ebb0(&local_58, local_48);
    v2 = *(ptr_u *)local_50;
    local_18 = (uint64_t)v2;
    v3 = v2->f0x0_32 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2->f0x10_64 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2->f0x10_64 == 0;
        }
        v6 = (struct s_141613380_2 *)local_58;
        sub_14165ad40(v6, sub_141613380(local_88, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_141664b00_33 *)local_80;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v2 = (struct s_141664b00_32 *)local_18;
    }
    if (a1->f0xb0_8 != 0) {
        sub_14154f150(local_48);
        return;
    }
    local_78 = v2->f0x0_32;
    *(uint64_u *)local_70 = v2->f0x8_64;
    *(uint128_u *)&local_70[8] = *(uint128_u *)&v2->f0x10_64;
    v2->f0x0_32 = 0;
    if (*(uint8_t *)sub_141640890(shadow_0, a1, a3, local_18, &local_78, local_48, 0) /* likely */ == 0) {
        sub_14165ad40(a1, sub_141613380(local_88, 1035, a1), &g_142026858);
        v9 = (struct s_141664b00_34 *)local_80;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
    }
    v11 = local_78;
    if ((uint8_t)(v11 & 0x1f) < 10) {
        sub_14154f150(local_48);
        return;
    }
    if (((uint8_t)(v11 >> 9) & 1) == 0) {
        sub_141650390(&local_78);
    } else {
        v12 = *(ptr_u *)local_70;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            VCALL(v14, 12)(v14, v12) /* likely */;
        }
        local_78 = local_78 & 0xfffffde0;
        *(uint128_u *)local_70 = 0;
        *(uint64_u *)&local_70[16] = 0;
    }
    sub_14154f150(local_48);
    return;
}
