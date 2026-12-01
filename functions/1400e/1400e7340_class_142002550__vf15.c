/* class_142002550::vf15 @ 0x1400e7340
 * name: class_142002550::vf15 (vtable); C name class_142002550__vf15
 * 42 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e7351 class_142002480::vf15
 * tail calls:
 *   class_142002480::vf24
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002550 (slot 15, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 15 of 0x142002550 vtable_142002550 [code]
 *   slot 15 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 15 of 0x142006df0 vtable_142006df0 [code]
 * interface:
 *   signature: i64@rax class_142002550__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142002550::vf18 at 0x1400e5432, through class_142002550::vf15
 */
struct class_142002550; /* likely: a class, its layout is in types.h */

struct s_14013a500_0; /* likely: accessed elsewhere (types.h) */

struct s_14013a500_2; /* likely: accessed elsewhere (types.h) */

struct s_14013b3c0_2; /* likely: accessed elsewhere (types.h) */

// 0x1400e7340 class_142002550__vf15 (42 bytes)
// likely: the result; the types of 1 variable (heuristic)
uint64_t class_142002550__vf15(struct class_142002550 *this, struct s_14013a500_0 *a2, struct s_14013a500_2 *a3)
{
    void *v1;

    v1 = (void *)this + 24;
    return class_142002480__vf24((struct class_142002480 *)v1, class_142002480__vf15((struct class_142002480 *)v1, a2, a3), (void *)this + 112);
}
