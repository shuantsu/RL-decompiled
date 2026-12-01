/* class_141f1b750::vf14 @ 0x14105eba0
 * name: class_141f1b750::vf14 (vtable); C name class_141f1b750__vf14
 * 99 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ebb5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b750 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: i32@rax class_141f1b750__vf14(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b750::vf4 at 0x14105edf7, through class_141f1b750::vf14 (vf14__purecall)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xf0_64, f0xfc_64, f0x108_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32 */

// 0x14105eba0 class_141f1b750__vf14 (99 bytes)
// likely: the result (heuristic)
int32_t class_141f1b750__vf14(struct class_141f1b750 *this)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    this->f0xfc_64 = 43;
    this->f0xf0_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0xffffffff;
    this->f0x114_32 = 0x3f800000;
    this->f0x118_32 = 0xffffffff;
    this->f0x11c_32 = 1;
    return 1;
}
