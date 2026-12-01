/* sub_140c6a4b0 @ 0x140c6a4b0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Low confidence); state ok
 * thunk: jumps to class_141dfa7f0::~class_141dfa7f0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140c6a4b0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

// 0x140c6a4b0 sub_140c6a4b0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140c6a4b0(struct class_141dfa7f0 *a1)
{
    class_141dfa7f0__dtor(a1); return;
}
