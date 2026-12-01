/* class_142072d70::vf5 @ 0x1417707c0
 * name: class_142072d70::vf5 (vtable); C name class_142072d70__vf5
 * 21 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142072d70 (slot 5, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 5 of 0x142072d70 vtable_142072d70 [code]
 *   slot 5 of 0x142072ed0 vtable_142072ed0 [code]
 *   slot 5 of 0x142073f90 vtable_142073f90 [code]
 * interface:
 *   signature: i64@rax class_142072d70__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072d70; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1417707c0 class_142072d70__vf5 (21 bytes)
// likely: the result (heuristic)
void *class_142072d70__vf5(struct class_142072d70 *this)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if ((uint64_t)v1 == 0xffffffffffffffc0) {
        return v1 + 64;
    }
    return VCALL(v1, 4)(v1) /* likely */;
}
