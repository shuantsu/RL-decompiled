/* class_141c813f8::vf99 @ 0x140860bc0
 * name: class_141c813f8::vf99 (vtable); C name class_141c813f8__vf99
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140864a10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c813f8 (slot 99, overrides sub_140864a10; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 99 of 0x141cbdf60 vtable_141cbdf60 [code]
 *   slot 99 of 0x141cbf340 vtable_141cbf340 [code]
 *   slot 99 of 0x141cbfd38 vtable_141cbfd38 [code]
 * interface:
 *   signature: void class_141c813f8__vf99(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c813f8; /* likely: a class, its layout is in types.h; fields used here: f0x170_32 */

// 0x140860bc0 class_141c813f8__vf99 (12 bytes)
// likely: that there is no result (heuristic)
void class_141c813f8__vf99(struct class_141c813f8 *this)
{
    this->f0x170_32 = this->f0x170_32 & 0xfffffffe;
    sub_140864a10(this); return;
}
