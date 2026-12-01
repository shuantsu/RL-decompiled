/* class_14205a480::vf6 @ 0x1416b2dc0
 * name: class_14205a480::vf6 (vtable); C name class_14205a480__vf6
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205a480 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i64@rax class_14205a480__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf3 at 0x1416b531f, through class_14205a480::vf6
 * virtual caller (likely): class_14205a480::vf20 at 0x1416b583f, through class_14205a480::vf6
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

// 0x1416b2dc0 class_14205a480__vf6 (22 bytes)
// likely: the result (heuristic)
uint64_t class_14205a480__vf6(struct class_14205a480 *this)
{
    uint64_t rax; // = rax at entry
    struct class_14205c3f8 *v1;

    v1 = (struct class_14205c3f8 *)this->f0x70_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    return v1->vt->vf32(v1) /* likely */;
}
