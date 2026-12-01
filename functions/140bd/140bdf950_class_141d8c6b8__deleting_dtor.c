/* class_141d8c6b8::~class_141d8c6b8 (deleting) @ 0x140bdf950
 * name: class_141d8c6b8::~class_141d8c6b8 (deleting) (vtable); C name class_141d8c6b8__deleting_dtor
 * 228 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdf98f sub_140324820
 *   0x140bdf9aa DeleteCriticalSection (import)
 *   0x140bdf9c3 DeleteCriticalSection (import)
 *   0x140bdf9da sub_140324820
 *   0x140bdf9f0 sub_140324820
 *   0x140bdfa11 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141beffe0 g_141beffe0 stored
 *   0x141d8c6b8 g_141d8c6b8 stored
 * class: class_141d8c6b8 (slot 4 * destructor of class_141d8c6b8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 4 of 0x141d8c6b8 vtable_141d8c6b8 [code]
 * interface:
 *   signature: i64@rax class_141d8c6b8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x58_64, f0xa8_64, f0xb0_64 */

// 0x140bdf950 class_141d8c6b8__deleting_dtor (228 bytes)
// likely: the result (heuristic)
struct class_141d8c6b8 *class_141d8c6b8__deleting_dtor(struct class_141d8c6b8 *this, uint8_t a2)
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
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
