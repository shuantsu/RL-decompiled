/* class_14205c9a0::vf10 @ 0x1416bec80
 * name: class_14205c9a0::vf10 (vtable); C name class_14205c9a0__vf10
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_14205a400::vf10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205c9a0 (slot 10, overrides class_14205a400::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: void class_14205c9a0__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h */

// 0x1416bec80 class_14205c9a0__vf10 (8 bytes)
// likely: that there is no result (heuristic)
void class_14205c9a0__vf10(struct class_14205c9a0 *this)
{
    class_14205a400__vf10((struct class_14205a400 *)this, 0xffffffff); return;
}
