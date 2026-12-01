/* class_142028128::vf5 @ 0x141570bb0
 * name: class_142028128::vf5 (vtable); C name class_142028128__vf5
 * 37 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141570bbf sub_141560fd0
 *   0x141570bca sub_141622590
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 5, overrides sub_14163cd80) [likely]
 * vtable slots:
 *   slot 5 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: void class_142028128__vf5(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028128; /* likely: a class, its layout is in types.h */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

// 0x141570bb0 class_142028128__vf5 (37 bytes)
// likely: that there is no result (heuristic)
void class_142028128__vf5(struct class_142028128 *this, uint32_t a2, struct s_141622590_0 *a3)
{
    sub_141622590(a3, sub_141560fd0((void *)this + 64, a2));
    return;
}
