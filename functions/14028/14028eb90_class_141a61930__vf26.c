/* class_141a61930::vf26 @ 0x14028eb90
 * name: class_141a61930::vf26 (vtable); C name class_141a61930__vf26
 * 181 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61930 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x141a61930 vtable_141a61930 [code]
 * interface:
 *   signature: void class_141a61930__vf26(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61930; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x7c_32, f0x88_64 */

struct s_14028eb90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028eb90_2) == 16, "");

struct s_14028eb90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028eb90_3) == 16, "");

// 0x14028eb90 class_141a61930__vf26 (181 bytes)
// likely: that there is no result (heuristic)
void class_141a61930__vf26(struct class_141a61930 *this, int32_t a2, struct s_14028eb90_2 *a3, struct s_14028eb90_3 *a4)
{
    int32_t v1;
    uint64_t v2, v5;
    float v3, v4, v6, v7;

    v1 = this->f0x7c_32;
    v2 = this->f0x88_64 + ((int64_t)(a2 % v1) << 4);
    v3 = *(float_u *)(v2 + 4) * this->f0x24_f32;
    v4 = *(float_u *)(v2 + 8) * this->f0x28_f32;
    a3->f0x0_f32 = this->f0x20_f32 * *(float_u *)v2;
    a3->f0x4_f32 = v3;
    a3->f0x8_f32 = v4;
    a3->f0xc_32 = 0;
    v5 = this->f0x88_64 + ((int64_t)((a2 + 1) % v1) << 4);
    v6 = *(float_u *)(v5 + 4) * this->f0x24_f32;
    v7 = *(float_u *)(v5 + 8) * this->f0x28_f32;
    a4->f0x0_f32 = this->f0x20_f32 * *(float_u *)v5;
    a4->f0x4_f32 = v6;
    a4->f0x8_f32 = v7;
    a4->f0xc_32 = 0;
    return;
}
