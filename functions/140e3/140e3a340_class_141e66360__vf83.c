/* class_141e66360::vf83 @ 0x140e3a340
 * name: class_141e66360::vf83 (vtable); C name class_141e66360__vf83
 * 220 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3a3b5 sqrt (import)
 *   0x140e3a3ee sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e66360 (slot 83, overrides sub_14058e3a0) [likely]
 * vtable slots:
 *   slot 83 of 0x141e66360 vtable_141e66360 [code]
 * interface:
 *   signature: f32@xmm0 class_141e66360__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66360; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32 */

// 0x140e3a340 class_141e66360__vf83 (220 bytes)
// likely: the result (heuristic)
float class_141e66360__vf83(struct class_141e66360 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9, v11;
    double v10, v12;

    v1 = this->f0x94_f32;
    v2 = this->f0x98_f32;
    v3 = this->f0x9c_f32;
    v4 = this->f0x8c_f32;
    v5 = this->f0x88_f32;
    v6 = v3 * v3;
    v7 = this->f0x90_f32;
    v8 = v2 * v2 + v1 * v1 + v6;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, v8, v6) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v4 * v4 + v5 * v5 + v7 * v7));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11) /* likely */);
    } else {
        v12 = as_f64((uint64_t)v_fsqrt64x2(v11));
    }
    return (float)v10 - (float)v12;
}
