/* class_141f20580::~class_141f20580 (deleting) @ 0x141067470
 * name: class_141f20580::~class_141f20580 (deleting) (vtable); C name class_141f20580__deleting_dtor
 * 62 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067489 class_141f20f90::~class_141f20f90
 *   0x14106749b sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20580 g_141f20580 stored
 * class: class_141f20580 (slot 0 * destructor of class_141f20580 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f20580 vtable_141f20580 [code]
 * interface:
 *   signature: i64@rax class_141f20580__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f20580; /* likely: a class, its layout is in types.h */

// 0x141067470 class_141f20580__deleting_dtor (62 bytes)
// likely: the result (heuristic)
struct class_141f20580 *class_141f20580__deleting_dtor(struct class_141f20580 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f20580;
    class_141f20f90__dtor((struct class_141f20f90 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
