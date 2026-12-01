/* sub_140bcefe0 @ 0x140bcefe0
 * 562 bytes, 12 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcf048 (indirect)
 *   0x140bcf07d (indirect)
 *   0x140bcf0b6 (indirect)
 *   0x140bcf0dc (indirect)
 *   0x140bcf117 (indirect)
 *   0x140bcf162 sub_1402d3fe0
 *   0x140bcf187 sub_140c0b640
 *   0x140bcf1b4 sub_140324820
 *   0x140bcf1d7 sub_140324820
 *   0x140bcf1ee sub_140324820
 *   0x140bcf1fb __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcefe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcefe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcefe0_1) == 48, "");

struct s_140c0b640_0; /* likely: accessed elsewhere (types.h) */

// 0x140bcefe0 sub_140bcefe0 (562 bytes)
// likely: that there is no result (heuristic)
void sub_140bcefe0(struct s_140c0b640_0 *a1, struct s_140bcefe0_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v8, *v11, *v12, *v19;
    uint64_t v2, v4, v5, v7, v9, v16, v17, v18, v20, v21, v22;
    bool v10;
    uint32_t v13, v14;
    int32_t v15;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_c0;
    uint8_t local_b0[8];
    uint64_t local_a8;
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
    local_100 = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    local_104 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_104) /* likely */;
    local_108 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v10 = local_108 != 0;
    local_108 = v10;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 != 65) {
        v13 = v10;
    } else {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v13 = local_108;
    }
    v14 = local_104;
    local_a8 = (uint64_t)&local_f0;
    local_c0 = 0;
    *(uint64_u *)local_b0 = 0;
    local_f0 = *(uint64_u *)local_98;
    local_e8 = *(uint128_u *)&local_98[8];
    local_d8 = *(uint128_u *)&local_98[24];
    local_c8 = *(uint64_u *)&local_98[40];
    sub_1402d3fe0(&local_c0, local_68);
    *(uint8_t *)local_b0 = *(uint8_t *)local_58;
    *(uint8_t *)&local_b0[1] = *(uint8_t *)&local_58[1];
    *(uint8_t *)a3 = (uint8_t)sub_140c0b640(a1, &local_f0, v5 != 0 ? v5 : (uint64_t)&local_100, v14, v13);
    v15 = *(uint32_u *)local_f8;
    if (v15 >= 1) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = v16 + local_100;
            *(uint64_u *)(v18 + 56) = 0;
            v19 = (void *)(v18 + 48);
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            v16 = v16 + 104;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    *(uint64_u *)local_f8 = 0;
    v21 = local_100;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_100 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v22 = *(uint64_u *)local_68;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
