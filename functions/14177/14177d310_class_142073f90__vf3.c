/* class_142073f90::vf3 @ 0x14177d310
 * name: class_142073f90::vf3 (vtable); C name class_142073f90__vf3
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142073f90 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142073f90 vtable_142073f90 [code]
 * interface:
 *   signature: i64@rax class_142073f90__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073f90; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x14177d310 class_142073f90__vf3 (19 bytes)
// likely: the result (heuristic)
uint64_t class_142073f90__vf3(struct class_142073f90 *this)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        return VCALL(v1, 7)(v1) /* likely */;
    }
    return 0;
}
