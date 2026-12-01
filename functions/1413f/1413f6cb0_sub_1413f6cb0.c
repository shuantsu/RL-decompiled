/* sub_1413f6cb0 @ 0x1413f6cb0
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6ccd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420125b0 g_1420125b0 stored
 * destructor of class_1420125b0 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420125b0 slot 0, class_1420125d0 slot 14, class_142012898 slot 13, class_142012938 slot 14, class_142012938 slot 22
 * vtable slots:
 *   slot 0 of 0x1420125b0 vtable_1420125b0 [code]
 *   slot 14 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 13 of 0x142012898 vtable_142012898 [code]
 *   slot 14 of 0x142012938 vtable_142012938 [code]
 *   slot 22 of 0x142012938 vtable_142012938 [code]
 * interface:
 *   signature: i64@rax sub_1413f6cb0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420125b0; /* likely: a class, its layout is in types.h */

// 0x1413f6cb0 sub_1413f6cb0 (43 bytes)
// likely: the result (heuristic)
struct class_1420125b0 *sub_1413f6cb0(struct class_1420125b0 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_1420125b0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
