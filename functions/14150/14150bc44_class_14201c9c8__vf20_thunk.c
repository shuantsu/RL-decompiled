/* class_14201c9c8__vf20_thunk @ 0x14150bc44
 * name: class_14201c9c8__vf20_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14201c9c8::vf20, this-adjust -0x30
 * tail calls:
 *   class_14201c9c8::vf20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 20 of the table of class_14201c9c8 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then class_14201c9c8::vf20
 * vtable slots:
 *   slot 20 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void class_14201c9c8__vf20_thunk(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14150bc44 class_14201c9c8__vf20_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_14201c9c8__vf20_thunk(void *a1, uint32_t a2)
{
    class_14201c9c8__vf20((struct class_14201c9c8 *)((uint64_t)a1 - 48), a2); return;
}
