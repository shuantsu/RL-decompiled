/* class_141e187a0::~class_141e187a0 (deleting) @ 0x140d17940
 * name: class_141e187a0::~class_141e187a0 (deleting) (vtable); C name class_141e187a0__deleting_dtor
 * 152 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17967 sub_140324820
 *   0x140d17974 sub_1402d3ad0
 *   0x140d17986 sub_140324820
 *   0x140d1799c sub_140324820
 *   0x140d179a8 class_141c070c0::~class_141c070c0
 *   0x140d179bb sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e187a0 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141e187a0 vtable_141e187a0 [code]
 * interface:
 *   signature: i64@rax class_141e187a0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e187a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x68_64, f0x70_32 */

// 0x140d17940 class_141e187a0__deleting_dtor (152 bytes)
// likely: the result (heuristic)
struct class_141e187a0 *class_141e187a0__deleting_dtor(struct class_141e187a0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->f0x70_32 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x68_64 = 0;
    }
    sub_1402d3ad0((void *)this + 40);
    this->f0x20_64 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x18_64 = 0;
    }
    this->f0x10_64 = 0;
    v3 = this->f0x8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x8_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
