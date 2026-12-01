/* class_141d85610::vf81 @ 0x140c1cba0
 * name: class_141d85610::vf81 (vtable); C name class_141d85610__vf81
 * 48 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1cbb8 sub_1416d7500
 *   0x140c1cbc2 sub_140312940
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d85610 (slot 81, overrides class_141c73a80::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141d85610 vtable_141d85610 [code]
 * interface:
 *   signature: i64@rax class_141d85610__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85610; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140312940_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1cba0 class_141d85610__vf81 (48 bytes)
// likely: the result (heuristic)
struct s_140312940_0 *class_141d85610__vf81(struct class_141d85610 *this, struct s_140312940_0 *a2, uint64_t a3, uint64_t a4)
{
    sub_1416d7500(*(uint64_u *)this->f0x60_64, 0x100012, 0, a4);
    sub_140312940(a2, 0);
    return a2;
}
