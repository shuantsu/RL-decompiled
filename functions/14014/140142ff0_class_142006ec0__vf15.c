/* class_142006ec0::vf15 @ 0x140142ff0
 * name: class_142006ec0::vf15 (vtable); C name class_142006ec0__vf15
 * 15 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140142ff4 class_142006020::vf15
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142006ec0 (slot 15, overrides class_142006020::vf15) [likely]
 * vtable slots:
 *   slot 15 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax class_142006ec0__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142002550::vf18 at 0x1400e5432, through class_142002550::vf15
 */
struct class_142006ec0; /* likely: a class, its layout is in types.h */

struct s_140140bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140140bc0_2; /* likely: accessed elsewhere (types.h) */

// 0x140142ff0 class_142006ec0__vf15 (15 bytes)
// likely: the result (heuristic)
void *class_142006ec0__vf15(struct class_142006ec0 *this, struct s_140140bc0_1 *a2, struct s_140140bc0_2 *a3)
{
    return (void *)class_142006020__vf15((struct class_142006020 *)this, a2, a3);
}
