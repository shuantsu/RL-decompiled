/* sub_1410bcfb0 @ 0x1410bcfb0
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bcfcd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d580 g_141f1d580 stored
 * destructor of class_141f37358 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f37358 slot 0, class_141f3fcb0 slot 0, class_141f41fa8 slot 0
 * vtable slots:
 *   slot 0 of 0x141f37358 vtable_141f37358 [code]
 *   slot 0 of 0x141f3fcb0 vtable_141f3fcb0 [code]
 *   slot 0 of 0x141f41fa8 vtable_141f41fa8 [code]
 * interface:
 *   signature: i64@rax sub_1410bcfb0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f41fa8::vf1 at 0x14111ba02, through class_141f41fa8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1d580; /* likely: a class, its layout is in types.h */

// 0x1410bcfb0 sub_1410bcfb0 (43 bytes)
// likely: the result (heuristic)
struct class_141f1d580 *sub_1410bcfb0(struct class_141f1d580 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141f1d580;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
