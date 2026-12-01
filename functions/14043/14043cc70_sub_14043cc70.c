/* sub_14043cc70 @ 0x14043cc70
 * library candidates (likely; the code of each): ??_G?$target_block@V?$multi_link_registry@V?$ISource@_K@Concurrency@@@Concurrency@@V?$ordered_message_processor@_K@2@@Concurrency@@UEAAPEAXI@Z, ??_GScheduleGroupSegmentBase@details@Concurrency@@UEAAPEAXI@Z
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043cc7f class_141ba3ad8::~class_141ba3ad8
 *   0x14043cc91 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93768 slot 0, class_141b937e8 slot 0, class_141b93a28 slot 0, class_141b93a98 slot 0, class_141be2c50 slot 0, class_141be2cc8 slot 0
 * vtable slots:
 *   slot 0 of 0x141b93768 vtable_141b93768 [code]
 *   slot 0 of 0x141b937e8 vtable_141b937e8 [code]
 *   slot 0 of 0x141b93a28 vtable_141b93a28 [code]
 *   slot 0 of 0x141b93a98 vtable_141b93a98 [code]
 *   slot 0 of 0x141be2c50 vtable_141be2c50 [code]
 *   slot 0 of 0x141be2cc8 vtable_141be2cc8 [code]
 * interface:
 *   signature: i64@rax sub_14043cc70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h */

// 0x14043cc70 sub_14043cc70 (52 bytes)
// likely: the result (heuristic)
struct class_141ba3ad8 *sub_14043cc70(struct class_141ba3ad8 *a1, uint8_t a2)
{
    class_141ba3ad8__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
