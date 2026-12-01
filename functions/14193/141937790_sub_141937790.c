/* sub_141937790 @ 0x141937790
 * 11 bytes, 3 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141937790(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141937790 sub_141937790 (11 bytes)
// likely: parameter a3 (heuristic)
void sub_141937790(uint32_t a1, uint64_t a2, uint64_t a3)
{
    if (a1 != 0) {
        return;
    }
    ((fn_t)a2)(a3, a2, a3) /* likely */; return;
}
