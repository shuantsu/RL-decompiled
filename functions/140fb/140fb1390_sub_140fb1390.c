/* sub_140fb1390 @ 0x140fb1390
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb13ad sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd5a80 g_141bd5a80 stored
 * destructor of class_141f17658 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17658 slot 1, class_141f17678 slot 1, class_141f17688 slot 1, class_141f17698 slot 1, class_141f176a8 slot 1, class_141f176b8 slot 1, class_141f176c8 slot 1, class_141f176d8 slot 1, … (14 in all)
 * vtable slots:
 *   slot 1 of 0x141f17658 vtable_141f17658 [code]
 *   slot 1 of 0x141f17678 vtable_141f17678 [code]
 *   slot 1 of 0x141f17688 vtable_141f17688 [code]
 *   slot 1 of 0x141f17698 vtable_141f17698 [code]
 *   slot 1 of 0x141f176a8 vtable_141f176a8 [code]
 *   slot 1 of 0x141f176b8 vtable_141f176b8 [code]
 *   slot 1 of 0x141f176c8 vtable_141f176c8 [code]
 *   slot 1 of 0x141f176d8 vtable_141f176d8 [code]
 *   slot 1 of 0x141f176e8 vtable_141f176e8 [code]
 *   slot 1 of 0x141f1a578 vtable_141f1a578 [code]
 *   slot 1 of 0x141f1a588 vtable_141f1a588 [code]
 *   slot 1 of 0x141f1a5a8 vtable_141f1a5a8 [code]
 *   slot 1 of 0x141f1a5b8 vtable_141f1a5b8 [code]
 *   slot 1 of 0x141f1a5c8 vtable_141f1a5c8 [code]
 * interface:
 *   signature: i64@rax sub_140fb1390(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd5a80; /* likely: a class, its layout is in types.h */

// 0x140fb1390 sub_140fb1390 (43 bytes)
// likely: the result (heuristic)
struct class_141bd5a80 *sub_140fb1390(struct class_141bd5a80 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141bd5a80;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
