/* class_141b90b88::vf0 @ 0x14044da90
 * name: class_141b90b88::vf0 (vtable); C name class_141b90b88__vf0
 * 81 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044daa3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141b90b88 (slot 0, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 0 of 0x141b90b88 vtable_141b90b88 [code]
 *   slot 0 of 0x141b93f48 vtable_141b93f48 [code]
 *   slot 0 of 0x141be2808 vtable_141be2808 [code]
 *   slot 0 of 0x141be2980 vtable_141be2980 [code]
 *   slot 0 of 0x141be3310 vtable_141be3310 [code]
 *   slot 0 of 0x141bff630 vtable_141bff630 [code]
 *   slot 0 of 0x141bff830 vtable_141bff830 [code]
 *   slot 0 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 0 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: i64@rax class_141b90b88__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h */

struct s_14044da90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044da90_1) == 16, "");

// 0x14044da90 class_141b90b88__vf0 (81 bytes)
// likely: the result (heuristic)
struct s_14044da90_1 *class_141b90b88__vf0(struct class_141b90b88 *this, struct s_14044da90_1 *a2)
{
    uint128_t v1, v2;

    v1 = this->vt->vf5(this) /* likely */;
    v2 = *(uint128_u *)((void *)this + 192);
    a2->f0x0_32 = v2;
    a2->f0x4_32 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    a2->f0x8_32 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    a2->f0xc_f32 = f32_min_x86(as_f32((uint32_t)v1), 1048576.0f);
    return a2;
}
