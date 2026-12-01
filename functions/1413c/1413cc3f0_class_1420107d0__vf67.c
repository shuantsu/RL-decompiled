/* class_1420107d0::vf67 @ 0x1413cc3f0
 * name: class_1420107d0::vf67 (vtable); C name class_1420107d0__vf67
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 67, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 67 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 67 of 0x142010a78 vtable_142010a78 [code]
 *   slot 67 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 67 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 67 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf67(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201ade0::vf1 at 0x1414e61bc, through class_14201ade0::vf67
 * virtual caller (likely): class_142052058::vf1 at 0x141628b8f, through class_142052058::vf67
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1413cc3f0 class_1420107d0__vf67 (22 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf67(struct class_1420107d0 *this)
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 67)(v1) /* likely */;
}
