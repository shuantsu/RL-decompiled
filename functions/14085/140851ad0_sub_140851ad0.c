/* sub_140851ad0 @ 0x140851ad0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141c13338::vf83
 * tail calls:
 *   class_141c13338::vf83
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c1e020 slot 83, class_141c1e2e0 slot 83
 * vtable slots:
 *   slot 83 of 0x141c1e020 vtable_141c1e020 [code]
 *   slot 83 of 0x141c1e2e0 vtable_141c1e2e0 [code]
 * interface:
 *   signature: i32@rax sub_140851ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13338; /* likely: a class, its layout is in types.h */

struct s_1408519c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140851ad0 sub_140851ad0 (5 bytes)
// likely: the result (heuristic)
int32_t sub_140851ad0(struct class_141c13338 *a1, uint64_t a2, uint64_t a3, struct s_1408519c0_3 *a4)
{
    return class_141c13338__vf83(a1, a2, a3, a4);
}
