/* class_141a60d80::vf2 @ 0x140273600
 * name: class_141a60d80::vf2 (vtable); C name class_141a60d80__vf2
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60d80 (slot 2, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 2 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 2 of 0x141a62640 vtable_141a62640 [code]
 *   slot 2 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a60d80__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60d80::vf10 at 0x14027af49, through class_141a60d80::vf2
 */
struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64 */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x140273600 class_141a60d80__vf2 (15 bytes)
// likely: that there is no result (heuristic)
void class_141a60d80__vf2(struct class_141a60d80 *this)
{
    struct class_141a60a38 *v1;

    v1 = (struct class_141a60a38 *)this->f0x58_64;
    v1->vt->vf7(v1, this->f0x28_64) /* likely */; return;
}
