/* class_1420a0d28::vf11 @ 0x1418ed0a0
 * name: class_1420a0d28::vf11 (vtable); C name class_1420a0d28__vf11
 * 153 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ed0fb sub_1418ea9f0
 * tail calls:
 *   class_1420a0bf0::vf11
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0d28 (slot 11, overrides class_1420a0bf0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: i8@rax class_1420a0d28__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ec2f0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0xdc_32, f0xe0_64 */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418ea9f0_3; /* likely: accessed elsewhere (types.h) */

// 0x1418ed0a0 class_1420a0d28__vf11 (153 bytes)
// likely: the result (heuristic)
int8_t class_1420a0d28__vf11(struct class_1420a0d28 *this, struct s_1418ec2f0_1 *a2, struct s_1418ea9f0_3 *a3, struct s_141771df0_2 *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = this->f0xdc_32;
    if (v3 != 0) {
        sub_1418ea9f0(this->f0xe0_64, v3, __noarg, a3, a4, v1, v2);
    }
    return class_1420a0bf0__vf11((struct class_1420a0bf0 *)this, a2, a3, a4, v1, v2);
}
