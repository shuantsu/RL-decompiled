/* class_1420107d0::vf69 @ 0x1413cc650
 * name: class_1420107d0::vf69 (vtable); C name class_1420107d0__vf69
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 69, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 69 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 69 of 0x142010a78 vtable_142010a78 [code]
 *   slot 69 of 0x142010d80 vtable_142010d80 [code]
 *   slot 69 of 0x142011168 vtable_142011168 [code]
 *   slot 69 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 69 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 69 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 69 of 0x142052058 vtable_142052058 [code]
 *   slot 69 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 69 of 0x142053880 vtable_142053880 [code]
 *   slot 69 of 0x142053f30 vtable_142053f30 [code]
 *   slot 69 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf69(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010d80::vf89 at 0x1413d2309, through class_142010d80::vf69
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1413cc650 class_1420107d0__vf69 (22 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf69(struct class_1420107d0 *this)
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        return VCALL(v1, 69)(v1) /* likely */;
    }
    return 0;
}
