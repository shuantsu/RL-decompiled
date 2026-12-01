/* class_141d54898::vf8 @ 0x140b51c90
 * name: class_141d54898::vf8 (vtable); C name class_141d54898__vf8
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b51c99 class_141b842f8::vf8
 * tail calls:
 *   sub_140b468b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d54898 (slot 8, overrides class_141b842f8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141d54898 vtable_141d54898 [code]
 * interface:
 *   signature: void class_141d54898__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54898; /* likely: a class, its layout is in types.h */

// 0x140b51c90 class_141d54898__vf8 (32 bytes)
// likely: that there is no result (heuristic)
void class_141d54898__vf8(struct class_141d54898 *this)
{
    class_141b842f8__vf8((struct class_141b842f8 *)this);
    sub_140b468b0(this, 1); return;
}
