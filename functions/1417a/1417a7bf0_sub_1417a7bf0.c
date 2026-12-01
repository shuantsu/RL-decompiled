/* sub_1417a7bf0 @ 0x1417a7bf0
 * 23 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417a7bf0(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a7bf0 sub_1417a7bf0 (23 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_1417a7bf0(uint64_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_1425578d0;
    VCALL(v1, 2)(v1, a1, 119) /* likely */; return;
}
