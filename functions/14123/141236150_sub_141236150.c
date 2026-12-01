/* sub_141236150 @ 0x141236150
 * 82 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236155 __chkstk
 *   0x141236198 sub_141283b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141f86ef0 g_141f86ef0 arg
 * interface:
 *   signature: void sub_141236150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141236150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236150_0) == 240, "");

// 0x141236150 sub_141236150 (82 bytes)
// likely: that there is no result (heuristic)
void sub_141236150(struct s_141236150_0 *a1, uint64_t a2)
{
    __chkstk();
    sub_141283b40(&g_141f86ef0, (void *)a1 + 80, (void *)a1 + 96, a1, 0, a2, a1->f0xe0_64, a1->f0xe8_64);
    return;
}
