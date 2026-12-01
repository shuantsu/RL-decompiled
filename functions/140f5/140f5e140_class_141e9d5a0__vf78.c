/* class_141e9d5a0::vf78 @ 0x140f5e140
 * name: class_141e9d5a0::vf78 (vtable); C name class_141e9d5a0__vf78
 * 377 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5e189 sub_140f00950
 *   0x140f5e1c5 sqrt (import)
 *   0x140f5e20a cosf (import)
 *   0x140f5e22d cosf (import)
 *   0x140f5e26c cosf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141e9d5a0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141e9d5a0 vtable_141e9d5a0 [code]
 * interface:
 *   signature: void class_141e9d5a0__vf78(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9d5a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0xa8_64, f0xb0_64 */

struct s_140f00950_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5e140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e140_32) == 292, "");

struct s_140f5e140_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e140_33) == 12, "");

// 0x140f5e140 class_141e9d5a0__vf78 (377 bytes)
// likely: that there is no result (heuristic)
void class_141e9d5a0__vf78(struct class_141e9d5a0 *this, float a2)
{
    struct s_140f00950_0 *v1;
    struct s_140f5e140_32 *v2;
    struct s_140f5e140_33 *v3;
    float v4, v5, v6, v7, v10, v11, v13, v15, v16, v17;
    uint128_t v8, v12, v14, v18;
    double v9;
    uint8_t local_58[16];

    v1 = (struct s_140f00950_0 *)this->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f5e140_32 *)this->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f5e140_33 *)sub_140f00950(v1, local_58);
    v4 = v3->f0x0_f32;
    v5 = v3->f0x4_f32;
    v6 = v3->f0x8_f32;
    v7 = v6 * v6;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v5 * v5 + v4 * v4 + v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = as_f64((uint64_t)sqrt(v8, local_58, v7) /* likely */);
    } else {
        v9 = as_f64((uint64_t)v_fsqrt64x2(v8));
    }
    v10 = (float)v9 * a2 + this->f0x78_f32;
    v11 = 1.0f / (1.0f - this->f0x84_f32);
    this->f0x78_f32 = v10;
    v12 = cosf(v10 * this->f0x7c_f32) /* likely */;
    v13 = (as_f32((uint32_t)v12) + this->f0x84_f32) * v11;
    v14 = cosf(v10 * this->f0x80_f32) /* likely */;
    v15 = (as_f32((uint32_t)v14) + this->f0x84_f32) * v11;
    if (!(0.0f > v13)) {
        v16 = f32_min_x86(v13, 1.0f);
    } else {
        v16 = 0.0f;
    }
    if (0.0f > v15) {
        v17 = 0.0f;
    } else {
        v17 = f32_min_x86(v15, 1.0f);
    }
    v18 = cosf(v10 * this->f0x88_f32) /* likely */;
    v2->f0x120_32 = f32_to_i32_trunc(as_f32((uint32_t)v18) * ((v17 + v16) * 0.5f) * this->f0x8c_f32);
    return;
}
