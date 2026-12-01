/* sub_14062f0e0 @ 0x14062f0e0
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062f0fd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141c4ee58 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c4ee58 slot 0, class_141ca7df8 slot 0, class_141ce86b0 slot 0, class_141ce8700 slot 0, class_141d27b30 slot 0, class_141d27c18 slot 0, class_141eee108 slot 0
 * vtable slots:
 *   slot 0 of 0x141c4ee58 vtable_141c4ee58 [code]
 *   slot 0 of 0x141ca7df8 vtable_141ca7df8 [code]
 *   slot 0 of 0x141ce86b0 vtable_141ce86b0 [code]
 *   slot 0 of 0x141ce8700 vtable_141ce8700 [code]
 *   slot 0 of 0x141d27b30 vtable_141d27b30 [code]
 *   slot 0 of 0x141d27c18 vtable_141d27c18 [code]
 *   slot 0 of 0x141eee108 vtable_141eee108 [code]
 * interface:
 *   signature: i64@rax sub_14062f0e0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

// 0x14062f0e0 sub_14062f0e0 (43 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_14062f0e0(struct class_141a62110 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
