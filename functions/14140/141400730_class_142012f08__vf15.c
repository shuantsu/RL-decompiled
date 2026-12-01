/* class_142012f08::vf15 @ 0x141400730
 * name: class_142012f08::vf15 (vtable); C name class_142012f08__vf15
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012f08 (slot 15, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 15 of 0x142012f08 vtable_142012f08 [code]
 * interface:
 *   signature: i64@rax class_142012f08__vf15(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012f08; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x141400730 class_142012f08__vf15 (11 bytes)
// likely: the result (heuristic)
uint64_t class_142012f08__vf15(struct class_142012f08 *this)
{
    struct class_142012f08 *v1;

    v1 = (struct class_142012f08 *)this->f0x38_64;
    return v1->vt->vf15_Reserve(v1) /* likely */;
}
