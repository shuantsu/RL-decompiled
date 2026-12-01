/* sub_140b10810 @ 0x140b10810
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b1081f sub_140439840
 *   0x140b10831 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d46cb0 slot 0, class_141d46d60 slot 0, class_141d46de0 slot 0, class_141d46e60 slot 0, class_141d46f18 slot 0, class_141d46f98 slot 0, class_141d47018 slot 0
 * vtable slots:
 *   slot 0 of 0x141d46cb0 vtable_141d46cb0 [code]
 *   slot 0 of 0x141d46d60 vtable_141d46d60 [code]
 *   slot 0 of 0x141d46de0 vtable_141d46de0 [code]
 *   slot 0 of 0x141d46e60 vtable_141d46e60 [code]
 *   slot 0 of 0x141d46f18 vtable_141d46f18 [code]
 *   slot 0 of 0x141d46f98 vtable_141d46f98 [code]
 *   slot 0 of 0x141d47018 vtable_141d47018 [code]
 * interface:
 *   signature: i64@rax sub_140b10810(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140439840_0; /* likely: accessed elsewhere (types.h) */

// 0x140b10810 sub_140b10810 (52 bytes)
// likely: the result (heuristic)
struct s_140439840_0 *sub_140b10810(struct s_140439840_0 *a1, uint8_t a2)
{
    sub_140439840(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
