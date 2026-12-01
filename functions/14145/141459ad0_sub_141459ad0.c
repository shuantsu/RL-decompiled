/* sub_141459ad0 @ 0x141459ad0
 * 112 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141459b0a sub_14170a484
 *   0x141459b2d atexit
 *   0x141459b39 sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142015500 g_142015500 stored
 *   0x1423a1c10 g_1423a1c10 write|addr 8
 *   0x1425306f0 g_1425306f0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_141459ad0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141459ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459ad0_32) == 96, "");

struct s_141459ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459ad0_33) == 100, "");

// 0x141459ad0 sub_141459ad0 (112 bytes)
// likely: the result (heuristic)
uint64_t sub_141459ad0(void)
{
    struct s_141459ad0_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_1425306f0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_1425306f0);
        if (*(uint32_u *)&g_1425306f0 == -1) {
            *(ptr_u *)&g_1423a1c10 = (void *)&g_142015500;
            atexit(sub_141a4a740);
            sub_14170a418(&g_1425306f0);
        }
    }
    return (uint64_t)&g_1423a1c10;
}
