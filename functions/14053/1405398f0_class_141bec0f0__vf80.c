/* class_141bec0f0::vf80 @ 0x1405398f0
 * name: class_141bec0f0::vf80 (vtable); C name class_141bec0f0__vf80
 * 25 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bec0f0 (slot 80, overrides class_141be9200::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141bec0f0 vtable_141bec0f0 [code]
 * interface:
 *   signature: i64@rax class_141bec0f0__vf80(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bec0f0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x1405398f0 class_141bec0f0__vf80 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141bec0f0__vf80(struct class_141bec0f0 *this)
{
    void *v1;

    v1 = *(ptr_u *)this->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 80)(v1) /* likely */;
}
