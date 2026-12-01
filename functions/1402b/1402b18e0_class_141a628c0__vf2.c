/* class_141a628c0::vf2 @ 0x1402b18e0
 * name: class_141a628c0::vf2 (vtable); C name class_141a628c0__vf2
 * 279 bytes, 7 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a628c0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a628c0 vtable_141a628c0 [code]
 * interface:
 *   signature: void class_141a628c0__vf2(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b18e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402b18e0_32 * */
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b18e0_1) == 36, "");

struct class_141a628c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x60_64 */

struct s_1402b18e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
_Static_assert(sizeof(struct s_1402b18e0_32) == 60, "");

// 0x1402b18e0 class_141a628c0__vf2 (279 bytes)
// likely: that there is no result (heuristic)
void class_141a628c0__vf2(struct class_141a628c0 *this, struct s_1402b18e0_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_1402b18e0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        this->f0x60_64 = *(uint64_u *)v1;
    }
    this->f0x8_32 = a2->f0x20_32;
    v2 = (struct s_1402b18e0_32 *)a2->f0x0_64;
    this->f0x10_64 = (uint64_t)v2;
    if (a3 == 0) {
        v3 = a2->f0x10_f32;
        v4 = a2->f0x18_f32;
        v5 = a2->f0x14_f32;
        v6 = v5 * v2->f0x24_f32 + v3 * v2->f0x20_f32 + v4 * v2->f0x28_f32;
        v7 = v5 * v2->f0x34_f32 + v3 * v2->f0x30_f32 + v4 * v2->f0x38_f32;
        this->f0x40_f32 = v5 * v2->f0x14_f32 + v3 * v2->f0x10_f32 + v4 * v2->f0x18_f32;
        this->f0x44_f32 = v6;
        this->f0x48_f32 = v7;
        this->f0x4c_32 = 0;
    } else {
        *(uint128_u *)&this->f0x40_32 = *(uint128_u *)&a2->f0x10_32;
    }
    v8 = a2->f0x20_f32;
    v9 = 1.0f - v8;
    this->f0x50_f32 = v9 * this->f0x20_f32 + v8 * this->f0x30_f32;
    this->f0x54_f32 = v9 * this->f0x24_f32 + v8 * this->f0x34_f32;
    this->f0x58_f32 = v9 * this->f0x28_f32 + v8 * this->f0x38_f32;
    return;
}
