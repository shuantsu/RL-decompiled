/* sub_1412149f0 @ 0x1412149f0
 * 32 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412149f5 __chkstk
 *   0x1412149fd sub_1412147b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412149f0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412149f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412149f0_16) == 24, "");

// 0x1412149f0 sub_1412149f0 (32 bytes)
// likely: the result (heuristic)
struct s_1412149f0_16 *sub_1412149f0(void)
{
    struct s_1412149f0_16 *v1;

    __chkstk();
    v1 = (struct s_1412149f0_16 *)sub_1412147b0();
    if (v1 != NULL) {
        v1->f0x14_32 = v1->f0x14_32 | 8;
    }
    return v1;
}
