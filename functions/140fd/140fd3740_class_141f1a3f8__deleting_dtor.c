/* class_141f1a3f8::~class_141f1a3f8 (deleting) @ 0x140fd3740
 * name: class_141f1a3f8::~class_141f1a3f8 (deleting) (vtable); C name class_141f1a3f8__deleting_dtor
 * 230 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd377d (indirect)
 *   0x140fd3795 Sleep (import)
 *   0x140fd37a6 EnterCriticalSection (import)
 *   0x140fd37af sub_140fd4980
 *   0x140fd37cb void AK::MemoryMgr::Free(int, void*)
 *   0x140fd37d8 LeaveCriticalSection (import)
 *   0x140fd37e2 DeleteCriticalSection (import)
 *   0x140fd37f4 (indirect)
 *   0x140fd3809 sub_1417096b8
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a3f8 g_141f1a3f8 stored
 *   0x141f1a438 g_141f1a438 stored
 * destructor of class_141f1a3f8 (deleting) [likely: installs, frees, returns-this]
 * interface:
 *   signature: i64@rax class_141f1a3f8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x3c_32, f0x70_32, f0x74_32 */

// 0x140fd3740 class_141f1a3f8__deleting_dtor (230 bytes)
// likely: the result (heuristic)
struct class_141f1a3f8 *class_141f1a3f8__deleting_dtor(struct class_141f1a3f8 *this, uint8_t a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    this->vt = (void *)&g_141f1a3f8;
    this->f0x8_64 = (uint64_t)&g_141f1a438;
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 7)(v1, this) /* likely */;
    }
    this->f0x70_32 = 1;
    while (this->f0x74_32 != 0) {
        Sleep(1) /* likely */;
    }
    v2 = (void *)this + 64;
    EnterCriticalSection(v2) /* likely */;
    sub_140fd4980(this);
    v3 = this->f0x28_64;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0;
    if (v3 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x28_64 = 0;
    }
    LeaveCriticalSection(v2) /* likely */;
    DeleteCriticalSection(v2) /* likely */;
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4) /* likely */;
        this->f0x20_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
