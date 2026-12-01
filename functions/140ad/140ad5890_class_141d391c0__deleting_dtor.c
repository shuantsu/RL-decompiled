/* class_141d391c0::~class_141d391c0 (deleting) @ 0x140ad5890
 * name: class_141d391c0::~class_141d391c0 (deleting) (vtable); C name class_141d391c0__deleting_dtor
 * 140 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad58c3 sub_140324820
 *   0x140ad58e2 sub_140324820
 *   0x140ad58f1 class_141d39090::~class_141d39090
 *   0x140ad5904 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d391c0 g_141d391c0 stored
 * class: class_141d391c0 (slot 0 * destructor of class_141d391c0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: i64@rax class_141d391c0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39b60::vf42 at 0x140ad9a65, through class_141d391c0::vf0 (vf0_deleting_dtor)
 */
struct class_141d391c0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64, f0x108_64, f0x110_64 */

// 0x140ad5890 class_141d391c0__deleting_dtor (140 bytes)
// likely: the result (heuristic)
struct class_141d391c0 *class_141d391c0__deleting_dtor(struct class_141d391c0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d391c0;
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
