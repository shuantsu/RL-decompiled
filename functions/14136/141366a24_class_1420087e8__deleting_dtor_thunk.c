/* class_1420087e8__deleting_dtor_thunk @ 0x141366a24
 * name: class_1420087e8__deleting_dtor_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_1420087e8::~class_1420087e8 (deleting), this-adjust -0x10
 * tail calls:
 *   class_1420087e8::~class_1420087e8 (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_1420087e8 for its subobject at +0x10: adds 0xfffffffffffffff0 to this, then class_1420087e8::~class_1420087e8 (deleting)
 * vtable slots:
 *   slot 0 of 0x1420087f8 vtable_1420087f8 [code]
 * interface:
 *   signature: void class_1420087e8__deleting_dtor_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141366a24 class_1420087e8__deleting_dtor_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_1420087e8__deleting_dtor_thunk(void *a1, uint8_t a2)
{
    class_1420087e8__deleting_dtor((struct class_1420087e8 *)((uint64_t)a1 - 16), a2); return;
}
