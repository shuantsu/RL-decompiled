/* class_141be4be8::vf98 @ 0x140544a40
 * name: class_141be4be8::vf98 (vtable); C name class_141be4be8__vf98
 * 175 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544ad5 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be4be8 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141be4be8 vtable_141be4be8 [code]
 * interface:
 *   signature: void class_141be4be8__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141be4be8; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x100_32, f0x104_32, f0x108_32, f0x258_32, f0x25c_32 */

// 0x140544a40 class_141be4be8__vf98 (175 bytes)
// likely: that there is no result (heuristic)
void class_141be4be8__vf98(struct class_141be4be8 *this)
{
    float v1, v2, v5, v6;
    uint32_t v3, v4;
    uint128_t v7;

    v1 = this->f0x25c_f32;
    v2 = this->f0x258_f32;
    v3 = this->f0x104_32;
    v4 = this->f0x108_32;
    this->f0xa4_32 = this->f0x100_32;
    this->f0xa8_32 = v3;
    this->f0xac_32 = v4;
    v5 = v1 * v1;
    this->f0xb0_f32 = v1;
    this->f0xb4_f32 = v1;
    this->f0xb8_f32 = v2;
    v6 = v5 + v5 + v2 * v2;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(v7, v7, v1, v6) /* likely */);
        return;
    }
    this->f0xbc_32 = v_fconvert64to32x2(v_fsqrt64x2(v7));
    return;
}
