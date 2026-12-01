/* sub_1402f6180 @ 0x1402f6180
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_1403b6a50
 * tail calls:
 *   sub_1403b6a50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a9a8 slot 13, class_141a8acf0 slot 13, class_141bab1c8 slot 13, class_141bab880 slot 13, class_141babf38 slot 13, class_141bdead8 slot 13, class_141be84b0 slot 13, class_141bf0350 slot 13, … (44 in all)
 * vtable slots:
 *   slot 13 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 13 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 13 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 13 of 0x141bab880 vtable_141bab880 [code]
 *   slot 13 of 0x141babf38 vtable_141babf38 [code]
 *   slot 13 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 13 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 13 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 13 of 0x141c0e2e0 vtable_141c0e2e0 [code]
 *   slot 13 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 13 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 13 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 13 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 13 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 13 of 0x141c40e00 vtable_141c40e00 [code]
 *   slot 13 of 0x141c41148 vtable_141c41148 [code]
 * interface:
 *   signature: void sub_1402f6180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b6a50_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b6a50_1; /* likely: accessed elsewhere (types.h) */

// 0x1402f6180 sub_1402f6180 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1402f6180(struct s_1403b6a50_0 *a1, struct s_1403b6a50_1 *a2)
{
    sub_1403b6a50(a1, a2); return;
}
