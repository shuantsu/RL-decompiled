/* sub_1406d38e0 @ 0x1406d38e0
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d38f0 sub_1402d35a0
 * tail calls:
 *   class_141b9cd78::~class_141b9cd78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406d38e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h */

// 0x1406d38e0 sub_1406d38e0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1406d38e0(struct class_141b9cd78 *a1)
{
    sub_1402d35a0((void *)a1 + 376);
    class_141b9cd78__dtor(a1); return;
}
