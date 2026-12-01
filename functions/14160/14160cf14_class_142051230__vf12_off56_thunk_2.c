/* class_142051230__vf12_off56_thunk @ 0x14160cf14
 * name: class_142051230__vf12_off56_thunk (vtable); C name class_142051230__vf12_off56_thunk_2
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142051230::vf12_off56, this-adjust -0x18
 * tail calls:
 *   class_142051230::vf12_off56
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 12 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffe8 to this, then class_142051230::vf12_off56
 * vtable slots:
 *   slot 12 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void class_142051230__vf12_off56_thunk_2(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160cf14 class_142051230__vf12_off56_thunk_2 (9 bytes)
// likely: that there is no result (heuristic)
void class_142051230__vf12_off56_thunk_2(void *a1)
{
    class_142051230__vf12_off56(a1 - 24); return;
}
