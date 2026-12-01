/* class_141d8c6b8::~class_141d8c6b8 @ 0x140bdcfe0
 * name: class_141d8c6b8::~class_141d8c6b8 (vtable); C name class_141d8c6b8__dtor
 * 191 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd016 sub_140324820
 *   0x140bdd031 DeleteCriticalSection (import)
 *   0x140bdd04a DeleteCriticalSection (import)
 *   0x140bdd061 sub_140324820
 *   0x140bdd077 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141beffe0 g_141beffe0 addr|stored
 *   0x141d8c6b8 g_141d8c6b8 stored
 * destructor of class_141d8c6b8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d8c6b8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x58_64, f0xa8_64, f0xb0_64 */

// 0x140bdcfe0 class_141d8c6b8__dtor (191 bytes)
// likely: that there is no result (heuristic)
void class_141d8c6b8__dtor(struct class_141d8c6b8 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141d8c6b8;
    this->f0xb0_64 = 0;
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0x58_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 96) /* likely */;
    this->f0x58_64 = (uint64_t)&g_141a68378;
    this->f0x28_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 48) /* likely */;
    this->f0x28_64 = (uint64_t)&g_141a68378;
    this->f0x20_64 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x18_64 = 0;
    }
    this->f0x10_64 = 0;
    v3 = this->f0x8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x8_64 = 0;
    }
    this->vt = (void *)&g_141beffe0;
    return;
}
