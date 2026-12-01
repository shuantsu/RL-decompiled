/* class_141f1a6b8::~class_141f1a6b8 @ 0x140fe78c0
 * name: class_141f1a6b8::~class_141f1a6b8 (vtable); C name class_141f1a6b8__dtor
 * 142 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe78de sub_141050d00
 *   0x140fe78f9 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe791f void AK::MemoryMgr::Free(int, void*)
 *   0x140fe7935 DeleteCriticalSection (import)
 * tail calls:
 *   sub_140fe4300
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a6b8 g_141f1a6b8 stored
 * destructor of class_141f1a6b8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1a6b8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0x94_32, f0xb8_64, f0xc0_32, f0xc4_32 */

// 0x140fe78c0 class_141f1a6b8__dtor (142 bytes)
// likely: that there is no result (heuristic)
void class_141f1a6b8__dtor(struct class_141f1a6b8 *this)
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
    sub_140fe4300((void *)this + 8); return;
}
