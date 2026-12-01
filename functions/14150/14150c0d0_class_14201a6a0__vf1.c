/* class_14201a6a0::vf1 @ 0x14150c0d0
 * name: class_14201a6a0::vf1 (vtable); C name class_14201a6a0__vf1
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201a6a0 (slot 1, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 1 of 0x14201a6a0 vtable_14201a6a0 [code]
 * interface:
 *   signature: i64@rax class_14201a6a0__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6a0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x14150c0d0 class_14201a6a0__vf1 (11 bytes)
// likely: the result (heuristic)
uint64_t class_14201a6a0__vf1(struct class_14201a6a0 *this)
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    return VCALL(v1, 1)(v1) /* likely */;
}
