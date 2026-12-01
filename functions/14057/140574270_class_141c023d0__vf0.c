/* class_141c023d0::vf0 @ 0x140574270
 * name: class_141c023d0::vf0 (vtable); C name class_141c023d0__vf0
 * 193 bytes, 3 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057431a sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c023d0 (slot 0, overrides class_141b90b88::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: i64@rax class_141c023d0__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c023d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x58_32, f0x68_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32, f0x10b0_32 */

struct s_140574270_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574270_1) == 16, "");

// 0x140574270 class_141c023d0__vf0 (193 bytes)
// likely: the result (heuristic)
struct s_140574270_1 *class_141c023d0__vf0(struct class_141c023d0 *this, struct s_140574270_1 *a2)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = this->f0x368_f32;
    v2 = this->f0x58_f32 * 0.5f * v1 + this->f0xb4_f32;
    v3 = this->f0x68_f32 * 0.5f * v1 + this->f0xb8_f32;
    a2->f0x0_f32 = this->f0x48_f32 * 0.5f * v1 + this->f0xb0_f32;
    a2->f0x4_f32 = v2;
    a2->f0x8_f32 = v3;
    v4 = v_fconvert32to64x2((uint64_t)as_u32(v1 * 1.25f * v1 - v1 * v1 * this->f0x10b0_f32));
    if (0.0 > as_f64((uint64_t)v4)) {
        a2->f0xc_f32 = (float)as_f64((uint64_t)sqrt(v4, v4, v3, v2) /* likely */);
        return a2;
    }
    a2->f0xc_f32 = (float)as_f64((uint64_t)v_fsqrt64x2(v4));
    return a2;
}
