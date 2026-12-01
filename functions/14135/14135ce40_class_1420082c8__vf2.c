/* class_1420082c8::vf2 @ 0x14135ce40
 * name: class_1420082c8::vf2 (vtable); C name class_1420082c8__vf2
 * 112 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ce7a sub_14170a484
 *   0x14135ce9d atexit
 *   0x14135cea9 sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141c752a8 g_141c752a8 stored
 *   0x1423a0cc0 g_1423a0cc0 write|addr 8
 *   0x14251f2b0 g_14251f2b0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_1420082c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420082c8 vtable_1420082c8 [code]
 * interface:
 *   signature: i64@rax class_1420082c8__vf2()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135ce40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ce40_32) == 96, "");

struct s_14135ce40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ce40_33) == 100, "");

// 0x14135ce40 class_1420082c8__vf2 (112 bytes)
// likely: the result (heuristic)
uint64_t class_1420082c8__vf2(void)
{
    struct s_14135ce40_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_14251f2b0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251f2b0);
        if (*(uint32_u *)&g_14251f2b0 == -1) {
            *(ptr_u *)&g_1423a0cc0 = (void *)&g_141c752a8;
            atexit(sub_141a4a3a0);
            sub_14170a418(&g_14251f2b0);
        }
    }
    return (uint64_t)&g_1423a0cc0;
}
