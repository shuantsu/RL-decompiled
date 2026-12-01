/* class_141e7b208::~class_141e7b208 (deleting) @ 0x140e13a40
 * name: class_141e7b208::~class_141e7b208 (deleting) (vtable); C name class_141e7b208__deleting_dtor
 * 116 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e13a6a sub_140324820
 *   0x140e13a81 sub_1402d3ad0
 *   0x140e13a89 class_141e5e920::~class_141e5e920
 *   0x140e13a9c sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7b208 (slot 3, deleting destructor) [likely]
 * vtable slots:
 *   slot 3 of 0x141e7b208 vtable_141e7b208 [code]
 * interface:
 *   signature: i64@rax class_141e7b208__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140de96e0 at 0x140de97c4, through class_141e7b208::vf3 (vf3_deleting_dtor)
 */
struct class_141e7b208; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32 */

// 0x140e13a40 class_141e7b208__deleting_dtor (116 bytes)
// likely: the result (heuristic)
struct class_141e7b208 *class_141e7b208__deleting_dtor(struct class_141e7b208 *this, uint8_t a2)
{
    uint64_t v1;

    this->f0x130_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x128_64 = 0;
    }
    sub_1402d3ad0((void *)this + 232);
    class_141e5e920__dtor((struct class_141e5e920 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
