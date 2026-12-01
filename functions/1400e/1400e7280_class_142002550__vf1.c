/* class_142002550::vf1 @ 0x1400e7280
 * name: class_142002550::vf1 (vtable); C name class_142002550__vf1
 * 86 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e7294 sub_140138ff0
 *   0x1400e72ad sub_1400e60d0
 *   0x1400e72bb class_142002480::vf24
 * tail calls:
 *   sub_14013c7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002550 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142002550 vtable_142002550 [code]
 * interface:
 *   signature: void class_142002550__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140139bb0_2; /* likely: accessed elsewhere (types.h) */

struct s_140139bb0_0; /* likely: accessed elsewhere (types.h) */

struct class_142002550; /* likely: a class, its layout is in types.h */

struct s_14013c7e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14013b3c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14013c7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e7280 class_142002550__vf1 (86 bytes)
// likely: that there is no result; the types of 1 variable (heuristic)
void class_142002550__vf1(struct class_142002550 *this, struct s_140139bb0_0 *a2, struct s_140139bb0_2 *a3)
{
    struct s_14013c7e0_1 *v1;
    void *v2;
    struct s_14013c7e0_0 *v3;

    v1 = (struct s_14013c7e0_1 *)sub_140138ff0();
    v2 = (void *)this + 24;
    v3 = (struct s_14013c7e0_0 *)class_142002480__vf24((struct class_142002480 *)v2, sub_1400e60d0((struct class_142002480 *)v2, a2, a3), (void *)this + 112);
    sub_14013c7e0(v3, v1); return;
}
