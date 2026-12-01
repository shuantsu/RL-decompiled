/* sub_140bd23b0 @ 0x140bd23b0
 * 540 bytes, 9 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd2419 (indirect)
 *   0x140bd244e (indirect)
 *   0x140bd248c (indirect)
 *   0x140bd24d5 sub_1402d3fe0
 *   0x140bd2541 sub_1402d3fe0
 *   0x140bd2562 (indirect)
 *   0x140bd2575 sub_140324820
 *   0x140bd258c sub_140324820
 *   0x140bd25a3 sub_140324820
 *   0x140bd25b0 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd23b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd23b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd23b0_1) == 48, "");

// 0x140bd23b0 sub_140bd23b0 (540 bytes)
// likely: that there is no result (heuristic)
void sub_140bd23b0(void *a1, struct s_140bd23b0_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v5, v8, v9, v10, v11, v12;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint128_t local_120;
    uint128_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint64_t local_d8;
    uint128_t local_d0;
    uint128_t local_c0;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    local_138 = 0;
    local_130 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_e0 = (uint64_t)&local_128;
    local_f8 = 0;
    *(uint128_u *)local_f0 = 0;
    local_128 = *(uint64_u *)local_88;
    local_120 = *(uint128_u *)&local_88[8];
    local_110 = *(uint128_u *)&local_88[24];
    local_100 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_f8, local_58);
    *(uint8_t *)&local_f0[8] = *(uint8_t *)local_48;
    *(uint8_t *)&local_f0[9] = *(uint8_t *)&local_48[1];
    local_e0 = (uint64_t)&local_128;
    v8 = *(uint64_u *)(*(uint64_u *)a1 + 632);
    local_90 = (uint64_t)&local_d8;
    local_a8 = 0;
    *(uint64_u *)local_98 = 0;
    local_d8 = local_128;
    local_d0 = local_120;
    local_c0 = local_110;
    local_b0 = local_100;
    sub_1402d3fe0(&local_a8, &local_f8);
    *(uint8_t *)local_98 = *(uint8_t *)&local_f0[8];
    *(uint8_t *)&local_98[1] = *(uint8_t *)&local_f0[9];
    v9 = ((fn_t)v8)(a1, 0, v5 != 0 ? v5 : (uint64_t)&local_138, &local_d8) /* likely */;
    *(uint64_u *)local_f0 = 0;
    v10 = local_f8;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint32_u *)a3 = v9;
    local_130 = 0;
    v11 = local_138;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_138 = 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    v12 = *(uint64_u *)local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
