/* sub_14163ce70 @ 0x14163ce70
 * 109 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ceaa sub_14170a484
 *   0x14163ceca atexit
 *   0x14163ced6 sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142535fe8 g_142535fe8 write|addr 8
 *   0x142535ff0 g_142535ff0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_14163ce70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163ce70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ce70_32) == 96, "");

struct s_14163ce70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ce70_33) == 100, "");

// 0x14163ce70 sub_14163ce70 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_14163ce70(void)
{
    struct s_14163ce70_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_142535ff0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142535ff0);
        if (*(uint32_u *)&g_142535ff0 == -1) {
            *(uint64_u *)&g_142535fe8 = 0;
            atexit(sub_141a4aa60);
            sub_14170a418(&g_142535ff0);
        }
    }
    return (uint64_t)&g_142535fe8;
}
