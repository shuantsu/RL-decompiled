/* class_141f20d68::~class_141f20d68 (deleting) @ 0x141080e00
 * name: class_141f20d68::~class_141f20d68 (deleting) (vtable); C name class_141f20d68__deleting_dtor
 * 121 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141080e2a void AK::MemoryMgr::Free(int, void*)
 *   0x141080e40 void AK::MemoryMgr::Free(int, void*)
 *   0x141080e53 class_141f21100::~class_141f21100
 *   0x141080e66 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20d68 g_141f20d68 stored
 * class: class_141f20d68 (slot 0 * destructor of class_141f20d68 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f20d68 vtable_141f20d68 [code]
 * interface:
 *   signature: i64@rax class_141f20d68__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

// 0x141080e00 class_141f20d68__deleting_dtor (121 bytes)
// likely: the result (heuristic)
struct class_141f20d68 *class_141f20d68__deleting_dtor(struct class_141f20d68 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x90_64;
    this->vt = (void *)&g_141f20d68;
    if (v1 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    if (this->f0x88_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x88_64 = 0;
    }
    class_141f21100__dtor((struct class_141f21100 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
