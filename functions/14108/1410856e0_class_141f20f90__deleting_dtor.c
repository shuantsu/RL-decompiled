/* class_141f20f90::~class_141f20f90 (deleting) @ 0x1410856e0
 * name: class_141f20f90::~class_141f20f90 (deleting) (vtable); C name class_141f20f90__deleting_dtor
 * 150 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108570e void AK::MemoryMgr::Free(int, void*)
 *   0x141085728 void AK::MemoryMgr::Free(int, void*)
 *   0x14108573f void AK::MemoryMgr::Free(int, void*)
 *   0x14108574b class_141f1cea8::~class_141f1cea8
 *   0x14108575e sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20f90 g_141f20f90 stored
 * class: class_141f20f90 (slot 0 * destructor of class_141f20f90 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f20f90 vtable_141f20f90 [code]
 * interface:
 *   signature: i64@rax class_141f20f90__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f20f90; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_64, f0x40_32, f0x44_32 */

// 0x1410856e0 class_141f20f90__deleting_dtor (150 bytes)
// likely: the result (heuristic)
struct class_141f20f90 *class_141f20f90__deleting_dtor(struct class_141f20f90 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f20f90;
    if (this->f0x38_64 != 0) {
        this->f0x40_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x38_64 = 0;
        this->f0x44_32 = 0;
    }
    if (this->f0x28_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
    }
    this->f0x28_64 = 0;
    if (this->f0x20_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
    }
    this->f0x20_64 = 0;
    class_141f1cea8__dtor((struct class_141f1cea8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
