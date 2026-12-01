/* class_141fff970::vf25 @ 0x1400c0e00
 * name: class_141fff970::vf25 (vtable); C name class_141fff970__vf25
 * 32 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c0e12 sub_1400b41f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fff970 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x141fff970 vtable_141fff970 [code]
 * interface:
 *   signature: i64@rax class_141fff970__vf25(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff970; /* likely: a class, its layout is in types.h */

struct s_1400b2c20_2; /* likely: accessed elsewhere (types.h) */

// 0x1400c0e00 class_141fff970__vf25 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141fff970__vf25(struct class_141fff970 *this, uint64_t a2, struct s_1400b2c20_2 *a3)
{
    sub_1400b41f0(a3, a2, (void *)this + 24);
    return a2;
}
