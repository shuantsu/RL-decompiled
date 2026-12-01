/* class_141cf15e8::vf111 @ 0x140982fe0
 * name: class_141cf15e8::vf111 (vtable); C name class_141cf15e8__vf111
 * 561 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140982fec class_141b7eaa0::vf111
 *   0x14098304a sub_14047d910
 *   0x1409830ca sqrt (import)
 *   0x14098310c asinf (import)
 *   0x1409831b7 sub_14098cc90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141cf15e8 (slot 111, overrides class_141b7eaa0::vf111; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 111 of 0x141cf15e8 vtable_141cf15e8 [code]
 *   slot 111 of 0x141cf7d08 vtable_141cf7d08 [code]
 * interface:
 *   signature: void class_141cf15e8__vf111(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cf15e8; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x2c8_8, f0x338_32, f0x33c_32 */

struct s_140982fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982fe0_32) == 44, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140982fe0 class_141cf15e8__vf111 (561 bytes)
// likely: that there is no result (heuristic)
void class_141cf15e8__vf111(struct class_141cf15e8 *this)
{
    struct s_140982fe0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19, v20, v23;
    uint128_t v13, v14, v16, v17, v21;
    struct s_14098cc90_0 *v22;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if ((this->f0x2c8_8 & 0x10) == 0) {
        return;
    }
    v1 = (struct s_140982fe0_32 *)sub_14047d910(this, local_d8);
    v2 = v1->f0x24_f32;
    v3 = v1->f0x20_f32;
    v4 = v1->f0x28_f32;
    v5 = v3 * 0.0f;
    v6 = v4 * 0.0f;
    v7 = v3 - v6;
    v8 = v6 - v2;
    v9 = v2 * 0.0f;
    v10 = v9 - v5;
    v11 = v10 * v10;
    v12 = v7 * v7 + v8 * v8 + v11;
    v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
    if (0.0 > as_f64((uint64_t)v13)) {
        v14 = sqrt(v13, v11, v12) /* likely */;
    } else {
        v14 = v_fsqrt64x2(v13);
    }
    v15 = (float)as_f64((uint64_t)v14);
    if (!(v15 > 0.0001f)) {
        return;
    }
    if (-1.0f > v15) {
        v16 = 0xbf800000;
    } else {
        v16 = (uint128_t)as_u32(f32_min_x86(v15, 1.0f));
    }
    v17 = asinf(v16) /* likely */;
    if (0.0f > v5 + v9 + v4) {
        v17 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v17)), 0, 32);
    }
    v18 = this->f0x33c_f32;
    v19 = as_f32((uint32_t)v17) * this->f0x338_f32;
    v20 = 1.0f / v15;
    v21 = (uint128_t)as_u32(v18) ^ 0x80000000;
    if (!(as_f32((uint32_t)v21) > v19)) {
        v21 = insert128(v17, as_u32(f32_min_x86(v19, v18)), 0, 32);
    }
    v22 = (struct s_14098cc90_0 *)this->f0x268_64;
    shadow_0 = 0;
    v23 = as_f32((uint32_t)(v21 ^ 0x80000000));
    local_e8 = as_u32(v23 * (v20 * v8));
    local_e0 = as_u32(v23 * (v20 * v10));
    local_e4 = as_u32(v23 * (v20 * v7));
    sub_14098cc90(v22, &local_e8, 0, 0);
    return;
}
