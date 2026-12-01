/* sub_14143f4f0 @ 0x14143f4f0
 * 55 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f514 sub_1413dac20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014b98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14143f4f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014b98; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x14143f4f0 sub_14143f4f0 (55 bytes)
// likely: that there is no result (heuristic)
void sub_14143f4f0(struct class_142014b98 *this)
{
    void *v1;

    v1 = (void *)this + 96;
    if (this->f0x68_64 != 0 && (this->f0x70_64 & 0xfffffffffffffffe) != 0) {
        sub_1413dac20(v1, v1, 0);
    }
    this->f0x68_64 = 0;
    return;
}
