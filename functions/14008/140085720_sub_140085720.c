/* sub_140085720 @ 0x140085720
 * 134 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140085758 sub_14170a484
 *   0x140085793 atexit
 *   0x14008579f sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251bc40 g_14251bc40 write|addr 16
 *   0x14251bc58 g_14251bc58 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140085720()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140085720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140085720_32) == 96, "");

struct s_140085720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140085720_33) == 100, "");

// 0x140085720 sub_140085720 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_140085720(void)
{
    struct s_140085720_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_14251bc58 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bc58);
        if (*(uint32_u *)&g_14251bc58 == -1) {
            *(uint64_u *)&g_14251bc40 = 0x141ffecf0;
            *(uint64_u *)((void *)&g_14251bc40 + 8) = 0x141ffee60;
            atexit(sub_1400857b0);
            sub_14170a418(&g_14251bc58);
        }
    }
    return (uint64_t)&g_14251bc40;
}
