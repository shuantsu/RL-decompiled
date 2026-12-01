/* sub_14043d410 @ 0x14043d410
 * library candidates (likely; the code of each): ??_E?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEAAPEAXI@Z
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043d42d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141b912a8 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b912a8 slot 0, class_141b91340 slot 0, class_141bf0df8 slot 0, class_141bf0e40 slot 0, class_141bf0eb0 slot 0, class_141bf0ee8 slot 0, class_141bf0f18 slot 0, class_141bf0f50 slot 0, … (43 in all)
 * vtable slots:
 *   slot 0 of 0x141b912a8 vtable_141b912a8 [code]
 *   slot 0 of 0x141b91340 vtable_141b91340 [code]
 *   slot 0 of 0x141bf0df8 vtable_141bf0df8 [code]
 *   slot 0 of 0x141bf0e40 vtable_141bf0e40 [code]
 *   slot 0 of 0x141bf0eb0 vtable_141bf0eb0 [code]
 *   slot 0 of 0x141bf0ee8 vtable_141bf0ee8 [code]
 *   slot 0 of 0x141bf0f18 vtable_141bf0f18 [code]
 *   slot 0 of 0x141bf0f50 vtable_141bf0f50 [code]
 *   slot 0 of 0x141c025c0 vtable_141c025c0 [code]
 *   slot 0 of 0x141c09768 vtable_141c09768 [code]
 *   slot 0 of 0x141c097a8 vtable_141c097a8 [code]
 *   slot 0 of 0x141c097f0 vtable_141c097f0 [code]
 *   slot 0 of 0x141c09808 vtable_141c09808 [code]
 *   slot 0 of 0x141c09858 vtable_141c09858 [code]
 *   slot 0 of 0x141c099c8 vtable_141c099c8 [code]
 *   slot 0 of 0x141c09b30 vtable_141c09b30 [code]
 * interface:
 *   signature: i64@rax sub_14043d410(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

// 0x14043d410 sub_14043d410 (43 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_14043d410(struct class_141a62110 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
