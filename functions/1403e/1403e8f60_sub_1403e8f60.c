/* sub_1403e8f60 @ 0x1403e8f60
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e8f7d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b0b8 g_141b7b0b8 stored
 * destructor of class_141b7c078 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7c078 slot 0, class_141b7c0d8 slot 0, class_141b7c1a0 slot 0, class_141b7c200 slot 0, class_141bad408 slot 0, class_141d37980 slot 0, class_141d51a80 slot 0, class_141d5f8a0 slot 0
 * vtable slots:
 *   slot 0 of 0x141b7c078 vtable_141b7c078 [code]
 *   slot 0 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 *   slot 0 of 0x141b7c1a0 vtable_141b7c1a0 [code]
 *   slot 0 of 0x141b7c200 vtable_141b7c200 [code]
 *   slot 0 of 0x141bad408 vtable_141bad408 [code]
 *   slot 0 of 0x141d37980 vtable_141d37980 [code]
 *   slot 0 of 0x141d51a80 vtable_141d51a80 [code]
 *   slot 0 of 0x141d5f8a0 vtable_141d5f8a0 [code]
 * interface:
 *   signature: i64@rax sub_1403e8f60(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b0b8; /* likely: a class, its layout is in types.h */

// 0x1403e8f60 sub_1403e8f60 (43 bytes)
// likely: the result (heuristic)
struct class_141b7b0b8 *sub_1403e8f60(struct class_141b7b0b8 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141b7b0b8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
