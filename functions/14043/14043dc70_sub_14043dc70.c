/* sub_14043dc70 @ 0x14043dc70
 * library candidates (likely; the code of each): ??_Etype_info@@UEAAPEAXI@Z, ??_Gtype_info@@UEAAPEAXI@Z
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043dc8d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141b91300 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b91300 slot 0, class_141b9d398 slot 0, class_141bd2808 slot 0, class_141bd6f60 slot 0, class_141bd6f78 slot 0, class_141be32d8 slot 0, class_141bf20d8 slot 0, class_141bf2130 slot 0, … (63 in all)
 * vtable slots:
 *   slot 0 of 0x141b91300 vtable_141b91300 [code]
 *   slot 0 of 0x141b9d398 vtable_141b9d398 [code]
 *   slot 0 of 0x141bd2808 vtable_141bd2808 [code]
 *   slot 0 of 0x141bd6f60 vtable_141bd6f60 [code]
 *   slot 0 of 0x141bd6f78 vtable_141bd6f78 [code]
 *   slot 0 of 0x141be32d8 vtable_141be32d8 [code]
 *   slot 0 of 0x141bf20d8 vtable_141bf20d8 [code]
 *   slot 0 of 0x141bf2130 vtable_141bf2130 [code]
 *   slot 0 of 0x141c09ad0 vtable_141c09ad0 [code]
 *   slot 0 of 0x141c09b68 vtable_141c09b68 [code]
 *   slot 0 of 0x141c4f108 vtable_141c4f108 [code]
 *   slot 0 of 0x141c4f120 vtable_141c4f120 [code]
 *   slot 0 of 0x141c4f170 vtable_141c4f170 [code]
 *   slot 0 of 0x141c7d2a0 vtable_141c7d2a0 [code]
 *   slot 0 of 0x141c96758 vtable_141c96758 [code]
 *   slot 0 of 0x141cb8180 vtable_141cb8180 [code]
 * interface:
 *   signature: i64@rax sub_14043dc70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

// 0x14043dc70 sub_14043dc70 (43 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_14043dc70(struct class_141a62110 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
