/* class_141a8c7b8::~class_141a8c7b8 (deleting) @ 0x1402e4580
 * name: class_141a8c7b8::~class_141a8c7b8 (deleting) (vtable); C name class_141a8c7b8__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e458f class_141a8c7b8::~class_141a8c7b8
 *   0x1402e45a1 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8c7b8 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141a8c7b8 vtable_141a8c7b8 [code]
 * interface:
 *   signature: i64@rax class_141a8c7b8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14037f2a0 at 0x14037f4c6, through class_141a8c7b8::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_14037f2a0 at 0x14037f967, through class_141a8c7b8::vf0 (vf0_deleting_dtor)
 */
struct class_141a8c7b8; /* likely: a class, its layout is in types.h */

// 0x1402e4580 class_141a8c7b8__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_141a8c7b8 *class_141a8c7b8__deleting_dtor(struct class_141a8c7b8 *this, uint8_t a2)
{
    class_141a8c7b8__dtor(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
