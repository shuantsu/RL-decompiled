/* class_142008a50::vf75 @ 0x140cdb950
 * name: class_142008a50::vf75 (vtable); C name class_142008a50__vf75
 * 24 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140cd5b50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 75, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 75 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 75 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf75(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf12 at 0x14136e7f3, through class_142008a50::vf75
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x258_32 */

// 0x140cdb950 class_142008a50__vf75 (24 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf75(struct class_142008a50 *this)
{
    this->f0x258_32 = 0;
    sub_140cd5b50((void *)this + 576, 0); return;
}
