/* class_142080d28__deleting_dtor_thunk @ 0x1418079c4
 * name: class_142080d28__deleting_dtor_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142080d28::~class_142080d28 (deleting), this-adjust -0x10
 * tail calls:
 *   class_142080d28::~class_142080d28 (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 3 of the table of class_142080d28 for its subobject at +0x10: adds 0xfffffffffffffff0 to this, then class_142080d28::~class_142080d28 (deleting)
 * vtable slots:
 *   slot 3 of 0x142080d60 vtable_142080d60 [code]
 * interface:
 *   signature: void class_142080d28__deleting_dtor_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h */

// 0x1418079c4 class_142080d28__deleting_dtor_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_142080d28__deleting_dtor_thunk(struct class_142080c40 *this, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_142080d28__deleting_dtor((struct class_142080d28 *)((uint64_t)this - 16), a2, r8, r9) /* likely */; return;
}
