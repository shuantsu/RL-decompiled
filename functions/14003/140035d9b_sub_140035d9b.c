/* sub_140035d9b @ 0x140035d9b
 * 3 bytes, 1 blocks, 1 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140035d9b()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140035d9b_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[121];
    uint64_t f0x79_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140035d9b_32) == 129, "");

// 0x140035d9b sub_140035d9b (3 bytes)
// likely: that there is no result (heuristic)
void sub_140035d9b(void)
{
    struct s_140035d9b_32 *rsi; // = rsi at entry

    ((fn_t)rsi->f0x79_64)() /* likely */; return;
}
