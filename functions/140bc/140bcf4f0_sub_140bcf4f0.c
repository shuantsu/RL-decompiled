/* sub_140bcf4f0 @ 0x140bcf4f0
 * 357 bytes, 5 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcf558 (indirect)
 *   0x140bcf57f (indirect)
 *   0x140bcf5b8 (indirect)
 *   0x140bcf5fb sub_1402d3fe0
 *   0x140bcf618 sub_140c216d0
 *   0x140bcf62b sub_140324820
 *   0x140bcf638 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcf4f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcf4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcf4f0_1) == 48, "");

struct s_140c216d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bcf4f0 sub_140bcf4f0 (357 bytes)
// likely: that there is no result (heuristic)
void sub_140bcf4f0(struct s_140c216d0_0 *a1, struct s_140bcf4f0_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v9;
    bool v5;
    uint32_t v8;
    uint32_t local_d8;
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
    local_d8 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v5 = local_d8 != 0;
    local_d8 = v5;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 != 65) {
        v8 = v5;
    } else {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v8 = local_d8;
    }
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
    sub_140c216d0(a1, &local_d0, v8);
    *(uint64_u *)&local_48[8] = 0;
    v9 = *(uint64_u *)local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
