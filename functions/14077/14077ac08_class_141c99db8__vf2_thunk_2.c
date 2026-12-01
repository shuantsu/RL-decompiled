/* class_141c99db8__vf2_thunk @ 0x14077ac08
 * name: class_141c99db8__vf2_thunk (vtable); C name class_141c99db8__vf2_thunk_2
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141c99db8::vf2, this-adjust -0x2b0
 * tail calls:
 *   class_141c99db8::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_141c99db8 for its subobject at +0x2b0: adds 0xfffffffffffffd50 to this, then class_141c99db8::vf2
 * vtable slots:
 *   slot 0 of 0x141c9a4c0 vtable_141c9a4c0 [code]
 * interface:
 *   signature: void class_141c99db8__vf2_thunk_2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99d28; /* likely: a class, its layout is in types.h */

// 0x14077ac08 class_141c99db8__vf2_thunk_2 (12 bytes)
// likely: that there is no result (heuristic)
void class_141c99db8__vf2_thunk_2(struct class_141c99d28 *this, uint8_t a2)
{
    class_141c99db8__vf2((struct class_141c99db8 *)((uint64_t)this - 688), a2); return;
}
