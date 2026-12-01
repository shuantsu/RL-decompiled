/* class_1420523e0__vf60_thunk @ 0x14163825c
 * name: class_1420523e0__vf60_thunk (vtable)
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_1420523e0::vf60, this-adjust -0x90
 * tail calls:
 *   class_1420523e0::vf60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 17 of the table of class_1420523e0 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then class_1420523e0::vf60
 * vtable slots:
 *   slot 17 of 0x1420526a0 vtable_1420526a0 [code]
 * interface:
 *   signature: void class_1420523e0__vf60_thunk(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h */

// 0x14163825c class_1420523e0__vf60_thunk (12 bytes)
// likely: that there is no result (heuristic)
void class_1420523e0__vf60_thunk(struct class_142051fa8 *this)
{
    class_1420523e0__vf60((struct class_1420523e0 *)((uint64_t)this - 144)); return;
}
