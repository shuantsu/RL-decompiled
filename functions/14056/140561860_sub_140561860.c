/* sub_140561860 @ 0x140561860
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056187d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141c02688 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c02688 slot 0, class_141c026c8 slot 0, class_141c02818 slot 0, class_141c02878 slot 0, class_141c75308 slot 0, class_141c75348 slot 0, class_141c7d228 slot 0, class_141c91490 slot 0, … (28 in all)
 * vtable slots:
 *   slot 0 of 0x141c02688 vtable_141c02688 [code]
 *   slot 0 of 0x141c026c8 vtable_141c026c8 [code]
 *   slot 0 of 0x141c02818 vtable_141c02818 [code]
 *   slot 0 of 0x141c02878 vtable_141c02878 [code]
 *   slot 0 of 0x141c75308 vtable_141c75308 [code]
 *   slot 0 of 0x141c75348 vtable_141c75348 [code]
 *   slot 0 of 0x141c7d228 vtable_141c7d228 [code]
 *   slot 0 of 0x141c91490 vtable_141c91490 [code]
 *   slot 0 of 0x141c914e0 vtable_141c914e0 [code]
 *   slot 0 of 0x141c915f8 vtable_141c915f8 [code]
 *   slot 0 of 0x141c91648 vtable_141c91648 [code]
 *   slot 0 of 0x141ca7e88 vtable_141ca7e88 [code]
 *   slot 0 of 0x141ca7f10 vtable_141ca7f10 [code]
 *   slot 0 of 0x141ca7f58 vtable_141ca7f58 [code]
 *   slot 0 of 0x141ca7f90 vtable_141ca7f90 [code]
 *   slot 0 of 0x141ca7fc8 vtable_141ca7fc8 [code]
 * interface:
 *   signature: i64@rax sub_140561860(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

// 0x140561860 sub_140561860 (43 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_140561860(struct class_141a62110 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
