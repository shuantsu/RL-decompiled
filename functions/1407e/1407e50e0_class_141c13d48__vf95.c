/* class_141c13d48::vf95 @ 0x1407e50e0
 * name: class_141c13d48::vf95 (vtable); C name class_141c13d48__vf95
 * 344 bytes, 6 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e50f9 class_141c135f8::vf95
 *   0x1407e51b8 powf (import)
 *   0x1407e5203 sub_1405e1590
 *   0x1407e521d sub_1405d54c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c13d48 (slot 95, overrides class_141b7eaa0::vf95; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 95 of 0x141c19050 vtable_141c19050 [code]
 *   slot 95 of 0x141c19850 vtable_141c19850 [code]
 *   slot 95 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf95(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x400_32, f0x404_32, f0x408_64 */

struct s_1405d54c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407e50e0 class_141c13d48__vf95 (344 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf95(struct class_141c13d48 *this, uint64_t a2)
{
    float v1, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v2;
    uint128_t v3, v4;
    struct s_1405d54c0_0 *v13;

    class_141c135f8__vf95((struct class_141c135f8 *)this, a2);
    v1 = this->f0x400_f32;
    v2 = this->f0xb4_32;
    v3 = (uint128_t)this->f0xb0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = (uint128_t)this->f0xa8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = as_f32(this->f0xac_32 & 0x7fffffff);
    this->f0xac_f32 = v5;
    v6 = this->f0x404_f32;
    v7 = v6 * v6 * v6;
    v8 = as_f32(v2 & 0x7fffffff);
    this->f0xb0_32 = v3;
    this->f0xb4_f32 = v8;
    v9 = as_f32((uint32_t)v4) * as_f32((uint32_t)v3) * v1 * (as_f32((uint32_t)v4) * v5 * v1) * (as_f32((uint32_t)v4) * v8 * v1);
    this->f0xa8_32 = v4;
    if (v9 > v7) {
        v10 = as_f32((uint32_t)v3) * v5 * v8;
        v11 = as_f32((uint32_t)powf(v7 / v10, 0.33f, insert128(v4, as_u32(v9), 0, 32), insert128(v3, as_u32(v10), 0, 32)) /* likely */) / (v1 * as_f32((uint32_t)v4));
        this->f0xac_f32 = v11 * v5;
        v12 = v11 * this->f0xb4_f32;
        this->f0xb0_f32 = v11 * this->f0xb0_f32;
        this->f0xb4_f32 = v12;
        sub_1405e1590(this, 0, 1);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v13 = (struct s_1405d54c0_0 *)this->f0x408_64;
        if (v13 != NULL) {
            sub_1405d54c0(v13);
        }
    }
    return;
}
