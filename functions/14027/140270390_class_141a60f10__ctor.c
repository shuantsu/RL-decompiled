/* class_141a60f10::class_141a60f10 @ 0x140270390
 * name: class_141a60f10::class_141a60f10 (vtable); C name class_141a60f10__ctor
 * 539 bytes, 15 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402704c4 sqrtf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a60f10 g_141a60f10 stored
 * constructor candidate of class_141a60f10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a60f10__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60f10; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_64, f0x58_64, f0x60_32, … (33 in all) */

struct s_140270390_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270390_1) == 12, "");

struct s_140270390_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270390_2) == 12, "");

struct class_141a60d80; /* likely: a class, its layout is in types.h */

// 0x140270390 class_141a60f10__ctor (539 bytes)
// likely: the result (heuristic)
struct class_141a60f10 *class_141a60f10__ctor(struct class_141a60f10 *this, struct s_140270390_1 *a2, struct s_140270390_2 *a3, struct class_141a60d80 *a4, uint64_t a5)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a5;
    this->vt = (void *)&g_141a60f10;
    *(uint128_u *)&this->f0x30_32 = *(uint128_u *)a2;
    *(uint128_u *)&this->f0x40_32 = *(uint128_u *)a3;
    this->f0xe0_64 = (uint64_t)a4;
    this->f0xe8_64 = v1;
    this->f0x50_64 = 0x3f800000;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x64_64 = 0x3f800000;
    this->f0x6c_64 = 0;
    this->f0x74_32 = 0;
    this->f0x78_64 = 0x3f800000;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    *(uint128_u *)&this->f0x80_64 = *(uint128_u *)&this->f0x30_32;
    this->f0x90_64 = 0x3f800000;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa4_64 = 0x3f800000;
    this->f0xac_64 = 0;
    this->f0xb4_32 = 0;
    this->f0xb8_64 = 0x3f800000;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    *(uint128_u *)&this->f0xc0_64 = *(uint128_u *)&this->f0x40_32;
    v2 = a3->f0x0_f32 - a2->f0x0_f32;
    v3 = a3->f0x4_f32 - a2->f0x4_f32;
    v4 = a3->f0x8_f32 - a2->f0x8_f32;
    v5 = v4 * v4;
    v6 = v3 * v3 + v2 * v2 + v5;
    if (0.0f > v6) {
        v7 = as_f32((uint32_t)sqrtf(v6, v5) /* likely */);
    } else {
        v7 = f32_sqrt(v6);
    }
    v8 = 1.0f / v7;
    v9 = v2 * v8;
    v10 = v3 * v8;
    v11 = v4 * v8;
    if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
        v12 = 1.0f / v9;
    } else {
        v12 = 1e18f;
    }
    this->f0x10_f32 = v12;
    if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
        v13 = 1.0f / v10;
    } else {
        v13 = 1e18f;
    }
    this->f0x14_f32 = v13;
    if (f32_unordered(v11, 0.0f)) {
        v14 = 1.0f / v11;
    } else if (!f32_lessgreater(v11, 0.0f)) {
        v14 = 1e18f;
    } else {
        v14 = 1.0f / v11;
    }
    this->f0x18_f32 = v14;
    this->f0x20_32 = 0.0f > v12;
    this->f0x24_32 = 0.0f > v13;
    this->f0x28_32 = 0.0f > v14;
    this->f0x2c_f32 = (this->f0x44_f32 - this->f0x34_f32) * v10 + (this->f0x40_f32 - this->f0x30_f32) * v9 + (this->f0x48_f32 - this->f0x38_f32) * v11;
    return this;
}
