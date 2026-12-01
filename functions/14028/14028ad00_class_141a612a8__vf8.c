/* class_141a612a8::vf8 @ 0x14028ad00
 * name: class_141a612a8::vf8 (vtable); C name class_141a612a8__vf8
 * 207 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141a612a8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141a612a8 vtable_141a612a8 [code]
 * interface:
 *   signature: void class_141a612a8__vf8(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a612a8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

struct s_14028ad00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ad00_2) == 12, "");

// 0x14028ad00 class_141a612a8__vf8 (207 bytes)
// likely: that there is no result (heuristic)
void class_141a612a8__vf8(struct class_141a612a8 *this, float a2, struct s_14028ad00_2 *a3)
{
    int32_t v1;
    float v2, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v3;
    uint64_t v4, v5;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = this->f0x48_32;
    local_c = 0;
    v2 = a2 * 0.08333333f;
    v3 = *(uint32_u *)((void *)this + ((int64_t)((v1 + 2) % 3) << 2) + 48);
    local_18 = v3;
    local_14 = v3;
    local_10 = v3;
    v4 = (int64_t)v1 << 2;
    v5 = (uint64_t)&local_18 + v4;
    *(float_u *)v5 = *(float_u *)((void *)this + v4 + 48) + *(float_u *)v5;
    v6 = as_f32(local_10) + 0.04f;
    v7 = as_f32(local_14) + 0.04f;
    v8 = as_f32(local_18) + 0.04f;
    v9 = v6 + v6;
    v10 = v7 + v7;
    v11 = v8 + v8;
    v12 = v9 * v9;
    v13 = v10 * v10;
    v14 = v11 * v11;
    a3->f0x8_f32 = (v13 + v14) * v2;
    a3->f0x0_f32 = (v12 + v13) * v2;
    a3->f0x4_f32 = (v12 + v14) * v2;
    return;
}
