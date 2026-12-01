/* class_141e1a928::~class_141e1a928 (deleting) @ 0x140d17360
 * name: class_141e1a928::~class_141e1a928 (deleting) (vtable); C name class_141e1a928__deleting_dtor
 * 124 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1738d sub_140324820
 *   0x140d173a3 sub_140324820
 *   0x140d173c4 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 *   0x141e1a928 g_141e1a928 stored
 * class: class_141e1a928 (slot 0 * destructor of class_141e1a928 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141e1a928 vtable_141e1a928 [code]
 * interface:
 *   signature: i64@rax class_141e1a928__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d248c0 at 0x140d24985, through class_141e1a928::vf0 (vf0_deleting_dtor)
 */
struct class_141e1a928; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

// 0x140d17360 class_141e1a928__deleting_dtor (124 bytes)
// likely: the result (heuristic)
struct class_141e1a928 *class_141e1a928__deleting_dtor(struct class_141e1a928 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e1a928;
    this->f0x38_64 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x30_64 = 0;
    }
    this->f0x28_64 = 0;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x20_64 = 0;
    }
    this->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
