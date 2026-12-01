/* class_142095e58__ctor_3_thunk @ 0x141887c20
 * name: class_142095e58__ctor_3_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142095e58::class_142095e58 (3), this-adjust -0x8
 * tail calls:
 *   class_142095e58::class_142095e58 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_142095e58 for its subobject at +0x8: adds 0xfffffffffffffff8 to this, then class_142095e58::class_142095e58 (3)
 * vtable slots:
 *   slot 0 of 0x1420962c0 vtable_1420962c0 [code]
 * interface:
 *   signature: void class_142095e58__ctor_3_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141887c20 class_142095e58__ctor_3_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_142095e58__ctor_3_thunk(void *a1, uint8_t a2)
{
    class_142095e58__ctor_3((struct class_142095e58 *)((uint64_t)a1 - 8), a2); return;
}
