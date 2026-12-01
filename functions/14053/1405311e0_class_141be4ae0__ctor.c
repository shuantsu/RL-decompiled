/* class_141be4ae0::class_141be4ae0 @ 0x1405311e0
 * name: class_141be4ae0::class_141be4ae0 (vtable); C name class_141be4ae0__ctor
 * 300 bytes, 4 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405312b9 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be4ae0 g_141be4ae0 stored
 * constructor candidate of class_141be4ae0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141be4ae0__ctor(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4ae0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32 */

struct s_1405311e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405311e0_3) == 60, "");

// 0x1405311e0 class_141be4ae0__ctor (300 bytes)
// likely: the result (heuristic)
struct class_141be4ae0 *class_141be4ae0__ctor(struct class_141be4ae0 *this, float a2, float a3, struct s_1405311e0_3 *a4)
{
    float v1, v2, v3, v4, v5, v8;
    uint128_t v6;
    double v7;
    uint32_t v9, v10;

    this->vt = (void *)&g_141be4ae0;
    v1 = a4->f0x10_f32 * 0.0f + a4->f0x0_f32 + a4->f0x20_f32 * 0.0f + a4->f0x30_f32 * 0.0f;
    v2 = a4->f0x14_f32 * 0.0f + a4->f0x4_f32 + a4->f0x24_f32 * 0.0f + a4->f0x34_f32 * 0.0f;
    v3 = a4->f0x18_f32 * 0.0f + a4->f0x8_f32 + a4->f0x28_f32 * 0.0f + a4->f0x38_f32 * 0.0f;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = as_f64((uint64_t)sqrt(v6, v6, v4, v5) /* likely */);
    } else {
        v7 = as_f64((uint64_t)v_fsqrt64x2(v6));
    }
    v8 = (float)v7;
    this->f0xc_f32 = v8 * a3;
    this->f0x8_f32 = v8 * a2;
    v9 = a4->f0x34_32;
    v10 = a4->f0x38_32;
    this->f0x10_32 = a4->f0x30_32;
    this->f0x14_32 = v9;
    this->f0x18_32 = v10;
    return this;
}
