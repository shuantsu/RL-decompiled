/* sub_141640f40 @ 0x141640f40
 * 98 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141640f7a sub_14170a484
 *   0x141640f8f atexit
 *   0x141640f9b sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142536028 g_142536028 addr
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_141640f40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640f40_32) == 96, "");

struct s_141640f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640f40_33) == 100, "");

// 0x141640f40 sub_141640f40 (98 bytes)
// likely: the result (heuristic)
uint64_t sub_141640f40(void)
{
    struct s_141640f40_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142536048);
        if (*(uint32_u *)&g_142536048 == -1) {
            atexit(sub_141a4aaf0);
            sub_14170a418(&g_142536048);
        }
    }
    return (uint64_t)&g_142536028;
}
