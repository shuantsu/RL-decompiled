/* class_141a61388::vf27 @ 0x14028f110
 * name: class_141a61388::vf27 (vtable); C name class_141a61388__vf27
 * 276 bytes, 1 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028f13f (indirect)
 *   0x14028f14b (indirect)
 *   0x14028f157 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61388 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: f32@xmm0 class_141a61388__vf27(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a61388::vf26 at 0x14028eb31, through class_141a61388::vf27 (vf27__purecall)
 * virtual caller (likely): class_141a61388::vf26 at 0x14028eb51, through class_141a61388::vf27 (vf27__purecall)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h */

struct s_14028f110_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028f110_2) == 16, "");

// 0x14028f110 class_141a61388__vf27 (276 bytes)
// likely: the result (heuristic)
float class_141a61388__vf27(struct class_141a61388 *this, int32_t a2, struct s_14028f110_2 *a3)
{
    uint128_t v1, v2, v3;
    float v4, v6, v7, v10;
    uint32_t v5, v8, v9;

    v1 = *(uint128_u *)((void *)this + 48);
    v2 = this->vt->vf12__purecall(this) /* likely */;
    v3 = this->vt->vf12__purecall(this) /* likely */;
    v4 = as_f32((uint32_t)this->vt->vf12__purecall(this) /* likely */) + as_f32((uint32_t)v1);
    v5 = (uint32_t)a2 & 1;
    v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6)) + as_f32((uint32_t)v2);
    v7 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5)) + as_f32((uint32_t)v3);
    v8 = (uint32_t)(a2 >> 1) & 1;
    v9 = (uint32_t)(a2 >> 2) & 1;
    a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(1 - v5))) * v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * v4;
    a3->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(1 - v8))) * v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) * v7;
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) * v6;
    a3->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(1 - v9))) * v6 - v10;
    a3->f0xc_32 = 0;
    return v10;
}
