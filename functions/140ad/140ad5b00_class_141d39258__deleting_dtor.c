/* class_141d39258::~class_141d39258 (deleting) @ 0x140ad5b00
 * name: class_141d39258::~class_141d39258 (deleting) (vtable); C name class_141d39258__deleting_dtor
 * 146 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad5b1e sub_140ad7690
 *   0x140ad5b38 sub_140324820
 *   0x140ad5b57 sub_140324820
 *   0x140ad5b66 class_141d30380::~class_141d30380
 *   0x140ad5b7a sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39258 g_141d39258 stored
 * class: class_141d39258 (slot 0 * destructor of class_141d39258 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: i64@rax class_141d39258__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_64, f0x1f8_64, f0x200_64 */

// 0x140ad5b00 class_141d39258__deleting_dtor (146 bytes)
// likely: the result (heuristic)
struct class_141d39258 *class_141d39258__deleting_dtor(struct class_141d39258 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d39258;
    sub_140ad7690(this);
    this->f0x200_64 = 0;
    v1 = this->f0x1f8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1f8_64 = 0;
    }
    this->f0x1d8_64 = 0;
    v2 = this->f0x1d0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1d0_64 = 0;
    }
    class_141d30380__dtor((struct class_141d30380 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
