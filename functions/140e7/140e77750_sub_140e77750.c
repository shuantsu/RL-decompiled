/* sub_140e77750 @ 0x140e77750
 * 521 bytes, 9 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e777b8 (indirect)
 *   0x140e777e1 (indirect)
 *   0x140e7780c (indirect)
 *   0x140e77859 sub_1402d3fe0
 *   0x140e778c9 sub_1402d3fe0
 *   0x140e778f4 sub_140e19cc0
 *   0x140e77907 sub_140324820
 *   0x140e7791c sub_140324820
 *   0x140e7792f sub_140324820
 *   0x140e7793c __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e77750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e77750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e77750_1) == 48, "");

// 0x140e77750 sub_140e77750 (521 bytes)
// likely: that there is no result (heuristic)
void sub_140e77750(void *a1, struct s_140e77750_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v9, v10;
    uint32_t v7;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint8_t local_38[8];

    *(uint128_u *)local_78 = 0;
    *(uint128_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[32] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    local_128 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_128) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = local_128;
    local_120 = (uint64_t)&local_118;
    local_e8 = 0;
    *(uint128_u *)local_e0 = 0;
    local_118 = *(uint64_u *)local_78;
    local_110 = *(uint128_u *)&local_78[8];
    local_100 = *(uint128_u *)&local_78[24];
    local_f0 = *(uint64_u *)&local_78[40];
    sub_1402d3fe0(&local_e8, local_48);
    *(uint8_t *)&local_e0[8] = *(uint8_t *)local_38;
    *(uint8_t *)&local_e0[9] = *(uint8_t *)&local_38[1];
    local_d0 = (uint64_t)&local_118;
    local_120 = (uint64_t)local_c8;
    *(uint128_u *)local_c8 = 0;
    *(uint128_u *)&local_c8[16] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    *(uint128_u *)local_98 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_c8 = local_118;
    *(uint128_u *)&local_c8[8] = local_110;
    *(uint128_u *)&local_c8[24] = local_100;
    *(uint64_u *)&local_c8[40] = local_f0;
    sub_1402d3fe0(local_98, &local_e8);
    *(uint8_t *)local_88 = *(uint8_t *)&local_e0[8];
    *(uint8_t *)&local_88[1] = *(uint8_t *)&local_e0[9];
    local_80 = v7;
    sub_140e19cc0(a1 + 152, &local_120, local_c8, 0);
    *(uint64_u *)&local_98[8] = 0;
    v8 = *(uint64_u *)local_98;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    *(uint64_u *)local_e0 = 0;
    v9 = local_e8;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint64_u *)&local_48[8] = 0;
    v10 = *(uint64_u *)local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
