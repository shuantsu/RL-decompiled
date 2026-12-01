/* class_142008a50::vf13 @ 0x140cd8660
 * name: class_142008a50::vf13 (vtable); C name class_142008a50__vf13
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 13, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 13 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf13(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct class_141dfa818; /* likely: a class, its layout is in types.h */

// 0x140cd8660 class_142008a50__vf13 (11 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf13(struct class_142008a50 *this)
{
    struct class_141dfa818 *v1;

    v1 = (struct class_141dfa818 *)this->f0x28_64;
    v1->vt->vf2(v1) /* likely */; return;
}
