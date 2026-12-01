/* class_141d522a8__vf22_thunk @ 0x140b4aba0
 * name: class_141d522a8__vf22_thunk (vtable)
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141d522a8::vf22, this-adjust -0xe8
 * tail calls:
 *   class_141d522a8::vf22
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 1 of the table of class_141d522a8 for its subobject at +0xe8: adds 0xffffffffffffff18 to this, then class_141d522a8::vf22
 * vtable slots:
 *   slot 1 of 0x141d523a0 vtable_141d523a0 [code]
 * interface:
 *   signature: void class_141d522a8__vf22_thunk(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be70b0; /* likely: a class, its layout is in types.h */

// 0x140b4aba0 class_141d522a8__vf22_thunk (12 bytes)
// likely: that there is no result (heuristic)
void class_141d522a8__vf22_thunk(struct class_141be70b0 *this)
{
    class_141d522a8__vf22((struct class_141d522a8 *)((uint64_t)this - 232)); return;
}
