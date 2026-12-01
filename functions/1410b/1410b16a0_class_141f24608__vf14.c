/* class_141f24608::vf14 @ 0x1410b16a0
 * name: class_141f24608::vf14 (vtable); C name class_141f24608__vf14
 * 116 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b16ad sub_1410b2bd0
 *   0x1410b16b8 (indirect)
 *   0x1410b16cc void AK::MemoryMgr::Free(int, void*)
 *   0x1410b16ed void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f20fe0::vf14
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24608 (slot 14, overrides class_141f20fe0::vf14) [likely]
 * vtable slots:
 *   slot 14 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: void class_141f24608__vf14(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf11 at 0x141049921, through class_141f1d9b0::vf14 (vf14__purecall)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x118_64, f0x120_32 */

// 0x1410b16a0 class_141f24608__vf14 (116 bytes)
// likely: that there is no result (heuristic)
void class_141f24608__vf14(struct class_141f24608 *this)
{
    sub_1410b2bd0((void *)this + 104);
    this->vt->vf2__purecall(this) /* likely */;
    if (this->f0xf8_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0xf8_64 = 0;
    }
    if (this->f0x118_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x118_64 = 0;
        this->f0x120_32 = 0;
    }
    class_141f20fe0__vf14((struct class_141f20fe0 *)this); return;
}
