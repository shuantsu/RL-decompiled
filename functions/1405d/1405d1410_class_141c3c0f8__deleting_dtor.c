/* class_141c3c0f8::~class_141c3c0f8 (deleting) @ 0x1405d1410
 * name: class_141c3c0f8::~class_141c3c0f8 (deleting) (vtable); C name class_141c3c0f8__deleting_dtor
 * 109 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d144e free (import)
 *   0x1405d1457 class_141c3c0a8::~class_141c3c0a8
 *   0x1405d146a sub_1417096b8
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c0f8 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141c3c0f8 vtable_141c3c0f8 [code]
 * interface:
 *   signature: i64@rax class_141c3c0f8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1405ce9f0 at 0x1405ceabd, through class_141c3c0f8::vf0 (vf0_deleting_dtor)
 */
struct class_141c3c0f8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64 */

// 0x1405d1410 class_141c3c0f8__deleting_dtor (109 bytes)
// likely: the result (heuristic)
struct class_141c3c0f8 *class_141c3c0f8__deleting_dtor(struct class_141c3c0f8 *this, uint64_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = this->f0x48_64;
    v2 = this->f0x50_64;
    v3 = this->f0x40_64 < v1 ? this->f0x40_64 : v1;
    v4 = (void *)(v2 + v3);
    while (v3 != 0) {
        v4 = v4 - 1;
        *(uint8_t *)v4 = 0;
        v3 = v3 - 1;
    }
    free(v2, a2, v4) /* likely */;
    class_141c3c0a8__dtor((struct class_141c3c0a8 *)this);
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
