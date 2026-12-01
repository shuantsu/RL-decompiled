/* class_141ef0b30::~class_141ef0b30 (deleting) @ 0x140eadc00
 * name: class_141ef0b30::~class_141ef0b30 (deleting) (vtable); C name class_141ef0b30__deleting_dtor
 * 163 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eadc2d sub_140324820
 *   0x140eadc40 sub_1402d3ad0
 *   0x140eadc58 sub_140324820
 *   0x140eadc6b class_141b984a0::~class_141b984a0
 *   0x140eadc73 class_141b90b88::~class_141b90b88
 *   0x140eadc86 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0b30 (slot 8, deleting destructor) [likely]
 * vtable slots:
 *   slot 8 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: i64@rax class_141ef0b30__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0b30; /* likely: a class, its layout is in types.h; fields used here: f0x3e0_64, f0x3e8_64, f0x450_64, f0x458_32 */

// 0x140eadc00 class_141ef0b30__deleting_dtor (163 bytes)
// likely: the result (heuristic)
struct class_141ef0b30 *class_141ef0b30__deleting_dtor(struct class_141ef0b30 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->f0x458_32 = 0;
    v1 = this->f0x450_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x450_64 = 0;
    }
    sub_1402d3ad0((void *)this + 1040);
    this->f0x3e8_64 = 0;
    v2 = this->f0x3e0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x3e0_64 = 0;
    }
    class_141b984a0__dtor((struct class_141b984a0 *)((uint64_t)this + 880));
    class_141b90b88__dtor((struct class_141b90b88 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
