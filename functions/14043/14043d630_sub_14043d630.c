/* sub_14043d630 @ 0x14043d630
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043d63f class_141ba3ad8::~class_141ba3ad8
 *   0x14043d651 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b92da0 slot 0, class_141c094e0 slot 0, class_141d22ff8 slot 0, class_141d2a380 slot 0, class_141d2a558 slot 0
 * vtable slots:
 *   slot 0 of 0x141b92da0 vtable_141b92da0 [code]
 *   slot 0 of 0x141c094e0 vtable_141c094e0 [code]
 *   slot 0 of 0x141d22ff8 vtable_141d22ff8 [code]
 *   slot 0 of 0x141d2a380 vtable_141d2a380 [code]
 *   slot 0 of 0x141d2a558 vtable_141d2a558 [code]
 * interface:
 *   signature: i64@rax sub_14043d630(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h */

// 0x14043d630 sub_14043d630 (52 bytes)
// likely: the result (heuristic)
struct class_141ba3ad8 *sub_14043d630(struct class_141ba3ad8 *a1, uint8_t a2)
{
    class_141ba3ad8__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
