/* class_141c4ed18::vf14 @ 0x140633e00
 * name: class_141c4ed18::vf14 (vtable); C name class_141c4ed18__vf14
 * 138 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140633e13 (indirect)
 *   0x140633e20 (indirect)
 *   0x140633e2d (indirect)
 *   0x140633e4e (indirect)
 *   0x140633e5f (indirect)
 *   0x140633e6c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4ed18 (slot 14, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 14 of 0x141c4ed18 vtable_141c4ed18 [code]
 * interface:
 *   signature: i32@rax class_141c4ed18__vf14(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4ed18; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x408_64, f0x448_64, f0x488_64, f0x4c0_32, f0x4c8_64, f0x500_32, f0x508_64 */

// 0x140633e00 class_141c4ed18__vf14 (138 bytes)
// likely: the result (heuristic)
int32_t class_141c4ed18__vf14(struct class_141c4ed18 *this)
{
    VCALL(&this->f0xe8_64, 6)((void *)this + 232) /* likely */;
    VCALL(&this->f0x408_64, 6)((void *)this + 1032) /* likely */;
    VCALL(&this->f0x448_64, 6)((void *)this + 1096) /* likely */;
    if ((int32_t)this->f0x4c0_32 < 1) {
        return 1;
    }
    if ((int32_t)this->f0x500_32 >= 1) {
        VCALL(&this->f0x488_64, 6)((void *)this + 1160) /* likely */;
        VCALL(&this->f0x4c8_64, 6)((void *)this + 1224) /* likely */;
        VCALL(&this->f0x508_64, 6)((void *)this + 1288) /* likely */;
    }
    return 1;
}
