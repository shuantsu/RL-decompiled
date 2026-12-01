/* class_14209e698::vf10 @ 0x1418e2230
 * name: class_14209e698::vf10 (vtable); C name class_14209e698__vf10
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e223d sub_1418392a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209e698 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x14209e698 vtable_14209e698 [code]
 * interface:
 *   signature: i64@rax class_14209e698__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14209e698::vf41 at 0x1418e2a99, through class_14209e698::vf10 (vf10__purecall)
 */
struct class_14209e698; /* likely: a class, its layout is in types.h */

struct s_1418392a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418e2230 class_14209e698__vf10 (27 bytes)
// likely: the result (heuristic)
struct s_1418392a0_1 *class_14209e698__vf10(struct class_14209e698 *this, struct s_1418392a0_1 *a2)
{
    sub_1418392a0((void *)this + 24, a2);
    return a2;
}
