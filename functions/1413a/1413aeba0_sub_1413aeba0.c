/* sub_1413aeba0 @ 0x1413aeba0
 * 21 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413add80
 *   sub_1413af610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413aeba0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x9_8, f0xa_16 */

// 0x1413aeba0 sub_1413aeba0 (21 bytes)
// likely: that there is no result (heuristic)
void sub_1413aeba0(struct class_14200f718 *this)
{
    if (this->f0xa_16 == 0) {
        sub_1413af610(this); return;
    }
    this->f0x9_8 = 255;
    sub_1413add80(this); return;
}
