/* class_141bf0d08::~class_141bf0d08 (deleting) @ 0x140549930
 * name: class_141bf0d08::~class_141bf0d08 (deleting) (vtable); C name class_141bf0d08__deleting_dtor
 * 117 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054995b sub_140324820
 *   0x140549972 sub_1404396c0
 *   0x14054997a class_141ba3ad8::~class_141ba3ad8
 *   0x14054998d sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bf0d08 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141bf0d08 vtable_141bf0d08 [code]
 * interface:
 *   signature: i64@rax class_141bf0d08__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0d08; /* likely: a class, its layout is in types.h; fields used here: f0x308_64, f0x310_64 */

// 0x140549930 class_141bf0d08__deleting_dtor (117 bytes)
// likely: the result (heuristic)
struct class_141bf0d08 *class_141bf0d08__deleting_dtor(struct class_141bf0d08 *this, uint8_t a2)
{
    uint64_t v1;

    this->f0x310_64 = 0;
    v1 = this->f0x308_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x308_64 = 0;
    }
    sub_1404396c0((void *)this + 352);
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
