/* class_141be60e8::vf98 @ 0x140544c30
 * name: class_141be60e8::vf98 (vtable); C name class_141be60e8__vf98
 * 239 bytes, 4 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544cd4 sqrt (import)
 *   0x140544cf4 sub_14038bf60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141be60e8 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be60e8 vtable_141be60e8 [code]
 * interface:
 *   signature: void class_141be60e8__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be60e8; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x268_32, f0x26c_32 */

struct s_140544c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544c30_32) == 28, "");

// 0x140544c30 class_141be60e8__vf98 (239 bytes)
// likely: that there is no result (heuristic)
void class_141be60e8__vf98(struct class_141be60e8 *this)
{
    float v1, v2, v3, v5, v6, v7, v8;
    uint128_t v4, v9;
    double v10;
    struct s_140544c30_32 *v11;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[36];

    v1 = this->f0x26c_f32;
    v2 = this->f0x268_f32 * 0.5f + v1;
    v3 = as_f32(as_u32(v1) ^ 0x80000000);
    v4 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = (v1 - v3) * 0.5f;
    local_3c = as_u32(v5);
    v6 = v5 + v3;
    local_38 = as_u32(v5);
    v7 = (v2 - as_f32((uint32_t)v4)) * 0.5f;
    v8 = v5 * v5;
    local_48 = as_u32(v6);
    local_44 = as_u32(v6);
    local_34 = as_u32(v7);
    local_40 = as_u32(v7 + as_f32((uint32_t)v4));
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8 + v8 + v7 * v7));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, v9, 0.5f, v4) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    local_30 = as_u32((float)v10);
    v11 = (struct s_140544c30_32 *)sub_14038bf60(&local_48, local_2c, (void *)this + 208);
    *(uint128_u *)((void *)this + 164) = *(uint128_u *)v11;
    this->f0xb4_64 = v11->f0x10_64;
    this->f0xbc_32 = v11->f0x18_32;
    return;
}
