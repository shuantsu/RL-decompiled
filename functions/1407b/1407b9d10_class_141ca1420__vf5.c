/* class_141ca1420::vf5 @ 0x1407b9d10
 * name: class_141ca1420::vf5 (vtable); C name class_141ca1420__vf5
 * 110 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b9d32 sub_1407b9d80
 *   0x1407b9d54 sub_1407cf630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ca1420 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: f32@xmm0 class_141ca1420__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b9d10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9d10_3) == 12, "");

struct class_141ca1420; /* likely: a class, its layout is in types.h */

struct s_1407b9fb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407e47c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407b9d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9d10_32) == 12, "");

// 0x1407b9d10 class_141ca1420__vf5 (110 bytes)
// likely: the result (heuristic)
__regs_t class_141ca1420__vf5(struct class_141ca1420 *this, struct s_1407b9fb0_1 *a2, struct s_1407e47c0_1 *a3, struct s_1407b9d10_3 *a4, uint64_t a5)
{
    uint128_t v1;
    float v2;
    struct s_1407b9d10_32 *v3;
    uint8_t local_28[16];

    v1 = v_sitof32x4((uint128_t)(uint32_t)sub_1407b9d80(this, a2, a3, a4, a5));
    v2 = as_f32((uint32_t)v1) * 0.25f;
    v3 = (struct s_1407b9d10_32 *)sub_1407cf630(this, local_28, 1);
    a4->f0x0_64 = v3->f0x0_64;
    a4->f0x8_32 = v3->f0x8_32;
    return __regs(/*rax*/ f32_to_i32_trunc(v2), /*xmm0*/ insert128(v1, as_u32(v2), 0, 32));
}
