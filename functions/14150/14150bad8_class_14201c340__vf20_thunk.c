/* class_14201c340__vf20_thunk @ 0x14150bad8
 * name: class_14201c340__vf20_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14201c340::vf20, this-adjust -0x30
 * tail calls:
 *   class_14201c340::vf20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 20 of the table of class_14201c340 for its subobject at +0x30: adds 0xffffffffffffffd0 to this, then class_14201c340::vf20
 * vtable slots:
 *   slot 20 of 0x14201c528 vtable_14201c528 [code]
 * interface:
 *   signature: void class_14201c340__vf20_thunk(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14150bad8 class_14201c340__vf20_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_14201c340__vf20_thunk(uint64_t a1, uint32_t a2)
{
    class_14201c340__vf20((struct class_14201c340 *)__noarg, a2); return;
}
