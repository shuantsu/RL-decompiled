/* class_141c997a8::vf11 @ 0x1407d4a20
 * name: class_141c997a8::vf11 (vtable); C name class_141c997a8__vf11
 * 55 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d4a49 sub_1407d4a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c997a8 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: i64@rax class_141c997a8__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c997a8::vf23 at 0x1407ed66e, through class_141c997a8::vf11
 * virtual caller (likely): class_141c997a8::vf23 at 0x1407ed68c, through class_141c997a8::vf11
 */
struct s_1407d4a90_1; /* likely: accessed elsewhere (types.h) */

struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d4a20 class_141c997a8__vf11 (55 bytes)
// likely: the result (heuristic)
struct s_1407d4a90_1 *class_141c997a8__vf11(struct class_141c997a8 *this, struct s_1407d4a90_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_1407d4a90(this->f0x8_64, a2, *(uint16_u *)((void *)this + (a3 != 0 ? (uint32_t)22 : 20)), a4);
    return a2;
}
