/* class_141e1c8f0::~class_141e1c8f0 (deleting) @ 0x140d172c0
 * name: class_141e1c8f0::~class_141e1c8f0 (deleting) (vtable); C name class_141e1c8f0__deleting_dtor
 * 98 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d172ea sub_140324820
 *   0x140d1730f sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 *   0x141e1c8f0 g_141e1c8f0 stored
 * class: class_141e1c8f0 (slot 0 * destructor of class_141e1c8f0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e1c8f0 vtable_141e1c8f0 [code]
 * interface:
 *   signature: i64@rax class_141e1c8f0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d23bc0 at 0x140d23cc4, through class_141e1c8f0::vf0 (vf0_deleting_dtor)
 */
struct class_141e1c8f0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

// 0x140d172c0 class_141e1c8f0__deleting_dtor (98 bytes)
// likely: the result (heuristic)
struct class_141e1c8f0 *class_141e1c8f0__deleting_dtor(struct class_141e1c8f0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e1c8f0;
    this->f0x50_64 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x48_64 = 0;
    }
    this->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
