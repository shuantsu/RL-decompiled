/* class_141e42848::~class_141e42848 (deleting) @ 0x140dc4870
 * name: class_141e42848::~class_141e42848 (deleting) (vtable); C name class_141e42848__deleting_dtor
 * 162 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc489a sub_140324820
 *   0x140dc48b3 (indirect)
 *   0x140dc48c3 (indirect)
 *   0x140dc48d6 DeleteCriticalSection (import)
 *   0x140dc48ff sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141beffe0 g_141beffe0 stored
 *   0x141e42848 g_141e42848 stored
 * class: class_141e42848 (slot 4 * destructor of class_141e42848 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 4 of 0x141e42848 vtable_141e42848 [code]
 * interface:
 *   signature: i64@rax class_141e42848__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42848; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x140dc4870 class_141e42848__deleting_dtor (162 bytes)
// likely: the result (heuristic)
struct class_141e42848 *class_141e42848__deleting_dtor(struct class_141e42848 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    this->vt = (void *)&g_141e42848;
    this->f0x50_64 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x48_64 = 0;
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3) /* likely */;
    }
    this->f0x8_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 16) /* likely */;
    this->f0x8_64 = (uint64_t)&g_141a68378;
    this->vt = (void *)&g_141beffe0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
