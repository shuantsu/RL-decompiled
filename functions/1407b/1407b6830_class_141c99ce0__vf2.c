/* class_141c99ce0::vf2 @ 0x1407b6830
 * name: class_141c99ce0::vf2 (vtable); C name class_141c99ce0__vf2
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1407fcac0
 * tail calls:
 *   sub_1407fcac0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c99ce0 (slot 2, introduced)
 * class: thunk in slot 2 of the table of class_141c99db8 for its subobject at +0x2a8: adds 0x0 to this, then sub_1407fcac0
 * class: thunk in slot 2 of the table of class_141c9ac98 for its subobject at +0x268: adds 0x0 to this, then sub_1407fcac0
 * vtable slots:
 *   slot 2 of 0x141c99ce0 vtable_141c99ce0 [code]
 *   slot 2 of 0x141c9a478 vtable_141c9a478 [code]
 *   slot 2 of 0x141c9b330 vtable_141c9b330 [code]
 * interface:
 *   signature: void class_141c99ce0__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99ce0; /* likely: a class, its layout is in types.h */

// 0x1407b6830 class_141c99ce0__vf2 (5 bytes)
// likely: that there is no result (heuristic)
void class_141c99ce0__vf2(struct class_141c99ce0 *this)
{
    sub_1407fcac0(this); return;
}
