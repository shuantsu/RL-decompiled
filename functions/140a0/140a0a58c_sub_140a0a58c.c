/* sub_140a0a58c @ 0x140a0a58c
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140a0ad00, this-adjust -0x8
 * tail calls:
 *   sub_140a0ad00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_141d23ee8 for its subobject at +0x8: adds 0xfffffffffffffff8 to this, then sub_140a0ad00
 * vtable slots:
 *   slot 0 of 0x141d23ef8 vtable_141d23ef8 [code]
 * interface:
 *   signature: void sub_140a0a58c(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d23ee8::vf1 at 0x140a33134, through class_141d23ee8::vf0_off8 (vf0_deleting_dtor)
 */
struct class_141c4c0b8; /* likely: a class, its layout is in types.h */

// 0x140a0a58c sub_140a0a58c (9 bytes)
// likely: that there is no result (heuristic)
void sub_140a0a58c(struct class_141c4c0b8 *this, uint8_t a2)
{
    sub_140a0ad00((void *)this - 8, a2); return;
}
