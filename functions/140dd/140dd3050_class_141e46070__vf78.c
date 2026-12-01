/* class_141e46070::vf78 @ 0x140dd3050
 * name: class_141e46070::vf78 (vtable); C name class_141e46070__vf78
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd3066 sub_140dd4f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e46070 (slot 78, overrides class_141c73a80::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i64@rax class_141e46070__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c74008::vf87 at 0x1406bce66, through class_141c74008::vf78
 */
struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140dd4f70_3; /* likely: accessed elsewhere (types.h) */

struct s_140dd4f70_1; /* likely: accessed elsewhere (types.h) */

struct s_140dd4f70_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd3050 class_141e46070__vf78 (36 bytes)
// likely: the result (heuristic)
struct s_140dd4f70_1 *class_141e46070__vf78(struct class_141e46070 *this, struct s_140dd4f70_1 *a2, struct s_140dd4f70_3 *a3)
{
    sub_140dd4f70(this->f0x60_64, a2, 0xffff, a3);
    return a2;
}
