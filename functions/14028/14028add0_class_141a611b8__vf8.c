/* class_141a611b8::vf8 @ 0x14028add0
 * name: class_141a611b8::vf8 (vtable); C name class_141a611b8__vf8
 * 274 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028ae3a (indirect)
 *   0x14028aecc __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: class_141a611b8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141a611b8 vtable_141a611b8 [code]
 * interface:
 *   signature: f32@xmm0 class_141a611b8__vf8(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1404161a0 at 0x140416866, through class_141a611b8::vf8 (vf8__purecall)
 */
struct class_141a611b8; /* likely: a class, its layout is in types.h */

struct s_14028add0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028add0_2) == 12, "");

// 0x14028add0 class_141a611b8__vf8 (274 bytes)
// likely: the result (heuristic)
float class_141a611b8__vf8(struct class_141a611b8 *this, float a2, struct s_14028add0_2 *a3)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(uint64_t)this->vt;
    local_68 = 0x3f800000;
    local_48 = u128(0x3f800000, 0x0);
    local_38 = 0;
    local_58 = 0x3f80000000000000;
    ((struct class_141a611b8_vtbl *)v1)->vf1__purecall(this, &local_68, &local_78, &local_88) /* likely */;
    v2 = a2 / 12.0f;
    v3 = (as_f32(local_80) - as_f32(local_70)) * 0.5f;
    v4 = (as_f32(local_88) - as_f32(local_78)) * 0.5f;
    v5 = (as_f32(local_84) - as_f32(local_74)) * 0.5f;
    v6 = v3 + v3;
    v7 = v4 + v4;
    v8 = v5 + v5;
    v9 = v6 * v6;
    v10 = v7 * v7;
    v11 = v8 * v8;
    a3->f0x0_f32 = (v9 + v11) * v2;
    v12 = (v10 + v9) * v2;
    a3->f0x4_f32 = v12;
    a3->f0x8_f32 = (v10 + v11) * v2;
    return v12;
}
