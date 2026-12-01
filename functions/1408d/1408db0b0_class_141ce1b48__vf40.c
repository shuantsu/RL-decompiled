/* class_141ce1b48::vf40 @ 0x1408db0b0
 * name: class_141ce1b48::vf40 (vtable); C name class_141ce1b48__vf40
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408db0bc sub_1403ad960
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1b48 (slot 40, overrides sub_1402d8cb0) [likely]
 * vtable slots:
 *   slot 40 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: i64@rax class_141ce1b48__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ad960_1; /* likely: accessed elsewhere (types.h) */

struct class_141ce1b48; /* likely: a class, its layout is in types.h */

// 0x1408db0b0 class_141ce1b48__vf40 (26 bytes)
// likely: the result (heuristic)
struct s_1403ad960_1 *class_141ce1b48__vf40(struct class_141ce1b48 *this, struct s_1403ad960_1 *a2)
{
    sub_1403ad960(this, a2, 0);
    return a2;
}
