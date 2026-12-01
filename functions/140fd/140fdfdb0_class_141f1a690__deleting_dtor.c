/* class_141f1a690::~class_141f1a690 (deleting) @ 0x140fdfdb0
 * name: class_141f1a690::~class_141f1a690 (deleting) (vtable); C name class_141f1a690__deleting_dtor
 * 119 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdfdcd void AK::MemoryMgr::Free(int, void*)
 *   0x140fdfde8 void AK::MemoryMgr::Free(int, void*)
 *   0x140fdfdf9 sub_140fdf540
 *   0x140fdfe01 class_141f1cea8::~class_141f1cea8
 *   0x140fdfe14 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a690 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1a690 vtable_141f1a690 [code]
 * interface:
 *   signature: i64@rax class_141f1a690__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1a690; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

// 0x140fdfdb0 class_141f1a690__deleting_dtor (119 bytes)
// likely: the result (heuristic)
struct class_141f1a690 *class_141f1a690__deleting_dtor(struct class_141f1a690 *this, uint8_t a2)
{
    if (this->f0x38_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
    }
    this->f0x38_64 = 0;
    if (this->f0x30_64 != 0) {
        AK__MemoryMgr__Free(1) /* likely */;
    }
    this->f0x30_64 = 0;
    sub_140fdf540((void *)this + 24);
    class_141f1cea8__dtor((struct class_141f1cea8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
