/* class_141ed3a68::vf79 @ 0x140f0b190
 * name: class_141ed3a68::vf79 (vtable); C name class_141ed3a68__vf79
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0b1a2 sub_1403a21c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed3a68 (slot 79, overrides sub_1404dbad0) [likely]
 * vtable slots:
 *   slot 79 of 0x141ed3a68 vtable_141ed3a68 [code]
 * interface:
 *   signature: i64@rax class_141ed3a68__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a21c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ed3a68; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

// 0x140f0b190 class_141ed3a68__vf79 (32 bytes)
// likely: the result (heuristic)
struct s_1403a21c0_0 *class_141ed3a68__vf79(struct class_141ed3a68 *this, struct s_1403a21c0_0 *a2)
{
    sub_1403a21c0(a2, this->f0x80_32);
    return a2;
}
