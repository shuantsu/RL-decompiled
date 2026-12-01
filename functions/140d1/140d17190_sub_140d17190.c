/* sub_140d17190 @ 0x140d17190
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d171ad sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e191b8 g_141e191b8 stored
 * destructor of class_141e194c0 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e194c0 slot 0, class_141e19f98 slot 0, class_141e1cc60 slot 0, class_141e1cf88 slot 0, class_141e1d138 slot 0, class_141e1d5f8 slot 0, class_141e1d8b0 slot 0, class_141e1e188 slot 0, … (12 in all)
 * vtable slots:
 *   slot 0 of 0x141e194c0 vtable_141e194c0 [code]
 *   slot 0 of 0x141e19f98 vtable_141e19f98 [code]
 *   slot 0 of 0x141e1cc60 vtable_141e1cc60 [code]
 *   slot 0 of 0x141e1cf88 vtable_141e1cf88 [code]
 *   slot 0 of 0x141e1d138 vtable_141e1d138 [code]
 *   slot 0 of 0x141e1d5f8 vtable_141e1d5f8 [code]
 *   slot 0 of 0x141e1d8b0 vtable_141e1d8b0 [code]
 *   slot 0 of 0x141e1e188 vtable_141e1e188 [code]
 *   slot 0 of 0x141e1e678 vtable_141e1e678 [code]
 *   slot 0 of 0x141e20248 vtable_141e20248 [code]
 *   slot 0 of 0x141e20330 vtable_141e20330 [code]
 *   slot 0 of 0x141e20430 vtable_141e20430 [code]
 * interface:
 *   signature: i64@rax sub_140d17190(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d23ac0 at 0x140d23b85, through class_141e20430::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d23cf0 at 0x140d23da9, through class_141e1d138::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d23de0 at 0x140d23ea9, through class_141e1d5f8::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d240d0 at 0x140d24199, through class_141e1e678::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d244e0 at 0x140d245a3, through class_141e20330::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d245d0 at 0x140d24693, through class_141e20248::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d24ab0 at 0x140d24b79, through class_141e1d8b0::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140d24bb0 at 0x140d24c71, through class_141e1cf88::vf0 (vf0_deleting_dtor)
 * virtual callers: 2 more (xrefs --function)
 */
struct class_141e191b8; /* likely: a class, its layout is in types.h */

// 0x140d17190 sub_140d17190 (43 bytes)
// likely: the result (heuristic)
struct class_141e191b8 *sub_140d17190(struct class_141e191b8 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141e191b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
