/* class_142051230__vf13_off56_thunk @ 0x14160da7c
 * name: class_142051230__vf13_off56_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142051230::vf13_off56, this-adjust -0x10
 * tail calls:
 *   class_142051230::vf13_off56
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 13 of the table of class_142051230 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then class_142051230::vf13_off56
 * vtable slots:
 *   slot 13 of 0x1420513d0 vtable_1420513d0 [code]
 * interface:
 *   signature: void class_142051230__vf13_off56_thunk(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160da7c class_142051230__vf13_off56_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_142051230__vf13_off56_thunk(void *a1)
{
    class_142051230__vf13_off56(a1 - 16); return;
}
