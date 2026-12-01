/* class_142051230__vf20_off56_thunk @ 0x14160dae8
 * name: class_142051230__vf20_off56_thunk (vtable); C name class_142051230__vf20_off56_thunk_2
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142051230::vf20_off56, this-adjust -0x18
 * tail calls:
 *   class_142051230::vf20_off56
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 20 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffe8 to this, then class_142051230::vf20_off56
 * vtable slots:
 *   slot 20 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void class_142051230__vf20_off56_thunk_2(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160dae8 class_142051230__vf20_off56_thunk_2 (9 bytes)
// likely: that there is no result (heuristic)
void class_142051230__vf20_off56_thunk_2(void *a1, uint32_t a2)
{
    class_142051230__vf20_off56(a1 - 24, a2); return;
}
