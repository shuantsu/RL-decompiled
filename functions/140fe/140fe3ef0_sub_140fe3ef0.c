/* sub_140fe3ef0 @ 0x140fe3ef0
 * 98 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3f2a sub_14170a484
 *   0x140fe3f3f atexit
 *   0x140fe3f4b sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fce8 g_14238fce8 addr
 *   0x1425188a8 g_1425188a8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140fe3ef0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3ef0_32) == 96, "");

struct s_140fe3ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3ef0_33) == 100, "");

// 0x140fe3ef0 sub_140fe3ef0 (98 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe3ef0(void)
{
    struct s_140fe3ef0_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_1425188a8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_1425188a8);
        if (*(uint32_u *)&g_1425188a8 == -1) {
            atexit(sub_141a4a0b0);
            sub_14170a418(&g_1425188a8);
        }
    }
    return (uint64_t)&g_14238fce8;
}
