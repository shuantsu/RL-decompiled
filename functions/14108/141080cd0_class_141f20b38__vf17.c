/* class_141f20b38::vf17 @ 0x141080cd0
 * name: class_141f20b38::vf17 (vtable); C name class_141f20b38__vf17
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20b38 (slot 17, overrides _purecall) [likely]
 * vtable slots:
 *   slot 17 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i64@rax class_141f20b38__vf17(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

// 0x141080cd0 class_141f20b38__vf17 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141f20b38__vf17(struct class_141f20b38 *this)
{
    void *v1;

    v1 = (void *)this->f0x100_64;
    if (v1 == NULL) {
        return 2;
    }
    return VCALL(v1, 9)(v1) /* likely */;
}
