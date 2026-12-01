/* class_141c95bb0::vf22 @ 0x140774c90
 * name: class_141c95bb0::vf22 (vtable); C name class_141c95bb0__vf22
 * 15 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403b2190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c95bb0 (slot 22, overrides sub_1403b2190) [likely]
 * vtable slots:
 *   slot 22 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: void class_141c95bb0__vf22(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x4ec_32 */

// 0x140774c90 class_141c95bb0__vf22 (15 bytes)
// likely: that there is no result (heuristic)
void class_141c95bb0__vf22(struct class_141c95bb0 *this)
{
    this->f0x4ec_32 = 1;
    sub_1403b2190(this); return;
}
