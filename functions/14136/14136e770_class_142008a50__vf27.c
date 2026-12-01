/* class_142008a50::vf27 @ 0x14136e770
 * name: class_142008a50::vf27 (vtable); C name class_142008a50__vf27
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140cd5cf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 27, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 27 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 27 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf27(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::~class_141dfaab0 at 0x140c6a733, through class_141dfaab0::vf27
 * virtual caller (likely): class_141dfaab0::vf77 at 0x140cd8b16, through class_141dfaab0::vf27
 */
struct class_142008a50; /* likely: a class, its layout is in types.h */

// 0x14136e770 class_142008a50__vf27 (18 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf27(struct class_142008a50 *this)
{
    void *v1;

    v1 = (void *)this + 608;
    sub_140cd5cf0(v1, v1, 0); return;
}
