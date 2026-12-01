/* sub_140c2f7b0 @ 0x140c2f7b0
 * 58 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2f7b9 sub_140c12120
 *   0x140c2f7de (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b1d8 g_14250b1d8 read 8
 * interface:
 *   signature: i64@rax sub_140c2f7b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2f7b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f7b0_0) == 8, "");

// 0x140c2f7b0 sub_140c2f7b0 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2f7b0(struct s_140c2f7b0_0 *a1)
{
    sub_140c12120(a1);
    return VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b1d8, (void *)a1 + 464, 0, 0) /* likely */;
}
