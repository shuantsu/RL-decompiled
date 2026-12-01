/* sub_140e05510 @ 0x140e05510
 * 363 bytes, 7 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e05566 (indirect)
 *   0x140e0558e (indirect)
 *   0x140e055b2 (indirect)
 *   0x140e055dd (indirect)
 *   0x140e055ef sub_140b5ebe0
 *   0x140e0561e sub_1402d3fe0
 *   0x140e0563e sub_140324820
 *   0x140e05651 sub_140324820
 *   0x140e0565e __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e05510(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e05510_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05510_2) == 66, "");

struct s_140e05510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05510_1) == 48, "");

// 0x140e05510 sub_140e05510 (363 bytes)
// likely: that there is no result (heuristic)
void sub_140e05510(uint64_t a1, struct s_140e05510_1 *a2, struct s_140e05510_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v10;
    uint8_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint8_t local_37;

    local_98 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    local_88 = 0;
    local_80 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    local_90 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140b5ebe0(&local_78, local_98, &local_88, local_90);
    a3->f0x0_64 = local_78;
    *(uint128_u *)((void *)a3 + 8) = local_70;
    *(uint128_u *)((void *)a3 + 24) = local_60;
    a3->f0x28_64 = local_50;
    sub_1402d3fe0((void *)a3 + 48, &local_48);
    a3->f0x40_8 = local_38;
    a3->f0x41_8 = local_37;
    local_40 = 0;
    v9 = local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_80 = 0;
    v10 = local_88;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
