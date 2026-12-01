/* sub_1418681a0 @ 0x1418681a0
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14207a2e8 g_14207a2e8 addr|stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 71, class_1420931d0 slot 73, class_142094140 slot 71, class_142094140 slot 73, class_142094950 slot 71, class_142094950 slot 73, class_142094e80 slot 71, class_142094e80 slot 73, … (16 in all)
 * vtable slots:
 *   slot 71 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 73 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 71 of 0x142094140 vtable_142094140 [code]
 *   slot 73 of 0x142094140 vtable_142094140 [code]
 *   slot 71 of 0x142094950 vtable_142094950 [code]
 *   slot 73 of 0x142094950 vtable_142094950 [code]
 *   slot 71 of 0x142094e80 vtable_142094e80 [code]
 *   slot 73 of 0x142094e80 vtable_142094e80 [code]
 *   slot 71 of 0x142095910 vtable_142095910 [code]
 *   slot 73 of 0x142095910 vtable_142095910 [code]
 *   slot 71 of 0x142095e58 vtable_142095e58 [code]
 *   slot 73 of 0x142095e58 vtable_142095e58 [code]
 *   slot 71 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 73 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 71 of 0x1420968c8 vtable_1420968c8 [code]
 *   slot 73 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_1418681a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a2e8; /* likely: a class, its layout is in types.h */

// 0x1418681a0 sub_1418681a0 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1418681a0(uint64_t a1, struct class_14207a2e8 *a2)
{
    a2->vt = (void *)&g_14207a2e8;
    return;
}
