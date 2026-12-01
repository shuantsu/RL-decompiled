/* sub_1405328a0 @ 0x1405328a0
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405328af class_141ba3a70::~class_141ba3a70
 *   0x1405328c1 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be7b40 slot 0, class_141bff480 slot 0
 * vtable slots:
 *   slot 0 of 0x141be7b40 vtable_141be7b40 [code]
 *   slot 0 of 0x141bff480 vtable_141bff480 [code]
 * interface:
 *   signature: i64@rax sub_1405328a0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141be4af0::vf1 at 0x14053658b, through class_141be7b40::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): class_141c01260::vf1 at 0x14056b680, through class_141bff480::vf0 (vf0_deleting_dtor)
 */
struct class_141ba3a70; /* likely: a class, its layout is in types.h */

// 0x1405328a0 sub_1405328a0 (52 bytes)
// likely: the result (heuristic)
struct class_141ba3a70 *sub_1405328a0(struct class_141ba3a70 *a1, uint8_t a2)
{
    class_141ba3a70__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
