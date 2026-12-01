/* sub_141292750 @ 0x141292750
 * 80 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141292755 __chkstk
 *   0x14129278c sub_14127e100
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141fa9e28 g_141fa9e28 arg
 *   0x14251a810 g_14251a810 arg
 * interface:
 *   signature: i32@rax sub_141292750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228ed0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141292750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141292750_0) == 32, "");

// 0x141292750 sub_141292750 (80 bytes)
// likely: the result (heuristic)
int32_t sub_141292750(struct s_141292750_0 *a1)
{
    __chkstk();
    if (a1->f0x18_64 == 0) {
        return 1;
    }
    return sub_14127e100(&g_14251a810, sub_1412927a0, a1, &g_141fa9e28, 1, 1);
}
