/* class_141f1b750::vf2 @ 0x14105eb20
 * name: class_141f1b750::vf2 (vtable); C name class_141f1b750__vf2
 * 120 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105eb47 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b750 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x134_64, f0x140_64, f0x148_32, f0x14c_32, f0x150_32, f0x154_32 */

// 0x14105eb20 class_141f1b750__vf2 (120 bytes)
// likely: that there is no result (heuristic)
void class_141f1b750__vf2(struct class_141f1b750 *this)
{
    this->f0x140_64 = 0;
    if (this->f0x128_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x128_64 = 0;
        this->f0x134_64 = 43;
        this->f0x140_64 = 0;
        this->f0x148_32 = 0xffffffff;
        this->f0x14c_32 = 0x3f800000;
        this->f0x150_32 = 0xffffffff;
        this->f0x154_32 = 1;
    }
    return;
}
