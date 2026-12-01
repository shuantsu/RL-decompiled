/* sub_140d0e900 @ 0x140d0e900
 * 557 bytes, 13 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3700
 * calls:
 *   0x140d0e968 (indirect)
 *   0x140d0e99d (indirect)
 *   0x140d0e9b9 (indirect)
 *   0x140d0ea01 (indirect)
 *   0x140d0ea1d (indirect)
 *   0x140d0ea5e (indirect)
 *   0x140d0eaa1 sub_1402d3fe0
 *   0x140d0eac2 sub_140d2b4d0
 *   0x140d0ead9 sub_140324820
 *   0x140d0eaf2 sub_140324820
 *   0x140d0eb09 sub_140324820
 *   0x140d0eb16 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0e900(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0e900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0e900_1) == 48, "");

// 0x140d0e900 sub_140d0e900 (557 bytes)
// likely: that there is no result (heuristic)
void sub_140d0e900(uint64_t a1, struct s_140d0e900_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12;
    uint64_t v2, v4, v6, v8, v10, v13, v14, v15;
    uint64_t local_108;
    uint64_t local_100;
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
    local_f0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_108 = 0;
    local_100 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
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
    *(uint32_u *)a3 = (uint32_t)sub_140d2b4d0(a1, &local_e8, v6 != 0 ? v6 : (uint64_t)&local_f8, v10 != 0 ? v10 : (uint64_t)&local_108);
    local_100 = 0;
    v13 = local_108;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_108 = 0;
    }
    local_f0 = 0;
    v14 = local_f8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_f8 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v15 = *(uint64_u *)local_68;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
