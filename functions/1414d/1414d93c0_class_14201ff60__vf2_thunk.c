/* class_14201ff60__vf2_thunk @ 0x1414d93c0
 * name: class_14201ff60__vf2_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_14201ff60::vf2, this-adjust -0x20
 * tail calls:
 *   class_14201ff60::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_14201ff60 for its subobject at +0x20: adds 0xffffffffffffffe0 to this, then class_14201ff60::vf2
 * vtable slots:
 *   slot 0 of 0x142020148 vtable_142020148 [code]
 *   slot 0 of 0x142020370 vtable_142020370 [code]
 *   slot 0 of 0x142020598 vtable_142020598 [code]
 *   slot 0 of 0x1420207c0 vtable_1420207c0 [code]
 *   slot 0 of 0x1420209e8 vtable_1420209e8 [code]
 * interface:
 *   signature: void class_14201ff60__vf2_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x1414d93c0 class_14201ff60__vf2_thunk (9 bytes)
// likely: that there is no result (heuristic)
void class_14201ff60__vf2_thunk(struct class_14201a6b0 *this, uint8_t a2)
{
    class_14201ff60__vf2((struct class_14201ff60 *)((uint64_t)this - 32), a2); return;
}
