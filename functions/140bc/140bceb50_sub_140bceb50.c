/* sub_140bceb50 @ 0x140bceb50
 * 366 bytes, 9 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bceb9f (indirect)
 *   0x140bcebd7 (indirect)
 *   0x140bcebf3 (indirect)
 *   0x140bcec34 (indirect)
 *   0x140bcec68 sub_140c3cc10
 *   0x140bcec77 ordinal_9 (import)
 *   0x140bcec81 ordinal_14 (import)
 *   0x140bcec9b sub_140324820
 *   0x140bceca9 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bceb50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bceb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bceb50_1) == 48, "");

// 0x140bceb50 sub_140bceb50 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140bceb50(uint64_t a1, struct s_140bceb50_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10;
    uint32_t v9;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_34;

    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    local_34 = 0;
    local_40 = 0;
    local_38 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = 0;
    *(uint128_u *)local_50 = 0;
    *(uint16_u *)local_50 = 2;
    sub_140c3cc10(local_50, *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, &local_68);
    v9 = local_68;
    if (v9 != 0) {
        ((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
        *(uint32_u *)((v6 != 0 ? v6 : (uint64_t)&local_40) + 12) = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_50[4]) /* likely */;
    }
    *(uint32_u *)a3 = v9;
    *(uint64_u *)local_58 = 0;
    v10 = local_60;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
