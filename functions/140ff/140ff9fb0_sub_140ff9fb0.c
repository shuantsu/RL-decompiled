/* sub_140ff9fb0 @ 0x140ff9fb0
 * 98 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff9fea sub_14170a484
 *   0x140ff9fff atexit
 *   0x140ffa00b sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fd08 g_14238fd08 addr
 *   0x142518a14 g_142518a14 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140ff9fb0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff9fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9fb0_32) == 96, "");

struct s_140ff9fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9fb0_33) == 100, "");

// 0x140ff9fb0 sub_140ff9fb0 (98 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff9fb0(void)
{
    struct s_140ff9fb0_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_142518a14 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142518a14);
        if (*(uint32_u *)&g_142518a14 == -1) {
            atexit(sub_141a4a1a0);
            sub_14170a418(&g_142518a14);
        }
    }
    return (uint64_t)&g_14238fd08;
}
