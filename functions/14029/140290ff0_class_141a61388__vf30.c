/* class_141a61388::vf30 @ 0x140290ff0
 * name: class_141a61388::vf30 (vtable); C name class_141a61388__vf30
 * 121 bytes, 8 blocks, 38 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a61388 (slot 30, overrides _purecall) [likely]
 * vtable slots:
 *   slot 30 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: f32@xmm0 class_141a61388__vf30(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h */

struct s_140290ff0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140290ff0_1) == 12, "");

// 0x140290ff0 class_141a61388__vf30 (121 bytes)
// likely: the result (heuristic)
float class_141a61388__vf30(struct class_141a61388 *this, struct s_140290ff0_1 *a2, float a3)
{
    uint128_t v1, v7, v11;
    float v2, v3, v4, v5, v6, v8, v10, v12;
    uint32_t v9;

    v1 = *(uint128_u *)((void *)this + 48);
    v2 = a2->f0x0_f32;
    v3 = as_f32((uint32_t)v1) + a3;
    if (!(v3 >= v2)) {
        return v3;
    }
    v4 = as_f32((uint32_t)(v1 ^ 0x80000000));
    v5 = v4 - a3;
    if (!(v2 >= v5)) {
        return v5;
    }
    v6 = a2->f0x4_f32;
    v7 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    v8 = as_f32((uint32_t)v7) + a3;
    v9 = as_u32(v8);
    if (!(v8 >= v6)) {
        return as_f32(v9);
    }
    if (v6 >= as_f32((uint32_t)v7 ^ 0x80000000) - a3) {
        v10 = a2->f0x8_f32;
        v11 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
        v12 = as_f32((uint32_t)v11) + a3;
        v9 = as_u32(v12);
        if (v12 >= v10 && v10 >= as_f32((uint32_t)v11 ^ 0x80000000) - a3) {
            return v12;
        }
    }
    return as_f32(v9);
}
