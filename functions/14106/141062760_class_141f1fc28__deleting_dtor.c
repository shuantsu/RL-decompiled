/* class_141f1fc28::~class_141f1fc28 (deleting) @ 0x141062760
 * name: class_141f1fc28::~class_141f1fc28 (deleting) (vtable); C name class_141f1fc28__deleting_dtor
 * 62 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062779 class_141f20580::~class_141f20580
 *   0x14106278b sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1fc28 g_141f1fc28 stored
 * class: class_141f1fc28 (slot 0 * destructor of class_141f1fc28 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1fc28 vtable_141f1fc28 [code]
 * interface:
 *   signature: i64@rax class_141f1fc28__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1fc28; /* likely: a class, its layout is in types.h */

// 0x141062760 class_141f1fc28__deleting_dtor (62 bytes)
// likely: the result (heuristic)
struct class_141f1fc28 *class_141f1fc28__deleting_dtor(struct class_141f1fc28 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f1fc28;
    class_141f20580__dtor((struct class_141f20580 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
