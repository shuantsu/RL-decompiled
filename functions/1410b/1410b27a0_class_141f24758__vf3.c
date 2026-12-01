/* class_141f24758::vf3 @ 0x1410b27a0
 * name: class_141f24758::vf3 (vtable); C name class_141f24758__vf3
 * 189 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b27bc sub_1410b2bd0
 *   0x1410b27d4 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b27fa void AK::MemoryMgr::Free(int, void*)
 *   0x1410b2825 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b2848 sub_1410b36f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519d00 g_142519d00 arg
 * class: class_141f24758 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: void class_141f24758__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x30_64, f0xa8_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_32, f0xda_8 */

// 0x1410b27a0 class_141f24758__vf3 (189 bytes)
// likely: that there is no result (heuristic)
void class_141f24758__vf3(struct class_141f24758 *this)
{
    if ((int32_t)this->f0x10_32 >= 3) {
        sub_1410b2bd0((void *)this + 24);
    }
    if (this->f0xa8_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0xa8_64 = 0;
    }
    if (this->f0xda_8 != 0) {
        if (this->f0xb8_64 != 0) {
            AK__MemoryMgr__Free(5) /* likely */;
            this->f0xb8_64 = 0;
            this->f0xda_8 = 0;
            this->f0xc0_64 = 0;
        }
    }
    if (this->f0xc8_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0xc8_64 = 0;
        this->f0xd0_32 = 0;
    }
    if (this->f0x30_64 != 0) {
        sub_1410b36f0(&g_142519d00, (void *)this + 8);
    }
    return;
}
