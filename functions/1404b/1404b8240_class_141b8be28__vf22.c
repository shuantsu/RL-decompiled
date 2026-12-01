/* class_141b8be28::vf22 @ 0x1404b8240
 * name: class_141b8be28::vf22 (vtable); C name class_141b8be28__vf22
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b2190
 * tail calls:
 *   sub_1403b2190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8be28 (slot 22, overrides sub_1403b2190; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 22 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 22 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 22 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 22 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 22 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 22 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 22 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 22 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 22 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 22 of 0x141e71878 vtable_141e71878 [code]
 *   slot 22 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141b8be28__vf22(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h */

// 0x1404b8240 class_141b8be28__vf22 (5 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf22(struct class_141b8be28 *this)
{
    sub_1403b2190(this); return;
}
