/* class_141bac5f0::vf98 @ 0x1404bf7e0
 * name: class_141bac5f0::vf98 (vtable); C name class_141bac5f0__vf98
 * 345 bytes, 6 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bf822 sub_1404a4aa0
 *   0x1404bf834 sub_1404b17d0
 *   0x1404bf909 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bac5f0 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141bac5f0 vtable_141bac5f0 [code]
 * interface:
 *   signature: void class_141bac5f0__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141bac5f0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_1404a4aa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b17d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bf7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf7e0_32) == 24, "");

// 0x1404bf7e0 class_141bac5f0__vf98 (345 bytes)
// likely: that there is no result (heuristic)
void class_141bac5f0__vf98(struct class_141bac5f0 *this)
{
    struct s_1404a4aa0_0 *v1;
    struct s_1404b17d0_0 *v2;
    float v3, v5, v9, v10, v11, v12, v13, v15;
    uint128_t v4, v8, v14;
    struct s_1404bf7e0_32 *v6;
    uint64_t v7;
    uint8_t local_78[24];
    uint8_t local_58[32];

    v1 = (struct s_1404a4aa0_0 *)this->f0x90_64;
    *(uint64_u *)&local_78[12] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    v2 = (struct s_1404b17d0_0 *)sub_1404a4aa0(v1);
    if (v2 == NULL) {
        v3 = 0.0f;
        v4 = 0;
        v5 = 0.0f;
    } else {
        v6 = (struct s_1404bf7e0_32 *)sub_1404b17d0(v2, local_58);
        v7 = v6->f0x10_64;
        v8 = *(uint128_u *)v6;
        *(uint64_u *)&local_78[16] = v7;
        v4 = *(uint32_u *)&local_78[16];
        *(uint128_u *)local_78 = v8;
        v3 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7));
        v5 = as_f32((uint32_t)(v7 >> 32));
    }
    v9 = *(float_u *)&local_78[4];
    v10 = *(float_u *)&local_78[8];
    v11 = (v3 - *(float_u *)local_78) * 0.5f;
    v12 = (as_f32((uint32_t)v4) - v9) * 0.5f;
    v13 = (v5 - v10) * 0.5f;
    this->f0xa4_f32 = v11 + *(float_u *)local_78;
    this->f0xa8_f32 = v12 + v9;
    this->f0xac_f32 = v13 + v10;
    this->f0xb0_f32 = v11;
    this->f0xb4_f32 = v12;
    this->f0xb8_f32 = v13;
    v14 = v_fconvert32to64x2((uint64_t)insert128(v4, as_u32(v12 * v12 + v11 * v11 + v13 * v13), 0, 32));
    if (0.0 > as_f64((uint64_t)v14)) {
        v15 = (float)as_f64((uint64_t)sqrt(v14, v14, v10, v9) /* likely */);
    } else {
        v15 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2(v14)));
    }
    this->f0xbc_f32 = v15;
    return;
}
