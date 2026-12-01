/* sub_14105d8b0 @ 0x14105d8b0
 * 79 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d8d2 sub_140fa1a10
 * tail calls:
 *   sub_141049030
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b3d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14105d8b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0x92_16, f0x98_64, f0xb0_64, f0xc8_64, f0xe8_64 */

// 0x14105d8b0 sub_14105d8b0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_14105d8b0(struct class_141f1b3d0 *this)
{
    if (this->f0xb0_64 != 0) {
        this->f0xc8_64 = 0;
        sub_140fa1a10((void *)this + 176);
    }
    this->f0x92_16 = 0;
    this->f0x98_64 = 0;
    this->f0xe8_64 = 0;
    sub_141049030((void *)this + 16); return;
}
