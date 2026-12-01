/* sub_140bcda40 @ 0x140bcda40
 * 658 bytes, 16 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df540
 * calls:
 *   0x140bcda99 (indirect)
 *   0x140bcdae4 (indirect)
 *   0x140bcdb16 (indirect)
 *   0x140bcdb54 (indirect)
 *   0x140bcdb9d sub_1402d3fe0
 *   0x140bcdbff sub_1402d3fe0
 *   0x140bcdc21 sub_140c387e0
 *   0x140bcdc42 sub_140324820
 *   0x140bcdc74 sub_140324820
 *   0x140bcdc97 sub_140324820
 *   0x140bcdcae sub_140324820
 *   0x140bcdcbb __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcda40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcda40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcda40_1) == 48, "");

struct s_140bcda40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[289];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcda40_0) == 290, "");

// 0x140bcda40 sub_140bcda40 (658 bytes)
// likely: that there is no result (heuristic)
void sub_140bcda40(struct s_140bcda40_0 *a1, struct s_140bcda40_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v10, *v17;
    uint64_t v2, v3, v5, v7, v8, v12, v14, v15, v16, v18, v19, v20;
    uint32_t v11;
    int32_t v13;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint128_t local_140;
    uint128_t local_130;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_a8) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_158) /* likely */;
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_100 = (uint64_t)&local_148;
    local_118 = 0;
    *(uint128_u *)local_110 = 0;
    local_148 = *(uint64_u *)local_98;
    local_140 = *(uint128_u *)&local_98[8];
    local_130 = *(uint128_u *)&local_98[24];
    local_120 = *(uint64_u *)&local_98[40];
    sub_1402d3fe0(&local_118, local_68);
    *(uint8_t *)&local_110[8] = *(uint8_t *)local_58;
    *(uint8_t *)&local_110[9] = *(uint8_t *)&local_58[1];
    local_100 = (uint64_t)&local_148;
    local_b0 = (uint64_t)&local_f8;
    local_c8 = 0;
    *(uint64_u *)local_b8 = 0;
    local_f8 = local_148;
    local_f0 = local_140;
    local_e0 = local_130;
    local_d0 = local_120;
    sub_1402d3fe0(&local_c8, &local_118);
    *(uint8_t *)local_b8 = *(uint8_t *)&local_110[8];
    *(uint8_t *)&local_b8[1] = *(uint8_t *)&local_110[9];
    v11 = (uint32_t)sub_140c387e0(a1, v3 != 0 ? v3 : (uint64_t)local_a8, &local_f8, v8 != 0 ? v8 : (uint64_t)&local_158);
    if (v11 != 0) {
        a1->f0x121_8 = 1;
    }
    *(uint64_u *)local_110 = 0;
    v12 = local_118;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    *(uint32_u *)a3 = v11;
    v13 = *(uint32_u *)local_150;
    if (v13 >= 1) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = v14 + local_158;
            *(uint64_u *)(v16 + 56) = 0;
            v17 = (void *)(v16 + 48);
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v14 = v14 + 104;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint64_u *)local_150 = 0;
    v19 = local_158;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_158 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v20 = *(uint64_u *)local_68;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
