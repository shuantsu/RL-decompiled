/* class_141bab118__vf10_thunk @ 0x140b7acb8
 * name: class_141bab118__vf10_thunk (vtable)
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141bab118::vf10, this-adjust -0xa8
 * tail calls:
 *   class_141bab118::vf10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 4 of the table of class_141d5ff78 for its subobject at +0xa8: adds 0xffffffffffffff58 to this, then class_141bab118::vf10
 * vtable slots:
 *   slot 4 of 0x141d5ffd0 vtable_141d5ffd0 [code]
 * interface:
 *   signature: void class_141bab118__vf10_thunk(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c94568; /* likely: a class, its layout is in types.h */

// 0x140b7acb8 class_141bab118__vf10_thunk (12 bytes)
// likely: that there is no result (heuristic)
void class_141bab118__vf10_thunk(struct class_141c94568 *this)
{
    class_141bab118__vf10((struct class_141bab118 *)((uint64_t)this - 168)); return;
}
