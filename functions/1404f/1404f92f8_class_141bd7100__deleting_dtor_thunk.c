/* class_141bd7100__deleting_dtor_thunk @ 0x1404f92f8
 * name: class_141bd7100__deleting_dtor_thunk (vtable)
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141bd7100::~class_141bd7100 (deleting), this-adjust -0xf0
 * tail calls:
 *   class_141bd7100::~class_141bd7100 (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_141bd7100 for its subobject at +0xf0: adds 0xffffffffffffff10 to this, then class_141bd7100::~class_141bd7100 (deleting)
 * vtable slots:
 *   slot 1 of 0x141bd7148 vtable_141bd7148 [code]
 * interface:
 *   signature: void class_141bd7100__deleting_dtor_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404f92f8 class_141bd7100__deleting_dtor_thunk (12 bytes)
// likely: that there is no result (heuristic)
void class_141bd7100__deleting_dtor_thunk(void *a1, uint8_t a2)
{
    class_141bd7100__deleting_dtor((struct class_141bd7100 *)((uint64_t)a1 - 240), a2); return;
}
