/* class_141f1c0b8::~class_141f1c0b8 @ 0x1410235a0
 * name: class_141f1c0b8::~class_141f1c0b8 (vtable); C name class_141f1c0b8__dtor
 * 185 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410235d0 sub_14100a4f0
 *   0x1410235e5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410235ff void AK::MemoryMgr::Free(int, void*)
 *   0x14102361e (indirect)
 *   0x141023625 DeleteCriticalSection (import)
 *   0x14102362f sub_14100a4f0
 *   0x141023638 class_141f20180::class_141f20180 (2)
 * tail calls:
 *   class_141f1cea8::~class_141f1cea8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c0b8 g_141f1c0b8 stored
 *   0x141f1c0e8 g_141f1c0e8 stored
 *   0x14238fe90 g_14238fe90 arg
 * destructor of class_141f1c0b8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1c0b8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c0b8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x60_64, f0x68_32, f0x6c_32 */

// 0x1410235a0 class_141f1c0b8__dtor (185 bytes)
// likely: that there is no result (heuristic)
void class_141f1c0b8__dtor(struct class_141f1c0b8 *this)
{
    void *v1, *v2, *v3;

    this->vt = (void *)&g_141f1c0b8;
    v1 = (void *)this + 24;
    *(ptr_u *)v1 = (void *)&g_141f1c0e8;
    v2 = (void *)this + 80;
    sub_14100a4f0(v2);
    if (this->f0x60_64 != 0) {
        this->f0x68_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x60_64 = 0;
        this->f0x6c_32 = 0;
    }
    if (this->f0x40_64 != 0) {
        this->f0x48_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x40_64 = 0;
        this->f0x4c_32 = 0;
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, &g_14238fe90) /* likely */;
    }
    DeleteCriticalSection((void *)this + 112) /* likely */;
    sub_14100a4f0(v2);
    class_141f20180__ctor_2((struct class_141f20180 *)v1);
    class_141f1cea8__dtor((struct class_141f1cea8 *)this); return;
}
