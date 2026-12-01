/* sub_140bd2dc0 @ 0x140bd2dc0
 * 431 bytes, 5 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd2e2c (indirect)
 *   0x140bd2e5c (indirect)
 *   0x140bd2e82 (indirect)
 *   0x140bd2ead (indirect)
 *   0x140bd2f00 sub_1402d3fe0
 *   0x140bd2f2d sub_140c18b10
 *   0x140bd2f40 sub_140324820
 *   0x140bd2f4d __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd2dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c18b10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bd2dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd2dc0_1) == 48, "");

struct s_140c18b10_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd2dc0 sub_140bd2dc0 (431 bytes)
// likely: that there is no result (heuristic)
void sub_140bd2dc0(struct s_140c18b10_0 *a1, struct s_140bd2dc0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v12;
    uint32_t v9, v11;
    uint128_t v10;
    uint32_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint128_t local_e0;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[20];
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
    *(uint64_u *)&local_a0[12] = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint32_u *)&local_a0[8] = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_a0) /* likely */;
    local_118 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = local_118;
    v10 = *(uint128_u *)local_a0;
    v11 = *(uint32_u *)&local_a0[16];
    local_a8 = (uint64_t)&local_110;
    local_e0 = 0;
    *(uint64_u *)local_d0 = 0;
    local_110 = *(uint64_u *)local_88;
    local_108 = *(uint128_u *)&local_88[8];
    local_f8 = *(uint128_u *)&local_88[24];
    local_e8 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_e0, local_58);
    *(uint8_t *)local_d0 = *(uint8_t *)local_48;
    *(uint8_t *)&local_d0[1] = *(uint8_t *)&local_48[1];
    local_c8 = v10;
    local_b8 = v11;
    sub_140c18b10(a1, &local_110, &local_c8, v9);
    *(uint64_u *)&local_58[8] = 0;
    v12 = *(uint64_u *)local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
