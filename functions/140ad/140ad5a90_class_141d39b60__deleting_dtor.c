/* class_141d39b60::~class_141d39b60 (deleting) @ 0x140ad5a90
 * name: class_141d39b60::~class_141d39b60 (deleting) (vtable); C name class_141d39b60__deleting_dtor
 * 105 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad5ac0 sub_140324820
 *   0x140ad5ad3 class_141d39798::~class_141d39798
 *   0x140ad5ae6 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d39b60 g_141d39b60 stored
 * class: class_141d39b60 (slot 0 * destructor of class_141d39b60 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i64@rax class_141d39b60__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x2e0_64, f0x2e8_64 */

// 0x140ad5a90 class_141d39b60__deleting_dtor (105 bytes)
// likely: the result (heuristic)
struct class_141d39b60 *class_141d39b60__deleting_dtor(struct class_141d39b60 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d39b60;
    this->f0x2e8_64 = 0;
    v1 = this->f0x2e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2e0_64 = 0;
    }
    class_141d39798__dtor((struct class_141d39798 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
