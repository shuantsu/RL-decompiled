/* sub_140d11fc0 @ 0x140d11fc0
 * 426 bytes, 7 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d12028 (indirect)
 *   0x140d12055 (indirect)
 *   0x140d1207b (indirect)
 *   0x140d120a6 (indirect)
 *   0x140d120f5 sub_1402d3fe0
 *   0x140d12118 (indirect)
 *   0x140d12129 sub_140324820
 *   0x140d12140 sub_140324820
 *   0x140d1214d __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d11fc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d11fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d11fc0_1) == 48, "");

// 0x140d11fc0 sub_140d11fc0 (426 bytes)
// likely: that there is no result (heuristic)
void sub_140d11fc0(void *a1, struct s_140d11fc0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v11, v12;
    uint8_t v10;
    uint8_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint128_t local_a0;
    uint8_t local_90[8];
    uint64_t local_88;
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
    local_e0 = 0;
    local_d8 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_e0) /* likely */;
    local_e8 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_e8) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = *(uint64_u *)(*(uint64_u *)a1 + 824);
    v10 = local_e8;
    local_88 = (uint64_t)&local_d0;
    local_a0 = 0;
    *(uint64_u *)local_90 = 0;
    local_d0 = *(uint64_u *)local_78;
    local_c8 = *(uint128_u *)&local_78[8];
    local_b8 = *(uint128_u *)&local_78[24];
    local_a8 = *(uint64_u *)&local_78[40];
    sub_1402d3fe0(&local_a0, local_48);
    *(uint8_t *)local_90 = *(uint8_t *)local_38;
    *(uint8_t *)&local_90[1] = *(uint8_t *)&local_38[1];
    ((fn_t)v9)(a1, &local_d0, &local_e0, v10) /* likely */;
    local_d8 = 0;
    v11 = local_e0;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_e0 = 0;
    }
    *(uint64_u *)&local_48[8] = 0;
    v12 = *(uint64_u *)local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
