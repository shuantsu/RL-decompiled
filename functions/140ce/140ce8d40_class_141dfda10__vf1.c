/* class_141dfda10::vf1 @ 0x140ce8d40
 * name: class_141dfda10::vf1 (vtable); C name class_141dfda10__vf1
 * 30 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce8d50 sub_14137a7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfda10 (slot 1, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 1 of 0x141dfda10 vtable_141dfda10 [code]
 *   slot 1 of 0x142010328 vtable_142010328 [code]
 * interface:
 *   signature: i64@rax class_141dfda10__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137a7e0_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfda10; /* likely: a class, its layout is in types.h */

// 0x140ce8d40 class_141dfda10__vf1 (30 bytes)
// likely: the result (heuristic)
struct s_14137a7e0_0 *class_141dfda10__vf1(struct class_141dfda10 *this, struct s_14137a7e0_0 *a2)
{
    sub_14137a7e0(a2, (void *)this + 80);
    return a2;
}
