/* class_142002550::vf17 @ 0x1400e82f0
 * name: class_142002550::vf17 (vtable); C name class_142002550__vf17
 * 42 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e8301 class_142002480::vf17
 * tail calls:
 *   class_142002480::vf24
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002550 (slot 17, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 17 of 0x142002550 vtable_142002550 [code]
 *   slot 17 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 17 of 0x142006df0 vtable_142006df0 [code]
 * interface:
 *   signature: i64@rax class_142002550__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002550; /* likely: a class, its layout is in types.h */

struct s_14013b150_0; /* likely: accessed elsewhere (types.h) */

struct s_14013b3c0_2; /* likely: accessed elsewhere (types.h) */

// 0x1400e82f0 class_142002550__vf17 (42 bytes)
// likely: the result; the types of 1 variable (heuristic)
uint64_t class_142002550__vf17(struct class_142002550 *this, struct s_14013b150_0 *a2)
{
    void *v1;

    v1 = (void *)this + 24;
    return class_142002480__vf24((struct class_142002480 *)v1, class_142002480__vf17((struct class_142002480 *)v1, a2), (void *)this + 112);
}
