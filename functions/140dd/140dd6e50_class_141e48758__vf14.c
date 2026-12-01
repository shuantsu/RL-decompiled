/* class_141e48758::vf14 @ 0x140dd6e50
 * name: class_141e48758::vf14 (vtable); C name class_141e48758__vf14
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd6e5f sub_14134dfb0
 *   0x140dd6e71 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48758 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: i64@rax class_141e48758__vf14(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e48758::vf2 at 0x140dd9ee6, through class_141e48758::vf14
 */
struct class_141e48758; /* likely: a class, its layout is in types.h */

// 0x140dd6e50 class_141e48758__vf14 (52 bytes)
// likely: the result (heuristic)
struct class_141e48758 *class_141e48758__vf14(struct class_141e48758 *this, uint8_t a2)
{
    sub_14134dfb0(this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
