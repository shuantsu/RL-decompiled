/* sub_141816670 @ 0x141816670
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1418d24f0, this-adjust +0xe8
 * tail calls:
 *   sub_1418d24f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 2 of the table of class_142081d98 for its subobject at +0x18: adds 0xe8 to this, then sub_1418d24f0
 * vtable slots:
 *   slot 2 of 0x142081db8 vtable_142081db8 [code]
 * interface:
 *   signature: void sub_141816670(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d68; /* likely: a class, its layout is in types.h */

// 0x141816670 sub_141816670 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141816670(struct class_142081d68 *this)
{
    sub_1417a7750((void *)this - 24); return;
}
