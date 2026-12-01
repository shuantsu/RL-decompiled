/* class_141d83b18::~class_141d83b18 @ 0x140bdd1f0
 * name: class_141d83b18::~class_141d83b18 (vtable); C name class_141d83b18__dtor
 * 173 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd221 sub_140324820
 *   0x140bdd240 sub_140324820
 *   0x140bdd25b sub_140324820
 *   0x140bdd268 sub_140548120
 *   0x140bdd27c DeleteCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 addr|stored
 *   0x141a68380 g_141a68380 stored
 *   0x141d83b18 g_141d83b18 stored
 * destructor of class_141d83b18 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d83b18__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83b18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x78_64, f0x80_32, f0x88_64, f0x90_64, f0x98_64, f0xa0_64 */

// 0x140bdd1f0 class_141d83b18__dtor (173 bytes)
// likely: that there is no result (heuristic)
void class_141d83b18__dtor(struct class_141d83b18 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141d83b18;
    this->f0xa0_64 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v2 = this->f0x88_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_32 = 0;
    v3 = this->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x78_64 = 0;
    }
    sub_140548120((void *)this + 56);
    this->f0x8_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 16) /* likely */;
    this->f0x8_64 = (uint64_t)&g_141a68378;
    return;
}
