/* class_141f1c4b0::~class_141f1c4b0 @ 0x141026ad0
 * name: class_141f1c4b0::~class_141f1c4b0 (vtable); C name class_141f1c4b0__dtor
 * 216 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141026b31 void AK::MemoryMgr::Free(int, void*)
 *   0x141026b44 sub_140fecf50
 *   0x141026b55 sub_140f9a400
 *   0x141026b6e void AK::MemoryMgr::Free(int, void*)
 *   0x141026b84 class_141f1bd18::~class_141f1bd18
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c4a0 g_141f1c4a0 addr|stored
 *   0x141f1c4b0 g_141f1c4b0 stored
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1c528 g_141f1c528 stored
 *   0x141f1c5b8 g_141f1c5b8 stored
 * destructor of class_141f1c4b0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1c4b0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x80_64, f0x218_64, f0x220_32, f0x224_32, f0x254_64, f0x368_64, f0x370_32, f0x374_32 */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x141026ad0 class_141f1c4b0__dtor (216 bytes)
// likely: that there is no result (heuristic)
void class_141f1c4b0__dtor(struct class_141f1c4b0 *this)
{
    void *v1;
    struct s_140f9a400_0 *v2;

    this->vt = (void *)&g_141f1c4b0;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->f0x18_64 = (uint64_t)&g_141f1c528;
    this->f0x80_64 = (uint64_t)&g_141f1c5b8;
    v1 = (void *)this->f0x368_64;
    if (v1 != NULL) {
        this->f0x370_32 = 0;
        if ((uint64_t)this + 864 != (uint64_t)v1) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        this->f0x368_64 = 0;
        this->f0x374_32 = 0;
    }
    sub_140fecf50((void *)this + 808);
    v2 = (struct s_140f9a400_0 *)this->f0x254_64;
    if (v2 != NULL) {
        sub_140f9a400(v2);
    }
    if (this->f0x218_64 != 0) {
        this->f0x220_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x218_64 = 0;
        this->f0x224_32 = 0;
    }
    class_141f1bd18__dtor((struct class_141f1bd18 *)&this->f0x18_64);
    this->vt = (void *)&g_141f1c4a0;
    return;
}
