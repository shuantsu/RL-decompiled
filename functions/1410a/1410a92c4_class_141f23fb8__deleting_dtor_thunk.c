/* class_141f23fb8__deleting_dtor_thunk @ 0x1410a92c4
 * name: class_141f23fb8__deleting_dtor_thunk (vtable)
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141f23fb8::~class_141f23fb8 (deleting), this-adjust -0x90
 * tail calls:
 *   class_141f23fb8::~class_141f23fb8 (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_141f23fb8 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then class_141f23fb8::~class_141f23fb8 (deleting)
 * class: thunk in slot 0 of the table of class_141f24098 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then class_141f23fb8::~class_141f23fb8 (deleting)
 * vtable slots:
 *   slot 0 of 0x141f24028 vtable_141f24028 [code]
 *   slot 0 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: void class_141f23fb8__deleting_dtor_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410a92c4 class_141f23fb8__deleting_dtor_thunk (12 bytes)
// likely: that there is no result (heuristic)
void class_141f23fb8__deleting_dtor_thunk(struct class_141f1a150 *this, uint8_t a2)
{
    class_141f23fb8__deleting_dtor((struct class_141f23fb8 *)((uint64_t)this - 144), a2); return;
}
