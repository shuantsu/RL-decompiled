/* class_141be5128::vf98 @ 0x140544910
 * name: class_141be5128::vf98 (vtable); C name class_141be5128__vf98
 * 208 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544995 sqrt (import)
 *   0x1405449b5 sub_14038bf60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141be5128 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be5128 vtable_141be5128 [code]
 * interface:
 *   signature: void class_141be5128__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be5128; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x25c_32 */

struct s_140544910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544910_32) == 28, "");

// 0x140544910 class_141be5128__vf98 (208 bytes)
// likely: that there is no result (heuristic)
void class_141be5128__vf98(struct class_141be5128 *this)
{
    float v1, v2, v3;
    uint128_t v4;
    double v5;
    struct s_140544910_32 *v6;
    uint32_t local_48;
    uint64_t local_44;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[36];

    v1 = this->f0x25c_f32 * 16.0f;
    local_38 = 0x41800000;
    local_34 = 0x41800000;
    local_44 = 0;
    v2 = (v1 * 3.0f - 0.0f) * 0.5f;
    local_3c = as_u32(v2);
    local_48 = as_u32(v2 + 0.0f);
    v3 = v2 * v2 + 256.0f + 256.0f;
    v4 = v_fconvert32to64x2((uint64_t)as_u32(v3));
    if (0.0 > as_f64((uint64_t)v4)) {
        v5 = as_f64((uint64_t)sqrt(v4, v4, v3) /* likely */);
    } else {
        v5 = as_f64((uint64_t)v_fsqrt64x2(v4));
    }
    local_30 = as_u32((float)v5);
    v6 = (struct s_140544910_32 *)sub_14038bf60(&local_48, local_2c, (void *)this + 208);
    *(uint128_u *)((void *)this + 164) = *(uint128_u *)v6;
    this->f0xb4_64 = v6->f0x10_64;
    this->f0xbc_32 = v6->f0x18_32;
    return;
}
