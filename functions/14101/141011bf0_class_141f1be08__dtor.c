/* class_141f1be08::~class_141f1be08 @ 0x141011bf0
 * name: class_141f1be08::~class_141f1be08 (vtable); C name class_141f1be08__dtor
 * 245 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141011c15 sub_14100a4f0
 *   0x141011c2e sub_1410159f0
 *   0x141011c48 void AK::MemoryMgr::Free(int, void*)
 *   0x141011c66 void AK::MemoryMgr::Free(int, void*)
 *   0x141011c80 void AK::MemoryMgr::Free(int, void*)
 *   0x141011c90 sub_14100a4f0
 *   0x141011ca3 void AK::MemoryMgr::Free(int, void*)
 *   0x141011cbd void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f1cea8::~class_141f1cea8
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1be08 g_141f1be08 stored
 * destructor of class_141f1be08 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1be08__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1be08; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x30_64, f0x38_32, f0x3c_32, f0x68_8, f0x70_64, f0x78_32, f0x7c_32, f0x80_64, f0x88_64 */

// 0x141011bf0 class_141f1be08__dtor (245 bytes)
// likely: that there is no result (heuristic)
void class_141f1be08__dtor(struct class_141f1be08 *this)
{
    void *v1;
    int32_t v2, v4;
    uint64_t v3;

    this->vt = (void *)&g_141f1be08;
    v1 = (void *)this + 72;
    sub_14100a4f0(v1);
    v2 = this->f0x78_32 - 1;
    if (v2 >= 0) {
        v3 = (uint32_t)v2;
        do {
            sub_1410159f0(this->f0x70_64 + v3 * 40);
            v4 = (uint32_t)v3 - 1;
            v3 = (uint32_t)v4;
        } while (v4 > -1);
    }
    if (this->f0x70_64 != 0) {
        this->f0x78_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x70_64 = 0;
        this->f0x7c_32 = 0;
    }
    this->f0x68_8 = 0;
    if (this->f0x88_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    this->f0x88_64 = 0;
    if (this->f0x80_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    this->f0x80_64 = 0;
    sub_14100a4f0(v1);
    if (this->f0x30_64 != 0) {
        this->f0x38_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x30_64 = 0;
        this->f0x3c_32 = 0;
    }
    if (this->f0x18_64 != 0) {
        this->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x18_64 = 0;
        this->f0x24_32 = 0;
    }
    class_141f1cea8__dtor((struct class_141f1cea8 *)this); return;
}
