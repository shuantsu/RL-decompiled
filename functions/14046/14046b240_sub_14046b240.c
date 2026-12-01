/* sub_14046b240 @ 0x14046b240
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046b25d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141bad638 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bad638 slot 0, class_141bd7060 slot 0, class_141bd70e8 slot 0, class_141bd71e8 slot 0
 * vtable slots:
 *   slot 0 of 0x141bad638 vtable_141bad638 [code]
 *   slot 0 of 0x141bd7060 vtable_141bd7060 [code]
 *   slot 0 of 0x141bd70e8 vtable_141bd70e8 [code]
 *   slot 0 of 0x141bd71e8 vtable_141bd71e8 [code]
 * interface:
 *   signature: i64@rax sub_14046b240(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

// 0x14046b240 sub_14046b240 (43 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_14046b240(struct class_141a62110 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
