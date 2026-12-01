/* class_14201c340__vf13_thunk @ 0x1414f4f20
 * name: class_14201c340__vf13_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14201c340::vf13, this-adjust -0x30
 * tail calls:
 *   class_14201c340::vf13
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 13 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then class_14201c340::vf13
 * vtable slots:
 *   slot 13 of 0x14201c528 vtable_14201c528 [code]
 * interface:
 *   signature: void class_14201c340__vf13_thunk(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414f4f20 class_14201c340__vf13_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_14201c340__vf13_thunk(void *a1)
{
    class_14201c340__vf13((struct class_14201c340 *)((uint64_t)a1 - 48)); return;
}
