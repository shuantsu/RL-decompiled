/* sub_140d07590 @ 0x140d07590
 * 402 bytes, 7 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d075f1 (indirect)
 *   0x140d0764d (indirect)
 *   0x140d0768b (indirect)
 *   0x140d076b6 (indirect)
 *   0x140d076c9 (indirect)
 *   0x140d076e1 sub_140324820
 *   0x140d076fa sub_140324820
 *   0x140d0770b __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d07590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d07590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d07590_1) == 48, "");

// 0x140d07590 sub_140d07590 (402 bytes)
// likely: that there is no result (heuristic)
void sub_140d07590(void *a1, struct s_140d07590_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v9, *v10;
    uint64_t v2, v3, v5, v6, v8, v11, v12;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;

    local_a8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_b8 = 0;
    local_b0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)VCALL(a1, 88)(a1, v3 != 0 ? v3 : (uint64_t)&local_a8, v6 != 0 ? v6 : (uint64_t)&local_98, &local_b8) /* likely */;
    local_b0 = 0;
    v11 = local_b8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_b8 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v12 = *(uint64_u *)local_68;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
