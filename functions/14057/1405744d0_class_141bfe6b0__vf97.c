/* class_141bfe6b0::vf97 @ 0x1405744d0
 * name: class_141bfe6b0::vf97 (vtable); C name class_141bfe6b0__vf97
 * 425 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057455b cosf (import)
 *   0x140574567 cosf (import)
 *   0x14057463d class_141bdf670::vf97
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * class: class_141bfe6b0 (slot 97, overrides class_141bdf670::vf97; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 97 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: i64@rax class_141bfe6b0__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405744d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405744d0_2) == 12, "");

struct class_141bfe6b0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc8_32, f0xd8_32, f0x120_32, f0x124_32, f0x128_32, f0x268_32, f0x26c_32 */

// 0x1405744d0 class_141bfe6b0__vf97 (425 bytes)
// likely: the result (heuristic)
void *class_141bfe6b0__vf97(struct class_141bfe6b0 *this, void *a2, struct s_1405744d0_2 *a3)
{
    float v1, v3, v4, v5, v9, v10, v11, v12, v13, v15;
    uint128_t v2, v6, v7, v8, v14, v16, v18;
    uint64_t v17;
    uint8_t local_48[16];

    v1 = this->f0x268_f32;
    if (!(0.0f > v1)) {
        v2 = (uint128_t)as_u32(f32_min_x86(v1, 89.0f));
    } else {
        v2 = 0;
    }
    v3 = as_f32((uint32_t)v2) * 3.1415927f / 180.0f;
    v4 = this->f0x26c_f32 * 3.1415927f / 180.0f;
    v5 = v3 + 0.001f;
    if (v5 > v4) {
        v6 = insert128(v2, as_u32(v5), 0, 32);
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v4, 1.5543431f));
    }
    v7 = cosf(v6, a2, v6, v4) /* likely */;
    v8 = cosf(insert128(v2, as_u32(v3), 0, 32)) /* likely */;
    v9 = a3->f0x0_f32 - this->f0x120_f32;
    v10 = a3->f0x4_f32 - this->f0x124_f32;
    v11 = a3->f0x8_f32 - this->f0x128_f32;
    v12 = v10 * v10 + v9 * v9 + v11 * v11;
    if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v13 = 1.0f / f32_sqrt(v12);
            v14 = (uint128_t)as_u32(v9 * v13);
            v10 = v10 * v13;
            v11 = v11 * v13;
        } else {
            v14 = 0;
            v10 = 0.0f;
            v11 = 0.0f;
        }
    } else {
        v14 = (uint128_t)as_u32(v9);
    }
    v15 = (as_f32((uint32_t)v14) * this->f0xb8_f32 + v10 * this->f0xc8_f32 + v11 * this->f0xd8_f32 - as_f32((uint32_t)v7)) / (as_f32((uint32_t)v8) - as_f32((uint32_t)v7));
    if (0.0f > v15) {
        v16 = 0;
    } else {
        v16 = insert128(v14, as_u32(f32_min_x86(v15, 1.0f)), 0, 32);
    }
    v17 = class_141bdf670__vf97((struct class_141bdf670 *)this, local_48, a3);
    v18 = insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v16)), 0, 32);
    *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), *(uint128_u *)v17);
    return a2;
}
