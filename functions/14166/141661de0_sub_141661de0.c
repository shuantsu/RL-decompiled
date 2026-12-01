/* sub_141661de0 @ 0x141661de0
 * 471 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141661e19 sub_141614700
 *   0x141661ea8 sub_141613380
 *   0x141661eba sub_14165ad40
 *   0x141661ed2 sub_1413c5580
 *   0x141661f1d (indirect)
 *   0x141661f60 (indirect)
 *   0x141661f90 sub_141650390
 *   0x141661f9a sub_141618f80
 *   0x141661faa __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141661de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141661de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661de0_0) == 177, "");

struct s_141661de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661de0_1) == 152, "");

struct s_141661de0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661de0_32) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141661de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661de0_33) == 28, "");

// 0x141661de0 sub_141661de0 (471 bytes)
// likely: that there is no result (heuristic)
void sub_141661de0(struct s_141661de0_0 *a1, struct s_141661de0_1 *a2, uint32_t a3)
{
    void *v1, *v9, *v11, *v13;
    uint64_t v2;
    uint32_t v3, v4, v8, v10, v12;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_141661de0_33 *v7;
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint8_t local_170[256];
    uint64_t local_70;
    uint32_t local_50;
    uint8_t local_48[24];

    sub_141614700(&local_188, a1, a3);
    v1 = (void *)local_180;
    local_50 = *(uint32_u *)*(uint64_u *)v1;
    *(uint64_u *)local_48 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)&local_48[8] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = *(uint64_u *)&local_48[8];
    v3 = local_50 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2 == 0;
        }
        v6 = (struct s_141613380_2 *)local_188;
        sub_14165ad40(v6, sub_141613380(local_198, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_141661de0_33 *)local_190;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    if (a1->f0xb0_8 == 0) {
        v9 = (void *)a2->f0x90_64;
        if (v9 != NULL) {
            VCALL(v9, 13)(v9, a2, &local_50, a3, local_178 > 8 ? local_70 : (uint64_t)local_170) /* likely */;
        }
    }
    v10 = local_50;
    if ((uint8_t)(v10 & 0x1f) < 10) {
        sub_141618f80(&local_188);
        return;
    }
    if (((uint8_t)(v10 >> 9) & 1) == 0) {
        sub_141650390(&local_50);
    } else {
        v11 = *(ptr_u *)local_48;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */;
        }
        local_50 = local_50 & 0xfffffde0;
        *(uint128_u *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0;
    }
    sub_141618f80(&local_188);
    return;
}
