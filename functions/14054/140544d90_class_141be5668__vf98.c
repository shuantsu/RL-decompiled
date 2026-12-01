/* class_141be5668::vf98 @ 0x140544d90
 * name: class_141be5668::vf98 (vtable); C name class_141be5668__vf98
 * 261 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544e45 sqrt (import)
 *   0x140544e65 sub_14038bf60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141be5668 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: void class_141be5668__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be5668; /* likely: a class, its layout is in types.h; fields used here: f0xb4_64, f0xbc_32, f0x268_32, f0x26c_32, f0x270_32, f0x274_32 */

struct s_140544d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544d90_32) == 28, "");

// 0x140544d90 class_141be5668__vf98 (261 bytes)
// likely: that there is no result (heuristic)
void class_141be5668__vf98(struct class_141be5668 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10;
    double v11;
    struct s_140544d90_32 *v12;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[36];

    v1 = this->f0x274_f32;
    v2 = f32_max_x86(this->f0x268_f32, this->f0x26c_f32);
    v3 = this->f0x270_f32 * 0.5f;
    v4 = 0.0f - v2;
    v5 = v1 - v3;
    v6 = (v2 + 0.0f - v4) * 0.5f;
    v7 = (v1 + v3 - v5) * 0.5f;
    local_4c = as_u32(v6);
    v8 = v6 + v4;
    local_48 = as_u32(v6);
    v9 = v6 * v6;
    local_44 = as_u32(v7);
    local_58 = as_u32(v8);
    local_54 = as_u32(v8);
    local_50 = as_u32(v7 + v5);
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9 + v9 + v7 * v7));
    if (0.0 > as_f64((uint64_t)v10)) {
        v11 = as_f64((uint64_t)sqrt(v10, v10, v4, 0.5f) /* likely */);
    } else {
        v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
    }
    local_40 = as_u32((float)v11);
    v12 = (struct s_140544d90_32 *)sub_14038bf60(&local_58, local_3c, (void *)this + 208);
    *(uint128_u *)((void *)this + 164) = *(uint128_u *)v12;
    this->f0xb4_64 = v12->f0x10_64;
    this->f0xbc_32 = v12->f0x18_32;
    return;
}
