/* class_141f1b840::~class_141f1b840 (deleting) @ 0x1410003c0
 * name: class_141f1b840::~class_141f1b840 (deleting) (vtable); C name class_141f1b840__deleting_dtor
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410003cf class_141f1b840::~class_141f1b840
 *   0x1410003e1 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b840 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1b840 vtable_141f1b840 [code]
 * interface:
 *   signature: i64@rax class_141f1b840__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140fef730 at 0x140fef78d, through class_141f1b840::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_141034890 at 0x141034a9e, through class_141f1b840::vf0 (vf0_deleting_dtor)
 */
struct class_141f1b840; /* likely: a class, its layout is in types.h */

// 0x1410003c0 class_141f1b840__deleting_dtor (52 bytes)
// likely: the result (heuristic)
struct class_141f1b840 *class_141f1b840__deleting_dtor(struct class_141f1b840 *this, uint8_t a2)
{
    class_141f1b840__dtor(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
