/* class_141f1b750::vf6 @ 0x14105ec50
 * name: class_141f1b750::vf6 (vtable); C name class_141f1b750__vf6
 * 121 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ec63 (indirect)
 *   0x14105ec6d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b750 (slot 6, overrides class_141f1b320::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: i64@rax class_141f1b750__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xd8_8, f0xe0_64, f0xf0_64, f0xfc_64, f0x108_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32 */

// 0x14105ec50 class_141f1b750__vf6 (121 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b750__vf6(struct class_141f1b750 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0xe0_64;
    VCALL(v1, 2)(v1) /* likely */;
    v2 = (void *)this->f0x8_64;
    VCALL(v2, 2)(v2) /* likely */;
    v3 = (void *)this->f0x8_64;
    this->f0xf0_64 = 0;
    this->f0xfc_64 = 43;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0xffffffff;
    this->f0x114_32 = 0x3f800000;
    this->f0x118_32 = 0xffffffff;
    this->f0x11c_32 = 1;
    this->f0xd8_8 = 0;
    return VCALL(v3, 6)(v3) /* likely */;
}
