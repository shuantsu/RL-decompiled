/* class_141be2980::vf26 @ 0x1405209d0
 * name: class_141be2980::vf26 (vtable); C name class_141be2980__vf26
 * 137 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140520a48 sub_14050d4f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141be2980 (slot 26, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 26 of 0x141be2980 vtable_141be2980 [code]
 *   slot 26 of 0x141be3310 vtable_141be3310 [code]
 * interface:
 *   signature: i32@rax class_141be2980__vf26(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2980; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32 */

struct s_14050d4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14050d4f0_2; /* likely: accessed elsewhere (types.h) */

// 0x1405209d0 class_141be2980__vf26 (137 bytes)
// likely: the result (heuristic)
int32_t class_141be2980__vf26(struct class_141be2980 *this, struct s_14050d4f0_0 *a2, struct s_14050d4f0_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    if (!(f32_max_x86(f32_max_x86(f32_max_x86(this->f0xd0_f32, this->f0xd4_f32), this->f0xd8_f32), this->f0xdc_f32) > 0.0f)) {
        return 0;
    }
    return sub_14050d4f0(a2, this, a3, a4, v1, 1, v2, v3, v4, v5) /* likely */;
}
