/* class_141f1b4e8::~class_141f1b4e8 (deleting) @ 0x140ffa5a0
 * name: class_141f1b4e8::~class_141f1b4e8 (deleting) (vtable); C name class_141f1b4e8__deleting_dtor
 * 173 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffa5dc void AK::MemoryMgr::Free(int, void*)
 *   0x140ffa5fd class_141f1b320::class_141f1b320
 *   0x140ffa609 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ffa627 class_141f1b480::~class_141f1b480
 *   0x140ffa63a sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608a0 g_141a608a0 stored
 *   0x141f1b320 g_141f1b320 stored
 *   0x141f1b4e8 g_141f1b4e8 stored
 *   0x141f1b550 g_141f1b550 stored
 * class: class_141f1b4e8 (slot 0 * destructor of class_141f1b4e8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 * interface:
 *   signature: i64@rax class_141f1b4e8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b4e8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xb0_64, f0xb8_32, f0xbc_32 */

// 0x140ffa5a0 class_141f1b4e8__deleting_dtor (173 bytes)
// likely: the result (heuristic)
struct class_141f1b4e8 *class_141f1b4e8__deleting_dtor(struct class_141f1b4e8 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141f1b4e8;
    v1 = (void *)this + 104;
    *(ptr_u *)v1 = (void *)&g_141f1b550;
    if (this->f0xb0_64 != 0) {
        this->f0xb8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xb0_64 = 0;
        this->f0xbc_32 = 0;
    }
    class_141f1b320__ctor((struct class_141f1b320 *)((uint64_t)this + 192));
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x78_64 = (uint64_t)&g_141f1b320;
    *(ptr_u *)v1 = (void *)&g_141a608a0;
    class_141f1b480__dtor((struct class_141f1b480 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
