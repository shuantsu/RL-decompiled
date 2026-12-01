/* sub_140de8e30 @ 0x140de8e30
 * 287 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de8e8f (indirect)
 *   0x140de8eba (indirect)
 *   0x140de8edc sub_140e196a0
 *   0x140de8f03 sub_140e33d20
 *   0x140de8f1c sub_140324820
 *   0x140de8f2f __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de8e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de8e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de8e30_1) == 48, "");

// 0x140de8e30 sub_140de8e30 (287 bytes)
// likely: that there is no result (heuristic)
void sub_140de8e30(uint64_t a1, struct s_140de8e30_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v7, v9;
    uint128_t v5;
    uint8_t v8;
    uint32_t local_98;
    uint8_t local_90[64];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[4];

    local_98 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = local_98;
    local_50 = 0;
    local_48 = 0;
    *(uint32_u *)local_40 = 0;
    v6 = sub_140e196a0(local_90, 1);
    v7 = local_50;
    *(uint64_u *)(((v7 != 0 ? 0 : (uint64_t)local_90) | v7) + ((int64_t)(int32_t)v6 << 3)) = a1;
    sub_140e33d20(local_90, v5);
    v8 = *(uint8_t *)local_40;
    local_48 = 0;
    v9 = local_50;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    *(uint8_t *)a3 = v8;
    return;
}
