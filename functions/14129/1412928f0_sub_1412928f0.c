/* sub_1412928f0 @ 0x1412928f0
 * 80 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412928f5 __chkstk
 *   0x14129292c sub_14127e100
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141fa9e6c g_141fa9e6c arg
 *   0x14251a820 g_14251a820 arg
 * interface:
 *   signature: i64@rax sub_1412928f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228ed0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1412928f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412928f0_0) == 40, "");

// 0x1412928f0 sub_1412928f0 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_1412928f0(struct s_1412928f0_0 *a1)
{
    __chkstk();
    if (a1->f0x20_64 == 0) {
        return 1;
    }
    return sub_14127e100(&g_14251a820, sub_141292990, a1, &g_141fa9e6c, 1, 0) /* likely */;
}
