/* class_142023f48::vf1 @ 0x14153e170
 * name: class_142023f48::vf1 (vtable); C name class_142023f48__vf1
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153e180 sub_1413835e0
 * tail calls:
 *   class_142023e50::vf1
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142023f48 (slot 1, overrides class_142023e50::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142023f48 vtable_142023f48 [code]
 * interface:
 *   signature: void class_142023f48__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023f48; /* likely: a class, its layout is in types.h */

// 0x14153e170 class_142023f48__vf1 (34 bytes)
// likely: that there is no result (heuristic)
void class_142023f48__vf1(struct class_142023f48 *this)
{
    sub_1413835e0((void *)this + 184);
    class_142023e50__vf1((struct class_142023e50 *)this); return;
}
