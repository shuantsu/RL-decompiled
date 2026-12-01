/* class_141b7c140::vf5 @ 0x1403ec160
 * name: class_141b7c140::vf5 (vtable); C name class_141b7c140__vf5
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec16d sub_1402e3790
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7c140 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141b7c140 vtable_141b7c140 [code]
 * interface:
 *   signature: void class_141b7c140__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c140; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x1403ec160 class_141b7c140__vf5 (28 bytes)
// likely: that there is no result (heuristic)
void class_141b7c140__vf5(struct class_141b7c140 *this, void *a2)
{
    sub_1402e3790((void *)this + 24, a2);
    this->f0x10_32 = this->f0x10_32 | 2;
    return;
}
