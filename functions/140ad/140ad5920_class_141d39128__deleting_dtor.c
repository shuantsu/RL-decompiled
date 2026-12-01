/* class_141d39128::~class_141d39128 (deleting) @ 0x140ad5920
 * name: class_141d39128::~class_141d39128 (deleting) (vtable); C name class_141d39128__deleting_dtor
 * 140 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad5953 sub_140324820
 *   0x140ad5972 sub_140324820
 *   0x140ad5981 class_141d39090::~class_141d39090
 *   0x140ad5994 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39128 g_141d39128 stored
 * class: class_141d39128 (slot 0 * destructor of class_141d39128 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d39128 vtable_141d39128 [code]
 * interface:
 *   signature: i64@rax class_141d39128__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39978::vf42 at 0x140ad9d0c, through class_141d39128::vf0 (vf0_deleting_dtor)
 */
struct class_141d39128; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64, f0x108_64, f0x110_64 */

// 0x140ad5920 class_141d39128__deleting_dtor (140 bytes)
// likely: the result (heuristic)
struct class_141d39128 *class_141d39128__deleting_dtor(struct class_141d39128 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d39128;
    this->f0x110_64 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x108_64 = 0;
    }
    this->f0x100_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    class_141d39090__dtor((struct class_141d39090 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
