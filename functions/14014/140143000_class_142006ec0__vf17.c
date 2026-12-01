/* class_142006ec0::vf17 @ 0x140143000
 * name: class_142006ec0::vf17 (vtable); C name class_142006ec0__vf17
 * 15 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140143004 class_142006020::vf17
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142006ec0 (slot 17, overrides class_142006020::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax class_142006ec0__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006ec0; /* likely: a class, its layout is in types.h */

struct s_14013b150_0; /* likely: accessed elsewhere (types.h) */

// 0x140143000 class_142006ec0__vf17 (15 bytes)
// likely: the result (heuristic)
uint64_t class_142006ec0__vf17(struct class_142006ec0 *this, struct s_14013b150_0 *a2)
{
    return class_142006020__vf17((struct class_142006020 *)this, a2);
}
