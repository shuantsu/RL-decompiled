/* class_142081d98__deleting_dtor_thunk @ 0x14181667c
 * name: class_142081d98__deleting_dtor_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142081d98::~class_142081d98 (deleting), this-adjust -0x18
 * tail calls:
 *   class_142081d98::~class_142081d98 (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 4 of the table of class_142081d98 for its subobject at +0x18: adds 0xffffffffffffffe8 to this, then class_142081d98::~class_142081d98 (deleting)
 * vtable slots:
 *   slot 4 of 0x142081db8 vtable_142081db8 [code]
 * interface:
 *   signature: void class_142081d98__deleting_dtor_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d68; /* likely: a class, its layout is in types.h */

// 0x14181667c class_142081d98__deleting_dtor_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_142081d98__deleting_dtor_thunk(struct class_142081d68 *this, uint8_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_142081d98__deleting_dtor((struct class_142081d98 *)((uint64_t)this - 24), a2, r8, r9) /* likely */; return;
}
