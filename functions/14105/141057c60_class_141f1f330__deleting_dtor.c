/* class_141f1f330::~class_141f1f330 (deleting) @ 0x141057c60
 * name: class_141f1f330::~class_141f1f330 (deleting) (vtable); C name class_141f1f330__deleting_dtor
 * 122 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141057c84 void AK::MemoryMgr::Free(int, void*)
 *   0x141057c9b void AK::MemoryMgr::Free(int, void*)
 *   0x141057cc7 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce7ab0 g_141ce7ab0 stored
 *   0x141f1f330 g_141f1f330 stored
 * class: class_141f1f330 (slot 0 * destructor of class_141f1f330 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1f330 vtable_141f1f330 [code]
 * interface:
 *   signature: i64@rax class_141f1f330__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ff0290 at 0x140ff03f1, through class_141f1f330::vf0 (vf0_deleting_dtor)
 */
struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x28_64 */

// 0x141057c60 class_141f1f330__deleting_dtor (122 bytes)
// likely: the result (heuristic)
struct class_141f1f330 *class_141f1f330__deleting_dtor(struct class_141f1f330 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x28_64;
    this->vt = (void *)&g_141f1f330;
    if (v1 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    if (this->f0x18_64 != 0) {
        this->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x18_64 = 0;
        this->f0x24_32 = 0;
    }
    this->vt = (void *)&g_141ce7ab0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
