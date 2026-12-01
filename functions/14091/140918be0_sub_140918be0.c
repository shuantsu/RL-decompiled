/* sub_140918be0 @ 0x140918be0
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140918c00 sub_140324820
 *   0x140918c25 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce7ab0 g_141ce7ab0 stored
 * destructor of class_141ce8270 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce8270 slot 0, class_141ce82d0 slot 0, class_141ce8300 slot 0, class_141ce8360 slot 0, class_141ce83c0 slot 0, class_141ce83f0 slot 0, class_141ce8420 slot 0, class_141ce8450 slot 0, … (18 in all)
 * vtable slots:
 *   slot 0 of 0x141ce8270 vtable_141ce8270 [code]
 *   slot 0 of 0x141ce82d0 vtable_141ce82d0 [code]
 *   slot 0 of 0x141ce8300 vtable_141ce8300 [code]
 *   slot 0 of 0x141ce8360 vtable_141ce8360 [code]
 *   slot 0 of 0x141ce83c0 vtable_141ce83c0 [code]
 *   slot 0 of 0x141ce83f0 vtable_141ce83f0 [code]
 *   slot 0 of 0x141ce8420 vtable_141ce8420 [code]
 *   slot 0 of 0x141ce8450 vtable_141ce8450 [code]
 *   slot 0 of 0x141ce8480 vtable_141ce8480 [code]
 *   slot 0 of 0x141ce84b0 vtable_141ce84b0 [code]
 *   slot 0 of 0x141ce84e0 vtable_141ce84e0 [code]
 *   slot 0 of 0x141ce8510 vtable_141ce8510 [code]
 *   slot 0 of 0x141ce8540 vtable_141ce8540 [code]
 *   slot 0 of 0x141ce8570 vtable_141ce8570 [code]
 *   slot 0 of 0x141ce85a0 vtable_141ce85a0 [code]
 *   slot 0 of 0x141ce85d0 vtable_141ce85d0 [code]
 * interface:
 *   signature: i64@rax sub_140918be0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140919ac0 at 0x140919ae7, through class_141ce82d0::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140919df0 at 0x140919e17, through class_141ce8270::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140920040 at 0x140920142, through class_141ce82d0::vf0 (vf0_deleting_dtor)
 * virtual caller (likely): sub_140920040 at 0x140920164, through class_141ce82d0::vf0 (vf0_deleting_dtor)
 */
struct class_141ce7ab0; /* likely: a class, its layout is in types.h */

// 0x140918be0 sub_140918be0 (88 bytes)
// likely: the result (heuristic)
struct class_141ce7ab0 *sub_140918be0(struct class_141ce7ab0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    *(uint64_u *)((void *)a1 + 24) = 0;
    v1 = (void *)a1 + 16;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    a1->vt = (void *)&g_141ce7ab0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
