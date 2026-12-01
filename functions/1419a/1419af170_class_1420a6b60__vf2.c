/* class_1420a6b60::vf2 @ 0x1419af170
 * name: class_1420a6b60::vf2 (vtable); C name class_1420a6b60__vf2
 * 307 bytes, 7 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_1420a6b60 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a6b60 vtable_1420a6b60 [code]
 * interface:
 *   signature: void class_1420a6b60__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419af170_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af170_1) == 12, "");

struct class_1420a6b60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1419af170_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af170_2) == 48, "");

struct s_1419af170_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af170_32) == 12, "");

// 0x1419af170 class_1420a6b60__vf2 (307 bytes)
// likely: that there is no result (heuristic)
void class_1420a6b60__vf2(struct class_1420a6b60 *this, struct s_1419af170_1 *a2, struct s_1419af170_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v5, v6, v7, v8, v9, v10, v12, v13, v14;
    struct s_1419af170_32 *v4;
    uint128_t v11;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a2->f0x4_f32;
    v4 = (struct s_1419af170_32 *)this->f0x8_64;
    v5 = v4->f0x0_f32;
    v6 = a2->f0x0_f32;
    v7 = a2->f0x8_f32;
    v8 = v3 * a3->f0x4_f32 + v6 * a3->f0x0_f32 + v7 * a3->f0x8_f32;
    v9 = v3 * a3->f0x10_f32 + v6 * a3->f0xc_f32 + v7 * a3->f0x14_f32;
    v10 = v3 * a3->f0x1c_f32 + v6 * a3->f0x18_f32 + v7 * a3->f0x20_f32;
    if (!(v8 >= 0.0f)) {
        v5 = as_f32(as_u32(v5) ^ 0x80000000);
    }
    v11 = v4->f0x4_32;
    if (!(v9 >= 0.0f)) {
        v11 = v11 ^ 0x80000000;
    }
    v12 = v4->f0x8_f32;
    if (!(v10 >= 0.0f)) {
        v12 = as_f32(as_u32(v12) ^ 0x80000000);
    }
    v13 = v3 * a3->f0x28_f32 + v6 * a3->f0x24_f32 + v7 * a3->f0x2c_f32;
    v14 = as_f32((uint32_t)v11) * v9 + v5 * v8 + v12 * v10;
    *(float_u *)v2 = v14 + v13;
    *(float_u *)v1 = v13 - v14;
    return;
}
