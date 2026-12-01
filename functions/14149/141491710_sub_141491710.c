/* sub_141491710 @ 0x141491710
 * 97 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491749 sub_14148ead0
 * tail calls:
 *   sub_141491780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141491710(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x14b_8 */

// 0x141491710 sub_141491710 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_141491710(struct class_142016588 *this, uint32_t a2, uint128_t a3)
{
    if (a2 >= this->f0x58_32) {
        return 0xffffffffffffffff;
    }
    if ((this->f0x14b_8 & 3) != 0) {
        sub_14148ead0(this);
        this->f0x14b_8 = this->f0x14b_8 & 0xfc;
    }
    return sub_141491780(this, a2, a3);
}
