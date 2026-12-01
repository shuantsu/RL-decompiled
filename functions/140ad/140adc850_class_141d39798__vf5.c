/* class_141d39798::vf5 @ 0x140adc850
 * name: class_141d39798::vf5 (vtable); C name class_141d39798__vf5
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adc859 class_141d30380::vf5
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39798 (slot 5, overrides class_141d30380::vf5; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141d39798 vtable_141d39798 [code]
 *   slot 5 of 0x141d39978 vtable_141d39978 [code]
 *   slot 5 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39798; /* likely: a class, its layout is in types.h */

// 0x140adc850 class_141d39798__vf5 (32 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf5(struct class_141d39798 *this)
{
    class_141d30380__vf5((struct class_141d30380 *)this);
    this->vt->vf58_DumpTempAllocsToFile(this) /* likely */; return;
}
