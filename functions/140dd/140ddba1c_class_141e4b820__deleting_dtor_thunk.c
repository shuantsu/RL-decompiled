/* class_141e4b820__deleting_dtor_thunk @ 0x140ddba1c
 * name: class_141e4b820__deleting_dtor_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141e4b820::~class_141e4b820 (deleting), this-adjust -0x8
 * tail calls:
 *   class_141e4b820::~class_141e4b820 (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 4 of the table of class_141e4b820 for its subobject at +0x8: adds 0xfffffffffffffff8 to this, then class_141e4b820::~class_141e4b820 (deleting)
 * class: thunk in slot 4 of the table of class_141e4b8f0 for its subobject at +0x8: adds 0xfffffffffffffff8 to this, then class_141e4b820::~class_141e4b820 (deleting)
 * vtable slots:
 *   slot 4 of 0x141e4b8c8 vtable_141e4b8c8 [code]
 *   slot 4 of 0x141e4b9a0 vtable_141e4b9a0 [code]
 * interface:
 *   signature: void class_141e4b820__deleting_dtor_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ddba1c class_141e4b820__deleting_dtor_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_141e4b820__deleting_dtor_thunk(void *a1, uint8_t a2)
{
    class_141e4b820__deleting_dtor((struct class_141e4b820 *)((uint64_t)a1 - 8), a2); return;
}
