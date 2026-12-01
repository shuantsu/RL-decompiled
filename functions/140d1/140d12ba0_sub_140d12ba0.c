/* sub_140d12ba0 @ 0x140d12ba0
 * 554 bytes, 7 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d12c15 (indirect)
 *   0x140d12c45 (indirect)
 *   0x140d12c6b (indirect)
 *   0x140d12c98 (indirect)
 *   0x140d12cb4 (indirect)
 *   0x140d12cf5 (indirect)
 *   0x140d12d52 sub_1402d3fe0
 *   0x140d12d82 (indirect)
 *   0x140d12d95 sub_140324820
 *   0x140d12da2 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d12ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d12ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d12ba0_1) == 48, "");

// 0x140d12ba0 sub_140d12ba0 (554 bytes)
// likely: that there is no result (heuristic)
void sub_140d12ba0(void *a1, struct s_140d12ba0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12;
    uint64_t v2, v4, v6, v8, v10, v13, v17;
    uint32_t v14, v16;
    uint128_t v15;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint128_t local_100;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint32_t local_d8;
    uint64_t local_c8;
    uint8_t local_c0[20];
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[8];

    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint128_u *)&local_a8[32] = 0;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_68 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_a8) /* likely */;
    *(uint64_u *)&local_c0[12] = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_c0) /* likely */;
    local_134 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_134) /* likely */;
    local_138 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v13 = *(uint64_u *)(*(uint64_u *)a1 + 792);
    v14 = local_134;
    v15 = *(uint128_u *)local_c0;
    v16 = *(uint32_u *)&local_c0[16];
    local_c8 = (uint64_t)&local_130;
    local_100 = 0;
    *(uint64_u *)local_f0 = 0;
    local_130 = *(uint64_u *)local_a8;
    local_128 = *(uint128_u *)&local_a8[8];
    local_118 = *(uint128_u *)&local_a8[24];
    local_108 = *(uint64_u *)&local_a8[40];
    sub_1402d3fe0(&local_100, local_78);
    *(uint8_t *)local_f0 = *(uint8_t *)local_68;
    *(uint8_t *)&local_f0[1] = *(uint8_t *)&local_68[1];
    local_e8 = v15;
    local_d8 = v16;
    *(uint32_u *)a3 = (uint32_t)((fn_t)v13)(a1, &local_130, &local_e8, v14, v10 != 0 ? v10 : (uint64_t)&local_138) /* likely */;
    *(uint64_u *)&local_78[8] = 0;
    v17 = *(uint64_u *)local_78;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
