/* sub_14148eaa0 @ 0x14148eaa0
 * 46 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148eab2 sub_14148ead0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14148eaa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x14b_8 */

// 0x14148eaa0 sub_14148eaa0 (46 bytes)
// likely: the result (heuristic)
int8_t sub_14148eaa0(struct class_142016588 *this)
{
    if ((this->f0x14b_8 & 3) == 0) {
        return 0;
    }
    sub_14148ead0(this) /* likely */;
    this->f0x14b_8 = this->f0x14b_8 & 0xfc;
    return 1;
}
