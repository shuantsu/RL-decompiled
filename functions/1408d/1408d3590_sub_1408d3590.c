/* sub_1408d3590 @ 0x1408d3590
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d35b0 sub_140324820
 *   0x1408d35d5 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141cdfc08 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cdfc08 slot 0, class_141dffee8 slot 0, class_141dfff20 slot 0
 * vtable slots:
 *   slot 0 of 0x141cdfc08 vtable_141cdfc08 [code]
 *   slot 0 of 0x141dffee8 vtable_141dffee8 [code]
 *   slot 0 of 0x141dfff20 vtable_141dfff20 [code]
 * interface:
 *   signature: i64@rax sub_1408d3590(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x1408d3590 sub_1408d3590 (88 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_1408d3590(struct class_141a62110 *a1, uint8_t a2)
{
    uint64_t v1;

    a1->f0x18_64 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
