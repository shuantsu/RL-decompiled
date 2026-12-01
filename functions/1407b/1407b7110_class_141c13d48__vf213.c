/* class_141c13d48::vf213 @ 0x1407b7110
 * name: class_141c13d48::vf213 (vtable); C name class_141c13d48__vf213
 * 31 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b7119 class_141c135f8::vf213
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 213, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 213 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 213 of 0x141c19050 vtable_141c19050 [code]
 *   slot 213 of 0x141c19850 vtable_141c19850 [code]
 *   slot 213 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf213(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64 */

// 0x1407b7110 class_141c13d48__vf213 (31 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf213(struct class_141c13d48 *this)
{
    class_141c135f8__vf213((struct class_141c135f8 *)this);
    this->f0x3e8_64 = 0;
    return;
}
