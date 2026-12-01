/* sub_14069af60 @ 0x14069af60
 * 449 bytes, 7 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069afc9 (indirect)
 *   0x14069aff2 (indirect)
 *   0x14069b01f (indirect)
 *   0x14069b03b (indirect)
 *   0x14069b07c (indirect)
 *   0x14069b0c2 sub_1402d3fe0
 *   0x14069b0e3 sub_140b5f870
 *   0x14069b0f8 sub_140324820
 *   0x14069b105 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14069af60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5f870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14069af60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069af60_1) == 48, "");

struct s_140b5f870_0; /* likely: accessed elsewhere (types.h) */

// 0x14069af60 sub_14069af60 (449 bytes)
// likely: that there is no result (heuristic)
void sub_14069af60(struct s_140b5f870_0 *a1, struct s_14069af60_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v12;
    uint32_t v11;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_b0;
    uint8_t local_a0[8];
    uint64_t local_98;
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
    local_e4 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_e4) /* likely */;
    local_e8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_e8) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = local_e4;
    local_98 = (uint64_t)&local_e0;
    local_b0 = 0;
    *(uint64_u *)local_a0 = 0;
    local_e0 = *(uint64_u *)local_88;
    local_d8 = *(uint128_u *)&local_88[8];
    local_c8 = *(uint128_u *)&local_88[24];
    local_b8 = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_b0, local_58);
    *(uint8_t *)local_a0 = *(uint8_t *)local_48;
    *(uint8_t *)&local_a0[1] = *(uint8_t *)&local_48[1];
    *(uint32_u *)a3 = (uint32_t)sub_140b5f870(a1, &local_e0, v11, v8 != 0 ? v8 : (uint64_t)&local_e8);
    *(uint64_u *)&local_58[8] = 0;
    v12 = *(uint64_u *)local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
