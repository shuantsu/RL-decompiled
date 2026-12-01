/* class_141f1ff90::~class_141f1ff90 (deleting) @ 0x141065410
 * name: class_141f1ff90::~class_141f1ff90 (deleting) (vtable); C name class_141f1ff90__deleting_dtor
 * 120 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141065437 void AK::MemoryMgr::Free(int, void*)
 *   0x141065452 void AK::MemoryMgr::Free(int, void*)
 *   0x141065462 class_141f1cea8::~class_141f1cea8
 *   0x141065475 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1ff90 g_141f1ff90 stored
 * class: class_141f1ff90 (slot 0 * destructor of class_141f1ff90 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1ff90 vtable_141f1ff90 [code]
 * interface:
 *   signature: i64@rax class_141f1ff90__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1ff90; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

// 0x141065410 class_141f1ff90__deleting_dtor (120 bytes)
// likely: the result (heuristic)
struct class_141f1ff90 *class_141f1ff90__deleting_dtor(struct class_141f1ff90 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1ff90;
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
