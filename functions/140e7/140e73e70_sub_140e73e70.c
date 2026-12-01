/* sub_140e73e70 @ 0x140e73e70
 * 359 bytes, 5 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e73ed0 (indirect)
 *   0x140e73f0f (indirect)
 *   0x140e73f41 (indirect)
 *   0x140e73f7f (indirect)
 *   0x140e73f92 sub_140f1d970
 *   0x140e73fa9 sub_140324820
 *   0x140e73fb8 sub_14032ba40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e73e70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e73e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73e70_1) == 48, "");

// 0x140e73e70 sub_140e73e70 (359 bytes)
// likely: that there is no result (heuristic)
void sub_140e73e70(uint64_t a1, struct s_140e73e70_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v10;
    uint64_t v2, v3, v5, v7, v8, v11;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_58 = 0;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140f1d970(a1, v3 != 0 ? v3 : (uint64_t)&local_58, shadow_1, v8 != 0 ? v8 : (uint64_t)&local_68);
    local_60 = 0;
    v11 = local_68;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_68 = 0;
    }
    sub_14032ba40(&local_38);
    return;
}
