/* class_141b78c28::~class_141b78c28 (deleting) @ 0x1403c73d0
 * name: class_141b78c28::~class_141b78c28 (deleting) (vtable); C name class_141b78c28__deleting_dtor
 * 138 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c73ee DeleteCriticalSection (import)
 *   0x1403c7410 sub_140324820
 *   0x1403c7421 sub_1402d34a0
 *   0x1403c742a sub_1402d34a0
 *   0x1403c7447 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a68378 g_141a68378 addr|stored
 *   0x141a68380 g_141a68380 stored
 * class: class_141b78c28 (slot 1 * destructor of class_141b78c28 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: i64@rax class_141b78c28__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x50_64 */

// 0x1403c73d0 class_141b78c28__deleting_dtor (138 bytes)
// likely: the result (heuristic)
struct class_141b78c28 *class_141b78c28__deleting_dtor(struct class_141b78c28 *this, uint8_t a2)
{
    uint64_t v1;

    this->f0x50_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 88) /* likely */;
    this->f0x50_64 = (uint64_t)&g_141a68378;
    this->f0x40_64 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x38_64 = 0;
    }
    sub_1402d34a0((void *)this + 40);
    sub_1402d34a0((void *)this + 24);
    this->vt = (void *)&g_141a68160;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
