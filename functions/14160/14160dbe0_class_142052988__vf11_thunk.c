/* class_142052988__vf11_thunk @ 0x14160dbe0
 * name: class_142052988__vf11_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142052988::vf11, this-adjust -0x38
 * tail calls:
 *   class_142052988::vf11
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 11 of the table of class_142051230 for its subobject at +0x38: adds 0xffffffffffffffc8 to this, then class_142052988::vf11
 * class: thunk in slot 11 of the table of class_142053880 for its subobject at +0x148: adds 0xffffffffffffffc8 to this, then class_142052988::vf11
 * vtable slots:
 *   slot 11 of 0x142051320 vtable_142051320 [code]
 *   slot 11 of 0x142053d80 vtable_142053d80 [code]
 * interface:
 *   signature: void class_142052988__vf11_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160dbe0 class_142052988__vf11_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_142052988__vf11_thunk(void *a1, uint8_t a2)
{
    class_142051fa8__vf11((struct class_142051fa8 *)((uint64_t)a1 - 56), a2); return;
}
