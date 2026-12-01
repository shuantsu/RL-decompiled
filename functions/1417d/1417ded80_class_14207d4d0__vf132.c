/* class_14207d4d0::vf132 @ 0x1417ded80
 * name: class_14207d4d0::vf132 (vtable); C name class_14207d4d0__vf132
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14187ec40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 132, introduced)
 * vtable slots:
 *   slot 132 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf132(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418feb20_1; /* likely: accessed elsewhere (types.h) */

// 0x1417ded80 class_14207d4d0__vf132 (12 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf132(uint64_t a1, void *a2, struct s_1418feb20_1 *a3)
{
    sub_14187ec40(__noarg, a2, a3); return;
}
