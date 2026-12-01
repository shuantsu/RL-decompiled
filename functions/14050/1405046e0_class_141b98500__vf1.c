/* class_141b98500::vf1 @ 0x1405046e0
 * name: class_141b98500::vf1 (vtable); C name class_141b98500__vf1
 * 37 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b98500 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b98500 vtable_141b98500 [code]
 * interface:
 *   signature: i64@rax class_141b98500__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b98500; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

// 0x1405046e0 class_141b98500__vf1 (37 bytes)
// likely: the result (heuristic)
uint64_t class_141b98500__vf1(struct class_141b98500 *this, uint64_t a2, void *a3)
{
    void *v1;

    if (a2 != 90) {
        v1 = (void *)this->f0xf0_64;
        return VCALL(v1, 1)(v1, a2, a3) /* likely */;
    }
    *(uint128_u *)a3 = *(uint128_u *)((void *)this + 248);
    return 1;
}
