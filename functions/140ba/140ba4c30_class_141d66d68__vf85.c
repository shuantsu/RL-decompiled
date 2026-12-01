/* class_141d66d68::vf85 @ 0x140ba4c30
 * name: class_141d66d68::vf85 (vtable); C name class_141d66d68__vf85
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d66d68 (slot 85, overrides class_141b91990::vf85) [likely]
 * vtable slots:
 *   slot 85 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: void class_141d66d68__vf85(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf93 at 0x140ba0318, through class_141b91990::vf85
 * virtual caller (likely): class_141b91990::vf84 at 0x140bafb43, through class_141b91990::vf85
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb48fd, through class_141b91990::vf85
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0xb1f8_64 */

// 0x140ba4c30 class_141d66d68__vf85 (17 bytes)
// likely: that there is no result (heuristic)
void class_141d66d68__vf85(struct class_141d66d68 *this)
{
    void *v1;

    v1 = (void *)this->f0xb1f8_64;
    VCALL(v1, 85)(v1) /* likely */; return;
}
