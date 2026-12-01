/* sub_140de5c70 @ 0x140de5c70
 * 603 bytes, 11 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de5ce0 (indirect)
 *   0x140de5d32 (indirect)
 *   0x140de5d6f (indirect)
 *   0x140de5dc7 sub_1402d3fe0
 *   0x140de5e2a sub_1402d3fe0
 *   0x140de5e4e sub_140e19940
 *   0x140de5e61 sub_140324820
 *   0x140de5e79 sub_140324820
 *   0x140de5e8c sub_140324820
 *   0x140de5ea2 sub_140324820
 *   0x140de5eaf __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de5c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de5c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de5c70_1) == 48, "");

// 0x140de5c70 sub_140de5c70 (603 bytes)
// likely: that there is no result (heuristic)
void sub_140de5c70(void *a1, struct s_140de5c70_1 *a2)
{
    void *v1, *v5, *v9, *v10;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v12, v13, v14;
    uint64_t local_178;
    uint8_t local_168[48];
    uint8_t local_138[16];
    uint8_t local_128[8];
    uint8_t local_120[48];
    uint8_t local_f0[16];
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_88;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_d8 = 0;
    local_c8 = 0;
    local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    local_98 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_d8;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_178 = (uint64_t)local_168;
    *(uint128_u *)local_168 = 0;
    *(uint128_u *)&local_168[16] = 0;
    *(uint128_u *)&local_168[32] = 0;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)local_168 = *(uint64_u *)v4;
    *(uint128_u *)&local_168[8] = *(uint128_u *)(v4 + 8);
    *(uint128_u *)&local_168[24] = *(uint128_u *)(v4 + 24);
    *(uint64_u *)&local_168[40] = *(uint64_u *)(v4 + 40);
    sub_1402d3fe0(local_138, v4 + 48);
    *(uint8_t *)local_128 = *(uint8_t *)(v4 + 64);
    *(uint8_t *)&local_128[1] = *(uint8_t *)(v4 + 65);
    local_178 = (uint64_t)local_120;
    *(uint128_u *)local_120 = 0;
    *(uint128_u *)&local_120[16] = 0;
    *(uint128_u *)&local_120[32] = 0;
    *(uint128_u *)local_f0 = 0;
    *(uint64_u *)local_e0 = 0;
    *(uint64_u *)local_120 = *(uint64_u *)v8;
    *(uint128_u *)&local_120[8] = *(uint128_u *)(v8 + 8);
    *(uint128_u *)&local_120[24] = *(uint128_u *)(v8 + 24);
    *(uint64_u *)&local_120[40] = *(uint64_u *)(v8 + 40);
    sub_1402d3fe0(local_f0, v8 + 48);
    *(uint8_t *)local_e0 = *(uint8_t *)(v8 + 64);
    *(uint8_t *)&local_e0[1] = *(uint8_t *)(v8 + 65);
    sub_140e19940(a1 + 112, &local_178, local_168, 0);
    *(uint64_u *)&local_f0[8] = 0;
    v11 = *(uint64_u *)local_f0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        *(uint64_u *)local_f0 = 0;
    }
    *(uint64_u *)&local_138[8] = 0;
    v12 = *(uint64_u *)local_138;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    *(uint64_u *)&local_a8[8] = 0;
    v13 = *(uint64_u *)local_a8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        *(uint64_u *)local_a8 = 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    v14 = *(uint64_u *)local_58;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
