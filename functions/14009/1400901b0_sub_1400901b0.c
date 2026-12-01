/* sub_1400901b0 @ 0x1400901b0
 * 59 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400901f0
 * calls:
 *   0x1400901ca class_141c3c0a8::~class_141c3c0a8
 *   0x1400901dc sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141fff5f0 slot 0, class_1420003d0 slot 0, class_142001a00 slot 0, class_142001ad0 slot 0, class_1420049b0 slot 0, class_1420075e0 slot 0
 * vtable slots:
 *   slot 0 of 0x141fff5f0 vtable_141fff5f0 [code]
 *   slot 0 of 0x1420003d0 vtable_1420003d0 [code]
 *   slot 0 of 0x142001a00 vtable_142001a00 [code]
 *   slot 0 of 0x142001ad0 vtable_142001ad0 [code]
 *   slot 0 of 0x1420049b0 vtable_1420049b0 [code]
 *   slot 0 of 0x1420075e0 vtable_1420075e0 [code]
 * interface:
 *   signature: i64@rax sub_1400901b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c0a8; /* likely: a class, its layout is in types.h */

// 0x1400901b0 sub_1400901b0 (59 bytes)
// likely: the result (heuristic)
struct class_141c3c0a8 *sub_1400901b0(struct class_141c3c0a8 *a1, uint32_t a2)
{
    uint64_t local_28;
    uint32_t local_1c;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_1c = a2;
    local_28 = (uint64_t)a1;
    class_141c3c0a8__dtor(a1);
    if (a2 != 0) {
        sub_14038f780();
    }
    return a1;
}
