/* class_141f1cd38::vf14 @ 0x141030930
 * name: class_141f1cd38::vf14 (vtable); C name class_141f1cd38__vf14
 * 183 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030953 (indirect)
 *   0x14103096a (indirect)
 *   0x141030974 void AK::MemoryMgr::Free(int, void*)
 *   0x14103099c void AK::MemoryMgr::Free(int, void*)
 *   0x1410309b6 void AK::MemoryMgr::Free(int, void*)
 *   0x1410309cf sub_14100a0a0
 * tail calls:
 *   sub_141068000
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: void class_141f1cd38__vf14(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf11 at 0x141049921, through class_141f1d9b0::vf14 (vf14__purecall)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xb0_64, f0xb8_32, f0xc0_64, f0xd8_8 */

// 0x141030930 class_141f1cd38__vf14 (183 bytes)
// likely: that there is no result (heuristic)
void class_141f1cd38__vf14(struct class_141f1cd38 *this)
{
    void *v1, *v2;

    v1 = (void *)this->f0xb0_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1) /* likely */;
        v2 = (void *)this->f0xb0_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
        this->f0xb0_64 = 0;
    }
    if (this->f0x10_64 != 0 && (this->f0xd8_8 & 1) == 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x10_64 = 0;
    }
    if (this->f0xc0_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0xc0_64 = 0;
        this->f0xb8_32 = 0;
    }
    sub_14100a0a0((void *)this + 152);
    sub_141068000((void *)this + 64); return;
}
