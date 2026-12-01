/* class_141d5df70::vf17 @ 0x140b81f60
 * name: class_141d5df70::vf17 (vtable); C name class_141d5df70__vf17
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b81f69 class_141b7eaa0::vf17
 *   0x140b81f6e sub_14054d3e0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 17, overrides class_141b7eaa0::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h */

// 0x140b81f60 class_141d5df70__vf17 (37 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf17(struct class_141d5df70 *this)
{
    class_141b7eaa0__vf17((struct class_141b7eaa0 *)this);
    sub_14054d3e0();
    this->vt->vf188(this) /* likely */; return;
}
