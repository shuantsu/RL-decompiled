/* sub_140492260 @ 0x140492260
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049226f class_141ba3ad8::~class_141ba3ad8
 *   0x140492281 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba7070 slot 0, class_141be35e0 slot 0, class_141d27878 slot 0, class_141dfa980 slot 0
 * vtable slots:
 *   slot 0 of 0x141ba7070 vtable_141ba7070 [code]
 *   slot 0 of 0x141be35e0 vtable_141be35e0 [code]
 *   slot 0 of 0x141d27878 vtable_141d27878 [code]
 *   slot 0 of 0x141dfa980 vtable_141dfa980 [code]
 * interface:
 *   signature: i64@rax sub_140492260(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h */

// 0x140492260 sub_140492260 (52 bytes)
// likely: the result (heuristic)
struct class_141ba3ad8 *sub_140492260(struct class_141ba3ad8 *a1, uint8_t a2)
{
    class_141ba3ad8__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
