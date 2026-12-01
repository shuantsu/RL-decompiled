/* sub_140356d00 @ 0x140356d00
 * 298 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140356d48 (indirect)
 *   0x140356d73 (indirect)
 *   0x140356d9e (indirect)
 *   0x140356dd4 _wcsnicmp (import)
 *   0x140356df6 sub_140324820
 *   0x140356e0f sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140356d00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140356d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140356d00_1) == 48, "");

// 0x140356d00 sub_140356d00 (298 bytes)
// likely: the result (heuristic)
uint64_t sub_140356d00(uint64_t a1, struct s_140356d00_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9, v10, v11;
    uint32_t v7;
    int32_t v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = *(uint32_u *)local_20;
    v8 = v7 == 0 ? 0 : v7 - 1;
    if (v8 < 1) {
        v9 = 0;
    } else if ((uint32_t)_wcsnicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, v7 != 0 ? local_28 : (uint64_t)&g_141a682c0, (int64_t)v8) /* likely */ == 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    *(uint32_u *)a3 = v9;
    *(uint64_u *)local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        v9 = sub_140324820(v10) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        v9 = sub_140324820(v11) /* likely */;
    }
    return v9;
}
