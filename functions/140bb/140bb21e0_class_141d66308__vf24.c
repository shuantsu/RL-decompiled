/* class_141d66308::vf24 @ 0x140bb21e0
 * name: class_141d66308::vf24 (vtable); C name class_141d66308__vf24
 * 26 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d66308 (slot 24, overrides sub_1402db6d0) [likely]
 * vtable slots:
 *   slot 24 of 0x141d66308 vtable_141d66308 [code]
 * interface:
 *   signature: void class_141d66308__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66308; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x40_32 */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140bb21e0 class_141d66308__vf24 (26 bytes)
// likely: that there is no result (heuristic)
void class_141d66308__vf24(struct class_141d66308 *this, struct s_1402d3fe0_1 *a2)
{
    this->f0x3c_32 = 1;
    this->f0x40_32 = 1;
    sub_1402d3fe0((void *)this + 208, a2); return;
}
