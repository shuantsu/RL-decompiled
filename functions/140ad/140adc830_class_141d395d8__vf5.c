/* class_141d395d8::vf5 @ 0x140adc830
 * name: class_141d395d8::vf5 (vtable); C name class_141d395d8__vf5
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adc839 class_141d30380::vf5
 * tail calls:
 *   sub_140ae23a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d395d8 (slot 5, overrides class_141d30380::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d395d8__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h */

// 0x140adc830 class_141d395d8__vf5 (27 bytes)
// likely: that there is no result (heuristic)
void class_141d395d8__vf5(struct class_141d395d8 *this)
{
    class_141d30380__vf5((struct class_141d30380 *)this);
    sub_140ae23a0(this); return;
}
