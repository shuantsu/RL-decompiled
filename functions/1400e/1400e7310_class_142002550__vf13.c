/* class_142002550::vf13 @ 0x1400e7310
 * name: class_142002550::vf13 (vtable); C name class_142002550__vf13
 * 45 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e7320 class_142002480::vf25
 *   0x1400e7328 sub_140139000
 * tail calls:
 *   sub_14013c7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002550 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142002550 vtable_142002550 [code]
 * interface:
 *   signature: i8@rax class_142002550__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002550; /* likely: a class, its layout is in types.h */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14013c7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14013c7e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400e7310 class_142002550__vf13 (45 bytes)
// likely: the result (heuristic)
int8_t class_142002550__vf13(struct class_142002550 *this, struct s_1401382e0_1 *a2)
{
    struct s_14013c7e0_0 *v1;
    struct s_14013c7e0_1 *v2;

    v1 = (struct s_14013c7e0_0 *)class_142002480__vf25((struct class_142002480 *)((uint64_t)this + 24), a2, (void *)this + 112);
    v2 = (struct s_14013c7e0_1 *)sub_140139000();
    return sub_14013c7e0(v1, v2);
}
