/* class_141e2cfe8::~class_141e2cfe8 (deleting) @ 0x140d63d60
 * name: class_141e2cfe8::~class_141e2cfe8 (deleting) (vtable); C name class_141e2cfe8__deleting_dtor
 * 170 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63d8d (indirect)
 *   0x140d63dae (indirect)
 *   0x140d63dcf (indirect)
 *   0x140d63df2 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 * class: class_141e2cfe8 (slot 0 * destructor of class_141e2cfe8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e2cfe8 vtable_141e2cfe8 [code]
 * interface:
 *   signature: i64@rax class_141e2cfe8__deleting_dtor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2cfe8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x80_64, f0xc0_64 */

// 0x140d63d60 class_141e2cfe8__deleting_dtor (170 bytes)
// likely: the result (heuristic)
struct class_141e2cfe8 *class_141e2cfe8__deleting_dtor(struct class_141e2cfe8 *this, uint64_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0xc0_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, (uint64_t)v1 != (uint64_t)this + 136) /* likely */;
        this->f0xc0_64 = 0;
    }
    v2 = (void *)this->f0x80_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, (uint64_t)v2 != (uint64_t)this + 72) /* likely */;
        this->f0x80_64 = 0;
    }
    v3 = (void *)this->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, (uint64_t)v3 != (uint64_t)this + 8) /* likely */;
        this->f0x40_64 = 0;
    }
    this->vt = (void *)&g_141a68378;
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
