/* class_142008530::vf15 @ 0x141363520
 * name: class_142008530::vf15 (vtable); C name class_142008530__vf15
 * 98 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136355a sub_14170a484
 *   0x14136356f atexit
 *   0x14136357b sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1010 g_1423a1010 addr
 *   0x14251f2f0 g_14251f2f0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_142008530 (slot 15, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 15 of 0x141dff640 vtable_141dff640 [code]
 *   slot 15 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: i64@rax class_142008530__vf15()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363520_32) == 96, "");

struct s_141363520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363520_33) == 100, "");

// 0x141363520 class_142008530__vf15 (98 bytes)
// likely: the result (heuristic)
uint64_t class_142008530__vf15(void)
{
    struct s_141363520_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_14251f2f0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251f2f0);
        if (*(uint32_u *)&g_14251f2f0 == -1) {
            atexit(sub_141a4a4b0);
            sub_14170a418(&g_14251f2f0);
        }
    }
    return (uint64_t)&g_1423a1010;
}
