/* AK__WriteBytesCount__Reserve_thunk @ 0x14160dbb0
 * name: AK__WriteBytesCount__Reserve_thunk (vtable); C name AK__WriteBytesCount__Reserve_thunk_2
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to virtual bool AK::WriteBytesCount::Reserve(int), this-adjust -0x10
 * tail calls:
 *   virtual bool AK::WriteBytesCount::Reserve(int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 18 of the table of class_142051230 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then virtual bool AK::WriteBytesCount::Reserve(int)
 * class: thunk in slot 18 of the table of class_142053610 for its subobject at +0x48: adds 0xfffffffffffffff0 to this, then virtual bool AK::WriteBytesCount::Reserve(int)
 * class: thunk in slot 12 of the table of class_142053880 for its subobject at +0x158: adds 0xfffffffffffffff0 to this, then virtual bool AK::WriteBytesCount::Reserve(int)
 * class: thunk in slot 18 of the table of class_142053880 for its subobject at +0x158: adds 0xfffffffffffffff0 to this, then virtual bool AK::WriteBytesCount::Reserve(int)
 * class: (2 more roles)
 * vtable slots:
 *   slot 18 of 0x1420513d0 vtable_1420513d0 [code]
 *   slot 18 of 0x142053790 vtable_142053790 [code]
 *   slot 12 of 0x142053e30 vtable_142053e30 [code]
 *   slot 18 of 0x142053e30 vtable_142053e30 [code]
 *   slot 20 of 0x142053e30 vtable_142053e30 [code]
 *   slot 12 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void AK__WriteBytesCount__Reserve_thunk_2()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14160dbb0 AK__WriteBytesCount__Reserve_thunk_2 (9 bytes)
// likely: that there is no result (heuristic)
void AK__WriteBytesCount__Reserve_thunk_2(void)
{
    AK__WriteBytesCount__Reserve(); return;
}
