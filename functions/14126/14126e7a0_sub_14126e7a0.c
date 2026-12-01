/* sub_14126e7a0 @ 0x14126e7a0
 * 80 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e7a5 __chkstk
 *   0x14126e7dc sub_14127e100
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141f95a00 g_141f95a00 arg
 *   0x14251a7e0 g_14251a7e0 arg
 * interface:
 *   signature: i64@rax sub_14126e7a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126e7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126e7a0_0) == 24, "");

// 0x14126e7a0 sub_14126e7a0 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_14126e7a0(struct s_14126e7a0_0 *a1)
{
    __chkstk();
    if (a1->f0x10_64 == 0) {
        return 1;
    }
    return sub_14127e100(&g_14251a7e0, sub_14126e840, a1, &g_141f95a00, 1, 0) /* likely */;
}
