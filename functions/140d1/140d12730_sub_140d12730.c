/* sub_140d12730 @ 0x140d12730
 * 614 bytes, 7 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d127a5 (indirect)
 *   0x140d127d4 (indirect)
 *   0x140d127f9 (indirect)
 *   0x140d1281e (indirect)
 *   0x140d12857 (indirect)
 *   0x140d12873 (indirect)
 *   0x140d128b4 (indirect)
 *   0x140d12919 sub_1402d3fe0
 *   0x140d1294b (indirect)
 *   0x140d12961 sub_140324820
 *   0x140d1296e __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d12730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d12730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d12730_1) == 48, "");

// 0x140d12730 sub_140d12730 (614 bytes)
// likely: the result (heuristic)
uint64_t sub_140d12730(void *a1, struct s_140d12730_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v14;
    uint64_t v2, v4, v6, v8, v10, v12, v15, v20, v21;
    uint32_t v16, v17, v19;
    uint128_t v18;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint128_t local_130;
    uint128_t local_120;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[8];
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
    local_140 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_140) /* likely */;
    local_148 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_148) /* likely */;
    local_148 = local_148 != 0;
    local_144 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_144) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v15 = *(uint64_u *)(*(uint64_u *)a1 + 776);
    v16 = local_148;
    v17 = local_140;
    v18 = *(uint128_u *)local_c0;
    v19 = *(uint32_u *)&local_c0[16];
    local_c8 = (uint64_t)&local_138;
    local_108 = 0;
    *(uint64_u *)local_f8 = 0;
    local_138 = *(uint64_u *)local_a8;
    local_130 = *(uint128_u *)&local_a8[8];
    local_120 = *(uint128_u *)&local_a8[24];
    local_110 = *(uint64_u *)&local_a8[40];
    sub_1402d3fe0(&local_108, local_78);
    *(uint8_t *)local_f8 = *(uint8_t *)local_68;
    *(uint8_t *)&local_f8[1] = *(uint8_t *)&local_68[1];
    local_e8 = v18;
    local_d8 = v19;
    *(uint32_u *)a3 = (uint32_t)((fn_t)v15)(a1, &local_138, &local_e8, v17, v16, v12 != 0 ? v12 : (uint64_t)&local_144) /* likely */;
    *(uint64_u *)&local_78[8] = 0;
    v20 = *(uint64_u *)local_78;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = sub_140324820(v20) /* likely */;
    }
    return v21;
}
