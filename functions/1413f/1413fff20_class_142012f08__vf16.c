/* class_142012f08::vf16 @ 0x1413fff20
 * name: class_142012f08::vf16 (vtable); C name class_142012f08__vf16
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012f08 (slot 16, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 16 of 0x142012f08 vtable_142012f08 [code]
 * interface:
 *   signature: i64@rax class_142012f08__vf16(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012f08; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1413fff20 class_142012f08__vf16 (14 bytes)
// likely: the result (heuristic)
uint64_t class_142012f08__vf16(struct class_142012f08 *this)
{
    struct class_142012f08 *v1;

    v1 = (struct class_142012f08 *)this->f0x38_64;
    return v1->vt->vf16_Reserve(v1) /* likely */;
}
