/* sub_1413c3c80 @ 0x1413c3c80
 * 27 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413c3c80(i64 a0@rcx (likely), i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c3c80 sub_1413c3c80 (27 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_1413c3c80(uint64_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 14)(v1, a1, a3 * a2, 0) /* likely */; return;
}
