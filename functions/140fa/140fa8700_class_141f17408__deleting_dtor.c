/* class_141f17408::~class_141f17408 (deleting) @ 0x140fa8700
 * name: class_141f17408::~class_141f17408 (deleting) (vtable); C name class_141f17408__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa870f class_141f17408::~class_141f17408
 *   0x140fa8721 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17408 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141f17408 vtable_141f17408 [code]
 * interface:
 *   signature: i64@rax class_141f17408__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140facca0 at 0x140face7a, through class_141f17408::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140fdb7f0 at 0x140fdb84d, through class_141f17408::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140ffe700 at 0x140ffe7a3, through class_141f17408::vf0 (vf0_deleting_dtor)
 */
struct class_141f17408; /* likely: a class, its layout is in types.h */

// 0x140fa8700 class_141f17408__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_141f17408 *class_141f17408__deleting_dtor(struct class_141f17408 *this, uint8_t a2)
{
    class_141f17408__dtor(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
