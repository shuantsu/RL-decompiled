/* class_141f23e70::~class_141f23e70 (deleting) @ 0x1410a5780
 * name: class_141f23e70::~class_141f23e70 (deleting) (vtable); C name class_141f23e70__deleting_dtor
 * 95 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a57a7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a57cc sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca4a50 g_141ca4a50 stored
 *   0x141f23e70 g_141f23e70 stored
 * class: class_141f23e70 (slot 0 * destructor of class_141f23e70 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f23e70 vtable_141f23e70 [code]
 * interface:
 *   signature: i64@rax class_141f23e70__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23e70::vf1 at 0x1410a6012, through class_141f23e70::vf0 (vf0_deleting_dtor)
 */
struct class_141f23e70; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1410a5780 class_141f23e70__deleting_dtor (95 bytes)
// likely: the result (heuristic)
struct class_141f23e70 *class_141f23e70__deleting_dtor(struct class_141f23e70 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x40_64;
    this->vt = (void *)&g_141f23e70;
    if (v1 != 0) {
        AK__MemoryMgr__Free(7) /* likely */;
        this->f0x40_64 = 0;
    }
    this->vt = (void *)&g_141ca4a50;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
