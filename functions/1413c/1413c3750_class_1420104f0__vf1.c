/* class_1420104f0::vf1 @ 0x1413c3750
 * name: class_1420104f0::vf1 (vtable); C name class_1420104f0__vf1
 * 22 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420104f0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420104f0 vtable_1420104f0 [code]
 * interface:
 *   signature: i64@rax class_1420104f0__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1413c3750 class_1420104f0__vf1 (22 bytes)
// likely: the result (heuristic)
uint64_t class_1420104f0__vf1(struct class_1420104f0 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    return VCALL(v2, 1)(v2) /* likely */;
}
