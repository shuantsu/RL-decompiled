/* class_142084158::vf9 @ 0x1418242f0
 * name: class_142084158::vf9 (vtable); C name class_142084158__vf9
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418242fd sub_141820d50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142084158 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf5 at 0x1418235e3, through class_142084158::vf9
 * virtual caller (likely): class_142084158::vf5 at 0x141823843, through class_142084158::vf9
 * virtual caller (likely): class_142084158::vf6 at 0x141823b44, through class_142084158::vf9
 * virtual caller (likely): class_142084158::vf7 at 0x141823eeb, through class_142084158::vf9
 * virtual caller (likely): class_142084158::vf8 at 0x1418241db, through class_142084158::vf9
 */
struct class_142084158; /* likely: a class, its layout is in types.h */

struct s_141820d50_1; /* likely: accessed elsewhere (types.h) */

// 0x1418242f0 class_142084158__vf9 (27 bytes)
// likely: the result (heuristic)
struct s_141820d50_1 *class_142084158__vf9(struct class_142084158 *this, struct s_141820d50_1 *a2)
{
    sub_141820d50((void *)this + 40, a2);
    return a2;
}
