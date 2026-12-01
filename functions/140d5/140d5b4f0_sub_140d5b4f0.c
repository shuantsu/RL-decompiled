/* sub_140d5b4f0 @ 0x140d5b4f0
 * 505 bytes, 9 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5b546 (indirect)
 *   0x140d5b580 (indirect)
 *   0x140d5b5c4 (indirect)
 *   0x140d5b5e0 (indirect)
 *   0x140d5b620 (indirect)
 *   0x140d5b673 sub_1402d3fe0
 *   0x140d5b698 (indirect)
 *   0x140d5b6aa sub_140324820
 *   0x140d5b6c0 sub_140324820
 *   0x140d5b6cd __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d5b4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5b4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b4f0_1) == 48, "");

// 0x140d5b4f0 sub_140d5b4f0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_140d5b4f0(void *a1, struct s_140d5b4f0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v11, v12, v13;
    uint8_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint128_t local_100;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    local_138 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)&local_d8[16] = 0;
    *(uint128_u *)&local_d8[32] = 0;
    *(uint128_u *)local_a8 = 0;
    *(uint64_u *)local_98 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_d8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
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
    v11 = *(uint64_u *)(*(uint64_u *)a1 + 632);
    local_e8 = (uint64_t)&local_130;
    local_100 = 0;
    *(uint64_u *)local_f0 = 0;
    local_130 = *(uint64_u *)local_d8;
    local_128 = *(uint128_u *)&local_d8[8];
    local_118 = *(uint128_u *)&local_d8[24];
    local_108 = *(uint64_u *)&local_d8[40];
    sub_1402d3fe0(&local_100, local_a8);
    *(uint8_t *)local_f0 = *(uint8_t *)local_98;
    *(uint8_t *)&local_f0[1] = *(uint8_t *)&local_98[1];
    *(uint32_u *)a3 = (uint32_t)((fn_t)v11)(a1, local_138, &local_130, v8 != 0 ? v8 : (uint64_t)&local_88) /* likely */;
    *(uint64_u *)&local_58[8] = 0;
    v12 = *(uint64_u *)local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    *(uint64_u *)&local_a8[8] = 0;
    v13 = *(uint64_u *)local_a8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
