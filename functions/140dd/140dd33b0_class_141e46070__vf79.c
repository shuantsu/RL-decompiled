/* class_141e46070::vf79 @ 0x140dd33b0
 * name: class_141e46070::vf79 (vtable); C name class_141e46070__vf79
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd33bd sub_140dd27d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e46070 (slot 79, overrides class_141c73a80::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i64@rax class_141e46070__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140dd27d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140dd27d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd33b0 class_141e46070__vf79 (27 bytes)
// likely: the result (heuristic)
struct s_140dd27d0_1 *class_141e46070__vf79(struct class_141e46070 *this, struct s_140dd27d0_1 *a2)
{
    sub_140dd27d0(this->f0x60_64, a2);
    return a2;
}
