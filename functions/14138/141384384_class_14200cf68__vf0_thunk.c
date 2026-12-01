/* class_14200cf68__vf0_thunk @ 0x141384384
 * name: class_14200cf68__vf0_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14200cf68::vf0, this-adjust -0x10
 * tail calls:
 *   class_14200cf68::vf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_14200cf68 for its subobject at +0x10: adds 0xfffffffffffffff0 to this, then class_14200cf68::vf0
 * vtable slots:
 *   slot 1 of 0x14200cf70 vtable_14200cf70 [code]
 * interface:
 *   signature: void class_14200cf68__vf0_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008448; /* likely: a class, its layout is in types.h */

// 0x141384384 class_14200cf68__vf0_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_14200cf68__vf0_thunk(struct class_142008448 *this, uint8_t a2)
{
    class_14200cf68__vf0((struct class_14200cf68 *)((uint64_t)this - 16), a2); return;
}
