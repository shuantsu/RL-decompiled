/* class_141a61ca0::vf6 @ 0x1402ae4f0
 * name: class_141a61ca0::vf6 (vtable); C name class_141a61ca0__vf6
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ae4f9 class_141a60c50::vf6
 * tail calls:
 *   sub_1402ad7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61ca0 (slot 6, overrides class_141a60c50::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: i64@rax class_141a61ca0__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61ca0; /* likely: a class, its layout is in types.h */

struct s_14029a7a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402ae4f0 class_141a61ca0__vf6 (27 bytes)
// likely: the result (heuristic)
uint64_t class_141a61ca0__vf6(struct class_141a61ca0 *this, struct s_14029a7a0_1 *a2)
{
    class_141a60c50__vf6((struct class_141a60c50 *)this, a2);
    return sub_1402ad7d0(this);
}
