/* class_141f1c4b0::~class_141f1c4b0 (deleting) @ 0x141026bc0
 * name: class_141f1c4b0::~class_141f1c4b0 (deleting) (vtable); C name class_141f1c4b0__deleting_dtor
 * 257 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141026c2b void AK::MemoryMgr::Free(int, void*)
 *   0x141026c3f sub_140fecf50
 *   0x141026c50 sub_140f9a400
 *   0x141026c6a void AK::MemoryMgr::Free(int, void*)
 *   0x141026c81 class_141f1bd18::~class_141f1bd18
 *   0x141026c9e sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c4a0 g_141f1c4a0 stored
 *   0x141f1c4b0 g_141f1c4b0 stored
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f1c528 g_141f1c528 stored
 *   0x141f1c5b8 g_141f1c5b8 stored
 * class: class_141f1c4b0 (slot 1 * destructor of class_141f1c4b0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 * interface:
 *   signature: i64@rax class_141f1c4b0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x80_64, f0x218_64, f0x220_32, f0x224_32, f0x254_64, f0x368_64, f0x370_32, f0x374_32 */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x141026bc0 class_141f1c4b0__deleting_dtor (257 bytes)
// likely: the result (heuristic)
struct class_141f1c4b0 *class_141f1c4b0__deleting_dtor(struct class_141f1c4b0 *this, uint8_t a2)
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
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
