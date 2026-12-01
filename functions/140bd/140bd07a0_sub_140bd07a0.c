/* sub_140bd07a0 @ 0x140bd07a0
 * 546 bytes, 12 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd0808 (indirect)
 *   0x140bd0831 (indirect)
 *   0x140bd0857 (indirect)
 *   0x140bd0889 (indirect)
 *   0x140bd08c7 (indirect)
 *   0x140bd0914 sub_1402d3fe0
 *   0x140bd093a sub_140c379e0
 *   0x140bd0964 sub_140324820
 *   0x140bd0987 sub_140324820
 *   0x140bd099e sub_140324820
 *   0x140bd09ab __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd07a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1c550_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140bd07a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd07a0_1) == 48, "");

struct s_140c379e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd07a0 sub_140bd07a0 (546 bytes)
// likely: that there is no result (heuristic)
void sub_140bd07a0(struct s_140c379e0_0 *a1, struct s_140bd07a0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v10, *v11, *v18;
    uint64_t v2, v4, v6, v8, v9, v13, v15, v16, v17, v19, v20, v21;
    struct s_1403ad810_0 *v12;
    int32_t v14;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_e0;
    uint128_t local_d0;
    uint64_t local_c0;
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[8];

    *(uint128_u *)local_98 = 0;
    *(uint128_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    local_f8 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    local_f0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = (struct s_1403ad810_0 *)local_f0;
    v13 = local_f8;
    local_a0 = (uint64_t)&local_e8;
    local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    local_e8 = *(uint64_u *)local_98;
    local_e0 = *(uint128_u *)&local_98[8];
    local_d0 = *(uint128_u *)&local_98[24];
    local_c0 = *(uint64_u *)&local_98[40];
    sub_1402d3fe0(&local_b8, local_68);
    *(uint8_t *)local_a8 = *(uint8_t *)local_58;
    *(uint8_t *)&local_a8[1] = *(uint8_t *)&local_58[1];
    *(uint32_u *)a3 = (uint32_t)sub_140c379e0(a1, &local_e8, v13, v12, v9 != 0 ? v9 : (uint64_t)&local_108);
    v14 = *(uint32_u *)local_100;
    if (v14 >= 1) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = v15 + local_108;
            *(uint64_u *)(v17 + 64) = 0;
            v18 = (void *)(v17 + 56);
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            v15 = v15 + 80;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    *(uint64_u *)local_100 = 0;
    v20 = local_108;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_108 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v21 = *(uint64_u *)local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
