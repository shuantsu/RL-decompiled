/* class_142008a50::vf57 @ 0x14136cb60
 * name: class_142008a50::vf57 (vtable); C name class_142008a50__vf57
 * 98 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136cb9a sub_14170a484
 *   0x14136cbaf atexit
 *   0x14136cbbb sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1238 g_1423a1238 addr
 *   0x14251f340 g_14251f340 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_142008a50 (slot 57, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 57 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 57 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i64@rax class_142008a50__vf57()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf5 at 0x14136beda, through class_142008a50::vf57
 * virtual caller (likely): class_142008a50::vf9 at 0x14136bf9a, through class_142008a50::vf57
 * virtual caller (likely): class_142008a50::vf6 at 0x14136c9dc, through class_142008a50::vf57
 * virtual caller (likely): class_142008a50::vf10 at 0x14136caac, through class_142008a50::vf57
 * virtual caller (likely): class_142008a50::vf45 at 0x14136d001, through class_142008a50::vf57
 * virtual caller (likely): class_142008a50::vf11 at 0x14136e61a, through class_142008a50::vf57
 * virtual caller (likely): class_142008a50::vf12 at 0x14136e7bc, through class_142008a50::vf57
 */
struct s_14136cb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cb60_32) == 96, "");

struct s_14136cb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cb60_33) == 100, "");

// 0x14136cb60 class_142008a50__vf57 (98 bytes)
// likely: the result (heuristic)
uint64_t class_142008a50__vf57(void)
{
    struct s_14136cb60_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_14251f340 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251f340);
        if (*(uint32_u *)&g_14251f340 == -1) {
            atexit(sub_141a4a4e0);
            sub_14170a418(&g_14251f340);
        }
    }
    return (uint64_t)&g_1423a1238;
}
