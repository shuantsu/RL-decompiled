/* sub_140b75974 @ 0x140b75974
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1402d4060, this-adjust -0x90
 * tail calls:
 *   sub_1402d4060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 17 of the table of class_141d5d890 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then sub_1402d4060
 * class: thunk in slot 17 of the table of class_141d5da40 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then sub_1402d4060
 * class: thunk in slot 17 of the table of class_141d5dbf0 for its subobject at +0x90: adds 0xffffffffffffff70 to this, then sub_1402d4060
 * vtable slots:
 *   slot 17 of 0x141d5d8e8 vtable_141d5d8e8 [code]
 *   slot 17 of 0x141d5da98 vtable_141d5da98 [code]
 *   slot 17 of 0x141d5dc48 vtable_141d5dc48 [code]
 * interface:
 *   signature: void sub_140b75974(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8b9a0; /* likely: a class, its layout is in types.h */

// 0x140b75974 sub_140b75974 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140b75974(struct class_141b8b9a0 *this)
{
    sub_1402d4060((void *)this - 144); return;
}
