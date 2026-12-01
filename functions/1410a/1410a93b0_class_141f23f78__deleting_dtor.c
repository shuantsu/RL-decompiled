/* class_141f23f78::~class_141f23f78 (deleting) @ 0x1410a93b0
 * name: class_141f23f78::~class_141f23f78 (deleting) (vtable); C name class_141f23f78__deleting_dtor
 * 147 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a93f7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a9413 class_141f23bc0::~class_141f23bc0
 *   0x1410a9426 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23f38 g_141f23f38 stored
 *   0x141f23f78 g_141f23f78 stored
 * class: class_141f23f78 (slot 0 * destructor of class_141f23f78 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f23f78 vtable_141f23f78 [code]
 * interface:
 *   signature: i64@rax class_141f23f78__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23bc0::vf5 at 0x1410a608b, through class_141f23bc0::vf0 (vf0_deleting_dtor)
 */
struct class_141f23f78; /* likely: a class, its layout is in types.h; fields used here: f0x448_32, f0x450_64, f0x458_64, f0x460_64 */

// 0x1410a93b0 class_141f23f78__deleting_dtor (147 bytes)
// likely: the result (heuristic)
struct class_141f23f78 *class_141f23f78__deleting_dtor(struct class_141f23f78 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x460_64;
    this->vt = (void *)&g_141f23f78;
    if (v1 != 0) {
        this->f0x458_64 = 0;
        this->f0x450_64 = 0;
        this->f0x448_32 = 0;
        AK__MemoryMgr__Free(7) /* likely */;
    }
    this->f0x458_64 = 0;
    this->vt = (void *)&g_141f23f38;
    this->f0x450_64 = 0;
    this->f0x448_32 = 0;
    class_141f23bc0__dtor((struct class_141f23bc0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
