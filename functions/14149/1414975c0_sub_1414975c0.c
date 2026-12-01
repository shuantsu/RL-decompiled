/* sub_1414975c0 @ 0x1414975c0
 * 57 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414975d3 sub_141494740
 *   0x1414975e2 sub_1414946e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1414975c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x98_32, f0x9c_32, f0xa0_16 */

struct class_142016588; /* likely: a class, its layout is in types.h */

// 0x1414975c0 sub_1414975c0 (57 bytes)
// likely: the result (heuristic)
int32_t sub_1414975c0(struct class_142016660 *this)
{
    sub_141494740(this->f0x10_64, this->f0x9c_32);
    sub_1414946e0(this->f0x10_64, this->f0x98_32);
    this->f0xa0_16 = this->f0xa0_16 & 0xfb9f;
    return 0xfb9f;
}
