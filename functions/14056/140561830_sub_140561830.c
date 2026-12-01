/* sub_140561830 @ 0x140561830
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056184d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141c01b38 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c01b38 slot 0, class_141c4f558 slot 0, class_141c7d170 slot 0, class_141d09b88 slot 0, class_141d09c78 slot 0, class_141d27b88 slot 0, class_141d27d58 slot 0, class_141d27e48 slot 0, … (14 in all)
 * vtable slots:
 *   slot 0 of 0x141c01b38 vtable_141c01b38 [code]
 *   slot 0 of 0x141c4f558 vtable_141c4f558 [code]
 *   slot 0 of 0x141c7d170 vtable_141c7d170 [code]
 *   slot 0 of 0x141d09b88 vtable_141d09b88 [code]
 *   slot 0 of 0x141d09c78 vtable_141d09c78 [code]
 *   slot 0 of 0x141d27b88 vtable_141d27b88 [code]
 *   slot 0 of 0x141d27d58 vtable_141d27d58 [code]
 *   slot 0 of 0x141d27e48 vtable_141d27e48 [code]
 *   slot 0 of 0x141d28088 vtable_141d28088 [code]
 *   slot 0 of 0x141d28168 vtable_141d28168 [code]
 *   slot 0 of 0x141d28368 vtable_141d28368 [code]
 *   slot 0 of 0x141d55690 vtable_141d55690 [code]
 *   slot 0 of 0x141d557e8 vtable_141d557e8 [code]
 *   slot 0 of 0x141d55838 vtable_141d55838 [code]
 * interface:
 *   signature: i64@rax sub_140561830(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

// 0x140561830 sub_140561830 (43 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_140561830(struct class_141a62110 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
