/* class_141bab110::class_141bab110 @ 0x1404a8c70
 * name: class_141bab110::class_141bab110 (vtable); C name class_141bab110__ctor
 * 515 bytes, 5 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * strings:
 *   0x141bab020 u"%016llx%016llx"
 * globals:
 *   0x141bab018 g_141bab018 addr
 *   0x141bab110 g_141bab110 stored
 * constructor candidate of class_141bab110 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bab110__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab110; /* likely: a class, its layout is in types.h */

struct s_1404a8c70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a8c70_1) == 60, "");

// 0x1404a8c70 class_141bab110__ctor (515 bytes)
// likely: the result (heuristic)
struct class_141bab110 *class_141bab110__ctor(struct class_141bab110 *this, struct s_1404a8c70_1 *a2)
{
    int64_t v1, v3;
    void *v2;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    this->vt = (void *)&g_141bab110;
    v1 = (uint64_t)&g_141bab018;
    v2 = (void *)this + 8;
    do {
        v3 = (uint64_t)&g_141bab018;
        do {
            v4 = *(float_u *)v1;
            v5 = a2->f0x30_f32;
            v6 = *(float_u *)v3;
            v7 = a2->f0x34_f32;
            v8 = a2->f0x38_f32;
            v9 = v4 * a2->f0x14_f32 * v5 + a2->f0x8_f32 + v6 * a2->f0x20_f32 * v7 - a2->f0x2c_f32 * 1.0f * v8;
            v10 = v4 * a2->f0x10_f32 * v5 + a2->f0x4_f32 + v6 * a2->f0x1c_f32 * v7 - a2->f0x28_f32 * 1.0f * v8;
            *(float_u *)v2 = v4 * a2->f0xc_f32 * v5 + a2->f0x0_f32 + v6 * a2->f0x18_f32 * v7 - a2->f0x24_f32 * 1.0f * v8;
            *(float_u *)(v2 + 4) = v10;
            *(float_u *)(v2 + 8) = v9;
            v11 = *(float_u *)v1;
            v12 = a2->f0x30_f32;
            v13 = *(float_u *)v3;
            v14 = a2->f0x34_f32;
            v15 = a2->f0x38_f32;
            v16 = v11 * a2->f0x14_f32 * v12 + a2->f0x8_f32 + v13 * a2->f0x20_f32 * v14 + v15 * a2->f0x2c_f32;
            v17 = v11 * a2->f0x10_f32 * v12 + a2->f0x4_f32 + v13 * a2->f0x1c_f32 * v14 + v15 * a2->f0x28_f32;
            *(float_u *)(v2 + 12) = v11 * a2->f0xc_f32 * v12 + a2->f0x0_f32 + v13 * a2->f0x18_f32 * v14 + v15 * a2->f0x24_f32;
            *(float_u *)(v2 + 16) = v17;
            *(float_u *)(v2 + 20) = v16;
            v2 = v2 + 24;
            v3 = v3 + 4;
        } while (v3 < (int64_t)u"%016llx%016llx");
        v1 = v1 + 4;
    } while (v1 < (int64_t)u"%016llx%016llx");
    return this;
}
