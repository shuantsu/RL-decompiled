/* class_141c96838::~class_141c96838 (deleting) @ 0x1407618f0
 * name: class_141c96838::~class_141c96838 (deleting) (vtable); C name class_141c96838__deleting_dtor
 * 130 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140761919 sub_140324820
 *   0x140761938 sub_140324820
 *   0x140761947 class_141be4af0::~class_141be4af0
 *   0x14076195a sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c96838 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: i64@rax class_141c96838__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x100_64, f0x108_64 */

// 0x1407618f0 class_141c96838__deleting_dtor (130 bytes)
// likely: the result (heuristic)
struct class_141c96838 *class_141c96838__deleting_dtor(struct class_141c96838 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->f0x108_64 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf0_64 = 0;
    }
    class_141be4af0__dtor((struct class_141be4af0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
