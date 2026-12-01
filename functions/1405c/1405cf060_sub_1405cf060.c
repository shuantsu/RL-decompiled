/* sub_1405cf060 @ 0x1405cf060
 * 102 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cf073 sub_1400857c0
 *   0x1405cf097 sub_140605e10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c570 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1405cf060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c570; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1405cf060 sub_1405cf060 (102 bytes)
// likely: the result (heuristic)
struct class_141c3c570 *sub_1405cf060(struct class_141c3c570 *this)
{
    sub_1400857c0((void *)this + 8, 1);
    this->f0x28_64 = 0x3fffffffffffffff;
    this->f0x30_64 = 0;
    this->f0x38_64 = sub_140605e10((void *)this + 32, 0);
    this->f0x48_64 = 0xffffffffffffffff;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    return this;
}
