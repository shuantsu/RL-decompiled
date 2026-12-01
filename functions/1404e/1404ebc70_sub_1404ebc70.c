/* sub_1404ebc70 @ 0x1404ebc70
 * 62 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ebc87 sub_140560eb0
 *   0x1404ebc93 sub_140560eb0
 * tail calls:
 *   sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bad408 slot 2, class_141d51a80 slot 2
 * vtable slots:
 *   slot 2 of 0x141bad408 vtable_141bad408 [code]
 *   slot 2 of 0x141d51a80 vtable_141d51a80 [code]
 * interface:
 *   signature: void sub_1404ebc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b7b0b8; /* likely: a class, its layout is in types.h */

// 0x1404ebc70 sub_1404ebc70 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1404ebc70(struct class_141b7b0b8 *a1, struct s_140560eb0_0 *a2)
{
    sub_140560eb0(a2, (void *)a1 + 8) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 14) /* likely */;
    sub_140560eb0(a2, (void *)a1 + 20) /* likely */; return;
}
