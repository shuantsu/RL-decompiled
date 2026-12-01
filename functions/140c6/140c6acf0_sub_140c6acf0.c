/* sub_140c6acf0 @ 0x140c6acf0
 * 26 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6ad01 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140c6acf0(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c6acf0 sub_140c6acf0 (26 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140c6acf0(uint64_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1) /* likely */;
    return;
}
