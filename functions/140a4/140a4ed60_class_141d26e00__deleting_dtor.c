/* class_141d26e00::~class_141d26e00 (deleting) @ 0x140a4ed60
 * name: class_141d26e00::~class_141d26e00 (deleting) (vtable); C name class_141d26e00__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4ed6f class_141d26e00::~class_141d26e00
 *   0x140a4ed81 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d26e00 (slot 51, deleting destructor) [likely]
 * vtable slots:
 *   slot 51 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: i64@rax class_141d26e00__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d26e00::vf39 at 0x140a5ea9a, through class_141d26e00::vf51 (vf51_deleting_dtor)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h */

// 0x140a4ed60 class_141d26e00__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_141d26e00 *class_141d26e00__deleting_dtor(struct class_141d26e00 *this, uint8_t a2)
{
    class_141d26e00__dtor(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
