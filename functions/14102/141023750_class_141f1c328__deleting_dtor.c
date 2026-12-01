/* class_141f1c328::~class_141f1c328 (deleting) @ 0x141023750
 * name: class_141f1c328::~class_141f1c328 (deleting) (vtable); C name class_141f1c328__deleting_dtor
 * 114 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141023789 sub_141034180
 *   0x141023795 sub_141033ee0
 *   0x14102379d class_141f1c0b8::~class_141f1c0b8
 *   0x1410237af sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c328 g_141f1c328 stored
 *   0x141f1c360 g_141f1c360 stored
 *   0x141f1c400 g_141f1c400 stored
 * class: class_141f1c328 (slot 0 * destructor of class_141f1c328 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1c328 vtable_141f1c328 [code]
 * interface:
 *   signature: i64@rax class_141f1c328__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1c328; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x141023750 class_141f1c328__deleting_dtor (114 bytes)
// likely: the result (heuristic)
struct class_141f1c328 *class_141f1c328__deleting_dtor(struct class_141f1c328 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1c328;
    this->class_141f20180_base.vt = (void *)&g_141f1c360;
    this->f0xa8_64 = (uint64_t)&g_141f1c400;
    sub_141034180((void *)this + 192);
    sub_141033ee0((void *)this + 176);
    class_141f1c0b8__dtor((struct class_141f1c0b8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
