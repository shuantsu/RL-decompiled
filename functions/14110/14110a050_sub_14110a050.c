/* sub_14110a050 @ 0x14110a050
 * 60 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a068 sub_14110aac0
 * tail calls:
 *   memset
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41560 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14110a050(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0xb8_8 */

// 0x14110a050 sub_14110a050 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14110a050(struct class_141f41560 *this)
{
    uint64_t v1;

    if (this->f0xb8_8 != 0) {
        sub_14110aac0((void *)this + 24);
        v1 = this->f0x38_64;
        if (v1 != 0) {
            memset(v1, 0, this->f0x40_32) /* likely */; return;
        }
    }
    return;
}
