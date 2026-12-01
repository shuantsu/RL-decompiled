/* class_141f21100::vf27 @ 0x1410860f0
 * name: class_141f21100::vf27 (vtable); C name class_141f21100__vf27
 * 96 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410860f9 sub_141086820
 *   0x141086112 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i32@rax class_141f21100__vf27(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf6 at 0x141049790, through class_141f1d9b0::vf27 (vf27__purecall)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_32, f0x7e_8 */

// 0x1410860f0 class_141f21100__vf27 (96 bytes)
// likely: the result (heuristic)
int32_t class_141f21100__vf27(struct class_141f21100 *this)
{
    uint8_t v1;
    void *v2;

    if ((uint32_t)sub_141086820(this) != 1) {
        return 2;
    }
    v1 = this->f0x7e_8;
    if ((v1 & 2) != 0) {
        this->f0x7e_8 = v1 & 0xfd;
        this->f0x68_32 = 0;
        this->f0x60_64 = 0;
        return 1;
    }
    v2 = (void *)this->f0x58_64;
    VCALL(v2, 16)(v2) /* likely */;
    this->f0x68_32 = 0;
    this->f0x60_64 = 0;
    return 1;
}
