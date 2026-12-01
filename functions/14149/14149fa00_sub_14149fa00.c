/* sub_14149fa00 @ 0x14149fa00
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149fa0f class_142016bc0::~class_142016bc0
 *   0x14149fa21 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016bc0 slot 0, class_142016c20 slot 0
 * vtable slots:
 *   slot 0 of 0x142016bc0 vtable_142016bc0 [code]
 *   slot 0 of 0x142016c20 vtable_142016c20 [code]
 * interface:
 *   signature: i64@rax sub_14149fa00(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016bc0; /* likely: a class, its layout is in types.h */

// 0x14149fa00 sub_14149fa00 (52 bytes)
// likely: the result (heuristic)
struct class_142016bc0 *sub_14149fa00(struct class_142016bc0 *a1, uint8_t a2)
{
    class_142016bc0__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
