/* class_141f1b3d0::vf5 @ 0x14105daa0
 * name: class_141f1b3d0::vf5 (vtable); C name class_141f1b3d0__vf5
 * 40 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b3d0 (slot 5, overrides class_141f1b320::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1b3d0 vtable_141f1b3d0 [code]
 * interface:
 *   signature: i64@rax class_141f1b3d0__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x92_16, f0xf0_8 */

// 0x14105daa0 class_141f1b3d0__vf5 (40 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b3d0__vf5(struct class_141f1b3d0 *this, uint64_t a2)
{
    void *v1;

    if ((uint32_t)a2 == 1) {
        this->f0x92_16 = 0;
    }
    if (this->f0xf0_8 != 0) {
        return 1;
    }
    v1 = (void *)this->f0x8_64;
    return VCALL(v1, 5)(v1, a2) /* likely */;
}
