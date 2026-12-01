/* sub_140143b80 @ 0x140143b80
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_142002818::~class_142002818
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f0c8 g_14251f0c8 arg
 * interface:
 *   signature: void sub_140143b80()  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140143b80 sub_140143b80 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140143b80(void)
{
    void *rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_142002818__dtor((struct class_142002818 *)&g_14251f0c8, rdx, r8, r9) /* likely */; return;
}
