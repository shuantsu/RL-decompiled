/* AK__WriteBytesCount__Reserve_thunk @ 0x14160dbbc
 * name: AK__WriteBytesCount__Reserve_thunk (vtable); C name AK__WriteBytesCount__Reserve_thunk_3
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to virtual bool AK::WriteBytesCount::Reserve(int), this-adjust -0x18
 * tail calls:
 *   virtual bool AK::WriteBytesCount::Reserve(int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 18 of the table of class_142051230 for its subobject at +0x50: adds 0xffffffffffffffe8 to this, then virtual bool AK::WriteBytesCount::Reserve(int)
 * vtable slots:
 *   slot 18 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void AK__WriteBytesCount__Reserve_thunk_3()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160dbbc AK__WriteBytesCount__Reserve_thunk_3 (9 bytes)
// likely: that there is no result (heuristic)
void AK__WriteBytesCount__Reserve_thunk_3(void)
{
    AK__WriteBytesCount__Reserve(); return;
}
