/* class_141d51d18::vf80 @ 0x140b46590
 * name: class_141d51d18::vf80 (vtable); C name class_141d51d18__vf80
 * 44 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4659b sub_140b56840
 *   0x140b465a3 class_141b842f8::vf80
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 80, overrides class_141b842f8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d51d18 vtable_141d51d18 [code]
 * interface:
 *   signature: void class_141d51d18__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h */

// 0x140b46590 class_141d51d18__vf80 (44 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf80(struct class_141d51d18 *this)
{
    sub_140b56840(this, 0);
    class_141b842f8__vf80((struct class_141b842f8 *)this);
    this->vt->vf174(this, 0) /* likely */; return;
}
