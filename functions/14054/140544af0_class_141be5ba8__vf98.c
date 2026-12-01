/* class_141be5ba8::vf98 @ 0x140544af0
 * name: class_141be5ba8::vf98 (vtable); C name class_141be5ba8__vf98
 * 310 bytes, 4 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544bce sqrt (import)
 *   0x140544bee sub_14038bf60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141be5ba8 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be5ba8 vtable_141be5ba8 [code]
 * interface:
 *   signature: void class_141be5ba8__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be5ba8; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x268_32, f0x268_64, f0x26c_32, f0x270_32 */

struct s_140544af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544af0_32) == 28, "");

// 0x140544af0 class_141be5ba8__vf98 (310 bytes)
// likely: that there is no result (heuristic)
void class_141be5ba8__vf98(struct class_141be5ba8 *this)
{
    uint32_t v1, v4;
    float v2, v3, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v5;
    double v13, v14;
    struct s_140544af0_32 *v15;
    uint8_t local_68[4];
    uint32_t local_64;
    uint8_t local_5c[8];
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[36];

    v1 = this->f0x26c_32;
    v2 = as_f32(this->f0x270_32 ^ 0x80000000);
    v3 = this->f0x270_f32 - v2;
    v4 = this->f0x268_32;
    v5 = this->f0x268_64;
    *(uint64_u *)local_5c = v5;
    v6 = v3 * 0.5f;
    v7 = as_f32(v1 ^ 0x80000000);
    v8 = as_f32(v4 ^ 0x80000000);
    local_54 = as_u32(v6);
    v9 = (as_f32((uint32_t)(v5 >> 32)) - v7) * 0.5f;
    v10 = (as_f32((uint32_t)v5) - v8) * 0.5f;
    *(float_u *)local_5c = v10;
    local_64 = as_u32(v9 + v7);
    v11 = v6 * v6;
    v12 = v9 * v9 + v10 * v10 + v11;
    v13 = (double)v12;
    if (0.0 > v13) {
        v14 = as_f64((uint64_t)sqrt(v13, v13, v11, insert128(((uint128_t)(uint32_t)(v5 >> 32) << 96) | (((uint128_t)(uint32_t)(v5 >> 32) << 64) | (((uint64_t)(uint32_t)(v5 >> 32) << 32) | (uint32_t)(v5 >> 32))), as_u32(v12), 0, 32), v10 + v8, v6 + v2, v9) /* likely */);
    } else {
        v14 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v13)));
    }
    local_50 = as_u32((float)v14);
    v15 = (struct s_140544af0_32 *)sub_14038bf60(local_68, local_4c, (void *)this + 208);
    *(uint128_u *)((void *)this + 164) = *(uint128_u *)v15;
    this->f0xb4_64 = v15->f0x10_64;
    this->f0xbc_32 = v15->f0x18_32;
    return;
}
