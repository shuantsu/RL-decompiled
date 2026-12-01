/* class_141cb4640::~class_141cb4640 (deleting) @ 0x140855cd0
 * name: class_141cb4640::~class_141cb4640 (deleting) (vtable); C name class_141cb4640__deleting_dtor
 * 115 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140855cf4 sub_140892020
 *   0x140855d09 sub_140324820
 *   0x140855d18 class_141cb45a0::~class_141cb45a0
 *   0x140855d2b sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb4640 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141cb4640 vtable_141cb4640 [code]
 * interface:
 *   signature: i64@rax class_141cb4640__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb4640; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa0_64 */

// 0x140855cd0 class_141cb4640__deleting_dtor (115 bytes)
// likely: the result (heuristic)
struct class_141cb4640 *class_141cb4640__deleting_dtor(struct class_141cb4640 *this, uint8_t a2)
{
    uint64_t v1;

    sub_140892020((void *)this + 152, 0, this->f0xa0_32);
    this->f0xa0_64 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x98_64 = 0;
    }
    class_141cb45a0__dtor((struct class_141cb45a0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
