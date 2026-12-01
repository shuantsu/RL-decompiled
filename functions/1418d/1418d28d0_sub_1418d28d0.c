/* sub_1418d28d0 @ 0x1418d28d0
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d28ef sub_1418f5eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209aed8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418d28d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209aed8; /* likely: a class, its layout is in types.h; fields used here: f0x64_32 */

// 0x1418d28d0 sub_1418d28d0 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1418d28d0(struct class_14209aed8 *this, uint32_t a2)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x64_32 = a2;
    shadow_0 = (uint64_t)this;
    sub_1418f5eb0(a2, 24, &shadow_0, 8);
    return;
}
