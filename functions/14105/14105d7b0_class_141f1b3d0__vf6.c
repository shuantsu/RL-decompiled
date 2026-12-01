/* class_141f1b3d0::vf6 @ 0x14105d7b0
 * name: class_141f1b3d0::vf6 (vtable); C name class_141f1b3d0__vf6
 * 131 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105d7c0 (indirect)
 *   0x14105d80a sub_141048ba0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b3d0 (slot 6, overrides class_141f1b320::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1b3d0 vtable_141f1b3d0 [code]
 * interface:
 *   signature: i64@rax class_141f1b3d0__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x80_64, f0x8c_64, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xf0_8 */

// 0x14105d7b0 class_141f1b3d0__vf6 (131 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b3d0__vf6(struct class_141f1b3d0 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    VCALL(v1, 2)(v1) /* likely */;
    this->f0x8c_64 = 43;
    this->f0x80_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa4_32 = 0x3f800000;
    this->f0xa8_32 = 0xffffffff;
    this->f0xac_32 = 1;
    sub_141048ba0((void *)this + 16);
    if (this->f0xf0_8 != 0) {
        return 1;
    }
    v2 = (void *)this->f0x8_64;
    return VCALL(v2, 6)(v2) /* likely */;
}
