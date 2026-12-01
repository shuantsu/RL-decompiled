/* class_141c023d0::vf1 @ 0x1405743c0
 * name: class_141c023d0::vf1 (vtable); C name class_141c023d0__vf1
 * 264 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405744a1 class_141be2808::vf1
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141c023d0 (slot 1, overrides class_141be2808::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: i64@rax class_141c023d0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b90b88::vf2 at 0x140a54af8, through class_141b90b88::vf1
 */
struct s_1405743c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405743c0_2) == 12, "");

struct class_141c023d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x58_32, f0x68_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x10ac_32, f0x10b0_32 */

// 0x1405743c0 class_141c023d0__vf1 (264 bytes)
// likely: the result (heuristic)
void *class_141c023d0__vf1(struct class_141c023d0 *this, void *a2, struct s_1405743c0_2 *a3)
{
    float v1, v2, v3, v4, v5, v7, v8;
    uint128_t v6, v9, v11;
    uint64_t v10;
    uint8_t local_28[16];

    v1 = a3->f0x0_f32 - this->f0xb0_f32;
    v2 = a3->f0x4_f32 - this->f0xb4_f32;
    v3 = a3->f0x8_f32 - this->f0xb8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v6 = (uint128_t)as_u32(v1 * v5);
            v2 = v2 * v5;
            v3 = v3 * v5;
        } else {
            v6 = 0;
            v2 = 0.0f;
            v3 = 0.0f;
        }
    } else {
        v6 = (uint128_t)as_u32(v1);
    }
    v7 = this->f0x10b0_f32;
    v8 = (as_f32((uint32_t)v6) * this->f0x48_f32 + v2 * this->f0x58_f32 + v3 * this->f0x68_f32 - v7) / (this->f0x10ac_f32 - v7);
    if (0.0f > v8) {
        v9 = 0;
    } else {
        v9 = insert128(v6, as_u32(f32_min_x86(v8, 1.0f)), 0, 32);
    }
    v10 = class_141be2808__vf1((struct class_141be2808 *)this, local_28, a3);
    v11 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v9)), 0, 32);
    *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), *(uint128_u *)v10);
    return a2;
}
