/* class_141bff928::vf95 @ 0x140579ba0
 * name: class_141bff928::vf95 (vtable); C name class_141bff928__vf95
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140579baf class_141b7eaa0::vf95
 * tail calls:
 *   sub_140584550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bff928 (slot 95, overrides class_141b7eaa0::vf95; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141bff928 vtable_141bff928 [code]
 *   slot 95 of 0x141bfffd0 vtable_141bfffd0 [code]
 *   slot 95 of 0x141c00678 vtable_141c00678 [code]
 * interface:
 *   signature: void class_141bff928__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff928; /* likely: a class, its layout is in types.h */

// 0x140579ba0 class_141bff928__vf95 (40 bytes)
// likely: that there is no result (heuristic)
void class_141bff928__vf95(struct class_141bff928 *this, uint32_t a2)
{
    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2);
    sub_140584550(this, a2) /* likely */; return;
}
