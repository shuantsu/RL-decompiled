/* class_141a61388::vf8 @ 0x14028ac10
 * name: class_141a61388::vf8 (vtable); C name class_141a61388__vf8
 * 228 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028ac41 (indirect)
 *   0x14028ac4e (indirect)
 *   0x14028ac5a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a61388 (slot 8, overrides sub_1402a2ea0) [likely]
 * vtable slots:
 *   slot 8 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: f32@xmm0 class_141a61388__vf8(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h */

struct s_14028ac10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ac10_2) == 16, "");

// 0x14028ac10 class_141a61388__vf8 (228 bytes)
// likely: the result (heuristic)
float class_141a61388__vf8(struct class_141a61388 *this, float a2, struct s_14028ac10_2 *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_u *)((void *)this + 48);
    v2 = this->vt->vf12__purecall(this) /* likely */;
    v3 = this->vt->vf12__purecall(this) /* likely */;
    v4 = this->vt->vf12__purecall(this) /* likely */;
    v5 = a2 / 12.0f;
    a3->f0xc_32 = 0;
    v6 = as_f32((uint32_t)v4) + as_f32((uint32_t)v1);
    v7 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5)) + as_f32((uint32_t)v3);
    v8 = as_f32((uint32_t)v2) + as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6));
    v9 = v6 + v6;
    v10 = v7 + v7;
    v11 = v8 + v8;
    v12 = v9 * v9;
    v13 = v11 * v11;
    v14 = v10 * v10;
    a3->f0x0_f32 = (v13 + v14) * v5;
    v15 = (v12 + v13) * v5;
    a3->f0x4_f32 = v15;
    a3->f0x8_f32 = (v12 + v14) * v5;
    return v15;
}
