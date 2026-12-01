/* sub_140a0a5a4 @ 0x140a0a5a4
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140a0ae00, this-adjust -0x8
 * tail calls:
 *   sub_140a0ae00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * vtable slots:
 *   slot 0 of 0x141d23f98 vtable_141d23f98 [code]
 * interface:
 *   signature: void sub_140a0a5a4(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a0a5a4 sub_140a0a5a4 (9 bytes)
// likely: that there is no result (heuristic)
void sub_140a0a5a4(void *a1, uint8_t a2)
{
    sub_140a0ae00(a1 - 8, a2); return;
}
