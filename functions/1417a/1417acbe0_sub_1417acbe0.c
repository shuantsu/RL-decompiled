/* sub_1417acbe0 @ 0x1417acbe0
 * 14 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14176c360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417acbe0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i8 a6@stack+0x38)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417acbe0 sub_1417acbe0 (14 bytes)
// likely: that there is no result (heuristic)
void sub_1417acbe0(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    sub_14176c360(a1, a2, a3, a4, a5, a6, a7); return;
}
