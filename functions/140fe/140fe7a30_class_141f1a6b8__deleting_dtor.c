/* class_141f1a6b8::~class_141f1a6b8 (deleting) @ 0x140fe7a30
 * name: class_141f1a6b8::~class_141f1a6b8 (deleting) (vtable); C name class_141f1a6b8__deleting_dtor
 * 177 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe7a55 sub_141050d00
 *   0x140fe7a70 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe7a96 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe7aac DeleteCriticalSection (import)
 *   0x140fe7ab6 sub_140fe4300
 *   0x140fe7ac9 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a6b8 g_141f1a6b8 stored
 * class: class_141f1a6b8 (slot 0 * destructor of class_141f1a6b8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1a6b8 vtable_141f1a6b8 [code]
 * interface:
 *   signature: i64@rax class_141f1a6b8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x94_32, f0xb8_64, f0xc0_32, f0xc4_32 */

// 0x140fe7a30 class_141f1a6b8__deleting_dtor (177 bytes)
// likely: the result (heuristic)
struct class_141f1a6b8 *class_141f1a6b8__deleting_dtor(struct class_141f1a6b8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1a6b8;
    sub_141050d00((void *)this + 240);
    if (this->f0xb8_64 != 0) {
        this->f0xc0_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xb8_64 = 0;
        this->f0xc4_32 = 0;
    }
    if (this->f0x88_64 != 0) {
        this->f0x90_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x88_64 = 0;
        this->f0x94_32 = 0;
    }
    DeleteCriticalSection((void *)this + 96) /* likely */;
    sub_140fe4300((void *)this + 8);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
